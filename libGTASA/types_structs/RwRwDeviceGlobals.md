# Struct `RwRwDeviceGlobals`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/barwtyp.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwCamera`](RwCamera.md) |
| `struct_field` | [`RwMemoryFunctions`](RwMemoryFunctions.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | curCamera | RwCamera * | 8 |  |  |
| 0x8 | memFuncs | RwMemoryFunctions * | 8 |  |  |
