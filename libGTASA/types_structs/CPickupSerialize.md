# Struct `CPickupSerialize`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Arch64Serialize.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`fakePtr`](../types_typedefs/fakePtr.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CurrentValue | float | 4 |  |  |
| 0x4 | pObject | fakePtr | 4 |  |  |
| 0x8 | MonetaryValue | Int32 | 4 |  |  |
| 0xc | RegenerationTime | UInt32 | 4 |  |  |
| 0x10 | CoorsX | Int16 | 2 |  |  |
| 0x12 | CoorsY | Int16 | 2 |  |  |
| 0x14 | CoorsZ | Int16 | 2 |  |  |
| 0x16 | MoneyPerDay | UInt16 | 2 |  |  |
| 0x18 | MI | UInt16 | 2 |  |  |
| 0x1a | ReferenceIndex | UInt16 | 2 |  |  |
| 0x1c | Type | UInt8 | 1 |  |  |
| 0x1d | State | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1d | TextIndex | UInt8:3 | 1 | bitfield[None+None] |  |
| 0x1d | bHelpMessageDisplayed | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1d | bIsPickupNearby | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x1d | bNoAmmo | UInt8:1 | 1 | bitfield[None+None] |  |
