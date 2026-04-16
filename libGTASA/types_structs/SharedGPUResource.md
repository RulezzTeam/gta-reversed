# Struct `SharedGPUResource`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ImplArrays.cpp` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `SharedGPUResource::SharedGPUResource` |

Related class-like documentation: [`SharedGPUResource`](SharedGPUResource.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`PreallocatedBuffers`](PreallocatedBuffers.md) |  |
| `composes` | → | [`RQVertexBuffer`](RQVertexBuffer.md) |  |
| `composes` | → | [`RQIndexBuffer`](RQIndexBuffer.md) |  |
| `composes` | → | [`ArrayState`](ArrayState.md) |  |
| `composes` | ← | [`ArrayState`](ArrayState.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SharedGPUResource` | `0x324e00` | No | [`function doc`](../functions/SharedGPUResource_SharedGPUResource_0x324e00.md) |
| `GetCurrentSize` | `0x350004` | No | [`function doc`](../functions/SharedGPUResource_GetCurrentSize_0x350004.md) |
| `Construct` | `0x35004c` | No | [`function doc`](../functions/SharedGPUResource_Construct_0x35004c.md) |
| `SharedGPUResource` | `0x350bc0` | No | [`function doc`](../functions/SharedGPUResource_SharedGPUResource_0x350bc0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`PreallocatedBuffers`](PreallocatedBuffers.md) |
| `struct_field` | [`RQVertexBuffer`](RQVertexBuffer.md) |
| `struct_field` | [`RQIndexBuffer`](RQIndexBuffer.md) |
| `struct_field` | [`ArrayState`](ArrayState.md) |
| `param_type` | [`SharedGPUResource`](SharedGPUResource.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ArrayState`](ArrayState.md) |
| `param_type` | [`Construct`](../types_funcdefs/Construct.md) |
| `param_type` | [`GetCurrentSize`](../types_funcdefs/GetCurrentSize.md) |
| `param_type` | [`SharedGPUResource`](SharedGPUResource.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | referenceCount | int | 4 |  |  |
| 0x8 | bufferSource | PreallocatedBuffers * | 8 |  |  |
| 0x10 | vertexGPU | RQVertexBuffer * | 8 |  |  |
| 0x18 | indexGPU | RQIndexBuffer * | 8 |  |  |
| 0x20 | firstArray | ArrayState * | 8 |  |  |

## References: `SharedGPUResource`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9437b0` | — | — | DATA | Yes |
| `0x324e0c` | SharedGPUResource::SharedGPUResource | SharedGPUResource | COMPUTED_CALL | Yes |
| `0x867848` | — | — | INDIRECTION | Yes |
| `0x88ace0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | SharedGPUResource::SharedGPUResource | SharedGPUResource | WRITE | Yes |
