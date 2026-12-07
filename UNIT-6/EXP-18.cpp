#include <algorithm>
#include <iostream>
#include <map>
#include <queue>
#include <stdexcept>
#include <string>
#include <vector>

struct Product
{
    int id;
    std::string name;
    int quantity;
};

class Inventory
{
    std::map<int, Product> products;
    std::queue<int> requests;

public:
    void add(Product product)
    {
        if (product.id <= 0 || product.name.empty()
            || product.quantity < 0 || products.count(product.id))
        {
            throw std::invalid_argument("Invalid or duplicate product");
        }

        products.emplace(product.id, product);
    }

    void request(int id)
    {
        if (!products.count(id))
        {
            throw std::out_of_range("Unknown product");
        }

        requests.push(id);
    }

    void serve()
    {
        if (requests.empty())
        {
            return;
        }

        Product& product = products.at(requests.front());

        if (product.quantity == 0)
        {
            throw std::runtime_error("Out of stock; request remains queued");
        }

        --product.quantity;
        requests.pop();
    }

    void report() const
    {
        std::vector<Product> rows;

        for (const auto& entry : products)
        {
            rows.push_back(entry.second);
        }

        std::sort(
            rows.begin(),
            rows.end(),
            [](const Product& first, const Product& second)
            {
                if (first.quantity != second.quantity)
                {
                    return first.quantity < second.quantity;
                }

                return first.id < second.id;
            }
        );

        for (const Product& product : rows)
        {
            std::cout << product.id << ' '
                      << product.name << ' '
                      << product.quantity << '\n';
        }

        std::cout << "Low stock: "
                  << std::count_if(
                         rows.begin(),
                         rows.end(),
                         [](const Product& product)
                         {
                             return product.quantity < 3;
                         }
                     )
                  << '\n';
    }
};

int main()
{
    try
    {
        Inventory inventory;

        inventory.add({101, "Pen", 5});
        inventory.add({102, "Notebook", 2});

        inventory.request(101);
        inventory.serve();
        inventory.report();
    }
    catch (const std::exception& exception)
    {
        std::cout << exception.what() << '\n';
    }

    return 0;
}