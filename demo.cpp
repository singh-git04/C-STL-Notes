#include <bits/stdc++.h>
using namespace std; 

void stlbasic(){
    int ans = 1; 
    ans = pow(2,9);
    cout<< ans; 
}

void explainpair(){
    
    std:: pair<int, int>  pr1 = {2,8};
    cout<< pr1.first << " " << pr1.second << endl; 

    pair<int,char> pr2 = make_pair(1, 'a');
    cout<< pr2.first << " " << pr2.second << endl; 

    pair<pair<int, char> , int > pr3 = {{4,'h'}, 8};
    cout<< pr3.first.second <<endl;

}      

 void explainvector(){
    //  its a type of Dynamic array; 
    vector<int> vec = {7,8}; 
    vec.push_back (1);
    vec.push_back (2);
    vec.push_back (0);

    cout<< vec.back(); 

    //  dupVECTOR kind of can be print 
    vector<int> dupVec(vec.begin() + 2,vec.end()-1);
    for(auto i : dupVec){
        cout << i << " "; 
    }

    cout<<endl;

    
    cout<< vec.size() << endl ;

    // [1,2,0]

    for(int i = 0; i<vec.size(); i++){
        cout<< vec[i] << " ";
    }
    cout<< endl; 


    // iterator

    vector<int> :: iterator beginitr = vec.begin();     // vector<int> :: iterator  we can use auto (automatically assings the type of oprator)
    auto enditr = vec.end();
    enditr = enditr -1; 
    for(vector<int> :: iterator i = beginitr; i <= enditr; i++){
        cout<< *i << " "; 
    }
    cout<<endl; 
    cout<<endl; 
    cout<<endl; 
    
    
    // INSTEAD OF ALL OF THIS WE CAN use for loop on vec
    
    for(auto i : vec){
        cout<< i << " "; 
    }
    cout<<endl; 
        cout<<endl; 
    cout<<endl; 
    

    // Reverse iterator

    auto reverseBegin = vec.rbegin(); 
    auto reverseEnd = vec.rend(); 
    for(auto i = reverseBegin; i<reverseEnd; i++){
        cout<< *i << " "; 
    }

 

// erase 
 vec.erase(vec.begin() + 1,vec.end()-3);    //  print using loop

//  clear 
  vec.clear();           // print like this; 


// swap

  vector<int> vec1 = {7,8};
  vector<int> vec2 = {0,1};
  
  swap(vec1,vec2);

  
  for(auto i: vec1){
    cout<< i<<" "; 
  }
  cout<<endl; 

 }

 void explainlist(){
    list <int> ls {2,8};
    ls.push_front(6);

    for(auto i: ls){
        cout<<i << " "; 
    }
}

void exxplainstack(){

    // LIFO

    stack<int> st;
    st.push(1);
    st.push(7);
    st.push(17);
    st.push(57);
    st.push(89);
    st.push(2);
    // // ordinary way to print 
    // cout<< st.top() <<" ";
    // st.pop();
    // cout<<st.top() << " ";
    // st.pop();
    // cout<<st.top() <<" ";

    cout<<st.size() <<endl;

    while(st.empty() == false){
        cout<< st.top() << " ";
        st.pop();

    }

}

void explainqueue(){
    // FIFO

    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

    while(q.empty() == false){
        cout << q.front() << " ";
        q.pop();
    }
}

void explainPq(){ 
    // Stores the highest element at the top


    // To Print Hegihest; (max heap)
    priority_queue<int> pq;

    // To Print Smallest; (min heap)
    // priority_queue <int ,vector<int> ,greater<int> > pq; 
    pq.push(5);
    pq.push(4);
    pq.push(14);
    pq.push(2);
    pq.push(1);

   while(pq.empty() == false){
    cout<<pq.top() << " ";
    pq.pop();
   }

}

void explainSet(){

    // Stores only unique elements 
    // and in ascending order; 

    set<int> st; 
    st.insert(1);
    st.insert(21);
    st.insert(21);
    st.insert(121);
    st.insert(211);
   

    // for(auto i : st){
    //     cout<< i << " "; 
    // }


    // (FIND) if its has will print otherwise print nothing

    // auto it = st.find(211); // iterator
    // if (it !=st.end()){
    //     cout<< *it; 
    // }

    // // (COUNT)
    // cout << st.count(21);  

    //  (Erase)

    // // erase from certain location 
    // auto it = st.end();
    // it--;  it--; 
    // st.erase(it); 

    // more then 1 element
    for (auto it : st){
        cout<< it << " ";
    }
        cout<< endl; 


    // auto it1 = st.begin();
    // it1++; 

    // auto it2 = st.end(); 
    // it2--; 

    // st.erase(it1,it2);

    // for (auto it: st){
    //     cout<< it << " "; 
    // }


    // Lower_bound

    auto it = st.upper_bound(211);
            cout<<*it << " ";   



}

void explainMultiSet(){

    // Stores duplicate elements too 
    multiset<int> ms; 
    ms.insert(1); 
    ms.insert(2); 
    ms.insert(1); 
    ms.insert(1); 
    ms.insert(1); 
    ms.insert(0); 
    ms.insert(21); 
    ms.insert(21); 

    

    auto it =  ms.erase(ms.find(1) ); 
    for (auto it: ms){
        cout<< it << " "; 
    }
}

