# Struct `CPickup`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pickups.h` |
| **Size** | 36 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPickup::CPickup` |

Related class-like documentation: [`CPickup`](CPickup.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CObject`](CObject.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Remove` | `0x4e427c` | No | [`function doc`](../functions/CPickup_Remove_0x4e427c.md) |
| `IsPickUpCloseEnoughForObjects` | `0x4e4678` | No | [`function doc`](../functions/CPickup_IsPickUpCloseEnoughForObjects_0x4e4678.md) |
| `GiveUsAPickUpObject` | `0x4e46d4` | No | [`function doc`](../functions/CPickup_GiveUsAPickUpObject_0x4e46d4.md) |
| `GetRidOfObjects` | `0x4e4a20` | No | [`function doc`](../functions/CPickup_GetRidOfObjects_0x4e4a20.md) |
| `Update` | `0x4e4ab4` | No | [`function doc`](../functions/CPickup_Update_0x4e4ab4.md) |
| `FindTextIndexForString` | `0x4e67f4` | No | [`function doc`](../functions/CPickup_FindTextIndexForString_0x4e67f4.md) |
| `ProcessGunShot` | `0x4e6d74` | No | [`function doc`](../functions/CPickup_ProcessGunShot_0x4e6d74.md) |
| `ExtractAmmoFromPickup` | `0x4e6f30` | No | [`function doc`](../functions/CPickup_ExtractAmmoFromPickup_0x4e6f30.md) |
| `FindStringForTextIndex` | `0x4e7374` | No | [`function doc`](../functions/CPickup_FindStringForTextIndex_0x4e7374.md) |
| `PickUpShouldBeInvisible` | `0x4e73e4` | No | [`function doc`](../functions/CPickup_PickUpShouldBeInvisible_0x4e73e4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CObject`](CObject.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`ExtractAmmoFromPickup`](../types_funcdefs/ExtractAmmoFromPickup.md) |
| `return_type` | [`FindPickUpForThisObject`](../types_funcdefs/FindPickUpForThisObject.md) |
| `param_type` | [`GetRidOfObjects`](../types_funcdefs/GetRidOfObjects.md) |
| `param_type` | [`GiveUsAPickUpObject`](../types_funcdefs/GiveUsAPickUpObject.md) |
| `param_type` | [`IsPickUpCloseEnoughForObjects`](../types_funcdefs/IsPickUpCloseEnoughForObjects.md) |
| `param_type` | [`PickUpShouldBeInvisible`](../types_funcdefs/PickUpShouldBeInvisible.md) |
| `param_type` | [`ProcessGunShot`](../types_funcdefs/ProcessGunShot.md) |
| `param_type` | [`Remove`](../types_funcdefs/Remove.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CurrentValue | float | 4 |  |  |
| 0x4 | pObject | CObject * | 8 |  |  |
| 0xc | MonetaryValue | Int32 | 4 |  |  |
| 0x10 | RegenerationTime | UInt32 | 4 |  |  |
| 0x14 | CoorsX | Int16 | 2 |  |  |
| 0x16 | CoorsY | Int16 | 2 |  |  |
| 0x18 | CoorsZ | Int16 | 2 |  |  |
| 0x1a | MoneyPerDay | UInt16 | 2 |  |  |
| 0x1c | MI | UInt16 | 2 |  |  |
| 0x1e | ReferenceIndex | UInt16 | 2 |  |  |
| 0x20 | Type | UInt8 | 1 |  |  |
| 0x21 | State | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x21 | TextIndex | UInt8:3 | 1 | bitfield[None+None] |  |
| 0x21 | bHelpMessageDisplayed | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x21 | bIsPickupNearby | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x21 | bNoAmmo | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x22 | [padding] | byte[2] | 2 |  | merged 2 filler slot(s) |
