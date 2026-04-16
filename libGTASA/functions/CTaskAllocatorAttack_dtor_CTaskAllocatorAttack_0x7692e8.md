# Function: `~CTaskAllocatorAttack`

> **Qualified Name:** `CTaskAllocatorAttack::~CTaskAllocatorAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7692e8` |
| **Signature** | `void ~CTaskAllocatorAttack(CTaskAllocatorAttack * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorAttack` |
| **Class** | `CTaskAllocatorAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7692e8` .. `0x769377` |

## Function Metadata

**Comment:**

taskallocator.cpp:346
DWARF DIE: 10a62af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskAllocatorAttack(CTaskAllocatorAttack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7692e8
 * Qualified namespace: CTaskAllocatorAttack
 * Class / struct (namespace): CTaskAllocatorAttack
 * Signature: void ~CTaskAllocatorAttack(CTaskAllocatorAttack * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CTaskAllocatorAttack * | CTaskAllocatorAttack
 * TYPE: int | int
 * TYPE: CTaskAllocatorPool * | CTaskAllocatorPool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:346
   DWARF DIE: 10a62af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskAllocatorAttack(CTaskAllocatorAttack * this) */

void __thiscall CTaskAllocatorAttack::~CTaskAllocatorAttack(CTaskAllocatorAttack *this)

{
  CTaskAllocatorPool *pCVar1;
  CPed *pCVar2;
  int iVar3;
  
                    /* Begin: inline void ~CTaskAllocatorAttack(CTaskAllocatorAttack * this) */
  (this->super_CTaskAllocator)._vptr_CTaskAllocator =
       (_func_int **)&PTR__CTaskAllocatorAttack_0093b910;
  pCVar2 = this->m_pTarget;
  if (pCVar2 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)pCVar2,(CEntity **)&this->m_pTarget);
  }
  pCVar2 = this->m_pOriginator;
  if (pCVar2 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)pCVar2,(CEntity **)&this->m_pOriginator);
  }
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CTaskAllocatorPool * GetTaskAllocatorPool(void) */
  pCVar1 = CPools::ms_pTaskAllocatorPool;
                    /* Begin: inline void
                       Delete(CPool<CTaskAllocator,_CTaskAllocatorPlayerCommandAttack> * this,
                       CTaskAllocator * pT)
                       Unresolved local var: int32 index@[???] */
  iVar3 = (int)((long)this - (long)CPools::ms_pTaskAllocatorPool->m_aStorage >> 4) * -0x55555555;
                    /* Begin: inline void
                       SetIsFree(CPool<CTaskAllocator,_CTaskAllocatorPlayerCommandAttack> * this,
                       int32 index, bool bIsFree) */
  CPools::ms_pTaskAllocatorPool->m_aFlags[iVar3] =
       CPools::ms_pTaskAllocatorPool->m_aFlags[iVar3] | 0x80;
  if (iVar3 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x769308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000081, 8)` | Store value to memory address |
| 1 | `0x769308` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x769308` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x93b910, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x769308` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x769308` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x769308` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 6 | `0x76930c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x76930c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x769310` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x769310` | **CBRANCH** | `` | `(ram, 0x769318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x769314` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8)` | Direct function call |
| 11 | `0x769314` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x769314` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x769314` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x769318` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x76931c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 16 | `0x76931c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x769320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x769320` | **CBRANCH** | `` | `(ram, 0x769328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x769324` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000099, 8), (unique, 0x100000a1, 8)` | Direct function call |
| 20 | `0x769324` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x769324` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x769324` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x769328` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x769328` | **COPY** | `(unique, 0x10000079, 8)` | `(ram, 0xcc3c10, 8)` | Direct copy/assignment of a value |
| 25 | `0x76933c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 26 | `0x76933c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 27 | `0x76933c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(ram, 0xcc3c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x76933c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3c10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x769340` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000a9, 8), (unique, 0x100000b1, 8)` | Integer subtraction |
| 30 | `0x769340` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x769340` | **CAST** | `(unique, 0x100000b1, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 32 | `0x769344` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 33 | `0x769348` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000001e, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 34 | `0x76934c` | **SUBPIECE** | `(unique, 0x1000001e, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x76934c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x76934c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x769350` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x769350` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x769354` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 40 | `0x769358` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x769358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 42 | `0x769358` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x76935c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x76935c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x769364` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 46 | `0x769364` | **CBRANCH** | `` | `(ram, 0x76936c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x769368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 48 | `0x769368` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x769368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x76936c` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x769374` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x769374` | **COPY** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 225 | 241 | 16 |
| iVar3 | (register, 0x4048, 4) | ? | — | 60 | 234 | 174 |
| pCVar1 | (unique, 0x10000079, 8) | ? | — | 230 | 235 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 31 | 237 | 206 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 38 | 239 | 201 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorAttack * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7692e8 | — |
| block_1 | BlockNode | B1 | 0x769314 | — |
| block_2 | BlockNode | B2 | 0x769318 | — |
| block_3 | BlockNode | B3 | 0x769324 | — |
| block_4 | BlockNode | B4 | 0x769328 | — |
| block_5 | BlockNode | B5 | 0x769368 | — |
| block_6 | BlockNode | B6 | 0x76936c | — |
| stmt_0 | StmtNode | store | 0x769308 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000081, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x769308 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x769308 | 2 |
| expr_5 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x93b910, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x769308 | 3 |
| expr_7 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x769308 | 4 |
| expr_9 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x769308 | 5 |
| expr_11 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000031, 8) | — | — |
| stmt_12 | StmtNode | load | 0x76930c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76930c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x769310 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x769310 | 9 |
| expr_19 | ExprNode | None (ram, 0x769318, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x769314 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x769314 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x769314 | 12 |
| expr_25 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x769314 | 13 |
| expr_27 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x769318 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x76931c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76931c | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x769320 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x769320 | 18 |
| expr_37 | ExprNode | None (ram, 0x769328, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x769324 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000099, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x769324 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x769324 | 21 |
| expr_43 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x769324 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x769328 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x769328 | 24 |
| expr_49 | ExprNode | (unique, 0x10000079, 8) (ram, 0xcc3c10, 8) | — | — |
| stmt_50 | StmtNode | load | 0x76933c | 25 |
| expr_51 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_52 | StmtNode | load | 0x76933c | 26 |
| expr_53 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76933c | 27 |
| expr_55 | ExprNode | (unique, 0x10000051, 8) (ram, 0xcc3c10, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76933c | 28 |
| expr_57 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3c10, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x769340 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a9, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x769340 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x769340 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x48400, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x769344 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x769348 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (unique, 0x1000001e, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x76934c | 34 |
| expr_69 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x76934c | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x76934c | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x769350 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x769350 | 38 |
| expr_77 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x769354 | 39 |
| expr_79 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x769358 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x769358 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x769358 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x4b, 4) | — | — |
| stmt_86 | StmtNode | load | 0x76935c | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76935c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x769364 | 45 |
| expr_91 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x769364 | 46 |
| expr_93 | ExprNode | None (ram, 0x76936c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_94 | StmtNode | store | 0x769368 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x769368 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x5c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x769368 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76936c | 50 |
| expr_101 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_102 | StmtNode | return | 0x769374 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x769374 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x769308 | *((unique, 0x10000071, 8)) = (unique, 0x10000081, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000081, 8) | exact |
| 1 | 0x769308 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x1d, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x769308 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x93b910, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x93b910, 8) | inferred |
| 3 | 0x769308 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x769308 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 5 | 0x769308 | (unique, 0x10000081, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000031, 8) | inferred |
| 6 | 0x76930c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x76930c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x769310 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x769310 | if ((unique, 0x31600, 1)) goto (ram, 0x769318, 1) |  | (ram, 0x769318, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x769314 | (ram, 0x32e120, 8)((unique, 0x10000089, 8), (unique, 0x10000091, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000089, 8), (unique, 0x10000091, 8) | inferred |
| 11 | 0x769314 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x23, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x23, 4) | inferred |
| 12 | 0x769314 | (unique, 0x10000089, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x769314 | (unique, 0x10000091, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x769318 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 15 | 0x76931c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 16 | 0x76931c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x769320 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x769320 | if ((unique, 0x31600, 1)) goto (ram, 0x769328, 1) |  | (ram, 0x769328, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x769324 | (ram, 0x32e120, 8)((unique, 0x10000099, 8), (unique, 0x100000a1, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000099, 8), (unique, 0x100000a1, 8) | inferred |
| 20 | 0x769324 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x2a, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x2a, 4) | inferred |
| 21 | 0x769324 | (unique, 0x10000099, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x769324 | (unique, 0x100000a1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x769328 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 24 | 0x769328 | (unique, 0x10000079, 8) = copy((ram, 0xcc3c10, 8)) | (unique, 0x10000079, 8) | (ram, 0xcc3c10, 8) | inferred |
| 25 | 0x76933c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 26 | 0x76933c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 27 | 0x76933c | (unique, 0x10000051, 8) = ptrsub((ram, 0xcc3c10, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (ram, 0xcc3c10, 8), (const, 0x0, 8) | inferred |
| 28 | 0x76933c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3c10, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3c10, 8), (const, 0x8, 8) | inferred |
| 29 | 0x769340 | (register, 0x4048, 8) = (unique, 0x100000a9, 8) - (unique, 0x100000b1, 8) | (register, 0x4048, 8) | (unique, 0x100000a9, 8), (unique, 0x100000b1, 8) | exact |
| 30 | 0x769340 | (unique, 0x100000a9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x769340 | (unique, 0x100000b1, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000b1, 8) | (unique, 0x48400, 8) | inferred |
| 32 | 0x769344 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 33 | 0x769348 | (register, 0x4048, 4) = int_mult((unique, 0x1000001e, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x1000001e, 4), (const, 0xaaaaaaab, 4) | inferred |
| 34 | 0x76934c | (unique, 0x1000001e, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000001e, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 35 | 0x76934c | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 36 | 0x76934c | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 37 | 0x769350 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 38 | 0x769350 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x769354 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 40 | 0x769358 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 41 | 0x769358 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 42 | 0x769358 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x4b, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x4b, 4) | inferred |
| 43 | 0x76935c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x76935c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x14, 8) | inferred |
| 45 | 0x769364 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x769364 | if ((unique, 0x2b00, 1)) goto (ram, 0x76936c, 1) |  | (ram, 0x76936c, 1), (unique, 0x2b00, 1) | inferred |
| 47 | 0x769368 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 48 | 0x769368 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x5c, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x5c, 4) | inferred |
| 49 | 0x769368 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0x14, 8) | inferred |
| 50 | 0x76936c | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 51 | 0x769374 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x769374 | (ram, 0xcc3c10, 8) = copy((ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7692e8\n0x769310"]
    BB1["Block 1\n0x769314\n0x769314"]
    BB2["Block 2\n0x769318\n0x769320"]
    BB3["Block 3\n0x769324\n0x769324"]
    BB4["Block 4\n0x769328\n0x769364"]
    BB5["Block 5\n0x769368\n0x769368"]
    BB6["Block 6\n0x76936c\n0x769374"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7692e8 | 0x769310 | 0 | 2 |
| 1 | 0x769314 | 0x769314 | 1 | 1 |
| 2 | 0x769318 | 0x769320 | 2 | 2 |
| 3 | 0x769324 | 0x769324 | 1 | 1 |
| 4 | 0x769328 | 0x769364 | 2 | 2 |
| 5 | 0x769368 | 0x769368 | 1 | 1 |
| 6 | 0x76936c | 0x769374 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7692e8\n0x769313"]
    BB1["Block 1\n0x769314\n0x769317"]
    BB2["Block 2\n0x769318\n0x769323"]
    BB3["Block 3\n0x769324\n0x769327"]
    BB4["Block 4\n0x769328\n0x769367"]
    BB5["Block 5\n0x769368\n0x76936b"]
    BB6["Block 6\n0x76936c\n0x769377"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7692e8 | 0x769313 | 11 |
| 1 | 0x769314 | 0x769317 | 1 |
| 2 | 0x769318 | 0x769323 | 3 |
| 3 | 0x769324 | 0x769327 | 1 |
| 4 | 0x769328 | 0x769367 | 16 |
| 5 | 0x769368 | 0x76936b | 1 |
| 6 | 0x76936c | 0x769377 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskAllocatorAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000071, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskAllocatorAttack["~CTaskAllocatorAttack"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskAllocatorAttack -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskAllocatorAttack -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x769314` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x769324` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8845a0` | — | — | INDIRECTION | No | Yes |
| `0x9019f8` | — | — | DATA | No | Yes |
| `0x93b918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskAllocatorAttack::~CTaskAllocatorAttack | CTaskAllocatorAttack | WRITE | Yes | Yes |

## Class Context: `CTaskAllocatorAttack`

```mermaid
classDiagram
    class CTaskAllocatorAttack {
        CTaskAllocator super_CTaskAllocator
        CPed * m_pTarget
        Int32 m_GroupTargetID
        CPed * m_pOriginator
        CTaskTimer m_NextUpdateTimer
        CTaskAllocatorAttack()
        virtual ~CTaskAllocatorAttack()
        TargetIsArmed()
        virtual ProcessGroup()
        virtual AllocateTasks()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b900`
