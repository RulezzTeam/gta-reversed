# Struct `JoyStruct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/win.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UINT`](../types_typedefs/UINT.md) |
| `struct_field` | [`DWORD`](../types_typedefs/DWORD.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | wDeviceID | UINT | 4 |  |  |
| 0x4 | bJoyAttachedToPort | bool | 1 |  |  |
| 0x5 | bZAxisPresent | bool | 1 |  |  |
| 0x6 | bZRotPresent | bool | 1 |  |  |
| 0x8 | wVendorID | DWORD | 4 |  |  |
| 0xc | wProductID | DWORD | 4 |  |  |
