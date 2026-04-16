# Struct `COctTreeBase`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OctTree.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `COctTreeBase::COctTreeBase` |
| **Vtable address** | `0x930560` |

Related class-like documentation: [`COctTreeBase`](COctTreeBase.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`COctTree`](COctTree.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `FillPalette` | `0x31d680` | No | [`function doc`](../functions/COctTreeBase_FillPalette_0x31d680.md) |
| `Insert` | `0x321c10` | No | [`function doc`](../functions/COctTreeBase_Insert_0x321c10.md) |
| `ReduceBranches` | `0x323130` | No | [`function doc`](../functions/COctTreeBase_ReduceBranches_0x323130.md) |
| `Init` | `0x32a4f0` | No | [`function doc`](../functions/COctTreeBase_Init_0x32a4f0.md) |
| `COctTreeBase` | `0x32b0a0` | No | [`function doc`](../functions/COctTreeBase_COctTreeBase_0x32b0a0.md) |
| `COctTreeBase` | `0x6472ec` | No | [`function doc`](../functions/COctTreeBase_COctTreeBase_0x6472ec.md) |
| `Init` | `0x64731c` | No | [`function doc`](../functions/COctTreeBase_Init_0x64731c.md) |
| `InsertTree` | `0x647408` | Yes | [`function doc`](../functions/COctTreeBase_InsertTree_0x647408.md) |
| `Insert` | `0x647450` | No | [`function doc`](../functions/COctTreeBase_Insert_0x647450.md) |
| `ReduceBranches` | `0x647754` | No | [`function doc`](../functions/COctTreeBase_ReduceBranches_0x647754.md) |
| `FillPalette` | `0x6478e8` | Yes | [`function doc`](../functions/COctTreeBase_FillPalette_0x6478e8.md) |
| `0x0` | `0x0` | Yes | — |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`COctTree`](COctTree.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `param_type` | [`COctTreeBase`](COctTreeBase.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`COctTreeBase`](COctTreeBase.md) |
| `param_type` | [`FillPalette`](../types_funcdefs/FillPalette.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Insert`](../types_funcdefs/Insert.md) |
| `param_type` | [`InsertTree`](../types_funcdefs/InsertTree.md) |
| `param_type` | [`ReduceBranches`](../types_funcdefs/ReduceBranches.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_COctTree | COctTree | 44 |  |  |
| 0x2c | noOfColsLeft | Int32 | 4 |  |  |
| 0x30 | includeAlpha | int32 | 4 |  |  |
| 0x34 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |

## References: `COctTreeBase`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x946900` | — | — | DATA | Yes |
| `0x32b0ac` | COctTreeBase::COctTreeBase | COctTreeBase | COMPUTED_CALL | Yes |
| `0x87b198` | — | — | INDIRECTION | Yes |
| `0x8db360` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b10` | — | — | DATA | Yes |
