# Struct `anon_struct_16_3_349d2ff7_for__sigsys`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/siginfo.h/siginfo/anon_union_112_8_26c2b70a_for__sifields` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`anon_union_112_8_26c2b70a_for__sifields`](../types_unions/anon_union_112_8_26c2b70a_for_sifields.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _call_addr | void * | 8 |  |  |
| 0x8 | _syscall | int | 4 |  |  |
| 0xc | _arch | uint | 4 |  |  |
