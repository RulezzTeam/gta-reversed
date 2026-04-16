# Struct `CPPTriPlantBuffer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PC_GrassRenderer.h` |
| **Size** | 3376 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPPTriPlantBuffer::CPPTriPlantBuffer` |

Related class-like documentation: [`CPPTriPlantBuffer`](CPPTriPlantBuffer.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ChangeCurrentPlantModelsSet` | `0x48eba8` | No | [`function doc`](../functions/CPPTriPlantBuffer_ChangeCurrentPlantModelsSet_0x48eba8.md) |
| `GetPPTriPlantPtr` | `0x48ec2c` | No | [`function doc`](../functions/CPPTriPlantBuffer_GetPPTriPlantPtr_0x48ec2c.md) |
| `IncreaseBufferIndex` | `0x48ecbc` | No | [`function doc`](../functions/CPPTriPlantBuffer_IncreaseBufferIndex_0x48ecbc.md) |
| `Flush` | `0x48edd0` | No | [`function doc`](../functions/CPPTriPlantBuffer_Flush_0x48edd0.md) |
| `SetPlantModelsTab` | `0x48ee78` | No | [`function doc`](../functions/CPPTriPlantBuffer_SetPlantModelsTab_0x48ee78.md) |
| `GetPlantModelsTab` | `0x48eebc` | No | [`function doc`](../functions/CPPTriPlantBuffer_GetPlantModelsTab_0x48eebc.md) |
| `CPPTriPlantBuffer` | `0x48f308` | No | [`function doc`](../functions/CPPTriPlantBuffer_CPPTriPlantBuffer_0x48f308.md) |
| `~CPPTriPlantBuffer` | `0x48f320` | No | [`function doc`](../functions/CPPTriPlantBuffer_dtor_CPPTriPlantBuffer_0x48f320.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `param_type` | [`CPPTriPlantBuffer`](CPPTriPlantBuffer.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`ChangeCurrentPlantModelsSet`](../types_funcdefs/ChangeCurrentPlantModelsSet.md) |
| `param_type` | [`CPPTriPlantBuffer`](CPPTriPlantBuffer.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `param_type` | [`GetPlantModelsTab`](../types_funcdefs/GetPlantModelsTab.md) |
| `param_type` | [`GetPPTriPlantPtr`](../types_funcdefs/GetPPTriPlantPtr.md) |
| `param_type` | [`IncreaseBufferIndex`](../types_funcdefs/IncreaseBufferIndex.md) |
| `param_type` | [`SetPlantModelsTab`](../types_funcdefs/SetPlantModelsTab.md) |
| `param_type` | [`~CPPTriPlantBuffer`](../types_funcdefs/dtor_CPPTriPlantBuffer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_currentIndex | int32 | 4 |  |  |
| 0x8 | m_Buffer | PPTriPlant[32] | 3328 |  |  |
| 0xd08 | m_plantModelsSet | int32 | 4 |  |  |
| 0xd10 | m_pPlantModelsTab | RpAtomic * *[4] | 32 |  |  |

## References: `CPPTriPlantBuffer`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8707a0` | — | — | INDIRECTION | Yes |
| `0x8af4e8` | — | — | DATA | Yes |
