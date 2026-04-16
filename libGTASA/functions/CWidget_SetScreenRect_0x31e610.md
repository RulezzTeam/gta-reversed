# Function: `SetScreenRect`

> **Qualified Name:** `CWidget::SetScreenRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e610` |
| **Signature** | `void SetScreenRect(CWidget * this, CRect * Rect)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e610` .. `0x31e61f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e610
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetScreenRect(CWidget * this, CRect * Rect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetScreenRect @ 0x473108 | CWidget
 * TYPE: CRect * | CRect
 * TYPE: CWidget * | CWidget
 */

void __thiscall CWidget::SetScreenRect(CWidget *this,CRect *Rect)

{
  SetScreenRect(this,Rect);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e61c` | **CALL** | `` | `(ram, 0x473108, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e61c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Rect | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Rect | CRect * | 1 |
| this | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e610 | — |
| stmt_0 | StmtNode | call | 0x31e61c | 0 |
| expr_1 | ExprNode | None (ram, 0x473108, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e61c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e61c | (ram, 0x473108, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x473108, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e61c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e610\n0x31e61c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e610 | 0x31e61c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e610\n0x31e61f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e610 | 0x31e61f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Rect | CRect * |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x473108, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetScreenRect["SetScreenRect"]
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> SetScreenRect
    SetWidgetValue3_caller["SetWidgetValue3"]
    SetWidgetValue3_caller --> SetScreenRect
    Update_caller["Update"]
    Update_caller --> SetScreenRect
    Draw_caller["Draw"]
    Draw_caller --> SetScreenRect
    BuildRects_caller["BuildRects"]
    BuildRects_caller --> SetScreenRect
    Update_caller["Update"]
    Update_caller --> SetScreenRect
    SetScreenRect_callee["SetScreenRect"]
    SetScreenRect -->|"call"| SetScreenRect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `SetWidgetValue3` | `CWidgetRegionPoolBallInHand` | `0x482748` |
| `Update` | `CWidgetRegionResponse` | `0x482918` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `BuildRects` | `CWidgetRegionGang` | `0x4811dc` |
| `Update` | `CWidgetSlider` | `0x487cf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetScreenRect` | `CWidget` | `0x473108` | `0x31e61c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4812a0` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4812ac` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4812b8` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4812c4` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4812d0` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4812dc` | CWidgetRegionGang::BuildRects | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469a48` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4827d0` | CWidgetRegionPoolBallInHand::SetWidgetValue3 | CWidgetRegionPoolBallInHand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482ac0` | CWidgetRegionResponse::Update | CWidgetRegionResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487e20` | CWidgetSlider::Update | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487e4c` | CWidgetSlider::Update | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a104` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a14c` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a198` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a1e0` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a244` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWidget::SetScreenRect | CWidget | DATA | Yes | Yes |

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
