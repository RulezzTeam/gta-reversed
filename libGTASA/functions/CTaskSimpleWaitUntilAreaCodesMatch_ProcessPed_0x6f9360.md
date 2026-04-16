# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleWaitUntilAreaCodesMatch::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9360` |
| **Signature** | `bool ProcessPed(CTaskSimpleWaitUntilAreaCodesMatch * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleWaitUntilAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilAreaCodesMatch` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6f9360` .. `0x6f93b7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6406
DWARF DIE: ee5def
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleWaitUntilAreaCodesMatch * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9360
 * Qualified namespace: CTaskSimpleWaitUntilAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilAreaCodesMatch
 * Signature: bool ProcessPed(CTaskSimpleWaitUntilAreaCodesMatch * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPed @ 0x6ef6ec | CTaskSimpleStandStill
 * TYPE: CTaskSimpleWaitUntilAreaCodesMatch * | CTaskSimpleWaitUntilAreaCodesMatch
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6406
   DWARF DIE: ee5def
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleWaitUntilAreaCodesMatch * this, CPed * pPed)
    */

bool __thiscall
CTaskSimpleWaitUntilAreaCodesMatch::ProcessPed(CTaskSimpleWaitUntilAreaCodesMatch *this,CPed *pPed)

{
  bool bVar1;
  
  if (this->m_pTargetPed == (CPed *)0x0) {
    return true;
  }
                    /* Begin: inline int32 GetEnterState(void) */
  if (CEntryExitManager::ms_exitEnterState == 0) {
    if ((this->m_pTargetPed->super_CPhysical).super_CEntity.m_areaCode ==
        (pPed->super_CPhysical).super_CEntity.m_areaCode) {
      return true;
    }
    if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
      bVar1 = CTaskSimpleStandStill::ProcessPed(&this->super_CTaskSimpleStandStill,pPed);
      return bVar1;
    }
  }
  else if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    bVar1 = CTaskSimpleStandStill::ProcessPed(&this->super_CTaskSimpleStandStill,pPed);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f9360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f9364` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6f9364` | **CBRANCH** | `` | `(ram, 0x6f9384, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f9374` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82090, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x6f9374` | **CBRANCH** | `` | `(ram, 0x6f938c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f9378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6f9378` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f9378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000033, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f937c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000026, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x6f937c` | **CBRANCH** | `` | `(ram, 0x6f93b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f937c` | **INT_AND** | `(unique, 0x10000026, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x6f9380` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6ef6ec, 8), (unique, 0x100000bb, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x6f9380` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x6f9380` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 15 | `0x6f9380` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6f9380` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 17 | `0x6f9380` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f9388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x6f9388` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x6f9388` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 21 | `0x6f938c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x6f938c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f938c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f938c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007b, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f9390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6f9390` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f9390` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f9390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008b, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f9394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 30 | `0x6f9398` | **CBRANCH** | `` | `(ram, 0x6f93a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6f93a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x6f93a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x6f93a0` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 34 | `0x6f93a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x6f93a4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f93a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000063, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f93a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000027, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x6f93a8` | **CBRANCH** | `` | `(ram, 0x6f93b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6f93a8` | **INT_AND** | `(unique, 0x10000027, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x6f93ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6ef6ec, 8), (unique, 0x100000b3, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x6f93ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x6f93ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 43 | `0x6f93ac` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6f93ac` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 45 | `0x6f93ac` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f93b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x6f93b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x6f93b4` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 148 | 166 | 18 |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 102 | 48 |
| bVar1 | (register, 0x4000, 1) | ? | — | 20 | 99 | 79 |
| pPed | (register, 0x4008, 8) | ? | — | 20 | 155 | 135 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilAreaCodesMatch * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9360 | — |
| block_1 | BlockNode | B1 | 0x6f9384 | — |
| block_2 | BlockNode | B2 | 0x6f9368 | — |
| block_3 | BlockNode | B3 | 0x6f938c | — |
| block_4 | BlockNode | B4 | 0x6f93a4 | — |
| block_5 | BlockNode | B5 | 0x6f93ac | — |
| block_6 | BlockNode | B6 | 0x6f939c | — |
| block_7 | BlockNode | B7 | 0x6f9378 | — |
| block_8 | BlockNode | B8 | 0x6f93b0 | — |
| block_9 | BlockNode | B9 | 0x6f9380 | — |
| stmt_0 | StmtNode | load | 0x6f9360 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9360 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9364 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f9364 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f9384, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f9374 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0xa82090, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6f9374 | 5 |
| expr_11 | ExprNode | None (ram, 0x6f938c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6f9378 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f9378 | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f9378 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000033, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f937c | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000026, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6f937c | 10 |
| expr_21 | ExprNode | None (ram, 0x6f93b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f937c | 11 |
| expr_23 | ExprNode | (unique, 0x10000026, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6f9380 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x6ef6ec, 8), (unique, 0x100000bb, 8), (register,... | — | — |
| stmt_26 | StmtNode | return | 0x6f9380 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f9380 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f9380 | 15 |
| expr_31 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x14, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f9380 | 16 |
| expr_33 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f9380 | 17 |
| expr_35 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | return | 0x6f9388 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f9388 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f9388 | 20 |
| expr_41 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6f938c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f938c | 22 |
| expr_45 | ExprNode | (unique, 0x10000043, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f938c | 23 |
| expr_47 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f938c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007b, 8), (const, 0x4b, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6f9390 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f9390 | 26 |
| expr_53 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f9390 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f9390 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008b, 8), (const, 0x4b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f9394 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6f9398 | 30 |
| expr_61 | ExprNode | None (ram, 0x6f93a4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | return | 0x6f93a0 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f93a0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f93a0 | 33 |
| expr_67 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4) | — | — |
| stmt_68 | StmtNode | load | 0x6f93a4 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f93a4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f93a4 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000063, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f93a8 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000027, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x6f93a8 | 38 |
| expr_77 | ExprNode | None (ram, 0x6f93b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f93a8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000027, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6f93ac | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x6ef6ec, 8), (unique, 0x100000b3, 8), (register,... | — | — |
| stmt_82 | StmtNode | return | 0x6f93ac | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f93ac | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f93ac | 43 |
| expr_87 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x36, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f93ac | 44 |
| expr_89 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f93ac | 45 |
| expr_91 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | return | 0x6f93b4 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f93b4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f93b4 | 48 |
| expr_97 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f9360 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6f9364 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f9364 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9384, 1) |  | (ram, 0x6f9384, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f9374 | (unique, 0x31500, 1) = int_equal((ram, 0xa82090, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa82090, 4), (const, 0x0, 4) | inferred |
| 5 | 0x6f9374 | if ((unique, 0x31500, 1)) goto (ram, 0x6f938c, 1) |  | (ram, 0x6f938c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x6f9378 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6f9378 | (unique, 0x10000033, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 8 | 0x6f9378 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000033, 8), (const, 0x1, 8) | inferred |
| 9 | 0x6f937c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000026, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000026, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6f937c | if ((unique, 0x30c00, 1)) goto (ram, 0x6f93b0, 1) |  | (ram, 0x6f93b0, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x6f937c | (unique, 0x10000026, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000026, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 12 | 0x6f9380 | (register, 0x4000, 1) = (ram, 0x6ef6ec, 8)((unique, 0x100000bb, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6ef6ec, 8), (unique, 0x100000bb, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x6f9380 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x6f9380 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x6f9380 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x14, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x14, 4) | inferred |
| 16 | 0x6f9380 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 17 | 0x6f9380 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x6f9388 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x6f9388 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x6f9388 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 21 | 0x6f938c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x6f938c | (unique, 0x10000043, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f938c | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f938c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007b, 8), (const, 0x4b, 8) | inferred |
| 25 | 0x6f9390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6f9390 | (unique, 0x10000053, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f9390 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6f9390 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008b, 8), (const, 0x4b, 8) | inferred |
| 29 | 0x6f9394 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 30 | 0x6f9398 | if ((register, 0x108, 1)) goto (ram, 0x6f93a4, 1) |  | (ram, 0x6f93a4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6f93a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x6f93a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x6f93a0 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 34 | 0x6f93a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x6f93a4 | (unique, 0x10000063, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 36 | 0x6f93a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000063, 8), (const, 0x1, 8) | inferred |
| 37 | 0x6f93a8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000027, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000027, 1), (const, 0x0, 1) | inferred |
| 38 | 0x6f93a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f93b0, 1) |  | (ram, 0x6f93b0, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x6f93a8 | (unique, 0x10000027, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000027, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 40 | 0x6f93ac | (register, 0x4000, 1) = (ram, 0x6ef6ec, 8)((unique, 0x100000b3, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6ef6ec, 8), (unique, 0x100000b3, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x6f93ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x6f93ac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 43 | 0x6f93ac | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x36, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x36, 4) | inferred |
| 44 | 0x6f93ac | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |
| 45 | 0x6f93ac | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x6f93b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x6f93b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x6f93b4 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9360\n0x6f9364"]
    BB1["Block 1\n0x6f9384\n0x6f9388"]
    BB2["Block 2\n0x6f9368\n0x6f9374"]
    BB3["Block 3\n0x6f938c\n0x6f9398"]
    BB4["Block 4\n0x6f93a4\n0x6f93a8"]
    BB5["Block 5\n0x6f93ac\n0x6f93ac"]
    BB6["Block 6\n0x6f939c\n0x6f93a0"]
    BB7["Block 7\n0x6f9378\n0x6f937c"]
    BB8["Block 8\n0x6f93b0\n0x6f93b4"]
    BB9["Block 9\n0x6f9380\n0x6f9380"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9360 | 0x6f9364 | 0 | 2 |
| 1 | 0x6f9384 | 0x6f9388 | 1 | 0 |
| 2 | 0x6f9368 | 0x6f9374 | 1 | 2 |
| 3 | 0x6f938c | 0x6f9398 | 1 | 2 |
| 4 | 0x6f93a4 | 0x6f93a8 | 1 | 2 |
| 5 | 0x6f93ac | 0x6f93ac | 1 | 0 |
| 6 | 0x6f939c | 0x6f93a0 | 1 | 0 |
| 7 | 0x6f9378 | 0x6f937c | 1 | 2 |
| 8 | 0x6f93b0 | 0x6f93b4 | 2 | 0 |
| 9 | 0x6f9380 | 0x6f9380 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9360\n0x6f9367"]
    BB1["Block 1\n0x6f9368\n0x6f9377"]
    BB2["Block 2\n0x6f9378\n0x6f937f"]
    BB3["Block 3\n0x6f9380\n0x6f9383"]
    BB4["Block 4\n0x6f9384\n0x6f938b"]
    BB5["Block 5\n0x6f938c\n0x6f939b"]
    BB6["Block 6\n0x6f939c\n0x6f93a3"]
    BB7["Block 7\n0x6f93a4\n0x6f93ab"]
    BB8["Block 8\n0x6f93ac\n0x6f93af"]
    BB9["Block 9\n0x6f93b0\n0x6f93b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9360 | 0x6f9367 | 2 |
| 1 | 0x6f9368 | 0x6f9377 | 4 |
| 2 | 0x6f9378 | 0x6f937f | 2 |
| 3 | 0x6f9380 | 0x6f9383 | 1 |
| 4 | 0x6f9384 | 0x6f938b | 2 |
| 5 | 0x6f938c | 0x6f939b | 4 |
| 6 | 0x6f939c | 0x6f93a3 | 2 |
| 7 | 0x6f93a4 | 0x6f93ab | 2 |
| 8 | 0x6f93ac | 0x6f93af | 1 |
| 9 | 0x6f93b0 | 0x6f93b7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 2 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilAreaCodesMatch * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ef6ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6ef6ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x6ef6ec` | `0x6f9380` | No | No |  |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x6ef6ec` | `0x6f93ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ff60` | — | — | INDIRECTION | No | Yes |
| `0x8ef878` | — | — | DATA | No | Yes |
| `0x9359f0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleWaitUntilAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilAreaCodesMatch {
        CTaskSimpleStandStill super_CTaskSimpleStandStill
        CPed * m_pTargetPed
        CTaskSimpleWaitUntilAreaCodesMatch()
        ~CTaskSimpleWaitUntilAreaCodesMatch()
        CTaskSimpleWaitUntilAreaCodesMatch()
        CTaskSimpleWaitUntilAreaCodesMatch()
        virtual ~CTaskSimpleWaitUntilAreaCodesMatch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935998`
