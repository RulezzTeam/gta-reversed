# Struct `cTransmission`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Transmission.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `cTransmission::cTransmission` |

Related class-like documentation: [`cTransmission`](cTransmission.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CalculateDriveAcceleration` | `0x32abd0` | No | [`function doc`](../functions/cTransmission_CalculateDriveAcceleration_0x32abd0.md) |
| `CalculateGearForSimpleCar` | `0x32c090` | No | [`function doc`](../functions/cTransmission_CalculateGearForSimpleCar_0x32c090.md) |
| `cTransmission` | `0x32ddf0` | No | [`function doc`](../functions/cTransmission_cTransmission_0x32ddf0.md) |
| `InitGearRatios` | `0x32f580` | No | [`function doc`](../functions/cTransmission_InitGearRatios_0x32f580.md) |
| `cTransmission` | `0x7a4bac` | No | [`function doc`](../functions/cTransmission_cTransmission_0x7a4bac.md) |
| `InitGearRatios` | `0x7a4bb0` | No | [`function doc`](../functions/cTransmission_InitGearRatios_0x7a4bb0.md) |
| `CalculateDriveAcceleration` | `0x7a4cb0` | No | [`function doc`](../functions/cTransmission_CalculateDriveAcceleration_0x7a4cb0.md) |
| `CalculateGearForSimpleCar` | `0x7a5030` | No | [`function doc`](../functions/cTransmission_CalculateGearForSimpleCar_0x7a5030.md) |
| `DisplayGearRatios` | `0x7a5084` | No | [`function doc`](../functions/cTransmission_DisplayGearRatios_0x7a5084.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `param_type` | [`cTransmission`](cTransmission.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`cVehicleParams`](cVehicleParams.md) |
| `struct_field` | [`tHandlingData`](tHandlingData.md) |
| `param_type` | [`CalculateDriveAcceleration`](../types_funcdefs/CalculateDriveAcceleration.md) |
| `param_type` | [`CalculateGearForSimpleCar`](../types_funcdefs/CalculateGearForSimpleCar.md) |
| `param_type` | [`cTransmission`](cTransmission.md) |
| `param_type` | [`DisplayGearRatios`](../types_funcdefs/DisplayGearRatios.md) |
| `param_type` | [`GetVehicleDriveWheelSkidValue`](../types_funcdefs/GetVehicleDriveWheelSkidValue.md) |
| `param_type` | [`GetVehicleNonDriveWheelSkidValue`](../types_funcdefs/GetVehicleNonDriveWheelSkidValue.md) |
| `param_type` | [`InitGearRatios`](../types_funcdefs/InitGearRatios.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_GearRatio | tGearRatio[6] | 72 |  |  |
| 0x48 | m_nDriveType | char | 1 |  |  |
| 0x49 | m_nEngineType | char | 1 |  |  |
| 0x4a | m_nNumberOfGears | uint8 | 1 |  |  |
| 0x4c | m_nFlags | uint32 | 4 |  |  |
| 0x50 | m_fEngineAcceleration | float | 4 |  |  |
| 0x54 | m_fEngineInertia | float | 4 |  |  |
| 0x58 | m_fMaxVelocity | float | 4 |  |  |
| 0x5c | m_fMaxFlatVelocity | float | 4 |  |  |
| 0x60 | m_fMaxReverseVelocity | float | 4 |  |  |
| 0x64 | m_fVelocity | float | 4 |  |  |

## References: `cTransmission`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x947fa8` | — | — | DATA | Yes |
| `0x32ddfc` | cTransmission::cTransmission | cTransmission | COMPUTED_CALL | Yes |
| `0x885720` | — | — | INDIRECTION | Yes |
| `0x906538` | — | — | DATA | Yes |
