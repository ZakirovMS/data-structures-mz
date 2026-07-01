#ifndef BILISTITER_HPP
#define BILISTITER_HPP

#include <iterator>
#include "node.hpp"

namespace list
{
  template< class T >
  class biListIter: public std::iterator< std::bidirectional_iterator_tag, T >
  {
  public:
    biListIter();
    biListIter(const biListIter< T > & other);
    biListIter(biListIter< T > && other) noexcept;
    ~biListIter() noexcept = default;
    biListIter< T > & operator=(const biListIter< T > & other) noexcept;
    bool operator==(const biListIter< T > & other) const noexcept;
    bool operator!=(const biListIter< T > & other) const noexcept;
    T & operator*() const noexcept;
    T * operator&() const noexcept;
    biListIter< T > & operator++() noexcept;
    biListIter< T > & operator++(int) noexcept;
    biListIter< T > & operator--() noexcept;
    biListIter< T > & operator--(int) noexcept;
  private:
    detail::Node< T > * currNode_;
  };
}

#endif
