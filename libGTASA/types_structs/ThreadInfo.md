# Struct `ThreadInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alcThread.c` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_ALuint_ALvoid_ptr`](../types_funcdefs/func_ALuint_ALvoid_ptr.md) |
| `struct_field` | [`ALvoid`](../types_typedefs/ALvoid.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |
| `struct_field` | [`pthread_t`](../types_typedefs/pthread_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | func | _func_ALuint_ALvoid_ptr * | 8 |  |  |
| 0x8 | ptr | ALvoid * | 8 |  |  |
| 0x10 | ret | ALuint | 4 |  |  |
| 0x18 | thread | pthread_t | 8 |  |  |
