#include <iostream>
#include <string>
#include <filesystem>
#include <vector>
#include <array>
#include <chrono>
#include <thread>
#include <atomic>
#include <sstream>
#include <fstream>
#include <iomanip>
class file{
    std::vector<unsigned char> content;
    public:
    file( const std::string& name){
        std::ifstream txt(name,std::ios::binary);
           if(!txt.is_open()){
            std::cerr<<"something bad happened\n";
        }
        else{
        txt.seekg(0,std::ios::end);
        std::size_t sizes =txt.tellg(); 
        txt.seekg(0,std::ios::beg);
content.resize(sizes);
     
txt.read(reinterpret_cast<char*>(content.data()), sizes);
        }

    }
    const std::vector<unsigned char>& usedata()  const{

        return content;}
   void print_hex()const {
//       int k =0;
for (unsigned char byte: content){
    std::cout<<std::hex<<std::setw(2)<<std::setfill('0')<<static_cast<unsigned>( byte)<<"\n";

}
std::cout<<"\n";
   } 
    

};
int main(int argc, char *argv[]){
if(argc >1){
file f(argv[1]);
f.print_hex();
}
};
