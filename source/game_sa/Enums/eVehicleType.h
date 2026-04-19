#pragma once

/// Android `m_vehicleType` / `m_baseVehicleType` use the same numeric plane as PC `CVehicle::m_nVehicleType` (e.g. bike = 9).
enum eVehicleType : int32 {
    VEHICLE_TYPE_IGNORE      = -1,
    VEHICLE_TYPE_AUTOMOBILE  = 0,
    VEHICLE_TYPE_MTRUCK      = 1,  // MONSTER TRUCK
    VEHICLE_TYPE_QUAD        = 2,
    VEHICLE_TYPE_HELI        = 3,
    VEHICLE_TYPE_PLANE       = 4,
    VEHICLE_TYPE_BOAT        = 5,
    VEHICLE_TYPE_TRAIN       = 6,
    VEHICLE_TYPE_FHELI       = 7,
    VEHICLE_TYPE_FPLANE      = 8,
    VEHICLE_TYPE_BIKE        = 9,
    VEHICLE_TYPE_BMX         = 10,
    VEHICLE_TYPE_TRAILER     = 11
};

