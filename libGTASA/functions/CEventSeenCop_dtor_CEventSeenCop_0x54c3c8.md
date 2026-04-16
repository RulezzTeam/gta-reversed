# Function: `~CEventSeenCop`

> **Qualified Name:** `CEventSeenCop::~CEventSeenCop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c3c8` |
| **Signature** | `void ~CEventSeenCop(CEventSeenCop * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventSeenCop` |
| **Class** | `CEventSeenCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x54c3c8` .. `0x54c44f` |

## Function Metadata

**Comment:**

Events.h:1614
DWARF DIE: 7c1417
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventSeenCop(CEventSeenCop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c3c8
 * Qualified namespace: CEventSeenCop
 * Class / struct (namespace): CEventSeenCop
 * Signature: void ~CEventSeenCop(CEventSeenCop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CEventSeenCop * | CEventSeenCop
 * TYPE: CPed * * | CPed
 * TYPE: int | int
 * TYPE: CEventPool * | CEventPool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1614
   DWARF DIE: 7c1417
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventSeenCop(CEventSeenCop * this) */

void __thiscall CEventSeenCop::~CEventSeenCop(CEventSeenCop *this)

{
  CEventPool *pCVar1;
  CPed *this_00;
  CPed **ppAddress;
  int iVar2;
  
                    /* Begin: inline void ~CEventAcquaintancePed(CEventAcquaintancePed * this) */
  (this->super_CEventAcquaintancePed).super_CEventEditableResponse.super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventAcquaintancePed_0092db78;
  ppAddress = &(this->super_CEventAcquaintancePed).m_pAcquaintancePed;
  this_00 = *ppAddress;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)ppAddress);
  }
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CEventPool * GetEventPool(void) */
  pCVar1 = CPools::ms_pEventPool;
                    /* Begin: inline void Delete(CPool<CEvent,_char_[88]> * this, CEvent * pT)
                       Unresolved local var: int32 index@[???] */
  iVar2 = (int)((long)this - (long)CPools::ms_pEventPool->m_aStorage >> 3) * -0x45d1745d;
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  CPools::ms_pEventPool->m_aFlags[iVar2] = CPools::ms_pEventPool->m_aFlags[iVar2] | 0x80;
  if (iVar2 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x10000087, 8)` | Store value to memory address |
| 1 | `0x54c3e8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x54c3e8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x92db78, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54c3e8` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54c3e8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54c3e8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54c3e8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54c3e8` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 8 | `0x54c3ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 9 | `0x54c3ec` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54c3ec` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000002f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54c3f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x54c3f0` | **CBRANCH** | `` | `(ram, 0x54c3f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x54c3f4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000008f, 8), (unique, 0x10000097, 8)` | Direct function call |
| 14 | `0x54c3f4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x54c3f4` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x54c3f4` | **CAST** | `(unique, 0x10000097, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x54c3f8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x54c3f8` | **COPY** | `(unique, 0x1000007f, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 19 | `0x54c414` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 20 | `0x54c414` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 21 | `0x54c414` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54c414` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54c418` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000009f, 8), (unique, 0x100000a7, 8)` | Integer subtraction |
| 24 | `0x54c418` | **CAST** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x54c418` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 26 | `0x54c41c` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 27 | `0x54c420` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 28 | `0x54c424` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x54c424` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x54c424` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x54c428` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x54c428` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x54c42c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 34 | `0x54c430` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54c430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 36 | `0x54c430` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54c434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x54c434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54c43c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 40 | `0x54c43c` | **CBRANCH** | `` | `(ram, 0x54c444, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x54c440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 42 | `0x54c440` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x54c440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x54c444` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x54c44c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x54c44c` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 175 | 192 | 17 |
| ppAddress | (register, 0x4008, 8) | ? | — | 31 | 191 | 160 |
| iVar2 | (register, 0x4048, 4) | ? | — | 56 | 187 | 131 |
| pCVar1 | (unique, 0x1000007f, 8) | ? | — | 180 | 188 | 8 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 190 | 159 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSeenCop * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c3c8 | — |
| block_1 | BlockNode | B1 | 0x54c3f4 | — |
| block_2 | BlockNode | B2 | 0x54c3f8 | — |
| block_3 | BlockNode | B3 | 0x54c440 | — |
| block_4 | BlockNode | B4 | 0x54c444 | — |
| stmt_0 | StmtNode | store | 0x54c3e8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x10000087, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c3e8 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x54c3e8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x92db78, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54c3e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54c3e8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54c3e8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54c3e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54c3e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_16 | StmtNode | load | 0x54c3ec | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54c3ec | 9 |
| expr_19 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54c3ec | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (unique, 0x1000002f, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54c3f0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x54c3f0 | 12 |
| expr_25 | ExprNode | None (ram, 0x54c3f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x54c3f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000008f, 8), (unique, 0x10000097, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54c3f4 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x54c3f4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54c3f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000097, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54c3f8 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54c3f8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007f, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x54c414 | 19 |
| expr_39 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_40 | StmtNode | load | 0x54c414 | 20 |
| expr_41 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54c414 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003f, 8) (ram, 0xcc3bf0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54c414 | 22 |
| expr_45 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bf0, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54c418 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x1000009f, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54c418 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54c418 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x48400, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54c41c | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54c420 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0xba2e8ba3, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54c424 | 28 |
| expr_57 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x54c424 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x54c424 | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x54c428 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | load | 0x54c428 | 32 |
| expr_65 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54c42c | 33 |
| expr_67 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54c430 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | store | 0x54c430 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54c430 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x47, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54c434 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54c434 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007f, 8), (const, 0x14, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54c43c | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x54c43c | 40 |
| expr_81 | ExprNode | None (ram, 0x54c444, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | store | 0x54c440 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54c440 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54c440 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007f, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54c444 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_90 | StmtNode | return | 0x54c44c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x54c44c | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c3e8 | *((unique, 0x10000077, 8)) = (unique, 0x10000087, 8) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x10000087, 8) | exact |
| 1 | 0x54c3e8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x1d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x54c3e8 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x92db78, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x92db78, 8) | inferred |
| 3 | 0x54c3e8 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54c3e8 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54c3e8 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x54c3e8 | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54c3e8 | (unique, 0x10000087, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000001f, 8) | inferred |
| 8 | 0x54c3ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 9 | 0x54c3ec | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54c3ec | (register, 0x4008, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x1000002f, 8), (const, 0x18, 8) | inferred |
| 11 | 0x54c3f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54c3f0 | if ((unique, 0x31600, 1)) goto (ram, 0x54c3f8, 1) |  | (ram, 0x54c3f8, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x54c3f4 | (ram, 0x32e120, 8)((unique, 0x1000008f, 8), (unique, 0x10000097, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000008f, 8), (unique, 0x10000097, 8) | inferred |
| 14 | 0x54c3f4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x23, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x23, 4) | inferred |
| 15 | 0x54c3f4 | (unique, 0x1000008f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x54c3f4 | (unique, 0x10000097, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000097, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x54c3f8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 18 | 0x54c3f8 | (unique, 0x1000007f, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x1000007f, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 19 | 0x54c414 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 20 | 0x54c414 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 21 | 0x54c414 | (unique, 0x1000003f, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (ram, 0xcc3bf0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x54c414 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bf0, 8), (const, 0x8, 8) | inferred |
| 23 | 0x54c418 | (register, 0x4048, 8) = (unique, 0x1000009f, 8) - (unique, 0x100000a7, 8) | (register, 0x4048, 8) | (unique, 0x1000009f, 8), (unique, 0x100000a7, 8) | exact |
| 24 | 0x54c418 | (unique, 0x1000009f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x54c418 | (unique, 0x100000a7, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000a7, 8) | (unique, 0x48400, 8) | inferred |
| 26 | 0x54c41c | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 27 | 0x54c420 | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0xba2e8ba3, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0xba2e8ba3, 4) | inferred |
| 28 | 0x54c424 | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 29 | 0x54c424 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 30 | 0x54c424 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 31 | 0x54c428 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 32 | 0x54c428 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x54c42c | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 34 | 0x54c430 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54c430 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 36 | 0x54c430 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x47, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x47, 4) | inferred |
| 37 | 0x54c434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x54c434 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007f, 8), (const, 0x14, 8) | inferred |
| 39 | 0x54c43c | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x54c43c | if ((unique, 0x2b00, 1)) goto (ram, 0x54c444, 1) |  | (ram, 0x54c444, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x54c440 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 42 | 0x54c440 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x58, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x58, 4) | inferred |
| 43 | 0x54c440 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007f, 8), (const, 0x14, 8) | inferred |
| 44 | 0x54c444 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 45 | 0x54c44c | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x54c44c | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54c3c8\n0x54c3f0"]
    BB1["Block 1\n0x54c3f4\n0x54c3f4"]
    BB2["Block 2\n0x54c3f8\n0x54c43c"]
    BB3["Block 3\n0x54c440\n0x54c440"]
    BB4["Block 4\n0x54c444\n0x54c44c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c3c8 | 0x54c3f0 | 0 | 2 |
| 1 | 0x54c3f4 | 0x54c3f4 | 1 | 1 |
| 2 | 0x54c3f8 | 0x54c43c | 2 | 2 |
| 3 | 0x54c440 | 0x54c440 | 1 | 1 |
| 4 | 0x54c444 | 0x54c44c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54c3c8\n0x54c3f3"]
    BB1["Block 1\n0x54c3f4\n0x54c3f7"]
    BB2["Block 2\n0x54c3f8\n0x54c43f"]
    BB3["Block 3\n0x54c440\n0x54c443"]
    BB4["Block 4\n0x54c444\n0x54c44f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c3c8 | 0x54c3f3 | 11 |
| 1 | 0x54c3f4 | 0x54c3f7 | 1 |
| 2 | 0x54c3f8 | 0x54c43f | 18 |
| 3 | 0x54c440 | 0x54c443 | 1 |
| 4 | 0x54c444 | 0x54c44f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSeenCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000077, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventSeenCop["~CEventSeenCop"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventSeenCop -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x54c3f4` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8749f0` | — | — | INDIRECTION | No | Yes |
| `0x8c0b28` | — | — | DATA | No | Yes |
| `0x92e998` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventSeenCop::~CEventSeenCop | CEventSeenCop | WRITE | Yes | Yes |

## Class Context: `CEventSeenCop`

```mermaid
classDiagram
    class CEventSeenCop {
        CEventAcquaintancePed super_CEventAcquaintancePed
        virtual AffectsPed()
        virtual ~CEventSeenCop()
        virtual GetEventType()
        virtual GetEventPriority()
        virtual CloneEditable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e980`
