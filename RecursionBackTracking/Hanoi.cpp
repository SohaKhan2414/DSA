
#include <iostream>
using namespace std;

void tower(int n, char source, char aux, char dest)
{
    // Base case
    if (n == 1)
    {
        cout << "Move disk 1 from "
             << source << " to " << dest << endl;
        return;
    }

    // Move n-1 disks from source to auxiliary
    tower(n-1, source, dest, aux);

    // Move largest disk to destination
    cout << "Move disk " << n << " from "
         << source << " to " << dest << endl;

    // Move n-1 disks from auxiliary to destination
    tower(n-1, aux, source, dest);
}

int main()
{
    int n = 3;

    tower(n, 'A', 'B', 'C');

    return 0;
}
