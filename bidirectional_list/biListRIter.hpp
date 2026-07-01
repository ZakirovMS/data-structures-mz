#ifndef BILISTRITER_HPP
#define BILISTRITER_HPP

#include <iterator>
#include "node.hpp"

namespace list
{
  template< class T >
  class BiListRIter: public std::iterator< std::bidirectional_iterator_tag, T >
  {
  public:
    BiListRIter();
    BiListRIter(const BiListRIter< T > & other);
    BiListRIter(BiListRIter< T > && other);
    ~BiListRIter() noexcept = default;
    BiListRIter< T > & operator=(BiListRIter< T > & other);
    bool operator==(const BiListRIter< T > & other) const noexcept;
    bool operator!=(const BiListRIter< T > & other) const noexcept;
    T & operator*() const noexcept;
    T * operator&() const noexcept;
    BiListRIter< T > & operator++() noexcept;
    BiListRIter< T > && operator++(int) noexcept;
    BiListRIter< T > & operator--() noexcept;
    BiListRIter< T > && operator--(int) noexcept;
  private:
    detail::Node< T > * currNode_;
  };
}

#endif
