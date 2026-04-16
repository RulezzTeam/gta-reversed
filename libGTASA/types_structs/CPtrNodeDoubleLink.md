# Struct `CPtrNodeDoubleLink`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PtrList.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPtrNodeDoubleLink::CPtrNodeDoubleLink` |

Related class-like documentation: [`CPtrNodeDoubleLink`](CPtrNodeDoubleLink.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CEntryInfoNode`](CEntryInfoNode.md) |  |
| `composes` | ← | [`CPhysical`](CPhysical.md) |  |
| `composes` | ← | [`CObject`](CObject.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `operator_new` | `0x32fea0` | No | [`function doc`](../functions/CPtrNodeDoubleLink_operator_new_0x32fea0.md) |
| `operator_delete` | `0x330a10` | No | [`function doc`](../functions/CPtrNodeDoubleLink_operator_delete_0x330a10.md) |
| `operator_new` | `0x5f28ac` | No | [`function doc`](../functions/CPtrNodeDoubleLink_operator_new_0x5f28ac.md) |
| `operator_delete` | `0x5f2930` | No | [`function doc`](../functions/CPtrNodeDoubleLink_operator_delete_0x5f2930.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPtrNode`](CPtrNode.md) |
| `struct_field` | [`CPtrNodeDoubleLink`](CPtrNodeDoubleLink.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEntryInfoNode`](CEntryInfoNode.md) |
| `struct_field` | [`CObject`](CObject.md) |
| `struct_field` | [`CPhysical`](CPhysical.md) |
| `struct_field` | [`CPtrNodeDoubleLink`](CPtrNodeDoubleLink.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CPtrNode | CPtrNode | 16 |  |  |
| 0x10 | m_pPrevious | CPtrNodeDoubleLink * | 8 |  |  |
