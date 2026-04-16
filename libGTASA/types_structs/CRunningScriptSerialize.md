# Struct `CRunningScriptSerialize`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Arch64Serialize.h` |
| **Size** | 256 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`fakePtr`](../types_typedefs/fakePtr.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CopyFromSerializedScript`](../types_funcdefs/CopyFromSerializedScript.md) |
| `param_type` | [`CopyToSerializedScript`](../types_funcdefs/CopyToSerializedScript.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pNext | fakePtr | 4 |  |  |
| 0x4 | pPrevious | fakePtr | 4 |  |  |
| 0x8 | ScriptName | Char[8] | 8 |  |  |
| 0x10 | BaseAddressOfThisScript | fakePtr | 4 |  |  |
| 0x14 | PCPointer | fakePtr | 4 |  |  |
| 0x18 | PCStack | fakePtr[8] | 32 |  |  |
| 0x38 | StackDepth | UInt16 | 2 |  |  |
| 0x3c | Locals | Int32[42] | 168 |  |  |
| 0xe4 | bActive | Bool8 | 1 |  |  |
| 0xe5 | CmpFlag | Bool8 | 1 |  |  |
| 0xe6 | IsThisAMissionScript | Bool8 | 1 |  |  |
| 0xe7 | bIsThisAStreamedScript | Bool8 | 1 |  |  |
| 0xe8 | bIsThisAMiniGameScript | Bool8 | 1 |  |  |
| 0xe9 | ScriptBrainType | Int8 | 1 |  |  |
| 0xec | ActivateTime | UInt32 | 4 |  |  |
| 0xf0 | AndOrState | UInt16 | 2 |  |  |
| 0xf2 | NotForLatestExpression | Bool8 | 1 |  |  |
| 0xf3 | DeatharrestCheckEnabled | Bool8 | 1 |  |  |
| 0xf4 | DoneDeatharrest | Bool8 | 1 |  |  |
| 0xf8 | EndOfScriptedCutscenePC | Int32 | 4 |  |  |
| 0xfc | ThisMustBeTheOnlyMissionRunning | Bool8 | 1 |  |  |
