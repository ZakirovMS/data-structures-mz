#ifndef BILISTCRITER_HPP
#define BILISTCRITER_HPP

#include <iterator>
#include "node.hpp"

namespace list
{
  template< class T >
  class BiListCRIter: public std::iterator< std::bidirectional_iterator_tag, T >
  {
  public:
    BiListCRIter();
    BiListCRIter(const BiListCRIter< T > & other);
    BiListCRIter(BiListCRIter< T > && other);
    ~BiListCRIter() noexcept = default;
    BiListCRIter< T > & operator=(const BiListCRIter< T > & other);
    bool operator==(const BiListCRIter< T > & other);
    bool operator!=(const BiListCRIter< T > & other);
    const T & operator*() const noexcept;
    const T * operator&() const noexcept;
    BiListCRIter< T > & operator++();
    BiListCRIter< T > & operator++(int);
    BiListCRIter< T > & operator--();
    BiListCRIter< T > & operator--(int);
  private:
    detail::Node< T > * currNode_;
  };
}

#endif
