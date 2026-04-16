# Function: `SetWidgetValue`

> **Qualified Name:** `CWidgetList::SetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47abf0` |
| **Signature** | `void SetWidgetValue(CWidgetList * this, float fValue)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x47abf0` .. `0x47ac03` |

## Function Metadata

**Comment:**

WidgetList.h:103
DWARF DIE: 381153
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWidgetValue(CWidgetList * this, float fValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47abf0
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void SetWidgetValue(CWidgetList * this, float fValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CWidgetList * | CWidgetList
 */

/* WidgetList.h:103
   DWARF DIE: 381153
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWidgetValue(CWidgetList * this, float fValue) */

void __thiscall CWidgetList::SetWidgetValue(CWidgetList *this,float fValue)

{
  this->m_nSelectedItem = (int)fValue;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47abf4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1 | `0x47abfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 2 | `0x47abfc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47ac00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fValue | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |
| this | (register, 0x4000, 8) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fValue | float | 1 |
| this | CWidgetList * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47abf0 | — |
| stmt_0 | StmtNode | assignment | 0x47abf4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x47abfc | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x47abfc | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120d8, 8) | — | — |
| stmt_6 | StmtNode | return | 0x47ac00 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47abf4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 1 | 0x47abfc | *((unique, 0xe300, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | exact |
| 2 | 0x47abfc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120d8, 8) | inferred |
| 3 | 0x47ac00 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47abf0\n0x47ac00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47abf0 | 0x47ac00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47abf0\n0x47ac03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47abf0 | 0x47ac03 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fValue | float |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa18` | — | — | INDIRECTION | No | Yes |
| `0x8abdc8` | — | — | DATA | No | Yes |
| `0x928d68` | — | — | DATA | No | Yes |
| `0x928e98` | — | — | DATA | No | Yes |
| `0x928fc8` | — | — | DATA | No | Yes |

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
