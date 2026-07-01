#ifndef BILISTCONSTER_HPP
#define BILISTCONSTER_HPP

#include <iterator>
#include "node.hpp"

namespace list
{
  template< class T >
  class biListCIter: public std::iterator< std::bidirectional_iterator_tag, T >
  {
  public:
    biListCIter();
    biListCIter(biListCIter< T > & other);
    biListCIter(biListCIter< T > && other) noexcept;
    ~biListCIter() noexcept;
    biListCIter< T > & operator=(const biListCIter< T > & other) noexcept;
    bool operator==(const biListCIter< T > & other) const noexcept;
    bool operator!=(const biListCIter< T > & other) const noexcept;
    const T & operator*() const noexcept;
    const T * operator&() const noexcept;
    biListCIter< T > & operator++() noexcept;
    biListCIter< T > & operator++(int) noexcept;
    biListCIter< T > & operator--() noexcept;
    biListCIter< T > & operator--(int) noexcept;
  private:
    detail::Node< T > * currNode_;
  };
}

#endif
