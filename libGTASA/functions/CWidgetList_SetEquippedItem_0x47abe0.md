# Function: `SetEquippedItem`

> **Qualified Name:** `CWidgetList::SetEquippedItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47abe0` |
| **Signature** | `void SetEquippedItem(CWidgetList * this, int nValue)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x47abe0` .. `0x47abef` |

## Function Metadata

**Comment:**

WidgetList.h:102
DWARF DIE: 3810e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetEquippedItem(CWidgetList * this, int nValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47abe0
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: void SetEquippedItem(CWidgetList * this, int nValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: int | int
 */

/* WidgetList.h:102
   DWARF DIE: 3810e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetEquippedItem(CWidgetList * this, int nValue) */

void __thiscall CWidgetList::SetEquippedItem(CWidgetList *this,int nValue)

{
  this->m_nEquippedItem = nValue;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47abe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x47abe8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x120dc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x47abec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |
| nValue | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |
| nValue | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47abe0 | — |
| stmt_0 | StmtNode | store | 0x47abe8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x47abe8 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x120dc, 8) | — | — |
| stmt_4 | StmtNode | return | 0x47abec | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47abe8 | *((unique, 0xe300, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | exact |
| 1 | 0x47abe8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x120dc, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x120dc, 8) | inferred |
| 2 | 0x47abec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47abe0\n0x47abec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47abe0 | 0x47abec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47abe0\n0x47abef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47abe0 | 0x47abef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetList * |
| parameter | nValue | int |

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
| `0x86fa10` | — | — | INDIRECTION | No | Yes |
| `0x8abdb0` | — | — | DATA | No | Yes |
| `0x928d58` | — | — | DATA | No | Yes |
| `0x928e88` | — | — | DATA | No | Yes |
| `0x928fb8` | — | — | DATA | No | Yes |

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
