# Struct `FxMemoryPool_c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxMem.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `FxMemoryPool_c::FxMemoryPool_c` |

Related class-like documentation: [`FxMemoryPool_c`](FxMemoryPool_c.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`FxManager_c`](FxManager_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetMem` | `0x319440` | No | [`function doc`](../functions/FxMemoryPool_c_GetMem_0x319440.md) |
| `Reset` | `0x319560` | No | [`function doc`](../functions/FxMemoryPool_c_Reset_0x319560.md) |
| `Init` | `0x31ae70` | No | [`function doc`](../functions/FxMemoryPool_c_Init_0x31ae70.md) |
| `Optimise` | `0x31f660` | No | [`function doc`](../functions/FxMemoryPool_c_Optimise_0x31f660.md) |
| `Exit` | `0x325c70` | No | [`function doc`](../functions/FxMemoryPool_c_Exit_0x325c70.md) |
| `FxMemoryPool_c` | `0x326be0` | No | [`function doc`](../functions/FxMemoryPool_c_FxMemoryPool_c_0x326be0.md) |
| `~FxMemoryPool_c` | `0x330090` | No | [`function doc`](../functions/FxMemoryPool_c_dtor_FxMemoryPool_c_0x330090.md) |
| `FxMemoryPool_c` | `0x53e928` | No | [`function doc`](../functions/FxMemoryPool_c_FxMemoryPool_c_0x53e928.md) |
| `~FxMemoryPool_c` | `0x53e92c` | No | [`function doc`](../functions/FxMemoryPool_c_dtor_FxMemoryPool_c_0x53e92c.md) |
| `Init` | `0x53e930` | No | [`function doc`](../functions/FxMemoryPool_c_Init_0x53e930.md) |
| `Exit` | `0x53e974` | No | [`function doc`](../functions/FxMemoryPool_c_Exit_0x53e974.md) |
| `Reset` | `0x53e984` | No | [`function doc`](../functions/FxMemoryPool_c_Reset_0x53e984.md) |
| `GetMem` | `0x53e98c` | No | [`function doc`](../functions/FxMemoryPool_c_GetMem_0x53e98c.md) |
| `Optimise` | `0x53e9c4` | No | [`function doc`](../functions/FxMemoryPool_c_Optimise_0x53e9c4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `param_type` | [`FxMemoryPool_c`](FxMemoryPool_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`FxManager_c`](FxManager_c.md) |
| `param_type` | [`Exit`](../types_funcdefs/Exit.md) |
| `param_type` | [`FxMemoryPool_c`](FxMemoryPool_c.md) |
| `param_type` | [`GetMem`](../types_funcdefs/GetMem.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Optimise`](../types_funcdefs/Optimise.md) |
| `param_type` | [`Reset`](../types_funcdefs/Reset.md) |
| `param_type` | [`~FxMemoryPool_c`](../types_funcdefs/dtor_FxMemoryPool_c.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pMem | uint8 * | 8 |  |  |
| 0x8 | m_size | uint32 | 4 |  |  |
| 0xc | m_currByte | uint32 | 4 |  |  |

## References: `FxMemoryPool_c`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9446a0` | — | — | DATA | Yes |
| `0x326bec` | FxMemoryPool_c::FxMemoryPool_c | FxMemoryPool_c | COMPUTED_CALL | Yes |
| `0x873d20` | — | — | INDIRECTION | Yes |
| `0x8bdb30` | — | — | DATA | Yes |
