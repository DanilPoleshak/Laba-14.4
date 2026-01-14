#include "DeliveryStrategy.h"

double CourierDelivery::calculateCost(const std::string& address) const { return 300.0; }
int CourierDelivery::calculateDays(const std::string& address) const { return 2; }
std::string CourierDelivery::getName() const { return "Курьерская доставка"; }
DeliveryMethod CourierDelivery::getMethodType() const { return DeliveryMethod::COURIER; }

double PostRussiaDelivery::calculateCost(const std::string& address) const { return 200.0; }
int PostRussiaDelivery::calculateDays(const std::string& address) const { return 7; }
std::string PostRussiaDelivery::getName() const { return "Почта России"; }
DeliveryMethod PostRussiaDelivery::getMethodType() const { return DeliveryMethod::POSTRUSSIA; }

double ExpressDelivery::calculateCost(const std::string& address) const { return 500.0; }
int ExpressDelivery::calculateDays(const std::string& address) const { return 1; }
std::string ExpressDelivery::getName() const { return "Экспресс-доставка"; }
DeliveryMethod ExpressDelivery::getMethodType() const { return DeliveryMethod::EXPRESS; }

double PickupDelivery::calculateCost(const std::string& address) const { return 0.0; }
int PickupDelivery::calculateDays(const std::string& address) const { return 0; }
std::string PickupDelivery::getName() const { return "Самовывоз"; }
DeliveryMethod PickupDelivery::getMethodType() const { return DeliveryMethod::PICKUP; }