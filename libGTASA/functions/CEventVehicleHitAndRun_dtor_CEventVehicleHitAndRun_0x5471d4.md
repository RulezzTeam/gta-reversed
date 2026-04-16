# Function: `~CEventVehicleHitAndRun`

> **Qualified Name:** `CEventVehicleHitAndRun::~CEventVehicleHitAndRun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5471d4` |
| **Signature** | `void ~CEventVehicleHitAndRun(CEventVehicleHitAndRun * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleHitAndRun` |
| **Class** | `CEventVehicleHitAndRun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x5471d4` .. `0x54726b` |

## Function Metadata

**Comment:**

Events.cpp:4118
DWARF DIE: 7b6b0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEventVehicleHitAndRun(CEventVehicleHitAndRun * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5471d4
 * Qualified namespace: CEventVehicleHitAndRun
 * Class / struct (namespace): CEventVehicleHitAndRun
 * Signature: void ~CEventVehicleHitAndRun(CEventVehicleHitAndRun * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventPool * | CEventPool
 * TYPE: CEventVehicleHitAndRun * | CEventVehicleHitAndRun
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4118
   DWARF DIE: 7b6b0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEventVehicleHitAndRun(CEventVehicleHitAndRun * this) */

void __thiscall CEventVehicleHitAndRun::~CEventVehicleHitAndRun(CEventVehicleHitAndRun *this)

{
  CEventPool *pCVar1;
  CVehicle *this_00;
  CPed *this_01;
  int iVar2;
  
                    /* Begin: inline void ~CEventVehicleHitAndRun(CEventVehicleHitAndRun * this) */
  (this->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventVehicleHitAndRun_0092d570;
  this_00 = this->m_pInflictor;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pInflictor);
  }
  this_01 = this->m_pKnockedDownPed;
  if (this_01 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)&this->m_pKnockedDownPed);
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
| 0 | `0x5471f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 1 | `0x5471f4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5471f4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x92d570, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5471f4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5471f4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5471f4` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 6 | `0x5471f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x5471f8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5471fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5471fc` | **CBRANCH** | `` | `(ram, 0x547204, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x547200` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000081, 8), (unique, 0x10000089, 8)` | Direct function call |
| 11 | `0x547200` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x547200` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x547200` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x547204` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x547208` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 16 | `0x547208` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54720c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x54720c` | **CBRANCH** | `` | `(ram, 0x547214, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x547210` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8)` | Direct function call |
| 20 | `0x547210` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x547210` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x547210` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x547214` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x547214` | **COPY** | `(unique, 0x10000071, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 25 | `0x547230` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 26 | `0x547230` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 27 | `0x547230` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x547230` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x547234` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000a1, 8), (unique, 0x100000a9, 8)` | Integer subtraction |
| 30 | `0x547234` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x547234` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 32 | `0x547238` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 33 | `0x54723c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4)` | Integer multiplication |
| 34 | `0x547240` | **SUBPIECE** | `(unique, 0x1000001e, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x547240` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x547240` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x547244` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x547244` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x547248` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 40 | `0x54724c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x54724c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 42 | `0x54724c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x547250` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x547250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x547258` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 46 | `0x547258` | **CBRANCH** | `` | `(ram, 0x547260, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x54725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 48 | `0x54725c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x54725c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x547260` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x547268` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x547268` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| iVar2 | (register, 0x4048, 4) | ? | — | 63 | 235 | 172 |
| this_01 | (register, 0x4000, 8) | ? | — | 38 | 240 | 202 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 238 | 207 |
| pCVar1 | (unique, 0x10000071, 8) | ? | — | 231 | 236 | 5 |
| this | (register, 0x4000, 8) | ? | — | 226 | 242 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleHitAndRun * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5471d4 | — |
| block_1 | BlockNode | B1 | 0x547200 | — |
| block_2 | BlockNode | B2 | 0x547204 | — |
| block_3 | BlockNode | B3 | 0x547210 | — |
| block_4 | BlockNode | B4 | 0x547214 | — |
| block_5 | BlockNode | B5 | 0x54725c | — |
| block_6 | BlockNode | B6 | 0x547260 | — |
| stmt_0 | StmtNode | store | 0x5471f4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000079, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5471f4 | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5471f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x92d570, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5471f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5471f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5471f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000029, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5471f8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5471f8 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5471fc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5471fc | 9 |
| expr_19 | ExprNode | None (ram, 0x547204, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x547200 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000081, 8), (unique, 0x10000089, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x547200 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x547200 | 12 |
| expr_25 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x547200 | 13 |
| expr_27 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x547204 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x547208 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x547208 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54720c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54720c | 18 |
| expr_37 | ExprNode | None (ram, 0x547214, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x547210 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x547210 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x547210 | 21 |
| expr_43 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x547210 | 22 |
| expr_45 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x547214 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x547214 | 24 |
| expr_49 | ExprNode | (unique, 0x10000071, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x547230 | 25 |
| expr_51 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_52 | StmtNode | load | 0x547230 | 26 |
| expr_53 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x547230 | 27 |
| expr_55 | ExprNode | (unique, 0x10000049, 8) (ram, 0xcc3bf0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x547230 | 28 |
| expr_57 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bf0, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x547234 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x547234 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x547234 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x48400, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x547238 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54723c | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x547240 | 34 |
| expr_69 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x547240 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x547240 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x547244 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x547244 | 38 |
| expr_77 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x547248 | 39 |
| expr_79 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x54724c | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x54724c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x54724c | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x4e, 4) | — | — |
| stmt_86 | StmtNode | load | 0x547250 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x547250 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x547258 | 45 |
| expr_91 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x547258 | 46 |
| expr_93 | ExprNode | None (ram, 0x547260, 1), (unique, 0x2b00, 1) | — | — |
| stmt_94 | StmtNode | store | 0x54725c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x54725c | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x5f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x54725c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x547260 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_102 | StmtNode | return | 0x547268 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x547268 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5471f4 | *((unique, 0x10000069, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x10000079, 8) | exact |
| 1 | 0x5471f4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x1d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x5471f4 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x92d570, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x92d570, 8) | inferred |
| 3 | 0x5471f4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5471f4 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5471f4 | (unique, 0x10000079, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000029, 8) | inferred |
| 6 | 0x5471f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x5471f8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x5471fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5471fc | if ((unique, 0x31600, 1)) goto (ram, 0x547204, 1) |  | (ram, 0x547204, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x547200 | (ram, 0x32e120, 8)((unique, 0x10000081, 8), (unique, 0x10000089, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000081, 8), (unique, 0x10000089, 8) | inferred |
| 11 | 0x547200 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x23, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x23, 4) | inferred |
| 12 | 0x547200 | (unique, 0x10000081, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x547200 | (unique, 0x10000089, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x547204 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 15 | 0x547208 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 16 | 0x547208 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x54720c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54720c | if ((unique, 0x31600, 1)) goto (ram, 0x547214, 1) |  | (ram, 0x547214, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x547210 | (ram, 0x32e120, 8)((unique, 0x10000091, 8), (unique, 0x10000099, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000091, 8), (unique, 0x10000099, 8) | inferred |
| 20 | 0x547210 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x2a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x2a, 4) | inferred |
| 21 | 0x547210 | (unique, 0x10000091, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x547210 | (unique, 0x10000099, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x547214 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 24 | 0x547214 | (unique, 0x10000071, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000071, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x547230 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 26 | 0x547230 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 27 | 0x547230 | (unique, 0x10000049, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (ram, 0xcc3bf0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x547230 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bf0, 8), (const, 0x8, 8) | inferred |
| 29 | 0x547234 | (register, 0x4048, 8) = (unique, 0x100000a1, 8) - (unique, 0x100000a9, 8) | (register, 0x4048, 8) | (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | exact |
| 30 | 0x547234 | (unique, 0x100000a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x547234 | (unique, 0x100000a9, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000a9, 8) | (unique, 0x48400, 8) | inferred |
| 32 | 0x547238 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 33 | 0x54723c | (register, 0x4048, 4) = int_mult((unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4)) | (register, 0x4048, 4) | (unique, 0x1000001e, 4), (const, 0xba2e8ba3, 4) | inferred |
| 34 | 0x547240 | (unique, 0x1000001e, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000001e, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 35 | 0x547240 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 36 | 0x547240 | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 37 | 0x547244 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 38 | 0x547244 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x547248 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 40 | 0x54724c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 41 | 0x54724c | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 42 | 0x54724c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x4e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x4e, 4) | inferred |
| 43 | 0x547250 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x547250 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x14, 8) | inferred |
| 45 | 0x547258 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x547258 | if ((unique, 0x2b00, 1)) goto (ram, 0x547260, 1) |  | (ram, 0x547260, 1), (unique, 0x2b00, 1) | inferred |
| 47 | 0x54725c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 48 | 0x54725c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x5f, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x5f, 4) | inferred |
| 49 | 0x54725c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x14, 8) | inferred |
| 50 | 0x547260 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 51 | 0x547268 | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x547268 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5471d4\n0x5471fc"]
    BB1["Block 1\n0x547200\n0x547200"]
    BB2["Block 2\n0x547204\n0x54720c"]
    BB3["Block 3\n0x547210\n0x547210"]
    BB4["Block 4\n0x547214\n0x547258"]
    BB5["Block 5\n0x54725c\n0x54725c"]
    BB6["Block 6\n0x547260\n0x547268"]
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
| 0 | 0x5471d4 | 0x5471fc | 0 | 2 |
| 1 | 0x547200 | 0x547200 | 1 | 1 |
| 2 | 0x547204 | 0x54720c | 2 | 2 |
| 3 | 0x547210 | 0x547210 | 1 | 1 |
| 4 | 0x547214 | 0x547258 | 2 | 2 |
| 5 | 0x54725c | 0x54725c | 1 | 1 |
| 6 | 0x547260 | 0x547268 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5471d4\n0x5471ff"]
    BB1["Block 1\n0x547200\n0x547203"]
    BB2["Block 2\n0x547204\n0x54720f"]
    BB3["Block 3\n0x547210\n0x547213"]
    BB4["Block 4\n0x547214\n0x54725b"]
    BB5["Block 5\n0x54725c\n0x54725f"]
    BB6["Block 6\n0x547260\n0x54726b"]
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
| 0 | 0x5471d4 | 0x5471ff | 11 |
| 1 | 0x547200 | 0x547203 | 1 |
| 2 | 0x547204 | 0x54720f | 3 |
| 3 | 0x547210 | 0x547213 | 1 |
| 4 | 0x547214 | 0x54725b | 18 |
| 5 | 0x54725c | 0x54725f | 1 |
| 6 | 0x547260 | 0x54726b | 3 |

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
| parameter | this | CEventVehicleHitAndRun * |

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
    _CEventVehicleHitAndRun["~CEventVehicleHitAndRun"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventVehicleHitAndRun -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CEventVehicleHitAndRun -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x547200` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x547210` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874448` | — | — | INDIRECTION | No | Yes |
| `0x8bf730` | — | — | DATA | No | Yes |
| `0x92d578` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleHitAndRun::~CEventVehicleHitAndRun | CEventVehicleHitAndRun | WRITE | Yes | Yes |

## Class Context: `CEventVehicleHitAndRun`

```mermaid
classDiagram
    class CEventVehicleHitAndRun {
        CEvent super_CEvent
        CPed * m_pKnockedDownPed
        CVehicle * m_pInflictor
        CEventVehicleHitAndRun()
        ~CEventVehicleHitAndRun()
        CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d560`
