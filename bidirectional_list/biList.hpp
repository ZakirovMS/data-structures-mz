#ifndef BILIST_HPP
#define BILIST_HPP

#include "biListIter.hpp"
#include "biListCIter.hpp"
#include "biListRIter.hpp"
#include "biListCRIter.hpp"

namespace list
{
  template< class T >
  class BiList
  {
  public:
    BiList();
    BiList(const BiList< T > & other);
    BiList(BiList< T > && other) noexcept;
    BiList< T > operator=(const BiList< T > & other);

    biListIter< T > begin();
    biListIter< T > end();
    biListCIter< T > cbegin();
    biListCIter< T > cend();
    BiListRIter< T > rbegin();
    BiListRIter< T > rend();
    BiListCRIter< T > crbegin();
    BiListCRIter< T > crend();

    ~BiList() noexcept;
  private:
  };
}

#endif
