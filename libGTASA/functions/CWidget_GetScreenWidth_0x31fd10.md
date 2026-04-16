# Function: `GetScreenWidth`

> **Qualified Name:** `CWidget::GetScreenWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fd10` |
| **Signature** | `uint GetScreenWidth(void)` |
| **Return Type** | `uint` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fd10` .. `0x31fd1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fd10
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: uint GetScreenWidth(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetScreenWidth @ 0x4730bc | CWidget
 * TYPE: uint | uint
 */

uint CWidget::GetScreenWidth(void)

{
  uint uVar1;
  
  uVar1 = GetScreenWidth();
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fd1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4730bc, 8)` | Direct function call |
| 1 | `0x31fd1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fd10 | — |
| stmt_0 | StmtNode | call | 0x31fd1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4730bc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fd1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fd1c | (register, 0x4000, 4) = (ram, 0x4730bc, 8)() | (register, 0x4000, 4) | (ram, 0x4730bc, 8) | inferred |
| 1 | 0x31fd1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fd10\n0x31fd1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fd10 | 0x31fd1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fd10\n0x31fd1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fd10 | 0x31fd1f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4730bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetScreenWidth["GetScreenWidth"]
    Draw_caller["Draw"]
    Draw_caller --> GetScreenWidth
    GetWidgetValue2_caller["GetWidgetValue2"]
    GetWidgetValue2_caller --> GetScreenWidth
    GetScreenWidth_callee["GetScreenWidth"]
    GetScreenWidth -->|"call"| GetScreenWidth_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetSlider` | `0x487f04` |
| `GetWidgetValue2` | `CWidgetRegionPoolBallInHand` | `0x482688` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetScreenWidth` | `CWidget` | `0x4730bc` | `0x31fd1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4826c0` | CWidgetRegionPoolBallInHand::GetWidgetValue2 | CWidgetRegionPoolBallInHand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4826fc` | CWidgetRegionPoolBallInHand::GetWidgetValue2 | CWidgetRegionPoolBallInHand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487f44` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWidget::GetScreenWidth | CWidget | DATA | Yes | Yes |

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
