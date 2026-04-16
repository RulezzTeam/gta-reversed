# Struct `RadioSelection`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MobileMenu.cpp/AudioScreen` |
| **Size** | 152 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `AudioScreen::RadioSelection::RadioSelection` |

Related class-like documentation: [`RadioSelection`](RadioSelection.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`SettingSelection`](SettingSelection.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `RadioSelection` | `0x31ac30` | No | [`function doc`](../functions/AudioScreen_RadioSelection_RadioSelection_0x31ac30.md) |
| `~RadioSelection` | `0x326400` | No | [`function doc`](../functions/AudioScreen_RadioSelection_dtor_RadioSelection_0x326400.md) |
| `RadioSelection` | `0x46396c` | No | [`function doc`](../functions/AudioScreen_RadioSelection_RadioSelection_0x46396c.md) |
| `~RadioSelection` | `0x463bd8` | No | [`function doc`](../functions/AudioScreen_RadioSelection_dtor_RadioSelection_0x463bd8.md) |
| `~RadioSelection` | `0x463cc4` | No | [`function doc`](../functions/AudioScreen_RadioSelection_dtor_RadioSelection_0x463cc4.md) |
| `Render` | `0x463ce8` | No | [`function doc`](../functions/AudioScreen_RadioSelection_Render_0x463ce8.md) |
| `HandleInput` | `0x464664` | No | [`function doc`](../functions/AudioScreen_RadioSelection_HandleInput_0x464664.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`SettingSelection`](SettingSelection.md) |
| `struct_field` | [`CVector2D`](CVector2D.md) |
| `param_type` | [`RadioSelection`](RadioSelection.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`HandleInput`](../types_funcdefs/HandleInput.md) |
| `param_type` | [`RadioSelection`](RadioSelection.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`~RadioSelection`](../types_funcdefs/dtor_RadioSelection.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_SettingSelection | SettingSelection | 40 |  |  |
| 0x28 | radioTex | RwTexture *[12] | 96 |  |  |
| 0x88 | ul | CVector2D | 8 |  |  |
| 0x90 | lr | CVector2D | 8 |  |  |

## References: `RadioSelection`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93e6c8` | — | — | DATA | Yes |
| `0x31ac3c` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | COMPUTED_CALL | Yes |
| `0x86ed00` | — | — | INDIRECTION | Yes |
| `0x8a8850` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AudioScreen::RadioSelection::RadioSelection | RadioSelection | WRITE | Yes |
