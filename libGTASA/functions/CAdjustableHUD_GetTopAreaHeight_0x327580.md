# Function: `GetTopAreaHeight`

> **Qualified Name:** `CAdjustableHUD::GetTopAreaHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327580` |
| **Signature** | `float GetTopAreaHeight(void)` |
| **Return Type** | `float` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327580` .. `0x32758f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327580
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: float GetTopAreaHeight(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTopAreaHeight @ 0x441bac | CAdjustableHUD
 * TYPE: float | float
 */

float CAdjustableHUD::GetTopAreaHeight(void)

{
  float fVar1;
  
  fVar1 = GetTopAreaHeight();
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32758c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x441bac, 8)` | Direct function call |
| 1 | `0x32758c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327580 | — |
| stmt_0 | StmtNode | call | 0x32758c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x441bac, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32758c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32758c | (register, 0x5000, 4) = (ram, 0x441bac, 8)() | (register, 0x5000, 4) | (ram, 0x441bac, 8) | inferred |
| 1 | 0x32758c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327580\n0x32758c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327580 | 0x32758c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327580\n0x32758f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327580 | 0x32758f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441bac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetTopAreaHeight["GetTopAreaHeight"]
    Render_caller["Render"]
    Render_caller --> GetTopAreaHeight
    GetTopAreaHeight_callee["GetTopAreaHeight"]
    GetTopAreaHeight -->|"call"| GetTopAreaHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `MobileMenu` | `0x455dfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTopAreaHeight` | `CAdjustableHUD` | `0x441bac` | `0x32758c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x456508` | MobileMenu::Render | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAdjustableHUD::GetTopAreaHeight | CAdjustableHUD | DATA | Yes | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```

