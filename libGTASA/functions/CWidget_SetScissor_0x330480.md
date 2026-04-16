# Function: `SetScissor`

> **Qualified Name:** `CWidget::SetScissor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330480` |
| **Signature** | `void SetScissor(CRect * rectScissor)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330480` .. `0x33048f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330480
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetScissor(CRect * rectScissor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetScissor @ 0x473290 | CWidget
 * TYPE: CRect * | CRect
 */

void CWidget::SetScissor(CRect *rectScissor)

{
  SetScissor(rectScissor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33048c` | **CALL** | `` | `(ram, 0x473290, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33048c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rectScissor | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rectScissor | CRect * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330480 | — |
| stmt_0 | StmtNode | call | 0x33048c | 0 |
| expr_1 | ExprNode | None (ram, 0x473290, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33048c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33048c | (ram, 0x473290, 8)((register, 0x4000, 8)) |  | (ram, 0x473290, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33048c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330480\n0x33048c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330480 | 0x33048c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330480\n0x33048f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330480 | 0x33048f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rectScissor | CRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x473290, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetScissor["SetScissor"]
    Draw_caller["Draw"]
    Draw_caller --> SetScissor
    Draw_caller["Draw"]
    Draw_caller --> SetScissor
    Render_caller["Render"]
    Render_caller --> SetScissor
    Draw_caller["Draw"]
    Draw_caller --> SetScissor
    SetScissor_callee["SetScissor"]
    SetScissor -->|"call"| SetScissor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Draw` | `CWidgetList` | `0x47a078` |
| `Render` | `SelectScreen` | `0x45bf40` |
| `Draw` | `CWidgetListText` | `0x47be00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetScissor` | `CWidget` | `0x473290` | `0x33048c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45c03c` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c484` | SelectScreen::Render | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a0bc` | CWidgetList::Draw | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a17c` | CWidgetList::Draw | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a568` | CWidgetList::Draw | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b118` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b6e4` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47be54` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c118` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CWidget::SetScissor | CWidget | DATA | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
