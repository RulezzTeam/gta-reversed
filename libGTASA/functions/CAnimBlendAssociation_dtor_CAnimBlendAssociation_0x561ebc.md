# Function: `~CAnimBlendAssociation`

> **Qualified Name:** `CAnimBlendAssociation::~CAnimBlendAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561ebc` |
| **Signature** | `void ~CAnimBlendAssociation(CAnimBlendAssociation * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x561ebc` .. `0x561f33` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:247
DWARF DIE: 829b17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAnimBlendAssociation(CAnimBlendAssociation * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561ebc
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void ~CAnimBlendAssociation(CAnimBlendAssociation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FreeAlign @ 0x32c1d0 | CMemoryMgr
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: ListLink * | ListLink
 */

/* AnimBlendAssociation.cpp:247
   DWARF DIE: 829b17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAnimBlendAssociation(CAnimBlendAssociation * this) */

void __thiscall CAnimBlendAssociation::~CAnimBlendAssociation(CAnimBlendAssociation *this)

{
  ListLink *pLVar1;
  ListLink *pLVar2;
  
                    /* Begin: inline void ~CAnimBlendAssociation(CAnimBlendAssociation * this) */
                    /* Begin: inline void FreeAnimBlendNodeArray(CAnimBlendAssociation * this) */
  this->_vptr_CAnimBlendAssociation = (_func_int **)&PTR__CAnimBlendAssociation_0092f510;
  if (this->m_pAnimBlendNodes != (CAnimBlendNode *)0x0) {
    CMemoryMgr::FreeAlign(this->m_pAnimBlendNodes);
  }
                    /* Begin: inline void RemoveListLink(ListLink * pLink) */
  pLVar2 = (this->m_list).pPrev;
  pLVar1 = &this->m_list;
  if (pLVar2 != (ListLink *)0x0) {
    pLVar2->pNext = pLVar1->pNext;
  }
  if (pLVar1->pNext != (ListLink *)0x0) {
    pLVar1->pNext->pPrev = (this->m_list).pPrev;
  }
  pLVar1->pNext = (ListLink *)0x0;
  (this->m_list).pPrev = (ListLink *)0x0;
  if ((*(byte *)((long)&this->m_bitsFlag + 1) >> 6 & 1) != 0) {
    CAnimManager::RemoveAnimBlockRef(this->m_pAnimBlendHierarchy->m_animBlock);
  }
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561ed0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x561ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x100000d1, 8)` | Store value to memory address |
| 3 | `0x561edc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x92f510, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x561edc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x561edc` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 6 | `0x561ee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x561ee0` | **CBRANCH** | `` | `(ram, 0x561ee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x561ee4` | **CALL** | `` | `(ram, 0x32c1d0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x561ee8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x561ee8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x561ee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x561eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x561ef0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x561ef0` | **CBRANCH** | `` | `(ram, 0x561efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x561ef4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 16 | `0x561ef4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x561ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (register, 0x4050, 8)` | Store value to memory address |
| 18 | `0x561ef8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x561efc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 20 | `0x561efc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x561f00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x561f00` | **CBRANCH** | `` | `(ram, 0x561f0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x561f04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x561f04` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x561f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x561f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 27 | `0x561f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x561f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x561f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x561f0c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x561f0c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x561f0c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x561f10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x561f10` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x561f10` | **INT_ADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x561f10` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 37 | `0x561f10` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 38 | `0x561f14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x561f14` | **CBRANCH** | `` | `(ram, 0x561f24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x561f14` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x561f14` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x561f18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x561f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x561f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x561f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x561f20` | **CALL** | `` | `(ram, 0x319de0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 47 | `0x561f30` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x561f30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 91 | 188 | 97 |
| pLVar2 | (register, 0x4048, 8) | ? | — | 36 | 179 | 143 |
| pLVar1 | (unique, 0x23700, 8) | ? | — | 177 | 183 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 16

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561ebc | — |
| block_1 | BlockNode | B1 | 0x561ee4 | — |
| block_2 | BlockNode | B2 | 0x561ee8 | — |
| block_3 | BlockNode | B3 | 0x561ef4 | — |
| block_4 | BlockNode | B4 | 0x561efc | — |
| block_5 | BlockNode | B5 | 0x561f04 | — |
| block_6 | BlockNode | B6 | 0x561f0c | — |
| block_7 | BlockNode | B7 | 0x561f18 | — |
| block_8 | BlockNode | B8 | 0x561f24 | — |
| stmt_0 | StmtNode | load | 0x561ed0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x561ed0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x561edc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x561edc | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x92f510, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x561edc | 4 |
| expr_9 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x561edc | 5 |
| expr_11 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000021, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x561ee0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x561ee0 | 7 |
| expr_15 | ExprNode | None (ram, 0x561ee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x561ee4 | 8 |
| expr_17 | ExprNode | None (ram, 0x32c1d0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x561ee8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x561ee8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x561ee8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x561eec | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x561ef0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x561ef0 | 14 |
| expr_29 | ExprNode | None (ram, 0x561efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x561ef4 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x561ef4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000051, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x561ef8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (register, 0x4050, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x561ef8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000059, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x561efc | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x561efc | 20 |
| expr_41 | ExprNode | (unique, 0x10000061, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x561f00 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x561f00 | 22 |
| expr_45 | ExprNode | None (ram, 0x561f0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x561f04 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x561f04 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x561f04 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x561f08 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x561f08 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x561f0c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x561f0c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x561f0c | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x561f0c | 31 |
| expr_63 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x561f0c | 32 |
| expr_65 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x561f10 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x561f10 | 34 |
| expr_69 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x561f10 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x561f10 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000091, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x561f10 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x561f14 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x561f14 | 39 |
| expr_79 | ExprNode | None (ram, 0x561f24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x561f14 | 40 |
| expr_81 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x561f14 | 41 |
| expr_83 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x561f18 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x561f18 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | load | 0x561f1c | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x561f1c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_92 | StmtNode | call | 0x561f20 | 46 |
| expr_93 | ExprNode | None (ram, 0x319de0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | call | 0x561f30 | 47 |
| expr_95 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | return | 0x561f30 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561ed0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x561ed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x561edc | *((unique, 0x10000031, 8)) = (unique, 0x100000d1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x100000d1, 8) | exact |
| 3 | 0x561edc | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x92f510, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x92f510, 8) | inferred |
| 4 | 0x561edc | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x561edc | (unique, 0x100000d1, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000021, 8) | inferred |
| 6 | 0x561ee0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x561ee0 | if ((unique, 0x31600, 1)) goto (ram, 0x561ee8, 1) |  | (ram, 0x561ee8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x561ee4 | (ram, 0x32c1d0, 8)((register, 0x4000, 8)) |  | (ram, 0x32c1d0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x561ee8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x561ee8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x561ee8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 12 | 0x561eec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x561ef0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x561ef0 | if ((unique, 0x31600, 1)) goto (ram, 0x561efc, 1) |  | (ram, 0x561efc, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x561ef4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 16 | 0x561ef4 | (unique, 0x10000051, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 17 | 0x561ef8 | *((unique, 0x10000059, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (register, 0x4050, 8) | exact |
| 18 | 0x561ef8 | (unique, 0x10000059, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 19 | 0x561efc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 20 | 0x561efc | (unique, 0x10000061, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 21 | 0x561f00 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x561f00 | if ((unique, 0x31600, 1)) goto (ram, 0x561f0c, 1) |  | (ram, 0x561f0c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x561f04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x561f04 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x561f04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x8, 8) | inferred |
| 26 | 0x561f08 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 27 | 0x561f08 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 28 | 0x561f0c | *((unique, 0x10000079, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 8) | exact |
| 29 | 0x561f0c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 30 | 0x561f0c | (unique, 0x10000079, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 31 | 0x561f0c | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x561f0c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 33 | 0x561f10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x561f10 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 35 | 0x561f10 | (unique, 0x100000e1, 8) = (unique, 0x100000d9, 8) + (const, 0x1, 8) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x1, 8) | exact |
| 36 | 0x561f10 | (unique, 0x100000d9, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000091, 8) | inferred |
| 37 | 0x561f10 | (unique, 0xbc00, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e1, 8) | inferred |
| 38 | 0x561f14 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 39 | 0x561f14 | if ((unique, 0x30c00, 1)) goto (ram, 0x561f24, 1) |  | (ram, 0x561f24, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x561f14 | (unique, 0x1000001b, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000001b, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 41 | 0x561f14 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 42 | 0x561f18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x561f18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 44 | 0x561f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x561f1c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 46 | 0x561f20 | (ram, 0x319de0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x319de0, 8), (unique, 0x48f00, 4) | inferred |
| 47 | 0x561f30 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x561f30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x561ebc\n0x561ee0"]
    BB1["Block 1\n0x561ee4\n0x561ee4"]
    BB2["Block 2\n0x561ee8\n0x561ef0"]
    BB3["Block 3\n0x561ef4\n0x561ef8"]
    BB4["Block 4\n0x561efc\n0x561f00"]
    BB5["Block 5\n0x561f04\n0x561f08"]
    BB6["Block 6\n0x561f0c\n0x561f14"]
    BB7["Block 7\n0x561f18\n0x561f20"]
    BB8["Block 8\n0x561f24\n0x561f30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561ebc | 0x561ee0 | 0 | 2 |
| 1 | 0x561ee4 | 0x561ee4 | 1 | 1 |
| 2 | 0x561ee8 | 0x561ef0 | 2 | 2 |
| 3 | 0x561ef4 | 0x561ef8 | 1 | 1 |
| 4 | 0x561efc | 0x561f00 | 2 | 2 |
| 5 | 0x561f04 | 0x561f08 | 1 | 1 |
| 6 | 0x561f0c | 0x561f14 | 2 | 2 |
| 7 | 0x561f18 | 0x561f20 | 1 | 1 |
| 8 | 0x561f24 | 0x561f30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x561ebc\n0x561ee3"]
    BB1["Block 1\n0x561ee4\n0x561ee7"]
    BB2["Block 2\n0x561ee8\n0x561ef3"]
    BB3["Block 3\n0x561ef4\n0x561efb"]
    BB4["Block 4\n0x561efc\n0x561f03"]
    BB5["Block 5\n0x561f04\n0x561f0b"]
    BB6["Block 6\n0x561f0c\n0x561f17"]
    BB7["Block 7\n0x561f18\n0x561f23"]
    BB8["Block 8\n0x561f24\n0x561f33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561ebc | 0x561ee3 | 10 |
| 1 | 0x561ee4 | 0x561ee7 | 1 |
| 2 | 0x561ee8 | 0x561ef3 | 3 |
| 3 | 0x561ef4 | 0x561efb | 2 |
| 4 | 0x561efc | 0x561f03 | 2 |
| 5 | 0x561f04 | 0x561f0b | 2 |
| 6 | 0x561f0c | 0x561f17 | 3 |
| 7 | 0x561f18 | 0x561f23 | 3 |
| 8 | 0x561f24 | 0x561f33 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000031, 8) |
| call_arg | callee: (ram, 0x32c1d0, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAnimBlendAssociation["~CAnimBlendAssociation"]
    FreeAlign_callee["FreeAlign"]
    _CAnimBlendAssociation -->|"call"| FreeAlign_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CAnimBlendAssociation -->|"call"| RemoveAnimBlockRef_callee
    operator_delete_callee["operator.delete"]
    _CAnimBlendAssociation -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FreeAlign` | `CMemoryMgr` | `0x32c1d0` | `0x561ee4` | No | Yes | FreeAlign |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x561f20` | No | Yes | RemoveAnimBlockRef |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x561f30` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875c70` | — | — | INDIRECTION | No | Yes |
| `0x8c4f98` | — | — | DATA | No | Yes |
| `0x92f518` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendAssociation::~CAnimBlendAssociation | CAnimBlendAssociation | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
