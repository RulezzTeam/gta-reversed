# Function: `~CEventCopCarBeingStolen`

> **Qualified Name:** `CEventCopCarBeingStolen::~CEventCopCarBeingStolen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ac34` |
| **Signature** | `void ~CEventCopCarBeingStolen(CEventCopCarBeingStolen * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventCopCarBeingStolen` |
| **Class** | `CEventCopCarBeingStolen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x54ac34` .. `0x54accb` |

## Function Metadata

**Comment:**

Events.cpp:6688
DWARF DIE: 7be1fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventCopCarBeingStolen(CEventCopCarBeingStolen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ac34
 * Qualified namespace: CEventCopCarBeingStolen
 * Class / struct (namespace): CEventCopCarBeingStolen
 * Signature: void ~CEventCopCarBeingStolen(CEventCopCarBeingStolen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CEventPool * | CEventPool
 * TYPE: CPed * | CPed
 * TYPE: CEventCopCarBeingStolen * | CEventCopCarBeingStolen
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6688
   DWARF DIE: 7be1fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventCopCarBeingStolen(CEventCopCarBeingStolen * this) */

void __thiscall CEventCopCarBeingStolen::~CEventCopCarBeingStolen(CEventCopCarBeingStolen *this)

{
  CEventPool *pCVar1;
  CPed *this_00;
  CVehicle *this_01;
  int iVar2;
  
                    /* Begin: inline void ~CEventCopCarBeingStolen(CEventCopCarBeingStolen * this)
                        */
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventCopCarBeingStolen_0092e228;
  this_00 = this->m_pCriminal;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pCriminal);
  }
  this_01 = this->m_pTargetVehicle;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pTargetVehicle);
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
| 0 | `0x54ac54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 1 | `0x54ac54` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x54ac54` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x92e228, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54ac54` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54ac54` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54ac54` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 6 | `0x54ac58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x54ac58` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54ac5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x54ac5c` | **CBRANCH** | `` | `(ram, 0x54ac64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x54ac60` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000081, 8), (unique, 0x10000089, 8)` | Direct function call |
| 11 | `0x54ac60` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x54ac60` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x54ac60` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x54ac64` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x54ac68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 16 | `0x54ac68` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54ac6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x54ac6c` | **CBRANCH** | `` | `(ram, 0x54ac74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54ac70` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8)` | Direct function call |
| 20 | `0x54ac70` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x54ac70` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x54ac70` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x54ac74` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54ac74` | **COPY** | `(unique, 0x10000071, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 25 | `0x54ac90` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 26 | `0x54ac90` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 27 | `0x54ac90` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54ac90` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x54ac94` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000a1, 8), (unique, 0x100000a9, 8)` | Integer subtraction |
| 30 | `0x54ac94` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x54ac94` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 32 | `0x54ac98` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 33 | `0x54ac9c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 34 | `0x54aca0` | **SUBPIECE** | `(unique, 0x1000001e, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x54aca0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x54aca0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x54aca4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x54aca4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x54aca8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 40 | `0x54acac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x54acac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 42 | `0x54acac` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x54acb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x54acb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x54acb8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 46 | `0x54acb8` | **CBRANCH** | `` | `(ram, 0x54acc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x54acbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 48 | `0x54acbc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x54acbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x54acc0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x54acc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x54acc8` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| this_01 | (register, 0x4000, 8) | ? | — | 38 | 240 | 202 |
| iVar2 | (register, 0x4048, 4) | ? | — | 63 | 235 | 172 |
| pCVar1 | (unique, 0x10000071, 8) | ? | — | 231 | 236 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 238 | 207 |
| this | (register, 0x4000, 8) | ? | — | 226 | 242 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventCopCarBeingStolen * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ac34 | — |
| block_1 | BlockNode | B1 | 0x54ac60 | — |
| block_2 | BlockNode | B2 | 0x54ac64 | — |
| block_3 | BlockNode | B3 | 0x54ac70 | — |
| block_4 | BlockNode | B4 | 0x54ac74 | — |
| block_5 | BlockNode | B5 | 0x54acbc | — |
| block_6 | BlockNode | B6 | 0x54acc0 | — |
| stmt_0 | StmtNode | store | 0x54ac54 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000079, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ac54 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x54ac54 | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x92e228, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54ac54 | 3 |
| expr_7 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54ac54 | 4 |
| expr_9 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54ac54 | 5 |
| expr_11 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000029, 8) | — | — |
| stmt_12 | StmtNode | load | 0x54ac58 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54ac58 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54ac5c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x54ac5c | 9 |
| expr_19 | ExprNode | None (ram, 0x54ac64, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x54ac60 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000081, 8), (unique, 0x10000089, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54ac60 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54ac60 | 12 |
| expr_25 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54ac60 | 13 |
| expr_27 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54ac64 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x54ac68 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54ac68 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54ac6c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54ac6c | 18 |
| expr_37 | ExprNode | None (ram, 0x54ac74, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x54ac70 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54ac70 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x54ac70 | 21 |
| expr_43 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54ac70 | 22 |
| expr_45 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54ac74 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54ac74 | 24 |
| expr_49 | ExprNode | (unique, 0x10000071, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x54ac90 | 25 |
| expr_51 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_52 | StmtNode | load | 0x54ac90 | 26 |
| expr_53 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54ac90 | 27 |
| expr_55 | ExprNode | (unique, 0x10000049, 8) (ram, 0xcc3bf0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54ac90 | 28 |
| expr_57 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bf0, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54ac94 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54ac94 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54ac94 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x48400, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54ac98 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54ac9c | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x54aca0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x54aca0 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x54aca0 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x54aca4 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x54aca4 | 38 |
| expr_77 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54aca8 | 39 |
| expr_79 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x54acac | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x54acac | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x54acac | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x4e, 4) | — | — |
| stmt_86 | StmtNode | load | 0x54acb0 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54acb0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54acb8 | 45 |
| expr_91 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x54acb8 | 46 |
| expr_93 | ExprNode | None (ram, 0x54acc0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_94 | StmtNode | store | 0x54acbc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x54acbc | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x5f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x54acbc | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x54acc0 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_102 | StmtNode | return | 0x54acc8 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x54acc8 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ac54 | *((unique, 0x10000069, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000079, 8) | exact |
| 1 | 0x54ac54 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x1d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x54ac54 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x92e228, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x92e228, 8) | inferred |
| 3 | 0x54ac54 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54ac54 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54ac54 | (unique, 0x10000079, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000029, 8) | inferred |
| 6 | 0x54ac58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x54ac58 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x54ac5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54ac5c | if ((unique, 0x31600, 1)) goto (ram, 0x54ac64, 1) |  | (ram, 0x54ac64, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x54ac60 | (ram, 0x32e120, 8)((unique, 0x10000081, 8), (unique, 0x10000089, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000081, 8), (unique, 0x10000089, 8) | inferred |
| 11 | 0x54ac60 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x23, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x23, 4) | inferred |
| 12 | 0x54ac60 | (unique, 0x10000081, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x54ac60 | (unique, 0x10000089, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x54ac64 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 15 | 0x54ac68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 16 | 0x54ac68 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x54ac6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54ac6c | if ((unique, 0x31600, 1)) goto (ram, 0x54ac74, 1) |  | (ram, 0x54ac74, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x54ac70 | (ram, 0x32e120, 8)((unique, 0x10000091, 8), (unique, 0x10000099, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8) | inferred |
| 20 | 0x54ac70 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x2a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x2a, 4) | inferred |
| 21 | 0x54ac70 | (unique, 0x10000091, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x54ac70 | (unique, 0x10000099, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x54ac74 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 24 | 0x54ac74 | (unique, 0x10000071, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000071, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54ac90 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 26 | 0x54ac90 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 27 | 0x54ac90 | (unique, 0x10000049, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (ram, 0xcc3bf0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x54ac90 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bf0, 8), (const, 0x8, 8) | inferred |
| 29 | 0x54ac94 | (register, 0x4048, 8) = (unique, 0x100000a1, 8) - (unique, 0x100000a9, 8) | (register, 0x4048, 8) | (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | exact |
| 30 | 0x54ac94 | (unique, 0x100000a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x54ac94 | (unique, 0x100000a9, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000a9, 8) | (unique, 0x48400, 8) | inferred |
| 32 | 0x54ac98 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 33 | 0x54ac9c | (register, 0x4048, 4) = int_mult((unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4)) | (register, 0x4048, 4) | (unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4) | inferred |
| 34 | 0x54aca0 | (unique, 0x1000001e, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000001e, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 35 | 0x54aca0 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 36 | 0x54aca0 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 37 | 0x54aca4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 38 | 0x54aca4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x54aca8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 40 | 0x54acac | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 41 | 0x54acac | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 42 | 0x54acac | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x4e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x4e, 4) | inferred |
| 43 | 0x54acb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x54acb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x14, 8) | inferred |
| 45 | 0x54acb8 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x54acb8 | if ((unique, 0x2b00, 1)) goto (ram, 0x54acc0, 1) |  | (ram, 0x54acc0, 1), (unique, 0x2b00, 1) | inferred |
| 47 | 0x54acbc | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 48 | 0x54acbc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x5f, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x5f, 4) | inferred |
| 49 | 0x54acbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x14, 8) | inferred |
| 50 | 0x54acc0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 51 | 0x54acc8 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x54acc8 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x54ac34\n0x54ac5c"]
    BB1["Block 1\n0x54ac60\n0x54ac60"]
    BB2["Block 2\n0x54ac64\n0x54ac6c"]
    BB3["Block 3\n0x54ac70\n0x54ac70"]
    BB4["Block 4\n0x54ac74\n0x54acb8"]
    BB5["Block 5\n0x54acbc\n0x54acbc"]
    BB6["Block 6\n0x54acc0\n0x54acc8"]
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
| 0 | 0x54ac34 | 0x54ac5c | 0 | 2 |
| 1 | 0x54ac60 | 0x54ac60 | 1 | 1 |
| 2 | 0x54ac64 | 0x54ac6c | 2 | 2 |
| 3 | 0x54ac70 | 0x54ac70 | 1 | 1 |
| 4 | 0x54ac74 | 0x54acb8 | 2 | 2 |
| 5 | 0x54acbc | 0x54acbc | 1 | 1 |
| 6 | 0x54acc0 | 0x54acc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x54ac34\n0x54ac5f"]
    BB1["Block 1\n0x54ac60\n0x54ac63"]
    BB2["Block 2\n0x54ac64\n0x54ac6f"]
    BB3["Block 3\n0x54ac70\n0x54ac73"]
    BB4["Block 4\n0x54ac74\n0x54acbb"]
    BB5["Block 5\n0x54acbc\n0x54acbf"]
    BB6["Block 6\n0x54acc0\n0x54accb"]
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
| 0 | 0x54ac34 | 0x54ac5f | 11 |
| 1 | 0x54ac60 | 0x54ac63 | 1 |
| 2 | 0x54ac64 | 0x54ac6f | 3 |
| 3 | 0x54ac70 | 0x54ac73 | 1 |
| 4 | 0x54ac74 | 0x54acbb | 18 |
| 5 | 0x54acbc | 0x54acbf | 1 |
| 6 | 0x54acc0 | 0x54accb | 3 |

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
| parameter | this | CEventCopCarBeingStolen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000069, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventCopCarBeingStolen["~CEventCopCarBeingStolen"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventCopCarBeingStolen -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventCopCarBeingStolen -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x54ac60` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x54ac70` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874808` | — | — | INDIRECTION | No | Yes |
| `0x8c04e8` | — | — | DATA | No | Yes |
| `0x92e230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventCopCarBeingStolen::~CEventCopCarBeingStolen | CEventCopCarBeingStolen | WRITE | Yes | Yes |

## Class Context: `CEventCopCarBeingStolen`

```mermaid
classDiagram
    class CEventCopCarBeingStolen {
        CEvent super_CEvent
        CPed * m_pCriminal
        CVehicle * m_pTargetVehicle
        ~CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e218`
