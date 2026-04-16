# Function: `~CTaskSimpleHoldEntity`

> **Qualified Name:** `CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761758` |
| **Signature** | `void ~CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x761758` .. `0x7617fb` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:823
DWARF DIE: 106bc05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761758
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void ~CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 */

/* TaskSecondary.cpp:823
   DWARF DIE: 106bc05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleHoldEntity(CTaskSimpleHoldEntity * this) */

void __thiscall CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity(CTaskSimpleHoldEntity *this)

{
  bool bVar1;
  CEntity *pCVar2;
  CEntity **ppAddress;
  
  bVar1 = this->m_bIsFirstTime;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleHoldEntity_0093b178;
  if (bVar1 == false) {
    ppAddress = &this->m_pHoldEntity;
    pCVar2 = *ppAddress;
    if (pCVar2 != (CEntity *)0x0) {
      pCVar2->m_nFlags = (CFlags)((ulong)pCVar2->m_nFlags & 0xfffffffffffffbff);
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
      (*ppAddress)->m_nFlags = (CFlags)((ulong)(*ppAddress)->m_nFlags | 0x800);
      *ppAddress = (CEntity *)0x0;
    }
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  if (this->m_pAnimBlock != (CAnimBlock *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 blockIndex@[???] */
    CAnimManager::RemoveAnimBlockRef((int32)((ulong)(this->m_pAnimBlock + -0x65391) >> 5));
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76176c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x76176c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x761778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x100000a0, 8)` | Store value to memory address |
| 3 | `0x761778` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x93b178, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x761778` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x761778` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x761778` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x761778` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 8 | `0x76177c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x76177c` | **CBRANCH** | `` | `(ram, 0x7617b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x761784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 11 | `0x761784` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x761788` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x761788` | **CBRANCH** | `` | `(ram, 0x7617b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x76178c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x76178c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x761794` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100000a8, 8), (const, 0xfffffffffffffbff, 8)` | Bitwise AND |
| 17 | `0x761794` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 18 | `0x761798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b0, 8)` | Store value to memory address |
| 19 | `0x761798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x761798` | **CAST** | `(unique, 0x100000b0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 21 | `0x76179c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 22 | `0x7617a0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 23 | `0x7617a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 24 | `0x7617a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x7617a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7617ac` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100000b8, 8), (const, 0x800, 8)` | Bitwise OR |
| 27 | `0x7617ac` | **CAST** | `(unique, 0x100000b8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 28 | `0x7617b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000c0, 8)` | Store value to memory address |
| 29 | `0x7617b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7617b0` | **CAST** | `(unique, 0x100000c0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 31 | `0x7617b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x7617b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x7617b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7617bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7617bc` | **CBRANCH** | `` | `(ram, 0x7617d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7617cc` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000030, 8), (...` | Direct function call |
| 37 | `0x7617cc` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7617d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x7617d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7617d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x7617d4` | **CBRANCH** | `` | `(ram, 0x7617ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7617e0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7617e4` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x100000c8, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 44 | `0x7617e4` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 45 | `0x7617e8` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 46 | `0x7617e8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x7617f8` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x100000d0, 8)` | Direct function call |
| 48 | `0x7617f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x7617f8` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 39 | 221 | 182 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 39 | 219 | 180 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 22 | 35 | 13 |
| this | (register, 0x4000, 8) | ? | — | 217 | 235 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleHoldEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761758 | — |
| block_1 | BlockNode | B1 | 0x761780 | — |
| block_2 | BlockNode | B2 | 0x76178c | — |
| block_3 | BlockNode | B3 | 0x7617b8 | — |
| block_4 | BlockNode | B4 | 0x7617c0 | — |
| block_5 | BlockNode | B5 | 0x7617d0 | — |
| block_6 | BlockNode | B6 | 0x7617d8 | — |
| block_7 | BlockNode | B7 | 0x7617ec | — |
| stmt_0 | StmtNode | load | 0x76176c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76176c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x49, 8) | — | — |
| stmt_4 | StmtNode | store | 0x761778 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x761778 | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x93b178, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x761778 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x761778 | 5 |
| expr_11 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x761778 | 6 |
| expr_13 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x761778 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000038, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76177c | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x76177c | 9 |
| expr_19 | ExprNode | None (ram, 0x7617b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | load | 0x761784 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x761784 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x761788 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x761788 | 13 |
| expr_27 | ExprNode | None (ram, 0x7617b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x76178c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76178c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x761794 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a8, 8), (const, 0xfffffffffffffbff, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x761794 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | store | 0x761798 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x761798 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x761798 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | load | 0x76179c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7617a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7617a4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7617a8 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7617a8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7617ac | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (unique, 0x100000b8, 8), (const, 0x800, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7617ac | 27 |
| expr_55 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | store | 0x7617b0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7617b0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7617b0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7617b4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7617b8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7617b8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7617bc | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7617bc | 35 |
| expr_71 | ExprNode | None (ram, 0x7617d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x7617cc | 36 |
| expr_73 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000030, 8), (con... | — | — |
| stmt_74 | StmtNode | assignment | 0x7617cc | 37 |
| expr_75 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7617d0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7617d0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7617d4 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x7617d4 | 41 |
| expr_83 | ExprNode | None (ram, 0x7617ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7617e0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_86 | StmtNode | assignment | 0x7617e4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c8, 8), (const, 0x5, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7617e4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7617e8 | 45 |
| expr_91 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7617e8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x7617f8 | 47 |
| expr_95 | ExprNode | None (ram, 0x330470, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x7617f8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7617f8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76176c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x76176c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 2 | 0x761778 | *((unique, 0x10000098, 8)) = (unique, 0x100000a0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x100000a0, 8) | exact |
| 3 | 0x761778 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x93b178, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x93b178, 8) | inferred |
| 4 | 0x761778 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x761778 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 6 | 0x761778 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 7 | 0x761778 | (unique, 0x100000a0, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000038, 8) | inferred |
| 8 | 0x76177c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x76177c | if ((unique, 0x31300, 1)) goto (ram, 0x7617b8, 1) |  | (ram, 0x7617b8, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x761784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 11 | 0x761784 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x761788 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x761788 | if ((unique, 0x31600, 1)) goto (ram, 0x7617b8, 1) |  | (ram, 0x7617b8, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x76178c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x76178c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 16 | 0x761794 | (register, 0x4048, 8) = int_and((unique, 0x100000a8, 8), (const, 0xfffffffffffffbff, 8)) | (register, 0x4048, 8) | (unique, 0x100000a8, 8), (const, 0xfffffffffffffbff, 8) | inferred |
| 17 | 0x761794 | (unique, 0x100000a8, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000a8, 8) | (register, 0x4048, 8) | inferred |
| 18 | 0x761798 | *((unique, 0xc200, 8)) = (unique, 0x100000b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000b0, 8) | exact |
| 19 | 0x761798 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 20 | 0x761798 | (unique, 0x100000b0, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000b0, 8) | (register, 0x4048, 8) | inferred |
| 21 | 0x76179c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 22 | 0x7617a0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 23 | 0x7617a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 24 | 0x7617a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x7617a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 26 | 0x7617ac | (register, 0x4048, 8) = int_or((unique, 0x100000b8, 8), (const, 0x800, 8)) | (register, 0x4048, 8) | (unique, 0x100000b8, 8), (const, 0x800, 8) | inferred |
| 27 | 0x7617ac | (unique, 0x100000b8, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000b8, 8) | (register, 0x4048, 8) | inferred |
| 28 | 0x7617b0 | *((unique, 0xc200, 8)) = (unique, 0x100000c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000c0, 8) | exact |
| 29 | 0x7617b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 30 | 0x7617b0 | (unique, 0x100000c0, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000c0, 8) | (register, 0x4048, 8) | inferred |
| 31 | 0x7617b4 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 32 | 0x7617b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x7617b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 34 | 0x7617bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7617bc | if ((unique, 0x31600, 1)) goto (ram, 0x7617d0, 1) |  | (ram, 0x7617d0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x7617cc | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000030, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000030, 8),... | inferred |
| 37 | 0x7617cc | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 38 | 0x7617d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x7617d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 40 | 0x7617d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7617d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7617ec, 1) |  | (ram, 0x7617ec, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x7617e0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 43 | 0x7617e4 | (register, 0x4000, 8) = int_right((unique, 0x100000c8, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x100000c8, 8), (const, 0x5, 8) | inferred |
| 44 | 0x7617e4 | (unique, 0x100000c8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000c8, 8) | (register, 0x4040, 8) | inferred |
| 45 | 0x7617e8 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x7617e8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 47 | 0x7617f8 | (ram, 0x330470, 8)((unique, 0x100000d0, 8)) |  | (ram, 0x330470, 8), (unique, 0x100000d0, 8) | inferred |
| 48 | 0x7617f8 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x7617f8 | (unique, 0x100000d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x761758\n0x76177c"]
    BB1["Block 1\n0x761780\n0x761788"]
    BB2["Block 2\n0x76178c\n0x7617b4"]
    BB3["Block 3\n0x7617b8\n0x7617bc"]
    BB4["Block 4\n0x7617c0\n0x7617cc"]
    BB5["Block 5\n0x7617d0\n0x7617d4"]
    BB6["Block 6\n0x7617d8\n0x7617e8"]
    BB7["Block 7\n0x7617ec\n0x7617f8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761758 | 0x76177c | 0 | 2 |
| 1 | 0x761780 | 0x761788 | 1 | 2 |
| 2 | 0x76178c | 0x7617b4 | 1 | 1 |
| 3 | 0x7617b8 | 0x7617bc | 3 | 2 |
| 4 | 0x7617c0 | 0x7617cc | 1 | 1 |
| 5 | 0x7617d0 | 0x7617d4 | 2 | 2 |
| 6 | 0x7617d8 | 0x7617e8 | 1 | 1 |
| 7 | 0x7617ec | 0x7617f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x761758\n0x76177f"]
    BB1["Block 1\n0x761780\n0x76178b"]
    BB2["Block 2\n0x76178c\n0x7617b7"]
    BB3["Block 3\n0x7617b8\n0x7617bf"]
    BB4["Block 4\n0x7617c0\n0x7617cf"]
    BB5["Block 5\n0x7617d0\n0x7617d7"]
    BB6["Block 6\n0x7617d8\n0x7617eb"]
    BB7["Block 7\n0x7617ec\n0x7617fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761758 | 0x76177f | 10 |
| 1 | 0x761780 | 0x76178b | 3 |
| 2 | 0x76178c | 0x7617b7 | 11 |
| 3 | 0x7617b8 | 0x7617bf | 2 |
| 4 | 0x7617c0 | 0x7617cf | 4 |
| 5 | 0x7617d0 | 0x7617d7 | 2 |
| 6 | 0x7617d8 | 0x7617eb | 5 |
| 7 | 0x7617ec | 0x7617fb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHoldEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleHoldEntity["~CTaskSimpleHoldEntity"]
    _CTaskSimpleHoldEntity_caller["~CTaskSimpleHoldEntity"]
    _CTaskSimpleHoldEntity_caller --> _CTaskSimpleHoldEntity
    _CTaskSimpleHoldEntity_caller["~CTaskSimpleHoldEntity"]
    _CTaskSimpleHoldEntity_caller --> _CTaskSimpleHoldEntity
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleHoldEntity -->|"call"| CleanUpOldReference_callee
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleHoldEntity -->|"call"| SetFinishCallback_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CTaskSimpleHoldEntity -->|"call"| RemoveAnimBlockRef_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleHoldEntity -->|"call"| _CTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x75e9dc` |
| `~CTaskSimpleHoldEntity` | `CTaskSimpleHoldEntity` | `0x319f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7617a0` | No | Yes | CleanUpOldReference |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7617cc` | No | Yes | SetFinishCallback |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x7617e8` | No | Yes | RemoveAnimBlockRef |
| `~CTask` | `CTask` | `0x330470` | `0x7617f8` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e040` | — | — | DATA | No | Yes |
| `0x319f2c` | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | COMPUTED_CALL | Yes | Yes |
| `0x8840b8` | — | — | INDIRECTION | No | Yes |
| `0x900878` | — | — | DATA | No | Yes |
| `0x75e9ec` | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93b390` | — | — | DATA | No | Yes |
| `0x93b328` | — | — | DATA | No | Yes |
| `0x93b178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
