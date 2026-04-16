# Struct `CFire`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Fire.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CFire::CFire` |

Related class-like documentation: [`CFire`](CFire.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`FxSystem_c`](FxSystem_c.md) |  |
| `composes` | ← | [`CVehicle`](CVehicle.md) |  |
| `composes` | ← | [`CTaskComplexDriveFireTruck`](CTaskComplexDriveFireTruck.md) |  |
| `composes` | ← | [`CTaskComplexUseWaterCannon`](CTaskComplexUseWaterCannon.md) |  |
| `composes` | ← | [`CObject`](CObject.md) |  |
| `composes` | ← | [`CPed`](CPed.md) |  |
| `composes` | ← | [`CTaskComplexExtinguishFires`](CTaskComplexExtinguishFires.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Extinguish` | `0x32c010` | No | [`function doc`](../functions/CFire_Extinguish_0x32c010.md) |
| `CFire` | `0x5d2fa8` | No | [`function doc`](../functions/CFire_CFire_0x5d2fa8.md) |
| `Initialise` | `0x5d2fe8` | No | [`function doc`](../functions/CFire_Initialise_0x5d2fe8.md) |
| `~CFire` | `0x5d3028` | No | [`function doc`](../functions/CFire_dtor_CFire_0x5d3028.md) |
| `Extinguish` | `0x5d31fc` | No | [`function doc`](../functions/CFire_Extinguish_0x5d31fc.md) |
| `ProcessFire` | `0x5d3ad4` | No | [`function doc`](../functions/CFire_ProcessFire_0x5d3ad4.md) |
| `CreateFxSysForStrength` | `0x5d4840` | No | [`function doc`](../functions/CFire_CreateFxSysForStrength_0x5d4840.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`FxSystem_c`](FxSystem_c.md) |
| `param_type` | [`CFire`](CFire.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CObject`](CObject.md) |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`CTaskComplexDriveFireTruck`](CTaskComplexDriveFireTruck.md) |
| `struct_field` | [`CTaskComplexExtinguishFires`](CTaskComplexExtinguishFires.md) |
| `struct_field` | [`CTaskComplexUseWaterCannon`](CTaskComplexUseWaterCannon.md) |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `param_type` | [`CFire`](CFire.md) |
| `param_type` | [`CreateFxSysForStrength`](../types_funcdefs/CreateFxSysForStrength.md) |
| `param_type` | [`CTaskComplexUseWaterCannon`](CTaskComplexUseWaterCannon.md) |
| `param_type` | [`Extinguish`](../types_funcdefs/Extinguish.md) |
| `return_type` | [`FindNearestFire`](../types_funcdefs/FindNearestFire.md) |
| `param_type` | [`FireTruckControl`](../types_funcdefs/FireTruckControl.md) |
| `return_type` | [`GetNearestFire`](../types_funcdefs/GetNearestFire.md) |
| `return_type` | [`GetNextFreeFire`](../types_funcdefs/GetNextFreeFire.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`ProcessFire`](../types_funcdefs/ProcessFire.md) |
| `return_type` | [`StartFire`](../types_funcdefs/StartFire.md) |
| `return_type` | [`StartFire.conflict`](../types_funcdefs/StartFire.conflict.md) |
| `param_type` | [`~CFire`](../types_funcdefs/dtor_CFire.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bActive | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | m_bBeingExtinguished | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | m_bCreatedByScript | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | m_bFirstGeneration | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x0 | m_bMakesNoise | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x2 | ScriptReferenceIndex | UInt16 | 2 |  |  |
| 0x4 | m_vLocation | CVector | 12 |  |  |
| 0x10 | m_pEntityOnFire | CEntity * | 8 |  |  |
| 0x18 | m_pEntityStartedFire | CEntity * | 8 |  |  |
| 0x20 | m_nTimeToBurn | uint32 | 4 |  |  |
| 0x24 | m_Strength | float | 4 |  |  |
| 0x28 | m_nNumGenerationsAllowed | Int8 | 1 |  |  |
| 0x29 | m_RemovalDist | uint8 | 1 |  |  |
| 0x30 | m_fxSysPtr | FxSystem_c * | 8 |  |  |

## References: `CFire`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8785b0` | — | — | INDIRECTION | Yes |
| `0x8cf7b0` | — | — | DATA | Yes |
