# Function: `OnInitialTouch`

> **Qualified Name:** `CWidget::OnInitialTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ea40` |
| **Signature** | `void OnInitialTouch(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ea40` .. `0x32ea4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ea40
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void OnInitialTouch(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OnInitialTouch @ 0x472c48 | CWidget
 * TYPE: CWidget * | CWidget
 */

void __thiscall CWidget::OnInitialTouch(CWidget *this)

{
  OnInitialTouch(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ea4c` | **CALL** | `` | `(ram, 0x472c48, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ea4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ea40 | — |
| stmt_0 | StmtNode | call | 0x32ea4c | 0 |
| expr_1 | ExprNode | None (ram, 0x472c48, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ea4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ea4c | (ram, 0x472c48, 8)((register, 0x4000, 8)) |  | (ram, 0x472c48, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ea4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ea40\n0x32ea4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ea40 | 0x32ea4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ea40\n0x32ea4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ea40 | 0x32ea4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x472c48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnInitialTouch["OnInitialTouch"]
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> OnInitialTouch
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> OnInitialTouch
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> OnInitialTouch
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> OnInitialTouch
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> OnInitialTouch
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> OnInitialTouch
    OnInitialTouch_caller["OnInitialTouch"]
    OnInitialTouch_caller --> OnInitialTouch
    OnInitialTouch_callee["OnInitialTouch"]
    OnInitialTouch -->|"call"| OnInitialTouch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnInitialTouch` | `CWidgetRegionMove` | `0x4824e4` |
| `OnInitialTouch` | `CWidgetList` | `0x47a60c` |
| `OnInitialTouch` | `CWidgetRegionSprint` | `0x483774` |
| `OnInitialTouch` | `CWidgetThumbCircle` | `0x48937c` |
| `OnInitialTouch` | `CWidgetRegionBasketBallJump` | `0x480600` |
| `OnInitialTouch` | `CWidgetRegionLook` | `0x4819ec` |
| `OnInitialTouch` | `CWidgetRegionSteer` | `0x483f2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OnInitialTouch` | `CWidget` | `0x472c48` | `0x32ea4c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48938c` | CWidgetThumbCircle::OnInitialTouch | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a61c` | CWidgetList::OnInitialTouch | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480610` | CWidgetRegionBasketBallJump::OnInitialTouch | CWidgetRegionBasketBallJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481a04` | CWidgetRegionLook::OnInitialTouch | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4824f4` | CWidgetRegionMove::OnInitialTouch | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483784` | CWidgetRegionSprint::OnInitialTouch | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483f3c` | CWidgetRegionSteer::OnInitialTouch | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CWidget::OnInitialTouch | CWidget | DATA | Yes | Yes |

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
