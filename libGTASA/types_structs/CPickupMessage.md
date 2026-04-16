# Struct `CPickupMessage`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pickups.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`eWeaponType`](../types_enums/eWeaponType.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`GxtChar`](../types_typedefs/GxtChar.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ScreenX | float | 4 |  |  |
| 0x4 | ScreenY | float | 4 |  |  |
| 0x8 | WeaponType | eWeaponType | 4 |  |  |
| 0xc | ScaleX | float | 4 |  |  |
| 0x10 | ScaleY | float | 4 |  |  |
| 0x14 | R | UInt8 | 1 |  |  |
| 0x15 | G | UInt8 | 1 |  |  |
| 0x16 | B | UInt8 | 1 |  |  |
| 0x17 | A | UInt8 | 1 |  |  |
| 0x18 | bInsertAmountInString | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x18 | bOutOfStock | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x19 | MessageNumber | UInt8 | 1 |  |  |
| 0x1c | Amount | UInt32 | 4 |  |  |
| 0x20 | pGxtString | GxtChar * | 8 |  |  |
