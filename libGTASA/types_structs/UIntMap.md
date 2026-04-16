# Struct `UIntMap`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alMain.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`anon_struct_16_2_d986389b`](anon_struct_16_2_d986389b.md) |
| `struct_field` | [`ALsizei`](../types_typedefs/ALsizei.md) |
| `struct_field` | [`RWLock`](RWLock.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALCcontext_struct`](ALCcontext_struct.md) |
| `struct_field` | [`ALCdevice_struct`](ALCdevice_struct.md) |
| `param_type` | [`InitUIntMap`](../types_funcdefs/InitUIntMap.md) |
| `param_type` | [`InsertUIntMapEntry`](../types_funcdefs/InsertUIntMapEntry.md) |
| `param_type` | [`LookupUIntMapKey`](../types_funcdefs/LookupUIntMapKey.md) |
| `param_type` | [`RemoveUIntMapKey`](../types_funcdefs/RemoveUIntMapKey.md) |
| `param_type` | [`ResetUIntMap`](../types_funcdefs/ResetUIntMap.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | array | anon_struct_16_2_d986389b * | 8 |  |  |
| 0x8 | size | ALsizei | 4 |  |  |
| 0xc | maxsize | ALsizei | 4 |  |  |
| 0x10 | limit | ALsizei | 4 |  |  |
| 0x14 | lock | RWLock | 20 |  |  |
