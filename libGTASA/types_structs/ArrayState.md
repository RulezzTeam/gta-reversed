# Struct `ArrayState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ImplArrays.cpp` |
| **Size** | 224 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ArrayState::ArrayState` |

Related class-like documentation: [`ArrayState`](ArrayState.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`SharedGPUResource`](SharedGPUResource.md) |  |
| `composes` | → | [`RQVertexState`](RQVertexState.md) |  |
| `composes` | ← | [`SharedGPUResource`](SharedGPUResource.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Draw` | `0x3503bc` | No | [`function doc`](../functions/ArrayState_Draw_0x3503bc.md) |
| `DrawWithIndex` | `0x3504b0` | No | [`function doc`](../functions/ArrayState_DrawWithIndex_0x3504b0.md) |
| `ArrayState` | `0x3506b8` | No | [`function doc`](../functions/ArrayState_ArrayState_0x3506b8.md) |
| `~ArrayState` | `0x3508e0` | No | [`function doc`](../functions/ArrayState_dtor_ArrayState_0x3508e0.md) |
| `SetupVertexState` | `0x3509e4` | No | [`function doc`](../functions/ArrayState_SetupVertexState_0x3509e4.md) |
| `SetupDrawState` | `0x350ac8` | No | [`function doc`](../functions/ArrayState_SetupDrawState_0x350ac8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`GLenum`](../types_typedefs/GLenum.md) |
| `struct_field` | [`GLuint`](../types_typedefs/GLuint.md) |
| `struct_field` | [`GLboolean`](../types_typedefs/GLboolean.md) |
| `struct_field` | [`SharedGPUResource`](SharedGPUResource.md) |
| `struct_field` | [`ArrayState`](ArrayState.md) |
| `struct_field` | [`u_native`](../types_typedefs/u_native.md) |
| `struct_field` | [`RQVertexBufferDescription`](RQVertexBufferDescription.md) |
| `struct_field` | [`RQVertexState`](RQVertexState.md) |
| `param_type` | [`ArrayState`](ArrayState.md) |
| `param_type` | [`GLboolean`](../types_typedefs/GLboolean.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ArrayState`](ArrayState.md) |
| `struct_field` | [`SharedGPUResource`](SharedGPUResource.md) |
| `param_type` | [`ArrayState`](ArrayState.md) |
| `param_type` | [`Draw`](../types_funcdefs/Draw.md) |
| `param_type` | [`DrawWithIndex`](../types_funcdefs/DrawWithIndex.md) |
| `param_type` | [`SetupDrawState`](../types_funcdefs/SetupDrawState.md) |
| `param_type` | [`SetupVertexState`](../types_funcdefs/SetupVertexState.md) |
| `param_type` | [`~ArrayState`](../types_funcdefs/dtor_ArrayState.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | indexPtr | void * | 8 |  |  |
| 0x8 | indexType | GLenum | 4 |  |  |
| 0xc | indexCount | GLuint | 4 |  |  |
| 0x10 | indexSize | GLuint | 4 |  |  |
| 0x18 | vertexPtr | void * | 8 |  |  |
| 0x20 | vertexBuffSize | GLuint | 4 |  |  |
| 0x24 | vertexCount | GLuint | 4 |  |  |
| 0x28 | vertexStride | GLuint | 4 |  |  |
| 0x2c | isCopy | GLboolean | 1 |  |  |
| 0x30 | GPUresource | SharedGPUResource * | 8 |  |  |
| 0x38 | nextGPUArray | ArrayState * | 8 |  |  |
| 0x40 | indexGPUOffset | u_native | 8 |  |  |
| 0x48 | desc | RQVertexBufferDescription | 140 |  |  |
| 0xd8 | state | RQVertexState * | 8 |  |  |

## References: `ArrayState`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x867828` | — | — | INDIRECTION | Yes |
| `0x88acb8` | — | — | DATA | Yes |
| `0x350358` | emu_ArraysStore | — | UNCONDITIONAL_CALL | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ArrayState::ArrayState | ArrayState | WRITE | Yes |
