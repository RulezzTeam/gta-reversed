# Struct `PreallocatedBuffers`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ImplArrays.cpp` |
| **Size** | 272 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `PreallocatedBuffers::PreallocatedBuffers` |

Related class-like documentation: [`PreallocatedBuffers`](PreallocatedBuffers.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`SharedGPUResource`](SharedGPUResource.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ForceDeallocate` | `0x32fe10` | No | [`function doc`](../functions/PreallocatedBuffers_ForceDeallocate_0x32fe10.md) |
| `ForceDeallocate` | `0x350ca0` | No | [`function doc`](../functions/PreallocatedBuffers_ForceDeallocate_0x350ca0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`SharedGPUResource`](SharedGPUResource.md) |
| `param_type` | [`ForceDeallocate`](../types_funcdefs/ForceDeallocate.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | indexBuffers | RQIndexBuffer *[16] | 128 |  |  |
| 0x80 | vertexBuffers | RQVertexBuffer *[16] | 128 |  |  |
| 0x100 | curVHandout | int | 4 |  |  |
| 0x104 | curIHandout | int | 4 |  |  |
| 0x108 | numDeallocated | int | 4 |  |  |
