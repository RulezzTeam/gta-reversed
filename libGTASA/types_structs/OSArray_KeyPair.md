# Struct `OSArray<KeyPair>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBArray.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `OSArray<KeyPair>::OSArray<KeyPair>` |

Related class-like documentation: [`OSArray<KeyPair>`](OSArray_KeyPair.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~OSArray` | `0x451590` | No | [`function doc`](../functions/OSArray_KeyPair_dtor_OSArray_0x451590.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`KeyPair`](KeyPair.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`~OSArray`](../types_funcdefs/dtor_OSArray.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAlloced | uint | 4 |  |  |
| 0x4 | numEntries | uint | 4 |  |  |
| 0x8 | dataPtr | KeyPair * | 8 |  |  |
