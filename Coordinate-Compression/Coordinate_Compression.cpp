//
//  WARNING: Comments was generated automatically by A.I.
//
#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_map> 

template<typename T>
std::vector<int> compress_sequence(const std::vector<T>& sequence)
{
  // Sort the sequence.
  std::vector<T> sorted_seq(sequence);
  std::sort(sorted_seq.begin(), sorted_seq.end());

  // Create a map that maps each unique number in the sequence to its index.
  std::unordered_map<T, int> id_map;
  int id = 0;
  for (const auto& num : sorted_seq)
  {
    // If the number is not already in the map, add it and assign it the next index.
    if (id_map.find(num) == id_map.end())
    {
      id_map[num] = id++;
    }
  }

  // Create a new vector to store the compressed sequence.
  std::vector<int> compressed_seq(sequence.size());

  // For each number in the original sequence, look up its index in the map and store it in the compressed sequence.
  for (size_t i = 0; i < sequence.size(); ++i)
  {
    compressed_seq[i] = id_map[sequence[i]];
  }

  // Return the compressed sequence.
  return compressed_seq;
}

int main()
{
  // Create a vector of numbers to compress.
  std::vector<int> sequence = {319, 26, 3 , 534, 23, 25, 26, 420, 87, 14, 56, 890, 71, 567, 411, 137, 333, 500};

  // Compress the sequence.
  auto compressed_seq = compress_sequence(sequence);

  // Print the compressed sequence.
  for (const auto& id : compressed_seq)
  {
    std::cout << id << " ";
  }
  std::cout << std::endl;

  return 0;
}
