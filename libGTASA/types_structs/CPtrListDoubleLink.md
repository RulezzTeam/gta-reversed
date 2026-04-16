# Struct `CPtrListDoubleLink`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PtrList.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPtrListDoubleLink::CPtrListDoubleLink` |

Related class-like documentation: [`CPtrListDoubleLink`](CPtrListDoubleLink.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPtrList`](CPtrList.md) |  |
| `composes` | ← | [`CEntryInfoNode`](CEntryInfoNode.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Flush` | `0x32e1d0` | No | [`function doc`](../functions/CPtrListDoubleLink_Flush_0x32e1d0.md) |
| `Flush` | `0x5f29fc` | No | [`function doc`](../functions/CPtrListDoubleLink_Flush_0x5f29fc.md) |
| `~CPtrListDoubleLink` | `0x612054` | No | [`function doc`](../functions/CPtrListDoubleLink_dtor_CPtrListDoubleLink_0x612054.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPtrList`](CPtrList.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEntryInfoNode`](CEntryInfoNode.md) |
| `struct_field` | [`CSector`](CSector.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `param_type` | [`~CPtrListDoubleLink`](../types_funcdefs/dtor_CPtrListDoubleLink.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CPtrList | CPtrList | 8 |  |  |
