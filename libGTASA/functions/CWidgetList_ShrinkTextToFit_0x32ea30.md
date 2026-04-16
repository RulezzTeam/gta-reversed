# Function: `ShrinkTextToFit`

> **Qualified Name:** `CWidgetList::ShrinkTextToFit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ea30` |
| **Signature** | `void ShrinkTextToFit(CWidgetList * this, float fWidthLimit)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ea30` .. `0x32ea3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ea30
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void ShrinkTextToFit(CWidgetList * this, float fWidthLimit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShrinkTextToFit @ 0x47a858 | CWidgetList
 * TYPE: float | float
 * TYPE: CWidgetList * | CWidgetList
 */

void __thiscall CWidgetList::ShrinkTextToFit(CWidgetList *this,float fWidthLimit)

{
  ShrinkTextToFit(this,fWidthLimit);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ea3c` | **CALL** | `` | `(ram, 0x47a858, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32ea3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fWidthLimit | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fWidthLimit | float | 1 |
| this | CWidgetList * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ea30 | — |
| stmt_0 | StmtNode | call | 0x32ea3c | 0 |
| expr_1 | ExprNode | None (ram, 0x47a858, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32ea3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ea3c | (ram, 0x47a858, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x47a858, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32ea3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ea30\n0x32ea3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ea30 | 0x32ea3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ea30\n0x32ea3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ea30 | 0x32ea3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fWidthLimit | float |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47a858, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShrinkTextToFit["ShrinkTextToFit"]
    Draw_caller["Draw"]
    Draw_caller --> ShrinkTextToFit
    Draw_caller["Draw"]
    Draw_caller --> ShrinkTextToFit
    ShrinkTextToFit_callee["ShrinkTextToFit"]
    ShrinkTextToFit -->|"call"| ShrinkTextToFit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Draw` | `CWidgetListText` | `0x47be00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShrinkTextToFit` | `CWidgetList` | `0x47a858` | `0x32ea3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47b518` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c044` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CWidgetList::ShrinkTextToFit | CWidgetList | DATA | Yes | Yes |

## Class Context: `CWidgetList`

```mermaid
classDiagram
    class CWidgetList {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetList()
        GetAlphaAtIndex()
        Draw()
        GetSelectedEntry()
        AddItem()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928c78`
