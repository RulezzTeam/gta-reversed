# Function: `GetWidgetValue`

> **Qualified Name:** `CWidgetList::GetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47ab84` |
| **Signature** | `float GetWidgetValue(CWidgetList * this)` |
| **Return Type** | `float` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x47ab84` .. `0x47ab97` |

## Function Metadata

**Comment:**

WidgetList.h:96
DWARF DIE: 380f60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetWidgetValue(CWidgetList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47ab84
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: float GetWidgetValue(CWidgetList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetList * | CWidgetList
 */

/* WidgetList.h:96
   DWARF DIE: 380f60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetWidgetValue(CWidgetList * this) */

float __thiscall CWidgetList::GetWidgetValue(CWidgetList *this)

{
  return (float)this->m_nSelectedItem;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47ab8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1 | `0x47ab8c` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47ab90` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 3 | `0x47ab94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47ab84 | — |
| stmt_0 | StmtNode | load | 0x47ab8c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47ab8c | 1 |
| expr_3 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4000, 8), (const, 0x120d8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47ab90 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | return | 0x47ab94 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47ab8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 1 | 0x47ab8c | (unique, 0x1a5b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d8, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4000, 8), (const, 0x120d8, 8) | inferred |
| 2 | 0x47ab90 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 3 | 0x47ab94 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47ab84\n0x47ab94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47ab84 | 0x47ab94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47ab84\n0x47ab97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47ab84 | 0x47ab97 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa00` | — | — | INDIRECTION | No | Yes |
| `0x8abd78` | — | — | DATA | No | Yes |
| `0x928cc0` | — | — | DATA | No | Yes |
| `0x928df0` | — | — | DATA | No | Yes |
| `0x928f20` | — | — | DATA | No | Yes |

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
