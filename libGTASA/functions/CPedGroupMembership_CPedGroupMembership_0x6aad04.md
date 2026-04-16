# Function: `CPedGroupMembership`

> **Qualified Name:** `CPedGroupMembership::CPedGroupMembership`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aad04` |
| **Signature** | `void CPedGroupMembership(CPedGroupMembership * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x6aad04` .. `0x6aad23` |

## Function Metadata

**Comment:**

PedGroup.cpp:50
DWARF DIE: da8cfa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CPedGroupMembership(CPedGroupMembership * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aad04
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void CPedGroupMembership(CPedGroupMembership * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:50
   DWARF DIE: da8cfa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CPedGroupMembership(CPedGroupMembership * this) */

void __thiscall CPedGroupMembership::CPedGroupMembership(CPedGroupMembership *this)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  this->m_pMembers[7] = (CPed *)0x0;
  this->m_pMembers[6] = (CPed *)0x0;
  this->m_pMembers[5] = (CPed *)0x0;
  this->m_pMembers[4] = (CPed *)0x0;
  this->m_pMembers[3] = (CPed *)0x0;
  this->m_pMembers[2] = (CPed *)0x0;
  this->m_pMembers[1] = (CPed *)0x0;
  this->m_pMembers[0] = (CPed *)0x0;
  this->m_fMaxSeparation = 60.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aad0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x6aad0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x6aad0c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6aad0c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6aad0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000020, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6aad0c` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000030, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6aad10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x6aad10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x6aad10` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6aad10` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6aad10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6aad10` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000050, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6aad14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x6aad14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x6aad14` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6aad14` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6aad14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000060, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6aad14` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6aad18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6aad18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x6aad18` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6aad18` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6aad18` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6aad1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42700000, 4)` | Store value to memory address |
| 24 | `0x6aad1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6aad20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 31 | 46 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aad04 | — |
| stmt_0 | StmtNode | store | 0x6aad0c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6aad0c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aad0c | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aad0c | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6aad0c | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000020, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6aad0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000030, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | store | 0x6aad10 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6aad10 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6aad10 | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6aad10 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aad10 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6aad10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000050, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_24 | StmtNode | store | 0x6aad14 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6aad14 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6aad14 | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6aad14 | 15 |
| expr_31 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6aad14 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000060, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6aad14 | 17 |
| expr_35 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | store | 0x6aad18 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6aad18 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6aad18 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6aad18 | 21 |
| expr_43 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6aad18 | 22 |
| expr_45 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_46 | StmtNode | store | 0x6aad1c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42700000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6aad1c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | return | 0x6aad20 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aad0c | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 1 | 0x6aad0c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 2 | 0x6aad0c | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6aad0c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6aad0c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000020, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000020, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 5 | 0x6aad0c | (unique, 0x10000000, 8) = ptradd((unique, 0x10000030, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000030, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6aad10 | *((unique, 0x10000008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | exact |
| 7 | 0x6aad10 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 8 | 0x6aad10 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6aad10 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6aad10 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6aad10 | (unique, 0x10000008, 8) = ptradd((unique, 0x10000050, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000050, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6aad14 | *((unique, 0x10000010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | exact |
| 13 | 0x6aad14 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 14 | 0x6aad14 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6aad14 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6aad14 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000060, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000060, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6aad14 | (unique, 0x10000010, 8) = ptradd((unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000070, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6aad18 | *((unique, 0x10000018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | exact |
| 19 | 0x6aad18 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 20 | 0x6aad18 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6aad18 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6aad18 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6aad1c | *((unique, 0xc000, 8)) = (const, 0x42700000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42700000, 4) | exact |
| 24 | 0x6aad1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 25 | 0x6aad20 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6aad04\n0x6aad20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aad04 | 0x6aad20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6aad04\n0x6aad23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aad04 | 0x6aad23 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d3c0` | — | — | INDIRECTION | No | Yes |
| `0x8e44c0` | — | — | DATA | No | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

