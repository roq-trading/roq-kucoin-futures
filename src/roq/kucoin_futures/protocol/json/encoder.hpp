/* Copyright (c) 2017-2027, Hans Erik Thrane */

#pragma once

#include <string>
#include <string_view>

#include "roq/cancel_order.hpp"
#include "roq/create_order.hpp"

#include "roq/server/oms/cancel.hpp"
#include "roq/server/oms/create.hpp"

namespace roq {
namespace kucoin_futures {
namespace protocol {
namespace json {

struct Encoder final {
  static std::string_view add_order(std::string &buffer, Trace<server::oms::Create> const &, roq::MarginMode);

  static std::string_view ws_add_order(std::string &buffer, Trace<server::oms::Create> const &, roq::MarginMode);

  static std::string_view ws_cancel_order(std::string &buffer, Trace<server::oms::Cancel> const &);
};

}  // namespace json
}  // namespace protocol
}  // namespace kucoin_futures
}  // namespace roq
