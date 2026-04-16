# Struct `CMouseControllerState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Pad.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CMouseControllerState::CMouseControllerState` |

Related class-like documentation: [`CMouseControllerState`](CMouseControllerState.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Clear` | `0x5dac2c` | No | [`function doc`](../functions/CMouseControllerState_Clear_0x5dac2c.md) |
| `CMouseControllerState` | `0x5dac7c` | No | [`function doc`](../functions/CMouseControllerState_CMouseControllerState_0x5dac7c.md) |
| `CheckForInput` | `0x5dac94` | No | [`function doc`](../functions/CMouseControllerState_CheckForInput_0x5dac94.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`RwV2d`](RwV2d.md) |
| `param_type` | [`CMouseControllerState`](CMouseControllerState.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CheckForInput`](../types_funcdefs/CheckForInput.md) |
| `param_type` | [`Clear`](../types_funcdefs/Clear.md) |
| `param_type` | [`CMouseControllerState`](CMouseControllerState.md) |
| `return_type` | [`GetMouseSetUp`](../types_funcdefs/GetMouseSetUp.md) |
| `param_type` | [`InitDefaultControlConfigMouse`](../types_funcdefs/InitDefaultControlConfigMouse.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bLeftButton | bool8 | 1 |  |  |
| 0x1 | m_bRightButton | bool8 | 1 |  |  |
| 0x2 | m_bMiddleButton | bool8 | 1 |  |  |
| 0x3 | m_bWheelMovedUp | bool8 | 1 |  |  |
| 0x4 | m_bWheelMovedDown | bool8 | 1 |  |  |
| 0x5 | m_bMsFirstXButton | bool8 | 1 |  |  |
| 0x6 | m_bMsSecondXButton | bool8 | 1 |  |  |
| 0x8 | m_fWheelMoved | float | 4 |  |  |
| 0xc | m_AmountMoved | RwV2d | 8 |  |  |

## References: `CMouseControllerState`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8789e8` | — | — | INDIRECTION | Yes |
| `0x8d0890` | — | — | DATA | Yes |
