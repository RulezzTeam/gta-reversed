# Function: `~CTaskAllocatorPlayerCommandAttack`

> **Qualified Name:** `CTaskAllocatorPlayerCommandAttack::~CTaskAllocatorPlayerCommandAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ad7c` |
| **Signature** | `void ~CTaskAllocatorPlayerCommandAttack(CTaskAllocatorPlayerCommandAttack * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskAllocatorPlayerCommandAttack` |
| **Class** | `CTaskAllocatorPlayerCommandAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x76ad7c` .. `0x76ae0b` |

## Function Metadata

**Comment:**

taskallocator.h:243
DWARF DIE: 10ab011
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskAllocatorPlayerCommandAttack(CTaskAllocatorPlayerCommandAttack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ad7c
 * Qualified namespace: CTaskAllocatorPlayerCommandAttack
 * Class / struct (namespace): CTaskAllocatorPlayerCommandAttack
 * Signature: void ~CTaskAllocatorPlayerCommandAttack(CTaskAllocatorPlayerCommandAttack * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CTaskAllocatorPool * | CTaskAllocatorPool
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskAllocatorPlayerCommandAttack * | CTaskAllocatorPlayerCommandAttack
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskAllocatorPlayerCommandAttack": ignoring overlapping field
   "m_PedTypeToAttack" */
/* taskallocator.h:243
   DWARF DIE: 10ab011
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskAllocatorPlayerCommandAttack(CTaskAllocatorPlayerCommandAttack * this) */

void __thiscall
CTaskAllocatorPlayerCommandAttack::~CTaskAllocatorPlayerCommandAttack
          (CTaskAllocatorPlayerCommandAttack *this)

{
  CTaskAllocatorPool *pCVar1;
  CPed *pCVar2;
  CPed **ppCVar3;
  int iVar4;
  
                    /* Begin: inline void ~CTaskAllocatorAttack(CTaskAllocatorAttack * this) */
  (this->super_CTaskAllocatorAttack).super_CTaskAllocator._vptr_CTaskAllocator =
       (_func_int **)&PTR__CTaskAllocatorAttack_0093b910;
  ppCVar3 = &(this->super_CTaskAllocatorAttack).m_pTarget;
  pCVar2 = *ppCVar3;
  if (pCVar2 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)pCVar2,(CEntity **)ppCVar3);
  }
  ppCVar3 = &(this->super_CTaskAllocatorAttack).m_pOriginator;
  pCVar2 = *ppCVar3;
  if (pCVar2 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)pCVar2,(CEntity **)ppCVar3);
  }
                    /* Begin: inline void operator_delete(void * pVoid)
                       Begin: inline CTaskAllocatorPool * GetTaskAllocatorPool(void) */
  pCVar1 = CPools::ms_pTaskAllocatorPool;
                    /* Begin: inline void
                       Delete(CPool<CTaskAllocator,_CTaskAllocatorPlayerCommandAttack> * this,
                       CTaskAllocator * pT)
                       Unresolved local var: int32 index@[???] */
  iVar4 = (int)((long)this - (long)CPools::ms_pTaskAllocatorPool->m_aStorage >> 4) * -0x55555555;
                    /* Begin: inline void
                       SetIsFree(CPool<CTaskAllocator,_CTaskAllocatorPlayerCommandAttack> * this,
                       int32 index, bool bIsFree) */
  CPools::ms_pTaskAllocatorPool->m_aFlags[iVar4] =
       CPools::ms_pTaskAllocatorPool->m_aFlags[iVar4] | 0x80;
  if (iVar4 < pCVar1->m_nFreeIndex) {
    pCVar1->m_nFreeIndex = iVar4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ad9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x100000a9, 8)` | Store value to memory address |
| 1 | `0x76ad9c` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x76ad9c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x93b910, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76ad9c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76ad9c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76ad9c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76ad9c` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 7 | `0x76ada0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x76ada0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76ada0` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000041, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76ada4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x76ada4` | **CBRANCH** | `` | `(ram, 0x76adac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x76ada8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000b1, 8), (unique, 0x100000b9, 8)` | Direct function call |
| 13 | `0x76ada8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x76ada8` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x76ada8` | **CAST** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x76adac` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x76adb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 18 | `0x76adb0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x76adb0` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000051, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x76adb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x76adb4` | **CBRANCH** | `` | `(ram, 0x76adbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x76adb8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000c1, 8), (unique, 0x100000c9, 8)` | Direct function call |
| 23 | `0x76adb8` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x76adb8` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x76adb8` | **CAST** | `(unique, 0x100000c9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x76adbc` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x76adbc` | **COPY** | `(unique, 0x100000a1, 8)` | `(ram, 0xcc3c10, 8)` | Direct copy/assignment of a value |
| 28 | `0x76add0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 29 | `0x76add0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 30 | `0x76add0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(ram, 0xcc3c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76add0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3c10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x76add4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000d1, 8), (unique, 0x100000d9, 8)` | Integer subtraction |
| 33 | `0x76add4` | **CAST** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x76add4` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 35 | `0x76add8` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 36 | `0x76addc` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000001e, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 37 | `0x76ade0` | **SUBPIECE** | `(unique, 0x1000001e, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x76ade0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x76ade0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x76ade4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x76ade4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x76ade8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 43 | `0x76adec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x76adec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 45 | `0x76adec` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x76adf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x76adf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x76adf8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 49 | `0x76adf8` | **CBRANCH** | `` | `(ram, 0x76ae00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x76adfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 51 | `0x76adfc` | **INDIRECT** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x76adfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x76ae00` | **MULTIEQUAL** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x76ae08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x76ae08` | **COPY** | `(ram, 0xcc3c10, 8)` | `(ram, 0xcc3c10, 8)` | Direct copy/assignment of a value |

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
| pCVar1 | (unique, 0x100000a1, 8) | ? | — | 232 | 240 | 8 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 31 | 242 | 211 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 38 | 244 | 206 |
| ppCVar3 | (register, 0x4008, 8) | ? | — | 31 | 243 | 212 |
| ppCVar3 | (register, 0x4008, 8) | ? | — | 38 | 245 | 207 |
| iVar4 | (register, 0x4048, 4) | ? | — | 60 | 239 | 179 |
| this | (register, 0x4000, 8) | ? | — | 225 | 246 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskAllocatorPlayerCommandAttack * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ad7c | — |
| block_1 | BlockNode | B1 | 0x76ada8 | — |
| block_2 | BlockNode | B2 | 0x76adac | — |
| block_3 | BlockNode | B3 | 0x76adb8 | — |
| block_4 | BlockNode | B4 | 0x76adbc | — |
| block_5 | BlockNode | B5 | 0x76adfc | — |
| block_6 | BlockNode | B6 | 0x76ae00 | — |
| stmt_0 | StmtNode | store | 0x76ad9c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76ad9c | 1 |
| expr_3 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76ad9c | 2 |
| expr_5 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x93b910, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76ad9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76ad9c | 4 |
| expr_9 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76ad9c | 5 |
| expr_11 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76ad9c | 6 |
| expr_13 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000031, 8) | — | — |
| stmt_14 | StmtNode | load | 0x76ada0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76ada0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76ada0 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (unique, 0x10000041, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76ada4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x76ada4 | 11 |
| expr_23 | ExprNode | None (ram, 0x76adac, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x76ada8 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000b1, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76ada8 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76ada8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76ada8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76adac | 16 |
| expr_33 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_34 | StmtNode | load | 0x76adb0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76adb0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76adb0 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (unique, 0x10000051, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76adb4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x76adb4 | 21 |
| expr_43 | ExprNode | None (ram, 0x76adbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x76adb8 | 22 |
| expr_45 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000c1, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76adb8 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x2a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76adb8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76adb8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76adbc | 26 |
| expr_53 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76adbc | 27 |
| expr_55 | ExprNode | (unique, 0x100000a1, 8) (ram, 0xcc3c10, 8) | — | — |
| stmt_56 | StmtNode | load | 0x76add0 | 28 |
| expr_57 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_58 | StmtNode | load | 0x76add0 | 29 |
| expr_59 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76add0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000061, 8) (ram, 0xcc3c10, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76add0 | 31 |
| expr_63 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3c10, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76add4 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x100000d1, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76add4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76add4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x48400, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76add8 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76addc | 36 |
| expr_73 | ExprNode | (register, 0x4048, 4) (unique, 0x1000001e, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x76ade0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x76ade0 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x76ade0 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x76ade4 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x76ade4 | 41 |
| expr_83 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76ade8 | 42 |
| expr_85 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x76adec | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | store | 0x76adec | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x76adec | 45 |
| expr_91 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x4b, 4) | — | — |
| stmt_92 | StmtNode | load | 0x76adf0 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76adf0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76adf8 | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x76adf8 | 49 |
| expr_99 | ExprNode | None (ram, 0x76ae00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | store | 0x76adfc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x76adfc | 51 |
| expr_103 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x76adfc | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0x14, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76ae00 | 53 |
| expr_107 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | — | — |
| stmt_108 | StmtNode | return | 0x76ae08 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76ae08 | 55 |
| expr_111 | ExprNode | (ram, 0xcc3c10, 8) (ram, 0xcc3c10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ad9c | *((unique, 0x10000099, 8)) = (unique, 0x100000a9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x100000a9, 8) | exact |
| 1 | 0x76ad9c | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x1d, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x76ad9c | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x93b910, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x93b910, 8) | inferred |
| 3 | 0x76ad9c | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76ad9c | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 5 | 0x76ad9c | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 6 | 0x76ad9c | (unique, 0x100000a9, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000031, 8) | inferred |
| 7 | 0x76ada0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x76ada0 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x76ada0 | (register, 0x4008, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000041, 8), (const, 0x8, 8) | inferred |
| 10 | 0x76ada4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x76ada4 | if ((unique, 0x31600, 1)) goto (ram, 0x76adac, 1) |  | (ram, 0x76adac, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x76ada8 | (ram, 0x32e120, 8)((unique, 0x100000b1, 8), (unique, 0x100000b9, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000b1, 8), (unique, 0x100000b9, 8) | inferred |
| 13 | 0x76ada8 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x23, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x23, 4) | inferred |
| 14 | 0x76ada8 | (unique, 0x100000b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x76ada8 | (unique, 0x100000b9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x76adac | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 17 | 0x76adb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 18 | 0x76adb0 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x76adb0 | (register, 0x4008, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x10000051, 8), (const, 0x18, 8) | inferred |
| 20 | 0x76adb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x76adb4 | if ((unique, 0x31600, 1)) goto (ram, 0x76adbc, 1) |  | (ram, 0x76adbc, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x76adb8 | (ram, 0x32e120, 8)((unique, 0x100000c1, 8), (unique, 0x100000c9, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000c1, 8), (unique, 0x100000c9, 8) | inferred |
| 23 | 0x76adb8 | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x2a, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x2a, 4) | inferred |
| 24 | 0x76adb8 | (unique, 0x100000c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x76adb8 | (unique, 0x100000c9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c9, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x76adbc | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 27 | 0x76adbc | (unique, 0x100000a1, 8) = copy((ram, 0xcc3c10, 8)) | (unique, 0x100000a1, 8) | (ram, 0xcc3c10, 8) | inferred |
| 28 | 0x76add0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 29 | 0x76add0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 30 | 0x76add0 | (unique, 0x10000061, 8) = ptrsub((ram, 0xcc3c10, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (ram, 0xcc3c10, 8), (const, 0x0, 8) | inferred |
| 31 | 0x76add0 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3c10, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3c10, 8), (const, 0x8, 8) | inferred |
| 32 | 0x76add4 | (register, 0x4048, 8) = (unique, 0x100000d1, 8) - (unique, 0x100000d9, 8) | (register, 0x4048, 8) | (unique, 0x100000d1, 8), (unique, 0x100000d9, 8) | exact |
| 33 | 0x76add4 | (unique, 0x100000d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x76add4 | (unique, 0x100000d9, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000d9, 8) | (unique, 0x48400, 8) | inferred |
| 35 | 0x76add8 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 36 | 0x76addc | (register, 0x4048, 4) = int_mult((unique, 0x1000001e, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x1000001e, 4), (const, 0xaaaaaaab, 4) | inferred |
| 37 | 0x76ade0 | (unique, 0x1000001e, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000001e, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 38 | 0x76ade0 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 39 | 0x76ade0 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 40 | 0x76ade4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 41 | 0x76ade4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x76ade8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 43 | 0x76adec | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 44 | 0x76adec | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 45 | 0x76adec | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x4b, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x4b, 4) | inferred |
| 46 | 0x76adf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x76adf0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0x14, 8) | inferred |
| 48 | 0x76adf8 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x76adf8 | if ((unique, 0x2b00, 1)) goto (ram, 0x76ae00, 1) |  | (ram, 0x76ae00, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x76adfc | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 51 | 0x76adfc | (ram, 0xcc3c10, 8) = indirect((ram, 0xcc3c10, 8), (const, 0x5c, 4)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (const, 0x5c, 4) | inferred |
| 52 | 0x76adfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0x14, 8) | inferred |
| 53 | 0x76ae00 | (ram, 0xcc3c10, 8) = phi((ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8), (ram, 0xcc3c10, 8) | inferred |
| 54 | 0x76ae08 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x76ae08 | (ram, 0xcc3c10, 8) = copy((ram, 0xcc3c10, 8)) | (ram, 0xcc3c10, 8) | (ram, 0xcc3c10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x76ad7c\n0x76ada4"]
    BB1["Block 1\n0x76ada8\n0x76ada8"]
    BB2["Block 2\n0x76adac\n0x76adb4"]
    BB3["Block 3\n0x76adb8\n0x76adb8"]
    BB4["Block 4\n0x76adbc\n0x76adf8"]
    BB5["Block 5\n0x76adfc\n0x76adfc"]
    BB6["Block 6\n0x76ae00\n0x76ae08"]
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
| 0 | 0x76ad7c | 0x76ada4 | 0 | 2 |
| 1 | 0x76ada8 | 0x76ada8 | 1 | 1 |
| 2 | 0x76adac | 0x76adb4 | 2 | 2 |
| 3 | 0x76adb8 | 0x76adb8 | 1 | 1 |
| 4 | 0x76adbc | 0x76adf8 | 2 | 2 |
| 5 | 0x76adfc | 0x76adfc | 1 | 1 |
| 6 | 0x76ae00 | 0x76ae08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x76ad7c\n0x76ada7"]
    BB1["Block 1\n0x76ada8\n0x76adab"]
    BB2["Block 2\n0x76adac\n0x76adb7"]
    BB3["Block 3\n0x76adb8\n0x76adbb"]
    BB4["Block 4\n0x76adbc\n0x76adfb"]
    BB5["Block 5\n0x76adfc\n0x76adff"]
    BB6["Block 6\n0x76ae00\n0x76ae0b"]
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
| 0 | 0x76ad7c | 0x76ada7 | 11 |
| 1 | 0x76ada8 | 0x76adab | 1 |
| 2 | 0x76adac | 0x76adb7 | 3 |
| 3 | 0x76adb8 | 0x76adbb | 1 |
| 4 | 0x76adbc | 0x76adfb | 16 |
| 5 | 0x76adfc | 0x76adff | 1 |
| 6 | 0x76ae00 | 0x76ae0b | 3 |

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
| parameter | this | CTaskAllocatorPlayerCommandAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000099, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskAllocatorPlayerCommandAttack["~CTaskAllocatorPlayerCommandAttack"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskAllocatorPlayerCommandAttack -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskAllocatorPlayerCommandAttack -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x76ada8` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x76adb8` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884680` | — | — | INDIRECTION | No | Yes |
| `0x901d90` | — | — | DATA | No | Yes |
| `0x93b960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskAllocatorPlayerCommandAttack::~CTaskAllocatorPlayerCommandAttack | CTaskAllocatorPlayerCommandAttack | WRITE | Yes | Yes |

## Class Context: `CTaskAllocatorPlayerCommandAttack`

```mermaid
classDiagram
    class CTaskAllocatorPlayerCommandAttack {
        CTaskAllocatorAttack super_CTaskAllocatorAttack
        Int32 m_PedTypeToAttack
        CTaskAllocatorPlayerCommandAttack()
        CTaskAllocatorPlayerCommandAttack()
        virtual AllocateTasks()
        virtual ProcessGroup()
        virtual ~CTaskAllocatorPlayerCommandAttack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b948`
