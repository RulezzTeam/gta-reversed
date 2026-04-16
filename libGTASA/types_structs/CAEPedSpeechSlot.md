# Struct `CAEPedSpeechSlot`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEPedSpeechAudioEntity.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`CAEPedSpeechAudioEntity`](CAEPedSpeechAudioEntity.md) |
| `struct_field` | [`CAESound`](CAESound.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_InUse | Int16 | 2 |  |  |
| 0x8 | m_pAudioEntity | CAEPedSpeechAudioEntity * | 8 |  |  |
| 0x10 | m_pSound | CAESound * | 8 |  |  |
| 0x18 | m_SoundID | Int16 | 2 |  |  |
| 0x1a | m_BankID | Int16 | 2 |  |  |
| 0x1c | m_StartPlaybackTime | UInt32 | 4 |  |  |
| 0x20 | m_GlobalSpeechContext | Int16 | 2 |  |  |
| 0x22 | m_PedType | Int16 | 2 |  |  |
| 0x24 | m_bForceAudible | Bool8 | 1 |  |  |
| 0x25 | m_ReservedForPedConversation | Bool8 | 1 |  |  |
| 0x26 | m_ReservedForPlayerConversation | Bool8 | 1 |  |  |
