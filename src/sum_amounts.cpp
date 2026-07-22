#include "sum_amounts.hpp"

#include <stdexcept>

namespace sum_amounts {

Settlement settle(std::uint64_t, const std::vector<Obligation>&) {
    // TODO: Implement settle here. Plan on 10 minutes. See SPEC.md.
    throw std::logic_error("not implemented");
}

}  // namespace sum_amounts
