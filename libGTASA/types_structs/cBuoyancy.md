# Struct `cBuoyancy`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Floater.h` |
| **Size** | 224 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `cBuoyancy::cBuoyancy` |

Related class-like documentation: [`cBuoyancy`](cBuoyancy.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CMatrix`](CMatrix.md) |  |
| `composes` | → | [`CPhysical`](CPhysical.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ProcessBuoyancyBoat` | `0x320be0` | No | [`function doc`](../functions/cBuoyancy_ProcessBuoyancyBoat_0x320be0.md) |
| `ProcessBuoyancy` | `0x322380` | No | [`function doc`](../functions/cBuoyancy_ProcessBuoyancy_0x322380.md) |
| `ProcessBuoyancy` | `0x791c98` | No | [`function doc`](../functions/cBuoyancy_ProcessBuoyancy_0x791c98.md) |
| `PreCalcSetup` | `0x791f04` | No | [`function doc`](../functions/cBuoyancy_PreCalcSetup_0x791f04.md) |
| `AddSplashParticles` | `0x7922ac` | No | [`function doc`](../functions/cBuoyancy_AddSplashParticles_0x7922ac.md) |
| `SimpleCalcBuoyancy` | `0x792734` | No | [`function doc`](../functions/cBuoyancy_SimpleCalcBuoyancy_0x792734.md) |
| `CalcBuoyancyForce` | `0x792b14` | No | [`function doc`](../functions/cBuoyancy_CalcBuoyancyForce_0x792b14.md) |
| `FindWaterLevel` | `0x792bbc` | No | [`function doc`](../functions/cBuoyancy_FindWaterLevel_0x792bbc.md) |
| `FindWaterLevelNorm` | `0x792c78` | No | [`function doc`](../functions/cBuoyancy_FindWaterLevelNorm_0x792c78.md) |
| `SimpleSumBuoyancyData` | `0x792d38` | No | [`function doc`](../functions/cBuoyancy_SimpleSumBuoyancyData_0x792d38.md) |
| `ProcessBuoyancyBoat` | `0x792ea0` | No | [`function doc`](../functions/cBuoyancy_ProcessBuoyancyBoat_0x792ea0.md) |
| `~cBuoyancy` | `0x793258` | No | [`function doc`](../functions/cBuoyancy_dtor_cBuoyancy_0x793258.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CMatrix`](CMatrix.md) |
| `struct_field` | [`CPhysical`](CPhysical.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddSplashParticles`](../types_funcdefs/AddSplashParticles.md) |
| `param_type` | [`CalcBuoyancyForce`](../types_funcdefs/CalcBuoyancyForce.md) |
| `param_type` | [`FindWaterLevel`](../types_funcdefs/FindWaterLevel.md) |
| `param_type` | [`FindWaterLevelNorm`](../types_funcdefs/FindWaterLevelNorm.md) |
| `param_type` | [`PreCalcSetup`](../types_funcdefs/PreCalcSetup.md) |
| `param_type` | [`ProcessBuoyancy`](../types_funcdefs/ProcessBuoyancy.md) |
| `param_type` | [`ProcessBuoyancyBoat`](../types_funcdefs/ProcessBuoyancyBoat.md) |
| `param_type` | [`SimpleCalcBuoyancy`](../types_funcdefs/SimpleCalcBuoyancy.md) |
| `param_type` | [`SimpleSumBuoyancyData`](../types_funcdefs/SimpleSumBuoyancyData.md) |
| `param_type` | [`~cBuoyancy`](../types_funcdefs/dtor_cBuoyancy.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Pos | CVector | 12 |  |  |
| 0x10 | mat | CMatrix | 80 |  |  |
| 0x60 | pObject | CPhysical * | 8 |  |  |
| 0x68 | ShipPos | CVector | 12 |  |  |
| 0x74 | fWaterLevel | float | 4 |  |  |
| 0x78 | fWaveOffset | float | 4 |  |  |
| 0x7c | BuoyancyConstant | float | 4 |  |  |
| 0x80 | MaxLimits | CVector | 12 |  |  |
| 0x8c | MinLimits | CVector | 12 |  |  |
| 0x98 | count | float | 4 |  |  |
| 0x9c | SeaVector | CVector | 12 |  |  |
| 0xa8 | bBuoyancyCalcValid | bool | 1 |  |  |
| 0xac | xstep | float | 4 |  |  |
| 0xb0 | ystep | float | 4 |  |  |
| 0xb4 | zstep | float | 4 |  |  |
| 0xb8 | xsc | float | 4 |  |  |
| 0xbc | ysc | float | 4 |  |  |
| 0xc0 | zsc | float | 4 |  |  |
| 0xc4 | CalcSubsample | float | 4 |  |  |
| 0xc8 | bUpsideDown | bool | 1 |  |  |
| 0xc9 | bSkipping | bool | 1 |  |  |
| 0xca | bIsBoat | bool | 1 |  |  |
| 0xcc | VolumeUnderWater | float | 4 |  |  |
| 0xd0 | CentreOfBuoyancy | CVector | 12 |  |  |
