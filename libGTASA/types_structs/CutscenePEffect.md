# Struct `CutscenePEffect`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/CutsceneMgr.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`FxSystem_c`](FxSystem_c.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_cEffectName | char[32] | 32 |  |  |
| 0x20 | mp_fxSystem | FxSystem_c * | 8 |  |  |
| 0x28 | m_iStartTime | int32 | 4 |  |  |
| 0x2c | m_iDuration | int32 | 4 |  |  |
| 0x30 | m_iObjectAttach | int32 | 4 |  |  |
| 0x34 | m_cItemAttach | char[32] | 32 |  |  |
| 0x54 | m_fPosX | float | 4 |  |  |
| 0x58 | m_fPosY | float | 4 |  |  |
| 0x5c | m_fPosZ | float | 4 |  |  |
| 0x60 | m_fDirX | float | 4 |  |  |
| 0x64 | m_fDirY | float | 4 |  |  |
| 0x68 | m_fDirZ | float | 4 |  |  |
| 0x6c | m_bPlaying | bool | 1 |  |  |
| 0x6d | m_bPlayed | bool | 1 |  |  |
