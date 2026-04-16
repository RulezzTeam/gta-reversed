# Function: `~CTaskAllocatorKillThreatsDriveby`

> **Qualified Name:** `CTaskAllocatorKillThreatsDriveby::~CTaskAllocatorKillThreatsDriveby`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a79c` |
| **Signature** | `void ~CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorKillThreatsDriveby` |
| **Class** | `CTaskAllocatorKillThreatsDriveby` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x76a79c` .. `0x76a81b` |

## Function Metadata

**Comment:**

taskallocator.cpp:842
DWARF DIE: 10a785e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76a79c
 * Qualified namespace: CTaskAllocatorKillThreatsDriveby
 * Class / struct (namespace): CTaskAllocatorKillThreatsDriveby
 * Signature: void ~CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CTaskAllocatorPool * | CTaskAllocatorPool
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskAllocatorKillThreatsDriveby * | CTaskAllocatorKillThreatsDriveby
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:842
   DWARF DIE: 10a785e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby
   * this) */

void __thiscall
CTaskAllocatorKillThreatsDriveby::~CTaskAllocatorKillThreatsDriveby
          (CTaskAllocatorKillThreatsDriveby *this)

{
  CTaskAllocatorPool *pCVar1;
  CPed *this_00;
  int iVar2;
  
                    /* Begin: inline void
                       ~CTaskAllocatorKillThreatsDriveby(CTaskAllocatorKillThreatsDriveby * this) */
  (this->super_CTaskAllocator)._vptr_CTaskAllocator =
       (_func_int **)&PTR__CTaskAllocatorKillThreatsDriveby_0093b9e8;
  this_00 = this->m_pThreatPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pThreatPed);
  }
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CTaskAllocatorPool * GetTaskAllocatorPool(void) */
  pCVar1 = CPools::ms_pTaskAllocatorPool;
                    /* Begin: inline void
                       Delete(CPool<CTaskAllocator,_CTaskAllocatorPlayerCommandAttack> * this,
                       CTaskAllocator * pT)
                       Unresolved local var: int32 index@[???] */
  iVar2 = (int)((long)this - (long)CPools::ms_pTaskAllocatorPool->m_aStorage >> 4) * -0x55555555;
                    /* Begin: inline void
                       SetIsFree(CPool<CTaskAllocator,_CTaskAllocatorPlayerCommandAttack> * this,
                       int32 index, bool bIsFree) */
  CPools::ms_pTaskAllocatorPool->m_aFlags[iVar2] =
       CPools::ms_pTaskAllocatorPool->m_aFlags[iVar2] | 0x80;
  if (iVar2 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x1000006f, 8)` | Store value to memory address |
| 1 | `0x76a7bc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x76a7bc` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x93b9e8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76a7bc` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76a7bc` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76a7bc` | **CAST** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 6 | `0x76a7c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x76a7c0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76a7c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x76a7c4` | **CBRANCH** | `` | `(ram, 0x76a7cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x76a7c8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8)` | Direct function call |
| 11 | `0x76a7c8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x76a7c8` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x76a7c8` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x76a7cc` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x76a7cc` | **COPY** | `(unique, 0x10000067, 8)` | `(ram, 0xcc3c10, 8)` | Direct copy/assignment of a value |
| 16 | `0x76a7e0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 17 | `0x76a7e0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 18 | `0x76a7e0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(ram, 0xcc3c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76a7e0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3c10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76a7e4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000087, 8), (unique, 0x1000008f, 8)` | Integer subtraction |
| 21 | `0x76a7e4` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x76a7e4` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 23 | `0x76a7e8` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 24 | `0x76a7ec` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 25 | `0x76a7f0` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x76a7f0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x76a7f0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x76a7f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x76a7f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x76a7f8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 31 | `0x76a7fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x76a7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 33 | `0x76a7fc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x76a800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x76a800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x76a808` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 37 | `0x76a808` | **CBRANCH** | `` | `(ram, 0x76a810, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x76a80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 39 | `0x76a80c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x76a80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x76a810` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x76a818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x76a818` | **COPY** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8)` | Direct copy/assignment of a value |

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
| pCVar1 | (unique, 0x10000067, 8) | ? | — | 178 | 183 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 185 | 154 |
| iVar2 | (register, 0x4048, 4) | ? | — | 53 | 182 | 129 |
| this | (register, 0x4000, 8) | ? | — | 174 | 187 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorKillThreatsDriveby * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76a79c | — |
| block_1 | BlockNode | B1 | 0x76a7c8 | — |
| block_2 | BlockNode | B2 | 0x76a7cc | — |
| block_3 | BlockNode | B3 | 0x76a80c | — |
| block_4 | BlockNode | B4 | 0x76a810 | — |
| stmt_0 | StmtNode | store | 0x76a7bc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76a7bc | 1 |
| expr_3 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76a7bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x93b9e8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76a7bc | 3 |
| expr_7 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76a7bc | 4 |
| expr_9 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76a7bc | 5 |
| expr_11 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000027, 8) | — | — |
| stmt_12 | StmtNode | load | 0x76a7c0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76a7c0 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76a7c4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x76a7c4 | 9 |
| expr_19 | ExprNode | None (ram, 0x76a7cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x76a7c8 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76a7c8 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76a7c8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76a7c8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76a7cc | 14 |
| expr_29 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76a7cc | 15 |
| expr_31 | ExprNode | (unique, 0x10000067, 8) (ram, 0xcc3c10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x76a7e0 | 16 |
| expr_33 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_34 | StmtNode | load | 0x76a7e0 | 17 |
| expr_35 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76a7e0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003f, 8) (ram, 0xcc3c10, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76a7e0 | 19 |
| expr_39 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3c10, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76a7e4 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76a7e4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76a7e4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x48400, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76a7e8 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76a7ec | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x76a7f0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x76a7f0 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x76a7f0 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x76a7f4 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x76a7f4 | 29 |
| expr_59 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76a7f8 | 30 |
| expr_61 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x76a7fc | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x76a7fc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x76a7fc | 33 |
| expr_67 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | load | 0x76a800 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76a800 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76a808 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x76a808 | 37 |
| expr_75 | ExprNode | None (ram, 0x76a810, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | store | 0x76a80c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x76a80c | 39 |
| expr_79 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x76a80c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76a810 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_84 | StmtNode | return | 0x76a818 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76a818 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76a7bc | *((unique, 0x1000005f, 8)) = (unique, 0x1000006f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x1000006f, 8) | exact |
| 1 | 0x76a7bc | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x1d, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x76a7bc | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x93b9e8, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x93b9e8, 8) | inferred |
| 3 | 0x76a7bc | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76a7bc | (unique, 0x1000005f, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x76a7bc | (unique, 0x1000006f, 8) = cast((unique, 0x10000027, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000027, 8) | inferred |
| 6 | 0x76a7c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x76a7c0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x76a7c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x76a7c4 | if ((unique, 0x31600, 1)) goto (ram, 0x76a7cc, 1) |  | (ram, 0x76a7cc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x76a7c8 | (ram, 0x32e120, 8)((unique, 0x10000077, 8), (unique, 0x1000007f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000077, 8), (unique, 0x1000007f, 8) | inferred |
| 11 | 0x76a7c8 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x23, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x23, 4) | inferred |
| 12 | 0x76a7c8 | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x76a7c8 | (unique, 0x1000007f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x76a7cc | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 15 | 0x76a7cc | (unique, 0x10000067, 8) = copy((ram, 0xcc3c10, 8)) | (unique, 0x10000067, 8) | (ram, 0xcc3c10, 8) | inferred |
| 16 | 0x76a7e0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 17 | 0x76a7e0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 18 | 0x76a7e0 | (unique, 0x1000003f, 8) = ptrsub((ram, 0xcc3c10, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (ram, 0xcc3c10, 8), (const, 0x0, 8) | inferred |
| 19 | 0x76a7e0 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3c10, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3c10, 8), (const, 0x8, 8) | inferred |
| 20 | 0x76a7e4 | (register, 0x4048, 8) = (unique, 0x10000087, 8) - (unique, 0x1000008f, 8) | (register, 0x4048, 8) | (unique, 0x10000087, 8), (unique, 0x1000008f, 8) | exact |
| 21 | 0x76a7e4 | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x76a7e4 | (unique, 0x1000008f, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000008f, 8) | (unique, 0x48400, 8) | inferred |
| 23 | 0x76a7e8 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 24 | 0x76a7ec | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0xaaaaaaab, 4) | inferred |
| 25 | 0x76a7f0 | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 26 | 0x76a7f0 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 27 | 0x76a7f0 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 28 | 0x76a7f4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 29 | 0x76a7f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x76a7f8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 31 | 0x76a7fc | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 32 | 0x76a7fc | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 33 | 0x76a7fc | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x44, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x44, 4) | inferred |
| 34 | 0x76a800 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x76a800 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x14, 8) | inferred |
| 36 | 0x76a808 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x76a808 | if ((unique, 0x2b00, 1)) goto (ram, 0x76a810, 1) |  | (ram, 0x76a810, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x76a80c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 39 | 0x76a80c | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x55, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x55, 4) | inferred |
| 40 | 0x76a80c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x14, 8) | inferred |
| 41 | 0x76a810 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 42 | 0x76a818 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x76a818 | (ram, 0xcc3c10, 8) = copy((ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76a79c\n0x76a7c4"]
    BB1["Block 1\n0x76a7c8\n0x76a7c8"]
    BB2["Block 2\n0x76a7cc\n0x76a808"]
    BB3["Block 3\n0x76a80c\n0x76a80c"]
    BB4["Block 4\n0x76a810\n0x76a818"]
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
| 0 | 0x76a79c | 0x76a7c4 | 0 | 2 |
| 1 | 0x76a7c8 | 0x76a7c8 | 1 | 1 |
| 2 | 0x76a7cc | 0x76a808 | 2 | 2 |
| 3 | 0x76a80c | 0x76a80c | 1 | 1 |
| 4 | 0x76a810 | 0x76a818 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76a79c\n0x76a7c7"]
    BB1["Block 1\n0x76a7c8\n0x76a7cb"]
    BB2["Block 2\n0x76a7cc\n0x76a80b"]
    BB3["Block 3\n0x76a80c\n0x76a80f"]
    BB4["Block 4\n0x76a810\n0x76a81b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76a79c | 0x76a7c7 | 11 |
| 1 | 0x76a7c8 | 0x76a7cb | 1 |
| 2 | 0x76a7cc | 0x76a80b | 16 |
| 3 | 0x76a80c | 0x76a80f | 1 |
| 4 | 0x76a810 | 0x76a81b | 3 |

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
| parameter | this | CTaskAllocatorKillThreatsDriveby * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005f, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskAllocatorKillThreatsDriveby["~CTaskAllocatorKillThreatsDriveby"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskAllocatorKillThreatsDriveby -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x76a7c8` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884630` | — | — | INDIRECTION | No | Yes |
| `0x901c78` | — | — | DATA | No | Yes |
| `0x93b9f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskAllocatorKillThreatsDriveby::~CTaskAllocatorKillThreatsDriveby | CTaskAllocatorKillThreatsDriveby | WRITE | Yes | Yes |

## Class Context: `CTaskAllocatorKillThreatsDriveby`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsDriveby {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pThreatPed
        CTaskTimer m_timer
        CTaskAllocatorKillThreatsDriveby()
        CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ~CTaskAllocatorKillThreatsDriveby()
        virtual ProcessGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b9d8`
