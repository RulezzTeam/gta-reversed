# Function: `Clone`

> **Qualified Name:** `CEventEditableResponse::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c115c` |
| **Signature** | `CEvent * Clone(CEventEditableResponse * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4c115c` .. `0x4c119b` |

## Function Metadata

**Comment:**

events.h:224
DWARF DIE: 504689
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventEditableResponse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c115c
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: CEvent * Clone(CEventEditableResponse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* events.h:224
   DWARF DIE: 504689
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventEditableResponse * this) */

CEvent * __thiscall CEventEditableResponse::Clone(CEventEditableResponse *this)

{
  uint uVar1;
  CEvent *pCVar2;
  
                    /* Unresolved local var: CEventEditableResponse * p@[???] */
  uVar1 = (*(this->super_CEvent)._vptr_CEvent[0x11])();
  pCVar2 = (CEvent *)(ulong)uVar1;
  *(undefined2 *)&pCVar2->field_0xe = *(undefined2 *)&(this->super_CEvent).field_0xe;
  *(int16 *)&pCVar2[1]._vptr_CEvent = this->m_iFacialTaskType;
  pCVar2->field_0xd = (this->super_CEvent).field_0xd;
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c116c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 1 | `0x4c116c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c116c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c1170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4c1170` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4c1174` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x4c1174` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x4c1174` | **INT_ZEXT** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4c1174` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 9 | `0x4c1178` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 10 | `0x4c1178` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c1178` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000011, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c1178` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 13 | `0x4c117c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 14 | `0x4c117c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4c117c` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 16 | `0x4c1180` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x4c1180` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c1184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 19 | `0x4c1184` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4c1184` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c1184` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 22 | `0x4c1188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x4c1188` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4c1188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000041, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4c118c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 26 | `0x4c118c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c1198` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 84 | 91 | 7 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 55 | 98 | 43 |
| uVar1 | (register, 0x4000, 4) | ? | — | 23 | 66 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventEditableResponse * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventEditableResponse * | (register, 0x4000, 8) |
| pCVar2 | CEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c115c | — |
| stmt_0 | StmtNode | load | 0x4c116c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c116c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c116c | 2 |
| expr_5 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4c1170 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c1170 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4c1174 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c1174 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c1174 | 7 |
| expr_15 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c1174 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000079, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4c1178 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c1178 | 10 |
| expr_21 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c1178 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000011, 8), (const, 0xe, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c1178 | 12 |
| expr_25 | ExprNode | (unique, 0x10000081, 8) (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4c117c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c117c | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c117c | 15 |
| expr_31 | ExprNode | (unique, 0x10000089, 8) (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4c1180 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c1180 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4c1184 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (unique, 0x4a500, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c1184 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c1184 | 20 |
| expr_41 | ExprNode | (unique, 0x10000039, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c1184 | 21 |
| expr_43 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000039, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4c1188 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c1188 | 23 |
| expr_47 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c1188 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000041, 8), (const, 0xd, 8) | — | — |
| stmt_50 | StmtNode | store | 0x4c118c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c118c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_54 | StmtNode | return | 0x4c1198 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c116c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 1 | 0x4c116c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4c116c | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4c1170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4c1170 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4c1174 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 6 | 0x4c1174 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x4c1174 | (unique, 0x10000079, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000079, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x4c1174 | (register, 0x4000, 8) = cast((unique, 0x10000079, 8)) | (register, 0x4000, 8) | (unique, 0x10000079, 8) | inferred |
| 9 | 0x4c1178 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 10 | 0x4c1178 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4c1178 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000011, 8), (const, 0xe, 8) | inferred |
| 12 | 0x4c1178 | (unique, 0x10000081, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000081, 8) | (unique, 0xbe00, 8) | inferred |
| 13 | 0x4c117c | *((unique, 0x10000089, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x4a500, 2) | exact |
| 14 | 0x4c117c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 15 | 0x4c117c | (unique, 0x10000089, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000089, 8) | (unique, 0xbe00, 8) | inferred |
| 16 | 0x4c1180 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x4c1180 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x4c1184 | *((unique, 0x10000091, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (unique, 0x4a500, 2) | exact |
| 19 | 0x4c1184 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x4c1184 | (unique, 0x10000039, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4c1184 | (unique, 0x10000091, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000039, 8) | inferred |
| 22 | 0x4c1188 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x4c1188 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4c1188 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000041, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000041, 8), (const, 0xd, 8) | inferred |
| 25 | 0x4c118c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 26 | 0x4c118c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 27 | 0x4c1198 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c115c\n0x4c1198"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c115c | 0x4c1198 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c115c\n0x4c119b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c115c | 0x4c119b | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEditableResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    None_callee[""]
    Clone --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4c1174` | Yes | No |  |

## Reference Graph

**Incoming:** 46 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871640` | — | — | INDIRECTION | No | Yes |
| `0x8b37e8` | — | — | DATA | No | Yes |
| `0x92b790` | — | — | DATA | No | Yes |
| `0x92bee8` | — | — | DATA | No | Yes |
| `0x92eaf0` | — | — | DATA | No | Yes |
| `0x932250` | — | — | DATA | No | Yes |
| `0x9326c0` | — | — | DATA | No | Yes |
| `0x932f08` | — | — | DATA | No | Yes |
| `0x932a18` | — | — | DATA | No | Yes |
| `0x932978` | — | — | DATA | No | Yes |
| `0x9328d8` | — | — | DATA | No | Yes |
| `0x932ab8` | — | — | DATA | No | Yes |
| `0x932b58` | — | — | DATA | No | Yes |
| `0x932bf8` | — | — | DATA | No | Yes |
| `0x932c98` | — | — | DATA | No | Yes |
| `0x932d38` | — | — | DATA | No | Yes |
| `0x933338` | — | — | DATA | No | Yes |
| `0x934390` | — | — | DATA | No | Yes |
| `0x93bdc8` | — | — | DATA | No | Yes |
| `0x92cc68` | — | — | DATA | No | Yes |
| `0x92cd08` | — | — | DATA | No | Yes |
| `0x92d008` | — | — | DATA | No | Yes |
| `0x92d0a8` | — | — | DATA | No | Yes |
| `0x92d1e0` | — | — | DATA | No | Yes |
| `0x92d318` | — | — | DATA | No | Yes |
| `0x92d3b8` | — | — | DATA | No | Yes |
| `0x92d458` | — | — | DATA | No | Yes |
| `0x92d4f8` | — | — | DATA | No | Yes |
| `0x92d630` | — | — | DATA | No | Yes |
| `0x92d800` | — | — | DATA | No | Yes |
| `0x92da68` | — | — | DATA | No | Yes |
| `0x92dba0` | — | — | DATA | No | Yes |
| `0x92dc40` | — | — | DATA | No | Yes |
| `0x92dd78` | — | — | DATA | No | Yes |
| `0x92dfe8` | — | — | DATA | No | Yes |
| `0x92e2e8` | — | — | DATA | No | Yes |
| `0x92e388` | — | — | DATA | No | Yes |
| `0x92e428` | — | — | DATA | No | Yes |
| `0x92e560` | — | — | DATA | No | Yes |
| `0x92e600` | — | — | DATA | No | Yes |
| `0x92e6a0` | — | — | DATA | No | Yes |
| `0x92e740` | — | — | DATA | No | Yes |
| `0x92e878` | — | — | DATA | No | Yes |
| `0x92e918` | — | — | DATA | No | Yes |
| `0x92e9b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventEditableResponse::Clone | CEventEditableResponse | WRITE | Yes | Yes |

## Class Context: `CEventEditableResponse`

```mermaid
classDiagram
    class CEventEditableResponse {
        CEvent super_CEvent
        bool m_bWitnessedFirstHand
        int16 m_iTaskType
        int16 m_iFacialTaskType
        undefined ?
        CEventEditableResponse()
        InformVehicleOccupants()
        ComputeResponseTaskOfType()
        ComputeResponseTaskType()
        InformGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cc30`
