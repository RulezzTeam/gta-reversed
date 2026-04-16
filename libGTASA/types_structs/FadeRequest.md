# Struct `FadeRequest`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AESmoothFadeThread.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OALSource`](OALSource.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`AE_FADE_STATE`](../types_enums/AE_FADE_STATE.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | oalSource | OALSource * | 8 |  |  |
| 0x8 | startVol | float | 4 |  |  |
| 0xc | finishVol | float | 4 |  |  |
| 0x10 | volDiff | float | 4 |  |  |
| 0x14 | currentVol | float | 4 |  |  |
| 0x18 | shouldStop | bool | 1 |  |  |
| 0x1a | duration | uint16 | 2 |  |  |
| 0x1c | state | AE_FADE_STATE | 4 |  |  |
| 0x20 | timeRequested | uint32 | 4 |  |  |
