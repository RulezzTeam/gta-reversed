# Function: `AddItem`

> **Qualified Name:** `CWidgetList::AddItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bb60` |
| **Signature** | `void AddItem(CWidgetList * this, char * pszItemName, char * pszItemPrice)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bb60` .. `0x32bb6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bb60
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void AddItem(CWidgetList * this, char * pszItemName, char * pszItemPrice)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x47a950 | CWidgetList
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: char * | char
 */

void __thiscall CWidgetList::AddItem(CWidgetList *this,char *pszItemName,char *pszItemPrice)

{
  AddItem(this,pszItemName,pszItemPrice);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bb6c` | **CALL** | `` | `(ram, 0x47a950, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32bb6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszItemName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pszItemPrice | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |
| pszItemName | char * | 1 |
| pszItemPrice | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bb60 | — |
| stmt_0 | StmtNode | call | 0x32bb6c | 0 |
| expr_1 | ExprNode | None (ram, 0x47a950, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32bb6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bb6c | (ram, 0x47a950, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x47a950, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32bb6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb60\n0x32bb6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bb60 | 0x32bb6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb60\n0x32bb6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bb60 | 0x32bb6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetList * |
| parameter | pszItemName | char * |
| parameter | pszItemPrice | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47a950, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddItem["AddItem"]
    AddItem_caller["AddItem"]
    AddItem_caller --> AddItem
    AddItem_callee["AddItem"]
    AddItem -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddItem` | `CWidgetListShop` | `0x47bc58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `CWidgetList` | `0x47a950` | `0x32bb6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47bca4` | CWidgetListShop::AddItem | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWidgetList::AddItem | CWidgetList | DATA | Yes | Yes |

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
