# Function: `~CTaskAllocatorKillThreatsBasicRandomGroup`

> **Qualified Name:** `CTaskAllocatorKillThreatsBasicRandomGroup::~CTaskAllocatorKillThreatsBasicRandomGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ae68` |
| **Signature** | `void ~CTaskAllocatorKillThreatsBasicRandomGroup(CTaskAllocatorKillThreatsBasicRandomGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorKillThreatsBasicRandomGroup` |
| **Class** | `CTaskAllocatorKillThreatsBasicRandomGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x76ae68` .. `0x76aee7` |

## Function Metadata

**Comment:**

taskallocator.h:309
DWARF DIE: 10ab221
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskAllocatorKillThreatsBasicRandomGroup(CTaskAllocatorKillThreatsBasicRandomGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ae68
 * Qualified namespace: CTaskAllocatorKillThreatsBasicRandomGroup
 * Class / struct (namespace): CTaskAllocatorKillThreatsBasicRandomGroup
 * Signature: void ~CTaskAllocatorKillThreatsBasicRandomGroup(CTaskAllocatorKillThreatsBasicRandomGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CTaskAllocatorKillThreatsBasicRandomGroup * | CTaskAllocatorKillThreatsBasicRandomGroup
 * TYPE: CPed * | CPed
 * TYPE: CTaskAllocatorPool * | CTaskAllocatorPool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.h:309
   DWARF DIE: 10ab221
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskAllocatorKillThreatsBasicRandomGroup(CTaskAllocatorKillThreatsBasicRandomGroup * this) */

void __thiscall
CTaskAllocatorKillThreatsBasicRandomGroup::~CTaskAllocatorKillThreatsBasicRandomGroup
          (CTaskAllocatorKillThreatsBasicRandomGroup *this)

{
  CTaskAllocatorPool *pCVar1;
  CPed *this_00;
  CPed **ppAddress;
  int iVar2;
  
                    /* Begin: inline void
                       ~CTaskAllocatorKillThreatsBasic(CTaskAllocatorKillThreatsBasic * this) */
  (this->super_CTaskAllocatorKillThreatsBasic).super_CTaskAllocator._vptr_CTaskAllocator =
       (_func_int **)&PTR__CTaskAllocatorKillThreatsBasic_0093b9a0;
  ppAddress = &(this->super_CTaskAllocatorKillThreatsBasic).m_pThreatPed;
  this_00 = *ppAddress;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)ppAddress);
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
| 0 | `0x76ae88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x10000087, 8)` | Store value to memory address |
| 1 | `0x76ae88` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x76ae88` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x93b9a0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76ae88` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76ae88` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76ae88` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76ae88` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 7 | `0x76ae8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x76ae8c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76ae8c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000037, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76ae90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x76ae90` | **CBRANCH** | `` | `(ram, 0x76ae98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x76ae94` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000008f, 8), (unique, 0x10000097, 8)` | Direct function call |
| 13 | `0x76ae94` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x76ae94` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x76ae94` | **CAST** | `(unique, 0x10000097, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x76ae98` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x76ae98` | **COPY** | `(unique, 0x1000007f, 8)` | `(ram, 0xcc3c10, 8)` | Direct copy/assignment of a value |
| 18 | `0x76aeac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 19 | `0x76aeac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 20 | `0x76aeac` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(ram, 0xcc3c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76aeac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3c10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x76aeb0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000009f, 8), (unique, 0x100000a7, 8)` | Integer subtraction |
| 23 | `0x76aeb0` | **CAST** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x76aeb0` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 25 | `0x76aeb4` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x76aeb8` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000015, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 27 | `0x76aebc` | **SUBPIECE** | `(unique, 0x10000015, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x76aebc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x76aebc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x76aec0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x76aec0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x76aec4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 33 | `0x76aec8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x76aec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 35 | `0x76aec8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x76aecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x76aecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x76aed4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 39 | `0x76aed4` | **CBRANCH** | `` | `(ram, 0x76aedc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x76aed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 41 | `0x76aed8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x76aed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x76aedc` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x76aee4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x76aee4` | **COPY** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 174 | 190 | 16 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 188 | 157 |
| pCVar1 | (unique, 0x1000007f, 8) | ? | — | 179 | 186 | 7 |
| iVar2 | (register, 0x4048, 4) | ? | — | 53 | 185 | 132 |
| ppAddress | (register, 0x4008, 8) | ? | — | 31 | 189 | 158 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorKillThreatsBasicRandomGroup * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ae68 | — |
| block_1 | BlockNode | B1 | 0x76ae94 | — |
| block_2 | BlockNode | B2 | 0x76ae98 | — |
| block_3 | BlockNode | B3 | 0x76aed8 | — |
| block_4 | BlockNode | B4 | 0x76aedc | — |
| stmt_0 | StmtNode | store | 0x76ae88 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x10000087, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76ae88 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76ae88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x93b9a0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76ae88 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76ae88 | 4 |
| expr_9 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76ae88 | 5 |
| expr_11 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76ae88 | 6 |
| expr_13 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000027, 8) | — | — |
| stmt_14 | StmtNode | load | 0x76ae8c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76ae8c | 8 |
| expr_17 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76ae8c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (unique, 0x10000037, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76ae90 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x76ae90 | 11 |
| expr_23 | ExprNode | None (ram, 0x76ae98, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x76ae94 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000008f, 8), (unique, 0x10000097, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76ae94 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76ae94 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76ae94 | 15 |
| expr_31 | ExprNode | (unique, 0x10000097, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76ae98 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76ae98 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007f, 8) (ram, 0xcc3c10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x76aeac | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_38 | StmtNode | load | 0x76aeac | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76aeac | 20 |
| expr_41 | ExprNode | (unique, 0x10000047, 8) (ram, 0xcc3c10, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76aeac | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3c10, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x76aeb0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x1000009f, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76aeb0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76aeb0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x48400, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76aeb4 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76aeb8 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (unique, 0x10000015, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x76aebc | 27 |
| expr_55 | ExprNode | (unique, 0x10000015, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x76aebc | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x76aebc | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x76aec0 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x76aec0 | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76aec4 | 32 |
| expr_65 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x76aec8 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x76aec8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x76aec8 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x44, 4) | — | — |
| stmt_72 | StmtNode | load | 0x76aecc | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76aecc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007f, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76aed4 | 38 |
| expr_77 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x76aed4 | 39 |
| expr_79 | ExprNode | None (ram, 0x76aedc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_80 | StmtNode | store | 0x76aed8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x76aed8 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76aed8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007f, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76aedc | 43 |
| expr_87 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_88 | StmtNode | return | 0x76aee4 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76aee4 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ae88 | *((unique, 0x10000077, 8)) = (unique, 0x10000087, 8) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (unique, 0x10000087, 8) | exact |
| 1 | 0x76ae88 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x1d, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x76ae88 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x93b9a0, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x93b9a0, 8) | inferred |
| 3 | 0x76ae88 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76ae88 | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x76ae88 | (unique, 0x10000077, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 6 | 0x76ae88 | (unique, 0x10000087, 8) = cast((unique, 0x10000027, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000027, 8) | inferred |
| 7 | 0x76ae8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x76ae8c | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x76ae8c | (register, 0x4008, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000037, 8), (const, 0x8, 8) | inferred |
| 10 | 0x76ae90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x76ae90 | if ((unique, 0x31600, 1)) goto (ram, 0x76ae98, 1) |  | (ram, 0x76ae98, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x76ae94 | (ram, 0x32e120, 8)((unique, 0x1000008f, 8), (unique, 0x10000097, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000008f, 8), (unique, 0x10000097, 8) | inferred |
| 13 | 0x76ae94 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x23, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x23, 4) | inferred |
| 14 | 0x76ae94 | (unique, 0x1000008f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x76ae94 | (unique, 0x10000097, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000097, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x76ae98 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 17 | 0x76ae98 | (unique, 0x1000007f, 8) = copy((ram, 0xcc3c10, 8)) | (unique, 0x1000007f, 8) | (ram, 0xcc3c10, 8) | inferred |
| 18 | 0x76aeac | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 19 | 0x76aeac | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 20 | 0x76aeac | (unique, 0x10000047, 8) = ptrsub((ram, 0xcc3c10, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (ram, 0xcc3c10, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76aeac | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3c10, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3c10, 8), (const, 0x8, 8) | inferred |
| 22 | 0x76aeb0 | (register, 0x4048, 8) = (unique, 0x1000009f, 8) - (unique, 0x100000a7, 8) | (register, 0x4048, 8) | (unique, 0x1000009f, 8), (unique, 0x100000a7, 8) | exact |
| 23 | 0x76aeb0 | (unique, 0x1000009f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x76aeb0 | (unique, 0x100000a7, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000a7, 8) | (unique, 0x48400, 8) | inferred |
| 25 | 0x76aeb4 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 26 | 0x76aeb8 | (register, 0x4048, 4) = int_mult((unique, 0x10000015, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x10000015, 4), (const, 0xaaaaaaab, 4) | inferred |
| 27 | 0x76aebc | (unique, 0x10000015, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000015, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 28 | 0x76aebc | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 29 | 0x76aebc | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 30 | 0x76aec0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 31 | 0x76aec0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x76aec4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 33 | 0x76aec8 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 34 | 0x76aec8 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 35 | 0x76aec8 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x44, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x44, 4) | inferred |
| 36 | 0x76aecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x76aecc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007f, 8), (const, 0x14, 8) | inferred |
| 38 | 0x76aed4 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 39 | 0x76aed4 | if ((unique, 0x2b00, 1)) goto (ram, 0x76aedc, 1) |  | (ram, 0x76aedc, 1), (unique, 0x2b00, 1) | inferred |
| 40 | 0x76aed8 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 41 | 0x76aed8 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x55, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x55, 4) | inferred |
| 42 | 0x76aed8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007f, 8), (const, 0x14, 8) | inferred |
| 43 | 0x76aedc | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 44 | 0x76aee4 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x76aee4 | (ram, 0xcc3c10, 8) = copy((ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76ae68\n0x76ae90"]
    BB1["Block 1\n0x76ae94\n0x76ae94"]
    BB2["Block 2\n0x76ae98\n0x76aed4"]
    BB3["Block 3\n0x76aed8\n0x76aed8"]
    BB4["Block 4\n0x76aedc\n0x76aee4"]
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
| 0 | 0x76ae68 | 0x76ae90 | 0 | 2 |
| 1 | 0x76ae94 | 0x76ae94 | 1 | 1 |
| 2 | 0x76ae98 | 0x76aed4 | 2 | 2 |
| 3 | 0x76aed8 | 0x76aed8 | 1 | 1 |
| 4 | 0x76aedc | 0x76aee4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76ae68\n0x76ae93"]
    BB1["Block 1\n0x76ae94\n0x76ae97"]
    BB2["Block 2\n0x76ae98\n0x76aed7"]
    BB3["Block 3\n0x76aed8\n0x76aedb"]
    BB4["Block 4\n0x76aedc\n0x76aee7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ae68 | 0x76ae93 | 11 |
| 1 | 0x76ae94 | 0x76ae97 | 1 |
| 2 | 0x76ae98 | 0x76aed7 | 16 |
| 3 | 0x76aed8 | 0x76aedb | 1 |
| 4 | 0x76aedc | 0x76aee7 | 3 |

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
| parameter | this | CTaskAllocatorKillThreatsBasicRandomG... |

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
    _CTaskAllocatorKillThreatsBasicRandomGroup["~CTaskAllocatorKillThreatsBasicRandomGroup"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskAllocatorKillThreatsBasicRandomGroup -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x76ae94` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8846a8` | — | — | INDIRECTION | No | Yes |
| `0x901e28` | — | — | DATA | No | Yes |
| `0x93bb10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskAllocatorKillThreatsBasicRandomGroup::~CTaskAllocatorKillThreatsBasicRandomGroup | CTaskAllocatorKillThreatsBasicRandomGroup | WRITE | Yes | Yes |

## Class Context: `CTaskAllocatorKillThreatsBasicRandomGroup`

```mermaid
classDiagram
    class CTaskAllocatorKillThreatsBasicRandomGroup {
        CTaskAllocatorKillThreatsBasic super_CTaskAllocatorKillThreatsBasic
        virtual AllocateTasks()
        virtual ~CTaskAllocatorKillThreatsBasicRandomGroup()
        virtual GetType()
        virtual 0x0()
        virtual ~CTaskAllocatorKillThreatsBasic()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93baf8`
