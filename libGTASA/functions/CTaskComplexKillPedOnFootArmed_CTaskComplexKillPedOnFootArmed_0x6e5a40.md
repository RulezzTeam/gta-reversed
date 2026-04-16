# Function: `CTaskComplexKillPedOnFootArmed`

> **Qualified Name:** `CTaskComplexKillPedOnFootArmed::CTaskComplexKillPedOnFootArmed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e5a40` |
| **Signature** | `void CTaskComplexKillPedOnFootArmed(CTaskComplexKillPedOnFootArmed * this, CPed * pTargetPed, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedOnFootArmed` |
| **Class** | `CTaskComplexKillPedOnFootArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x6e5a40` .. `0x6e5aeb` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6750
DWARF DIE: eb28fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexKillPedOnFootArmed(CTaskComplexKillPedOnFootArmed * this, CPed * pTargetPed, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e5a40
 * Qualified namespace: CTaskComplexKillPedOnFootArmed
 * Class / struct (namespace): CTaskComplexKillPedOnFootArmed
 * Signature: void CTaskComplexKillPedOnFootArmed(CTaskComplexKillPedOnFootArmed * this, CPed * pTargetPed, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CTaskComplexKillPedOnFootArmed * | CTaskComplexKillPedOnFootArmed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:6750
   DWARF DIE: eb28fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexKillPedOnFootArmed(CTaskComplexKillPedOnFootArmed *
   this, CPed * pTargetPed, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32
   nPercentageDuckChance, Int32 nCompetence) */

void __thiscall
CTaskComplexKillPedOnFootArmed::CTaskComplexKillPedOnFootArmed
          (CTaskComplexKillPedOnFootArmed *this,CPed *pTargetPed,uint32 nDuckingConditions,
          uint32 nTimeToDuck,uint32 nPercentageDuckChance,Int32 nCompetence)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexKillPedOnFootArmed_00933df8;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  this->m_pTargetPed = pTargetPed;
  this->m_nTimeOfLastRoll = 0;
  this->m_nDuckingConditions = nDuckingConditions;
  this->m_nShootTimer = 0;
  this->m_nLastAttackTime = 0;
  this->m_nTimeToDuck = nTimeToDuck;
  this->m_nPercentageDuckChance = nPercentageDuckChance;
  this->m_nDuckTimer = 0;
  this->m_nStrafeTimer = 0;
  this->m_nCompetence = (int8)nCompetence;
  this->m_bStrafeBack = false;
  this->m_bShotFiredByPlayerFlag = false;
  this->m_bNewTarget = false;
  this->m_bAimImmediate = '\0';
  (this->m_vecLosBlockedTargetPos).super_RwV3d.y = 0.0;
  (this->m_vecLosBlockedTargetPos).super_RwV3d.z = -9999.0;
  this->m_nLosBlockedTime = 0;
  this->m_nLosClearTime = 0;
  *(undefined8 *)&(this->m_vecLosBlockedOurPos).super_RwV3d.z = 0xc61c3c00;
  (this->m_vecLosBlockedOurPos).super_RwV3d.x = 0.0;
  (this->m_vecLosBlockedOurPos).super_RwV3d.y = 0.0;
  this->m_iNeedToMoveInCloserTime = 0;
  if (pTargetPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetPed,(CEntity **)&this->m_pTargetPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e5a6c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100001ab, 8)` | Direct function call |
| 1 | `0x6e5a6c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e5a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100001b3, 8)` | Store value to memory address |
| 3 | `0x6e5a88` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x933df8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e5a88` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e5a88` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e5a88` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e5a88` | **CAST** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 8 | `0x6e5a90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x6e5a90` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e5a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6e5a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 12 | `0x6e5a98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e5a98` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e5a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x6e5a9c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e5a9c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6e5a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x6e5aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 19 | `0x6e5aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 20 | `0x6e5aa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e5aa0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e5aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x6e5aa4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e5aa4` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e5aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x6e5aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 27 | `0x6e5aa8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x6e5aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e5aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x6e5aac` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e5aac` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6e5aac` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e5aac` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e5aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x6e5aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x6e5aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x6e5ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x6e5ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x6e5ab0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e5ab0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e5ab0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e5ab0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e5ab0` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e5ab0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e5ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0xc61c3c00, 4)` | Store value to memory address |
| 46 | `0x6e5ab0` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e5ab0` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e5ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x6e5ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0xc61c3c00, 8)` | Store value to memory address |
| 50 | `0x6e5ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x6e5ab4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e5ab4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e5ab4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e5ab4` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e5ab4` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e5ab4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e5ab4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e5ab4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e5ab4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e5ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x6e5ab4` | **CAST** | `(unique, 0x100001bb, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 62 | `0x6e5ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x6e5ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e5abc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6e5abc` | **CBRANCH** | `` | `(ram, 0x6e5ad8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6e5ad4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001c3, 8), (unique, 0x100001cb, 8)` | Direct function call |
| 67 | `0x6e5ad4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x6e5ad4` | **CAST** | `(unique, 0x100001c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 69 | `0x6e5ad4` | **CAST** | `(unique, 0x100001cb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 70 | `0x6e5ae8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetPed | (register, 0x4008, 8) | ? | — | 60 | 298 | 238 |
| nTimeToDuck | (register, 0x4018, 4) | ? | — | 76 | 76 | 0 |
| nDuckingConditions | (register, 0x4010, 4) | ? | — | 69 | 69 | 0 |
| nCompetence | (register, 0x4028, 4) | ? | — | 172 | 172 | 0 |
| nPercentageDuckChance | (register, 0x4020, 4) | ? | — | 78 | 78 | 0 |
| this | (register, 0x4000, 8) | ? | — | 239 | 295 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetPed | CPed * | 1 |
| nTimeToDuck | typedef uint32 dword | 1 |
| nDuckingConditions | typedef uint32 dword | 1 |
| nCompetence | typedef Int32 sdword | 1 |
| nPercentageDuckChance | typedef uint32 dword | 1 |
| this | CTaskComplexKillPedOnFootArmed * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 31

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e5a40 | — |
| block_1 | BlockNode | B1 | 0x6e5ad8 | — |
| block_2 | BlockNode | B2 | 0x6e5ac0 | — |
| stmt_0 | StmtNode | call | 0x6e5a6c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100001ab, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e5a6c | 1 |
| expr_3 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6e5a88 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100001b3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e5a88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x933df8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e5a88 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e5a88 | 5 |
| expr_11 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e5a88 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e5a88 | 7 |
| expr_15 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000023, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6e5a90 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e5a90 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6e5a98 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x6e5a98 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e5a98 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e5a98 | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6e5a9c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e5a9c | 15 |
| expr_31 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e5a9c | 16 |
| expr_33 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6e5a9c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6e5aa0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6e5aa0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e5aa0 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e5aa0 | 21 |
| expr_43 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6e5aa4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e5aa4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e5aa4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6e5aa4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x6e5aa8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e5aa8 | 27 |
| expr_55 | ExprNode | (unique, 0x74700, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e5aa8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6e5aac | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e5aac | 30 |
| expr_61 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e5aac | 31 |
| expr_63 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x43, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e5aac | 32 |
| expr_65 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e5aac | 33 |
| expr_67 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x45, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6e5aac | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x6e5aac | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x6e5aac | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x6e5ab0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | store | 0x6e5ab0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e5ab0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e5ab0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e5ab0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e5ab0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e5ab0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e5ab0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6e5ab0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0xc61c3c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e5ab0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e5ab0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6e5ab0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | store | 0x6e5ab4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0xc61c3c00, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6e5ab4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e5ab4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e5ab4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e5ab4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e5ab4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e5ab4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e5ab4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e5ab4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e5ab4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e5ab4 | 59 |
| expr_119 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6e5ab4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e5ab4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6e5ab8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e5ab8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e5abc | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6e5abc | 65 |
| expr_131 | ExprNode | None (ram, 0x6e5ad8, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6e5ad4 | 66 |
| expr_133 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001c3, 8), (unique, 0x100001cb, 8) | — | — |
| stmt_134 | StmtNode | return | 0x6e5ad4 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e5ad4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e5ad4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | return | 0x6e5ae8 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e5a6c | (ram, 0x329ba0, 8)((unique, 0x100001ab, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100001ab, 8) | inferred |
| 1 | 0x6e5a6c | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6e5a88 | *((unique, 0x100000e3, 8)) = (unique, 0x100001b3, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x100001b3, 8) | exact |
| 3 | 0x6e5a88 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x933df8, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x933df8, 8) | inferred |
| 4 | 0x6e5a88 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e5a88 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e5a88 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e5a88 | (unique, 0x100001b3, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000023, 8) | inferred |
| 8 | 0x6e5a90 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x6e5a90 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6e5a98 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 11 | 0x6e5a98 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 12 | 0x6e5a98 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x6e5a98 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x6e5a9c | *((unique, 0x100000fb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x0, 4) | exact |
| 15 | 0x6e5a9c | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6e5a9c | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 17 | 0x6e5a9c | *((unique, 0x10000103, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 4) | exact |
| 18 | 0x6e5aa0 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 19 | 0x6e5aa0 | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 20 | 0x6e5aa0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x6e5aa0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 22 | 0x6e5aa4 | *((unique, 0x1000010b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 4) | exact |
| 23 | 0x6e5aa4 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x6e5aa4 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 25 | 0x6e5aa4 | *((unique, 0x10000113, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 4) | exact |
| 26 | 0x6e5aa8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 27 | 0x6e5aa8 | (unique, 0x74700, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 28 | 0x6e5aa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x6e5aac | *((unique, 0x1000011b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 1) | exact |
| 30 | 0x6e5aac | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 31 | 0x6e5aac | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x43, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x43, 8) | inferred |
| 32 | 0x6e5aac | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 33 | 0x6e5aac | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x45, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x45, 8) | inferred |
| 34 | 0x6e5aac | *((unique, 0x10000123, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | exact |
| 35 | 0x6e5aac | *((unique, 0x1000012b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1) | exact |
| 36 | 0x6e5aac | *((unique, 0x10000133, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | exact |
| 37 | 0x6e5ab0 | *((unique, 0x1000014b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 4) | exact |
| 38 | 0x6e5ab0 | *((unique, 0x1000016b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0x0, 4) | exact |
| 39 | 0x6e5ab0 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 40 | 0x6e5ab0 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6e5ab0 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x4, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6e5ab0 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 43 | 0x6e5ab0 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6e5ab0 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x8, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6e5ab0 | *((unique, 0x10000163, 8)) = (const, 0xc61c3c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0xc61c3c00, 4) | exact |
| 46 | 0x6e5ab0 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 47 | 0x6e5ab0 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 48 | 0x6e5ab0 | *((unique, 0x10000173, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4) | exact |
| 49 | 0x6e5ab4 | *((unique, 0x100001bb, 8)) = (const, 0xc61c3c00, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0xc61c3c00, 8) | exact |
| 50 | 0x6e5ab4 | *((unique, 0x1000018b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4) | exact |
| 51 | 0x6e5ab4 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 52 | 0x6e5ab4 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6e5ab4 | (unique, 0x1000001a, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6e5ab4 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 55 | 0x6e5ab4 | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6e5ab4 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6e5ab4 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 58 | 0x6e5ab4 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6e5ab4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x4, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x4, 8) | inferred |
| 60 | 0x6e5ab4 | *((unique, 0x100001a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | exact |
| 61 | 0x6e5ab4 | (unique, 0x100001bb, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x100001bb, 8) | (unique, 0x1000001a, 8) | inferred |
| 62 | 0x6e5ab8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 63 | 0x6e5ab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 64 | 0x6e5abc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6e5abc | if ((unique, 0x31600, 1)) goto (ram, 0x6e5ad8, 1) |  | (ram, 0x6e5ad8, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x6e5ad4 | (ram, 0x325aa0, 8)((unique, 0x100001c3, 8), (unique, 0x100001cb, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001c3, 8), (unique, 0x100001cb, 8) | inferred |
| 67 | 0x6e5ad4 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x6e5ad4 | (unique, 0x100001c3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c3, 8) | (register, 0x4008, 8) | inferred |
| 69 | 0x6e5ad4 | (unique, 0x100001cb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001cb, 8) | (register, 0x4008, 8) | inferred |
| 70 | 0x6e5ae8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5a40\n0x6e5abc"]
    BB1["Block 1\n0x6e5ad8\n0x6e5ae8"]
    BB2["Block 2\n0x6e5ac0\n0x6e5ad4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e5a40 | 0x6e5abc | 0 | 2 |
| 1 | 0x6e5ad8 | 0x6e5ae8 | 1 | 0 |
| 2 | 0x6e5ac0 | 0x6e5ad4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5a40\n0x6e5abf"]
    BB1["Block 1\n0x6e5ac0\n0x6e5ad7"]
    BB2["Block 2\n0x6e5ad8\n0x6e5aeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e5a40 | 0x6e5abf | 32 |
| 1 | 0x6e5ac0 | 0x6e5ad7 | 6 |
| 2 | 0x6e5ad8 | 0x6e5aeb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetPed | CPed * |
| parameter | nTimeToDuck | typedef uint32 dword |
| parameter | nDuckingConditions | typedef uint32 dword |
| parameter | nCompetence | typedef Int32 sdword |
| parameter | nPercentageDuckChance | typedef uint32 dword |
| parameter | this | CTaskComplexKillPedOnFootArmed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| global_write | addr: (unique, 0x1000016b, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0x100001bb, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexKillPedOnFootArmed["CTaskComplexKillPedOnFootArmed"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexKillPedOnFootArmed -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexKillPedOnFootArmed -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e5a6c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e5ad4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f018` | — | — | INDIRECTION | No | Yes |
| `0x8ebb20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexKillPedOnFootArmed::CTaskComplexKillPedOnFootArmed | CTaskComplexKillPedOnFootArmed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootArmed`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootArmed {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_nShootTimer
        uint32 m_nLastAttackTime
        uint32 m_nTimeOfLastRoll
        CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933de8`
