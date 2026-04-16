# Function: `GetSelectedEntry`

> **Qualified Name:** `CWidgetList::GetSelectedEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47a7e8` |
| **Signature** | `int GetSelectedEntry(CWidgetList * this, char * pszAsciiName)` |
| **Return Type** | `int` |
| **Namespace** | `CWidgetList` |
| **Class** | `CWidgetList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x47a7e8` .. `0x47a837` |

## Function Metadata

**Comment:**

WidgetList.cpp:277
DWARF DIE: 380c54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int GetSelectedEntry(CWidgetList * this, char * pszAsciiName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47a7e8
 * Qualified namespace: CWidgetList
 * Class / struct (namespace): CWidgetList
 * Signature: int GetSelectedEntry(CWidgetList * this, char * pszAsciiName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: CWidgetList * | CWidgetList
 * TYPE: char * | char
 * TYPE: int | int
 */

/* WidgetList.cpp:277
   DWARF DIE: 380c54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int GetSelectedEntry(CWidgetList * this, char * pszAsciiName) */

int __thiscall CWidgetList::GetSelectedEntry(CWidgetList *this,char *pszAsciiName)

{
  int iVar1;
  
  if ((pszAsciiName != (char *)0x0) && (iVar1 = this->m_nSelectedItem, iVar1 != -1)) {
    strcpy(pszAsciiName,this->m_ItemData[iVar1].m_szItemName);
  }
  return this->m_nSelectedItem;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47a7fc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x120d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x47a800` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x47a800` | **CBRANCH** | `` | `(ram, 0x47a828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x47a804` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4 | `0x47a804` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x47a808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 6 | `0x47a80c` | **CBRANCH** | `` | `(ram, 0x47a828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x47a818` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47a818` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x47a824` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4008, 8), (unique, 0x1000003b, 8)` | Direct function call |
| 10 | `0x47a824` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x47a828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 12 | `0x47a834` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x47a834` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 120 | 123 | 3 |
| pszAsciiName | (register, 0x4008, 8) | ? | — | 27 | 56 | 29 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 30 | 37 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetList * | 1 |
| pszAsciiName | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47a7e8 | — |
| block_1 | BlockNode | B1 | 0x47a804 | — |
| block_2 | BlockNode | B2 | 0x47a810 | — |
| block_3 | BlockNode | B3 | 0x47a828 | — |
| stmt_0 | StmtNode | assignment | 0x47a7fc | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x120d8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x47a800 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x47a800 | 2 |
| expr_5 | ExprNode | None (ram, 0x47a828, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x47a804 | 3 |
| expr_7 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47a804 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47a808 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x47a80c | 6 |
| expr_13 | ExprNode | None (ram, 0x47a828, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x47a818 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47a818 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000023, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_18 | StmtNode | call | 0x47a824 | 9 |
| expr_19 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4008, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47a824 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x47a828 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | return | 0x47a834 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47a834 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47a7fc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x120d8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x120d8, 8) | inferred |
| 1 | 0x47a800 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x47a800 | if ((unique, 0x31600, 1)) goto (ram, 0x47a828, 1) |  | (ram, 0x47a828, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x47a804 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 4 | 0x47a804 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x47a808 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 6 | 0x47a80c | if ((register, 0x108, 1)) goto (ram, 0x47a828, 1) |  | (ram, 0x47a828, 1), (register, 0x108, 1) | inferred |
| 7 | 0x47a818 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 8 | 0x47a818 | (unique, 0x23700, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x120, 8)) | (unique, 0x23700, 8) | (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x120, 8) | inferred |
| 9 | 0x47a824 | (ram, 0x32b850, 8)((register, 0x4008, 8), (unique, 0x1000003b, 8)) |  | (ram, 0x32b850, 8), (register, 0x4008, 8), (unique, 0x1000003b, 8) | inferred |
| 10 | 0x47a824 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000003b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 11 | 0x47a828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 12 | 0x47a834 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x47a834 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47a7e8\n0x47a800"]
    BB1["Block 1\n0x47a804\n0x47a80c"]
    BB2["Block 2\n0x47a810\n0x47a824"]
    BB3["Block 3\n0x47a828\n0x47a834"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47a7e8 | 0x47a800 | 0 | 2 |
| 1 | 0x47a804 | 0x47a80c | 1 | 2 |
| 2 | 0x47a810 | 0x47a824 | 1 | 1 |
| 3 | 0x47a828 | 0x47a834 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x47a7e8\n0x47a803"]
    BB1["Block 1\n0x47a804\n0x47a80f"]
    BB2["Block 2\n0x47a810\n0x47a827"]
    BB3["Block 3\n0x47a828\n0x47a837"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47a7e8 | 0x47a803 | 7 |
| 1 | 0x47a804 | 0x47a80f | 3 |
| 2 | 0x47a810 | 0x47a827 | 6 |
| 3 | 0x47a828 | 0x47a837 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetList * |
| parameter | pszAsciiName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSelectedEntry["GetSelectedEntry"]
    GetSelectedEntry_caller["GetSelectedEntry"]
    GetSelectedEntry_caller --> GetSelectedEntry
    strcpy_callee["strcpy"]
    GetSelectedEntry -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSelectedEntry` | `CWidgetList` | `0x324b90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x47a824` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943678` | — | — | DATA | No | Yes |
| `0x324b9c` | CWidgetList::GetSelectedEntry | CWidgetList | COMPUTED_CALL | Yes | Yes |
| `0x86f9c0` | — | — | INDIRECTION | No | Yes |
| `0x8abc68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetList::GetSelectedEntry | CWidgetList | WRITE | Yes | Yes |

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