void explainUnorderedSet(){
    unordered_set<int> st; 
    st.insert(1); 
    st.insert(2); 
    st.insert(1); 
    st.insert(11); 
    st.insert(11); 
    st.insert(12); 
    st.insert(12); 
    st.insert(12); 

     auto it = st.find(11) ;
    
    // for (auto it: st){
    //     cout << it << " "; 
    // }
    
}

void explainMap(){
    map<int,string> mpp; 

    mpp.insert({4,"Raj"});
    mpp[1] = "abc" ; 
    mpp[2] = "bcd"; 
    mpp[3] = "cat"; 

    // for (auto it: mpp){
    //     cout<< it.first << "->" << it.second <<endl; 
    // }

    auto it = mpp.find(5); {
    // cout<< (*it).first << "->" << (*it).second <<endl; 
        if (it==mpp.end()){
            cout<< "not found"; 
        }
}
}

void explainUnorderedMap(){
        unordered_map<int,string> mpp; 

    mpp.insert({4,"Raj"});
    mpp[1] = "abc" ; 
    mpp[2] = "bcd"; 
    mpp[3] = "cat"; 
    
    for(auto it : mpp){
        cout << it.first << "->" << it.second << endl; 
    }

    
}

void explainMultiMap() {

    // Same key different value doesn't matter; 
    multimap<int, char>mpp; 
    mpp.insert({3,'b'}); 
    mpp.insert({1,'a'}); 
    mpp.insert({1,'b'}); 
    mpp.insert({1,'a'}); 
    mpp.insert({2,'a'}); 
    mpp.insert({2,'a'}); 
    mpp.insert({2,'b'}); 

    // for (auto it: mpp){
    //     cout<< it.first << "->" << it.second << endl;   
    // }

    // what if we want to figure out the range 

    auto it = mpp.equal_range(2); 
    for( auto i = it.first; i != it.second; i++){
        cout << (*i).first << "->" << (*i).second <<endl; 
    }

}

// Functions; 

void explainSort (){
    int arr[5] = {6,2,1,7,0};
        sort(arr + 1, arr + 4); 
        for(int i = 0; i<5; i++){
            cout<< arr[i] << " "; 
    }
    cout << endl; 

    vector<int> vec = {5,7,1,0,1}; 
    // sort(vec.begin() + 1, vec.begin() + 4); 
    sort(vec.begin()  , vec.end()); 
    for (auto it : vec){
        cout<< it << " "; 
    }
}

void explainAccumulate(){
    int arr[5] = {6, 2, 1, 7, 0}; 
    // basically submission of 
    // it kind of start with addition of n number; 
    cout << accumulate(arr + 3, arr + 5,5); 

}
void explaincount(){
    int arr[5] = {6, 2, 1, 1, 0}; 
    int num = 1;
    // count how many times element appears 
    cout << count (arr, arr + 5, num); 
}

void explainFind(){
    int arr[5] = {6, 2, 1, 1, 0}; 
    auto it = find(arr, arr+5, 8); 
    // cout << *it; 
    if (it == (arr + 5)){
        cout<< "not found"; 
    }
}

void explainNextPermutation(){
    string str = "bca"; 
    do {
        cout << str << endl; 
    } while(next_permutation(str.begin() , str.end())); 
}

void explainPrevPermutation(){
    string str = "bac"; 
    do {
        cout << str << endl; 
    } while(prev_permutation(str.begin() , str.end())); 
}

void explainMaxElement(){
    int arr[] = {7, 6, 5, 10, 9}; 
    auto it = min_element(arr, arr+5); 
    // same of max
    cout<< *it; 
}

void explainReverse(){
    int arr[] = {7, 6, 5, 10, 9}; 
    reverse(arr, arr + 5); 
    for (int i = 0; i < 5; i++) { 
        cout << arr[i] << " "; 
    }
}



bool internalComparator(int el1, int el2){
    if (el1 < el2) return false; 
    return true; 
}
void explainComparator(){
    // el1 is 6
    // el2 is 1
    //  internal comparator that takes el1 and el2
    // and tells you if el1 should be before el2 or not 

    int arr[] = {5, 6, 1, 2}; 
    sort (arr, arr+4, internalComparator) ; 
    for (int i = 0; i < 4; i++){
        cout << arr[i] << " " ; 
    }
}


//  Understanding Comparator with problem

bool internalCompartor(pair<int,int> el1, pair<int, int> el2){
    if(el1.second > el2.second) return true; 
    if(el1.second < el2.second) return false; 
    if(el1.first < el2.first) return true; 
    return false; 

}

void getCompartor() {
    pair<int, int> arr[] = {{1,6}, {1, 5}, {2, 6}, {2, 9}, {3, 9}}; 
    // sort it according to 
    // the second element
    //  {2, 9}, {3, 9}, {1, 6}, {2, 6}, {1, 5}
    sort(arr, arr+5, internalCompartor); 
    for(int i = 0; i<5; i++) { 
        cout<< "{" << arr[i]. first << "," << arr[i].second << "}"; 
    }
}
int main (){

    // // print 2^9
    // int ans = 1; 
    // for (int i = 1; i<=9; i++){
    //     ans = ans * 2; 
    // }
    // cout<< ans; 

    


    getCompartor() ;
    return 0; 
}