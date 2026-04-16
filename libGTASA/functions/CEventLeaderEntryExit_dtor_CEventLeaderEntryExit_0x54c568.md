# Function: `~CEventLeaderEntryExit`

> **Qualified Name:** `CEventLeaderEntryExit::~CEventLeaderEntryExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c568` |
| **Signature** | `void ~CEventLeaderEntryExit(CEventLeaderEntryExit * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventLeaderEntryExit` |
| **Class** | `CEventLeaderEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x54c568` .. `0x54c5ef` |

## Function Metadata

**Comment:**

Events.h:3254
DWARF DIE: 7c17fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventLeaderEntryExit(CEventLeaderEntryExit * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c568
 * Qualified namespace: CEventLeaderEntryExit
 * Class / struct (namespace): CEventLeaderEntryExit
 * Signature: void ~CEventLeaderEntryExit(CEventLeaderEntryExit * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CEventPool * | CEventPool
 * TYPE: int | int
 * TYPE: CEventLeaderEntryExit * | CEventLeaderEntryExit
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3254
   DWARF DIE: 7c17fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventLeaderEntryExit(CEventLeaderEntryExit * this) */

void __thiscall CEventLeaderEntryExit::~CEventLeaderEntryExit(CEventLeaderEntryExit *this)

{
  CEventPool *pCVar1;
  CPed *this_00;
  CPed **ppAddress;
  int iVar2;
  
                    /* Begin: inline void ~CEventAreaCodes(CEventAreaCodes * this) */
  (this->super_CEventAreaCodes).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventAreaCodes_0092e7b8;
  ppAddress = &(this->super_CEventAreaCodes).m_pTargetPed;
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
| 0 | `0x54c588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x1000007f, 8)` | Store value to memory address |
| 1 | `0x54c588` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x54c588` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x92e7b8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54c588` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54c588` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54c588` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54c588` | **CAST** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 7 | `0x54c58c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x54c58c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54c58c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000002f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54c590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x54c590` | **CBRANCH** | `` | `(ram, 0x54c598, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x54c594` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000087, 8), (unique, 0x1000008f, 8)` | Direct function call |
| 13 | `0x54c594` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x54c594` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x54c594` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x54c598` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x54c598` | **COPY** | `(unique, 0x10000077, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 18 | `0x54c5b4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 19 | `0x54c5b4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 20 | `0x54c5b4` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54c5b4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54c5b8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000097, 8), (unique, 0x1000009f, 8)` | Integer subtraction |
| 23 | `0x54c5b8` | **CAST** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x54c5b8` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 25 | `0x54c5bc` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x54c5c0` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 27 | `0x54c5c4` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x54c5c4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x54c5c4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x54c5c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x54c5c8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x54c5cc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 33 | `0x54c5d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x54c5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 35 | `0x54c5d0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x54c5d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x54c5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54c5dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 39 | `0x54c5dc` | **CBRANCH** | `` | `(ram, 0x54c5e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x54c5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 41 | `0x54c5e0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x54c5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x54c5e4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x54c5ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x54c5ec` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 189 | 158 |
| pCVar1 | (unique, 0x10000077, 8) | ? | — | 180 | 187 | 7 |
| iVar2 | (register, 0x4048, 4) | ? | — | 56 | 186 | 130 |
| ppAddress | (register, 0x4008, 8) | ? | — | 31 | 190 | 159 |
| this | (register, 0x4000, 8) | ? | — | 175 | 191 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventLeaderEntryExit * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c568 | — |
| block_1 | BlockNode | B1 | 0x54c594 | — |
| block_2 | BlockNode | B2 | 0x54c598 | — |
| block_3 | BlockNode | B3 | 0x54c5e0 | — |
| block_4 | BlockNode | B4 | 0x54c5e4 | — |
| stmt_0 | StmtNode | store | 0x54c588 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c588 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x54c588 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x92e7b8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54c588 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54c588 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54c588 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54c588 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_14 | StmtNode | load | 0x54c58c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54c58c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54c58c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (unique, 0x1000002f, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54c590 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x54c590 | 11 |
| expr_23 | ExprNode | None (ram, 0x54c598, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x54c594 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54c594 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x54c594 | 14 |
| expr_29 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54c594 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54c598 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54c598 | 17 |
| expr_35 | ExprNode | (unique, 0x10000077, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x54c5b4 | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_38 | StmtNode | load | 0x54c5b4 | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54c5b4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003f, 8) (ram, 0xcc3bf0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54c5b4 | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bf0, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54c5b8 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x10000097, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54c5b8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54c5b8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x48400, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54c5bc | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54c5c0 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0xba2e8ba3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54c5c4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54c5c4 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x54c5c4 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x54c5c8 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x54c5c8 | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54c5cc | 32 |
| expr_65 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54c5d0 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x54c5d0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x54c5d0 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x47, 4) | — | — |
| stmt_72 | StmtNode | load | 0x54c5d4 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54c5d4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54c5dc | 38 |
| expr_77 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x54c5dc | 39 |
| expr_79 | ExprNode | None (ram, 0x54c5e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_80 | StmtNode | store | 0x54c5e0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x54c5e0 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54c5e0 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54c5e4 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_88 | StmtNode | return | 0x54c5ec | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54c5ec | 45 |
| expr_91 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c588 | *((unique, 0x1000006f, 8)) = (unique, 0x1000007f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (unique, 0x1000007f, 8) | exact |
| 1 | 0x54c588 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x1d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x54c588 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x92e7b8, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x92e7b8, 8) | inferred |
| 3 | 0x54c588 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54c588 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54c588 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x54c588 | (unique, 0x1000007f, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x1000007f, 8) | (unique, 0x1000001f, 8) | inferred |
| 7 | 0x54c58c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x54c58c | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54c58c | (register, 0x4008, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x1000002f, 8), (const, 0x10, 8) | inferred |
| 10 | 0x54c590 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54c590 | if ((unique, 0x31600, 1)) goto (ram, 0x54c598, 1) |  | (ram, 0x54c598, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x54c594 | (ram, 0x32e120, 8)((unique, 0x10000087, 8), (unique, 0x1000008f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | inferred |
| 13 | 0x54c594 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x23, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x23, 4) | inferred |
| 14 | 0x54c594 | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x54c594 | (unique, 0x1000008f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x54c598 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 17 | 0x54c598 | (unique, 0x10000077, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000077, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 18 | 0x54c5b4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 19 | 0x54c5b4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 20 | 0x54c5b4 | (unique, 0x1000003f, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (ram, 0xcc3bf0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54c5b4 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bf0, 8), (const, 0x8, 8) | inferred |
| 22 | 0x54c5b8 | (register, 0x4048, 8) = (unique, 0x10000097, 8) - (unique, 0x1000009f, 8) | (register, 0x4048, 8) | (unique, 0x10000097, 8), (unique, 0x1000009f, 8) | exact |
| 23 | 0x54c5b8 | (unique, 0x10000097, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x54c5b8 | (unique, 0x1000009f, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000009f, 8) | (unique, 0x48400, 8) | inferred |
| 25 | 0x54c5bc | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 26 | 0x54c5c0 | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0xba2e8ba3, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0xba2e8ba3, 4) | inferred |
| 27 | 0x54c5c4 | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 28 | 0x54c5c4 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 29 | 0x54c5c4 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 30 | 0x54c5c8 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 31 | 0x54c5c8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x54c5cc | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 33 | 0x54c5d0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 34 | 0x54c5d0 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 35 | 0x54c5d0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x47, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x47, 4) | inferred |
| 36 | 0x54c5d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x54c5d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x14, 8) | inferred |
| 38 | 0x54c5dc | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 39 | 0x54c5dc | if ((unique, 0x2b00, 1)) goto (ram, 0x54c5e4, 1) |  | (ram, 0x54c5e4, 1), (unique, 0x2b00, 1) | inferred |
| 40 | 0x54c5e0 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 41 | 0x54c5e0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x58, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x58, 4) | inferred |
| 42 | 0x54c5e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x14, 8) | inferred |
| 43 | 0x54c5e4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 44 | 0x54c5ec | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x54c5ec | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54c568\n0x54c590"]
    BB1["Block 1\n0x54c594\n0x54c594"]
    BB2["Block 2\n0x54c598\n0x54c5dc"]
    BB3["Block 3\n0x54c5e0\n0x54c5e0"]
    BB4["Block 4\n0x54c5e4\n0x54c5ec"]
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
| 0 | 0x54c568 | 0x54c590 | 0 | 2 |
| 1 | 0x54c594 | 0x54c594 | 1 | 1 |
| 2 | 0x54c598 | 0x54c5dc | 2 | 2 |
| 3 | 0x54c5e0 | 0x54c5e0 | 1 | 1 |
| 4 | 0x54c5e4 | 0x54c5ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x54c568\n0x54c593"]
    BB1["Block 1\n0x54c594\n0x54c597"]
    BB2["Block 2\n0x54c598\n0x54c5df"]
    BB3["Block 3\n0x54c5e0\n0x54c5e3"]
    BB4["Block 4\n0x54c5e4\n0x54c5ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c568 | 0x54c593 | 11 |
| 1 | 0x54c594 | 0x54c597 | 1 |
| 2 | 0x54c598 | 0x54c5df | 18 |
| 3 | 0x54c5e0 | 0x54c5e3 | 1 |
| 4 | 0x54c5e4 | 0x54c5ef | 3 |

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
| parameter | this | CEventLeaderEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006f, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventLeaderEntryExit["~CEventLeaderEntryExit"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventLeaderEntryExit -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x54c594` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874a38` | — | — | INDIRECTION | No | Yes |
| `0x8c0c40` | — | — | DATA | No | Yes |
| `0x92ea38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventLeaderEntryExit::~CEventLeaderEntryExit | CEventLeaderEntryExit | WRITE | Yes | Yes |

## Class Context: `CEventLeaderEntryExit`

```mermaid
classDiagram
    class CEventLeaderEntryExit {
        CEventAreaCodes super_CEventAreaCodes
        virtual TakesPriorityOver()
        virtual AffectsPedGroup()
        virtual ~CEventLeaderEntryExit()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ea20`
