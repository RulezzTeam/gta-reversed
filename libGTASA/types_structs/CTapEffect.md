# Struct `CTapEffect`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TapEffect.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTapEffect::CTapEffect` |

Related class-like documentation: [`CTapEffect`](CTapEffect.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CSprite2d`](CSprite2d.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CTapEffect` | `0x31c780` | No | [`function doc`](../functions/CTapEffect_CTapEffect_0x31c780.md) |
| `UpdateAll` | `0x32ad00` | No | [`function doc`](../functions/CTapEffect_UpdateAll_0x32ad00.md) |
| `DrawAll` | `0x32d480` | No | [`function doc`](../functions/CTapEffect_DrawAll_0x32d480.md) |
| `CTapEffect` | `0x46ae4c` | No | [`function doc`](../functions/CTapEffect_CTapEffect_0x46ae4c.md) |
| `~CTapEffect` | `0x46af28` | No | [`function doc`](../functions/CTapEffect_dtor_CTapEffect_0x46af28.md) |
| `Update` | `0x46af60` | No | [`function doc`](../functions/CTapEffect_Update_0x46af60.md) |
| `Draw` | `0x46b06c` | No | [`function doc`](../functions/CTapEffect_Draw_0x46b06c.md) |
| `UpdateAll` | `0x46b0f4` | No | [`function doc`](../functions/CTapEffect_UpdateAll_0x46b0f4.md) |
| `DrawAll` | `0x46b12c` | No | [`function doc`](../functions/CTapEffect_DrawAll_0x46b12c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTapEffect`](CTapEffect.md) |
| `struct_field` | [`CSprite2d`](CSprite2d.md) |
| `struct_field` | [`CVector2D`](CVector2D.md) |
| `struct_field` | [`CRect`](CRect.md) |
| `param_type` | [`CTapEffect`](CTapEffect.md) |
| `param_type` | [`CVector2D`](CVector2D.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTapEffect`](CTapEffect.md) |
| `param_type` | [`CTapEffect`](CTapEffect.md) |
| `param_type` | [`Draw`](../types_funcdefs/Draw.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~CTapEffect`](../types_funcdefs/dtor_CTapEffect.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pPrev | CTapEffect * | 8 |  |  |
| 0x8 | m_pNext | CTapEffect * | 8 |  |  |
| 0x10 | m_Sprite | CSprite2d | 8 |  |  |
| 0x18 | m_vecScreen | CVector2D | 8 |  |  |
| 0x20 | m_fScale | float | 4 |  |  |
| 0x24 | m_fRate | float | 4 |  |  |
| 0x28 | m_RectScreen | CRect | 16 |  |  |

## References: `CTapEffect`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93f470` | — | — | DATA | Yes |
| `0x31c78c` | CTapEffect::CTapEffect | CTapEffect | COMPUTED_CALL | Yes |
| `0x86f0a0` | — | — | INDIRECTION | Yes |
| `0x8a9740` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTapEffect::CTapEffect | CTapEffect | WRITE | Yes |
