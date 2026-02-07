// Platform: Codeforces
// Link: https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/H
#include <iostream>
#include <cmath>

int main() {
    float A,B;
    std::cin>>A>>B;


    std::cout <<"floor "<<A<<" / "<<B<<" = "<<floor(A/B) <<std::endl;
    std::cout <<"ceil "<<A<<" / "<<B<<" = "<<ceil(A/B) <<std::endl;
    std::cout <<"round "<<A<<" / "<<B<<" = "<<round(A/B) <<std::endl;

    return 0;
}