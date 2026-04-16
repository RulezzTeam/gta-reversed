# Function: `GetAlphaAtIndex`

> **Qualified Name:** `CWidgetList::GetAlphaAtIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322170` |
| **Signature** | `float GetAlphaAtIndex(CWidgetList * this, int ndx)` |
| **Return Type** | `float` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322170` .. `0x32217f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322170
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: float GetAlphaAtIndex(CWidgetList * this, int ndx)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAlphaAtIndex @ 0x47a59c | CWidgetList
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CWidgetList * | CWidgetList
 */

float __thiscall CWidgetList::GetAlphaAtIndex(CWidgetList *this,int ndx)

{
  float fVar1;
  
  fVar1 = GetAlphaAtIndex(this,ndx);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32217c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x47a59c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32217c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ndx | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ndx | int | 1 |
| this | CWidgetList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322170 | — |
| stmt_0 | StmtNode | call | 0x32217c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x47a59c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32217c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32217c | (register, 0x5000, 4) = (ram, 0x47a59c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x5000, 4) | (ram, 0x47a59c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32217c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322170\n0x32217c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322170 | 0x32217c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322170\n0x32217f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322170 | 0x32217f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ndx | int |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47a59c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAlphaAtIndex["GetAlphaAtIndex"]
    Draw_caller["Draw"]
    Draw_caller --> GetAlphaAtIndex
    Draw_caller["Draw"]
    Draw_caller --> GetAlphaAtIndex
    GetAlphaAtIndex_callee["GetAlphaAtIndex"]
    GetAlphaAtIndex -->|"call"| GetAlphaAtIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Draw` | `CWidgetListText` | `0x47be00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAlphaAtIndex` | `CWidgetList` | `0x47a59c` | `0x32217c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47b244` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bf3c` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWidgetList::GetAlphaAtIndex | CWidgetList | DATA | Yes | Yes |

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
