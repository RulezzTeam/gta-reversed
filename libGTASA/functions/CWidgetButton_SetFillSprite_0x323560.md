# Function: `SetFillSprite`

> **Qualified Name:** `CWidgetButton::SetFillSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323560` |
| **Signature** | `void SetFillSprite(CWidgetButton * this, char * pszSprite, float fTVTop, float fTVBottom)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323560` .. `0x32356f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323560
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void SetFillSprite(CWidgetButton * this, char * pszSprite, float fTVTop, float fTVBottom)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFillSprite @ 0x473954 | CWidgetButton
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: CWidgetButton * | CWidgetButton
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButton::SetFillSprite(CWidgetButton *this,char *pszSprite,float fTVTop,float fTVBottom)

{
  SetFillSprite(this,pszSprite,fTVTop,fTVBottom);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32356c` | **CALL** | `` | `(ram, 0x473954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32356c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fTVTop | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fTVBottom | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fTVTop | float | 1 |
| pszSprite | char * | 1 |
| this | CWidgetButton * | 1 |
| fTVBottom | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323560 | — |
| stmt_0 | StmtNode | call | 0x32356c | 0 |
| expr_1 | ExprNode | None (ram, 0x473954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32356c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32356c | (ram, 0x473954, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x473954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32356c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323560\n0x32356c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323560 | 0x32356c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323560\n0x32356f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323560 | 0x32356f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fTVTop | float |
| parameter | pszSprite | char * |
| parameter | this | CWidgetButton * |
| parameter | fTVBottom | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x473954, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFillSprite["SetFillSprite"]
    CWidgetButtonSprint_caller["CWidgetButtonSprint"]
    CWidgetButtonSprint_caller --> SetFillSprite
    CWidgetButtonSwim_caller["CWidgetButtonSwim"]
    CWidgetButtonSwim_caller --> SetFillSprite
    SetFillSprite_callee["SetFillSprite"]
    SetFillSprite -->|"call"| SetFillSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonSprint` | `CWidgetButtonSprint` | `0x4761b4` |
| `CWidgetButtonSwim` | `CWidgetButtonSwim` | `0x4763ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFillSprite` | `CWidgetButton` | `0x473954` | `0x32356c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x476208` | CWidgetButtonSprint::CWidgetButtonSprint | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4763fc` | CWidgetButtonSwim::CWidgetButtonSwim | CWidgetButtonSwim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWidgetButton::SetFillSprite | CWidgetButton | DATA | Yes | Yes |

## Class Context: `CWidgetButton`

```mermaid
classDiagram
    class CWidgetButton {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButton()
        CWidgetButton()
        Draw()
        Update()
        SetFillSprite()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926ce0`
