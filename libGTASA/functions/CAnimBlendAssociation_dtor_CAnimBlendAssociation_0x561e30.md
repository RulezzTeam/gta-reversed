# Function: `~CAnimBlendAssociation`

> **Qualified Name:** `CAnimBlendAssociation::~CAnimBlendAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561e30` |
| **Signature** | `void ~CAnimBlendAssociation(CAnimBlendAssociation * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x561e30` .. `0x561eab` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:247
DWARF DIE: 829a30
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAnimBlendAssociation(CAnimBlendAssociation * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561e30
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void ~CAnimBlendAssociation(CAnimBlendAssociation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FreeAlign @ 0x32c1d0 | CMemoryMgr
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * TYPE: ListLink * | ListLink
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimBlendAssociation.cpp:247
   DWARF DIE: 829a30
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAnimBlendAssociation(CAnimBlendAssociation * this) */

void __thiscall CAnimBlendAssociation::~CAnimBlendAssociation(CAnimBlendAssociation *this)

{
  ListLink *pLVar1;
  ListLink *pLVar2;
  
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
  if ((*(byte *)((long)&this->m_bitsFlag + 1) >> 6 & 1) == 0) {
    return;
  }
  CAnimManager::RemoveAnimBlockRef(this->m_pAnimBlendHierarchy->m_animBlock);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561e44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x561e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x100000c8, 8)` | Store value to memory address |
| 3 | `0x561e50` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x92f510, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x561e50` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x561e50` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 6 | `0x561e54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x561e54` | **CBRANCH** | `` | `(ram, 0x561e5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x561e58` | **CALL** | `` | `(ram, 0x32c1d0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x561e5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x561e5c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x561e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x561e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x561e64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x561e64` | **CBRANCH** | `` | `(ram, 0x561e70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x561e68` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 16 | `0x561e68` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x561e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x4050, 8)` | Store value to memory address |
| 18 | `0x561e6c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x561e70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 20 | `0x561e70` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x561e74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x561e74` | **CBRANCH** | `` | `(ram, 0x561e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x561e78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x561e78` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x561e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x561e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 27 | `0x561e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x561e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x561e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x561e80` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x561e80` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x561e80` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x561e84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x561e84` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x561e84` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x561e84` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 37 | `0x561e84` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 38 | `0x561e88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x561e88` | **CBRANCH** | `` | `(ram, 0x561e98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x561e88` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x561e88` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x561e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x561e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x561e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x561ea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x561ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x561ea8` | **CALL** | `` | `(ram, 0x319de0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 48 | `0x561ea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLVar1 | (unique, 0x23700, 8) | ? | — | 160 | 166 | 6 |
| pLVar2 | (register, 0x4048, 8) | ? | — | 36 | 162 | 126 |
| this | (register, 0x4000, 8) | ? | — | 156 | 171 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561e30 | — |
| block_1 | BlockNode | B1 | 0x561e58 | — |
| block_2 | BlockNode | B2 | 0x561e5c | — |
| block_3 | BlockNode | B3 | 0x561e68 | — |
| block_4 | BlockNode | B4 | 0x561e70 | — |
| block_5 | BlockNode | B5 | 0x561e78 | — |
| block_6 | BlockNode | B6 | 0x561e80 | — |
| block_7 | BlockNode | B7 | 0x561e98 | — |
| block_8 | BlockNode | B8 | 0x561e8c | — |
| stmt_0 | StmtNode | load | 0x561e44 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x561e44 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x561e50 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x561e50 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x92f510, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x561e50 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x561e50 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000018, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x561e54 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x561e54 | 7 |
| expr_15 | ExprNode | None (ram, 0x561e5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x561e58 | 8 |
| expr_17 | ExprNode | None (ram, 0x32c1d0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x561e5c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x561e5c | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x561e5c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x561e60 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x561e64 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x561e64 | 14 |
| expr_29 | ExprNode | None (ram, 0x561e70, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x561e68 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x561e68 | 16 |
| expr_33 | ExprNode | (unique, 0x10000048, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x561e6c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x4050, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x561e6c | 18 |
| expr_37 | ExprNode | (unique, 0x10000050, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x561e70 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x561e70 | 20 |
| expr_41 | ExprNode | (unique, 0x10000058, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x561e74 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x561e74 | 22 |
| expr_45 | ExprNode | None (ram, 0x561e80, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x561e78 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x561e78 | 24 |
| expr_49 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x561e78 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x561e7c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x561e7c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x561e80 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x561e80 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x561e80 | 30 |
| expr_61 | ExprNode | (unique, 0x10000070, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x561e80 | 31 |
| expr_63 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x561e80 | 32 |
| expr_65 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x561e84 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x561e84 | 34 |
| expr_69 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x561e84 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x561e84 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000088, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x561e84 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x561e88 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x561e88 | 39 |
| expr_79 | ExprNode | None (ram, 0x561e98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x561e88 | 40 |
| expr_81 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x561e88 | 41 |
| expr_83 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | return | 0x561e94 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x561e98 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x561e98 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | load | 0x561ea0 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x561ea0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | call | 0x561ea8 | 47 |
| expr_95 | ExprNode | None (ram, 0x319de0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | return | 0x561ea8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561e44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x561e44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x561e50 | *((unique, 0x10000028, 8)) = (unique, 0x100000c8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (unique, 0x100000c8, 8) | exact |
| 3 | 0x561e50 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x92f510, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x92f510, 8) | inferred |
| 4 | 0x561e50 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x561e50 | (unique, 0x100000c8, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000018, 8) | inferred |
| 6 | 0x561e54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x561e54 | if ((unique, 0x31600, 1)) goto (ram, 0x561e5c, 1) |  | (ram, 0x561e5c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x561e58 | (ram, 0x32c1d0, 8)((register, 0x4000, 8)) |  | (ram, 0x32c1d0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x561e5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x561e5c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x561e5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 12 | 0x561e60 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x561e64 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x561e64 | if ((unique, 0x31600, 1)) goto (ram, 0x561e70, 1) |  | (ram, 0x561e70, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x561e68 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 16 | 0x561e68 | (unique, 0x10000048, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 17 | 0x561e6c | *((unique, 0x10000050, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x4050, 8) | exact |
| 18 | 0x561e6c | (unique, 0x10000050, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 19 | 0x561e70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 20 | 0x561e70 | (unique, 0x10000058, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 21 | 0x561e74 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x561e74 | if ((unique, 0x31600, 1)) goto (ram, 0x561e80, 1) |  | (ram, 0x561e80, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x561e78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x561e78 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x561e78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x8, 8) | inferred |
| 26 | 0x561e7c | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 27 | 0x561e7c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 28 | 0x561e80 | *((unique, 0x10000070, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | exact |
| 29 | 0x561e80 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 30 | 0x561e80 | (unique, 0x10000070, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 31 | 0x561e80 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x561e80 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 33 | 0x561e84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x561e84 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 35 | 0x561e84 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x1, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x1, 8) | exact |
| 36 | 0x561e84 | (unique, 0x100000d0, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000088, 8) | inferred |
| 37 | 0x561e84 | (unique, 0xbc00, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d8, 8) | inferred |
| 38 | 0x561e88 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 39 | 0x561e88 | if ((unique, 0x30c00, 1)) goto (ram, 0x561e98, 1) |  | (ram, 0x561e98, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x561e88 | (unique, 0x10000012, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000012, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 41 | 0x561e88 | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 42 | 0x561e94 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x561e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x561e98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 45 | 0x561ea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x561ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 47 | 0x561ea8 | (ram, 0x319de0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x319de0, 8), (unique, 0x48f00, 4) | inferred |
| 48 | 0x561ea8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x561e30\n0x561e54"]
    BB1["Block 1\n0x561e58\n0x561e58"]
    BB2["Block 2\n0x561e5c\n0x561e64"]
    BB3["Block 3\n0x561e68\n0x561e6c"]
    BB4["Block 4\n0x561e70\n0x561e74"]
    BB5["Block 5\n0x561e78\n0x561e7c"]
    BB6["Block 6\n0x561e80\n0x561e88"]
    BB7["Block 7\n0x561e98\n0x561ea8"]
    BB8["Block 8\n0x561e8c\n0x561e94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561e30 | 0x561e54 | 0 | 2 |
| 1 | 0x561e58 | 0x561e58 | 1 | 1 |
| 2 | 0x561e5c | 0x561e64 | 2 | 2 |
| 3 | 0x561e68 | 0x561e6c | 1 | 1 |
| 4 | 0x561e70 | 0x561e74 | 2 | 2 |
| 5 | 0x561e78 | 0x561e7c | 1 | 1 |
| 6 | 0x561e80 | 0x561e88 | 2 | 2 |
| 7 | 0x561e98 | 0x561ea8 | 1 | 0 |
| 8 | 0x561e8c | 0x561e94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x561e30\n0x561e57"]
    BB1["Block 1\n0x561e58\n0x561e5b"]
    BB2["Block 2\n0x561e5c\n0x561e67"]
    BB3["Block 3\n0x561e68\n0x561e6f"]
    BB4["Block 4\n0x561e70\n0x561e77"]
    BB5["Block 5\n0x561e78\n0x561e7f"]
    BB6["Block 6\n0x561e80\n0x561e8b"]
    BB7["Block 7\n0x561e8c\n0x561e97"]
    BB8["Block 8\n0x561e98\n0x561eab"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561e30 | 0x561e57 | 10 |
| 1 | 0x561e58 | 0x561e5b | 1 |
| 2 | 0x561e5c | 0x561e67 | 3 |
| 3 | 0x561e68 | 0x561e6f | 2 |
| 4 | 0x561e70 | 0x561e77 | 2 |
| 5 | 0x561e78 | 0x561e7f | 2 |
| 6 | 0x561e80 | 0x561e8b | 3 |
| 7 | 0x561e8c | 0x561e97 | 3 |
| 8 | 0x561e98 | 0x561eab | 5 |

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
| global_write | addr: (unique, 0x10000028, 8) |
| call_arg | callee: (ram, 0x32c1d0, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319de0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAnimBlendAssociation["~CAnimBlendAssociation"]
    FreeAlign_callee["FreeAlign"]
    _CAnimBlendAssociation -->|"call"| FreeAlign_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CAnimBlendAssociation -->|"call"| RemoveAnimBlockRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FreeAlign` | `CMemoryMgr` | `0x32c1d0` | `0x561e58` | No | Yes | FreeAlign |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x561ea8` | No | Yes | RemoveAnimBlockRef |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875c60` | — | — | INDIRECTION | No | Yes |
| `0x8c4f60` | — | — | DATA | No | Yes |
| `0x92f510` | — | — | DATA | No | Yes |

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
