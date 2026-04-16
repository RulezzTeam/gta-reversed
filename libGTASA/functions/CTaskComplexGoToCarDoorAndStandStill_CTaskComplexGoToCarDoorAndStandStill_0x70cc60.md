# Function: `CTaskComplexGoToCarDoorAndStandStill`

> **Qualified Name:** `CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70cc60` |
| **Signature** | `void CTaskComplexGoToCarDoorAndStandStill(CTaskComplexGoToCarDoorAndStandStill * this, CVehicle * pTargetVehicle, int iMoveState, bool bIsDriver, int iTargetSeat, float fTargetRadius, float fSlowDownDistance, float fMaxSeekDistance, int iMaxSeekTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Class** | `CTaskComplexGoToCarDoorAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x70cc60` .. `0x70cd2b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:59
DWARF DIE: f1b4ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGoToCarDoorAndStandStill(CTaskComplexGoToCarDoorAndStandStill * this, CVehicle * pTargetVehicle, int iMoveState, bool bIsDriver, int iTargetSeat, float fTargetRadius, float fSlowDownDistance, float fMaxSeekDistance, int iMaxSeekTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70cc60
 * Qualified namespace: CTaskComplexGoToCarDoorAndStandStill
 * Class / struct (namespace): CTaskComplexGoToCarDoorAndStandStill
 * Signature: void CTaskComplexGoToCarDoorAndStandStill(CTaskComplexGoToCarDoorAndStandStill * this, CVehicle * pTargetVehicle, int iMoveState, bool bIsDriver, int iTargetSeat, float fTargetRadius, float fSlowDownDistance, float fMaxSeekDistance, int iMaxSeekTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskComplexGoToCarDoorAndStandStill * | CTaskComplexGoToCarDoorAndStandStill
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:59
   DWARF DIE: f1b4ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CTaskComplexGoToCarDoorAndStandStill(CTaskComplexGoToCarDoorAndStandStill * this, CVehicle *
   pTargetVehicle, int iMoveState, bool bIsDriver, int iTargetSeat, float fTargetRadius, float
   fSlowDownDistance, float fMaxSeekDistance, int iMaxSeekTime) */

void __thiscall
CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill
          (CTaskComplexGoToCarDoorAndStandStill *this,CVehicle *pTargetVehicle,int iMoveState,
          bool bIsDriver,int iTargetSeat,float fTargetRadius,float fSlowDownDistance,
          float fMaxSeekDistance,int iMaxSeekTime)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToCarDoorAndStandStill_00936c20;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iMoveState = iMoveState;
  this->m_bIsDriver = bIsDriver;
  this->m_fTargetRadius = fTargetRadius;
  this->m_fSlowDownDistance = fSlowDownDistance;
  this->m_fMaxSeekDistance = fMaxSeekDistance;
  this->m_iMaxSeekTime = iMaxSeekTime;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  (this->m_vTarget).super_RwV3d.y = 0.0;
  (this->m_vTarget).super_RwV3d.z = 0.0;
  this->m_iTargetDoor = 0;
  (this->m_vTarget).super_RwV3d.x = 0.0;
  this->m_iTargetSeat = iTargetSeat;
  this->m_bTryingToEnterInWater = false;
  this->m_bAchievedTargetDoor = false;
  this->m_RouteToDoor = (CPointRoute *)0x0;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70cca0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000018b, 8)` | Direct function call |
| 1 | `0x70cca0` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x70ccb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x10000193, 8)` | Store value to memory address |
| 3 | `0x70ccb4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x936c20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70ccb4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70ccb4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70ccb4` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70ccb4` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 8 | `0x70ccb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x70ccb8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70ccbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x70ccbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70ccc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 13 | `0x70ccc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70ccc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x70ccc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 16 | `0x70ccc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70ccc4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70ccc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 19 | `0x70ccc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70cccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4)` | Store value to memory address |
| 21 | `0x70cccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70ccd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x70ccd0` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70ccd0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70ccd0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70ccd0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70ccd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x70ccd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x70ccd4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70ccd4` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70ccd4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70ccd4` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70ccd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x70ccd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x70ccd8` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70ccd8` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70ccd8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70ccd8` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70ccd8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70ccd8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70ccd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x70ccdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x70ccdc` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x70ccdc` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70ccdc` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70ccdc` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70ccdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x70cce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 49 | `0x70cce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70cce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x70cce4` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70cce4` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70cce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x70cce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x70cce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70ccec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x70ccec` | **CBRANCH** | `` | `(ram, 0x70cd10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x70cd0c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000019b, 8), (unique, 0x100001a3, 8)` | Direct function call |
| 59 | `0x70cd0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x70cd0c` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x70cd0c` | **CAST** | `(unique, 0x100001a3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x70cd28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTargetSeat | (register, 0x4020, 4) | ? | — | 100 | 100 | 0 |
| bIsDriver | (register, 0x4018, 1) | ? | — | 75 | 75 | 0 |
| this | (register, 0x4000, 8) | ? | — | 324 | 372 | 48 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 79 | 79 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 77 | 77 | 0 |
| iMaxSeekTime | (register, 0x4028, 4) | ? | — | 83 | 83 | 0 |
| fMaxSeekDistance | (register, 0x5040, 4) | ? | — | 81 | 81 | 0 |
| iMoveState | (register, 0x4010, 4) | ? | — | 72 | 72 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 70 | 374 | 304 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetSeat | int | 1 |
| bIsDriver | bool | 1 |
| this | CTaskComplexGoToCarDoorAndStandStill * | 1 |
| fSlowDownDistance | float | 1 |
| fTargetRadius | float | 1 |
| iMaxSeekTime | int | 1 |
| fMaxSeekDistance | float | 1 |
| iMoveState | int | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 31

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70cc60 | — |
| block_1 | BlockNode | B1 | 0x70cd10 | — |
| block_2 | BlockNode | B2 | 0x70ccf0 | — |
| stmt_0 | StmtNode | call | 0x70cca0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70cca0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x70ccb4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x10000193, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70ccb4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x936c20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70ccb4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70ccb4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70ccb4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70ccb4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_16 | StmtNode | store | 0x70ccb8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70ccb8 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x70ccbc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x70ccbc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | store | 0x70ccc0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x70ccc0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | store | 0x70ccc4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | store | 0x70ccc4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70ccc4 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70ccc4 | 17 |
| expr_35 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x70ccc8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x70ccc8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | store | 0x70cccc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x70cccc | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | store | 0x70ccd0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x70ccd0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70ccd0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70ccd0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70ccd0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x9, 8) | — | — |
| stmt_54 | StmtNode | store | 0x70ccd0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x70ccd4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x70ccd4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70ccd4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70ccd4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70ccd4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x70ccd4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x70ccd8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x70ccd8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70ccd8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70ccd8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70ccd8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70ccd8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70ccd8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x70ccd8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | store | 0x70ccdc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x70ccdc | 43 |
| expr_87 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70ccdc | 44 |
| expr_89 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70ccdc | 45 |
| expr_91 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70ccdc | 46 |
| expr_93 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x70ccdc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x70cce0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x70cce0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_100 | StmtNode | store | 0x70cce4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x70cce4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70cce4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_106 | StmtNode | store | 0x70cce4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | store | 0x70cce8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70cce8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70ccec | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x70ccec | 57 |
| expr_115 | ExprNode | None (ram, 0x70cd10, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x70cd0c | 58 |
| expr_117 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000019b, 8), (unique, 0x100001a3, 8) | — | — |
| stmt_118 | StmtNode | return | 0x70cd0c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70cd0c | 60 |
| expr_121 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70cd0c | 61 |
| expr_123 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | return | 0x70cd28 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70cca0 | (ram, 0x329ba0, 8)((unique, 0x1000018b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000018b, 8) | inferred |
| 1 | 0x70cca0 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x70ccb4 | *((unique, 0x100000db, 8)) = (unique, 0x10000193, 8) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x10000193, 8) | exact |
| 3 | 0x70ccb4 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x936c20, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x936c20, 8) | inferred |
| 4 | 0x70ccb4 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70ccb4 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 6 | 0x70ccb4 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 7 | 0x70ccb4 | (unique, 0x10000193, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000002b, 8) | inferred |
| 8 | 0x70ccb8 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x70ccb8 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x70ccbc | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 11 | 0x70ccbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x70ccc0 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 13 | 0x70ccc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x70ccc4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 15 | 0x70ccc4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 16 | 0x70ccc4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x70ccc4 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x70ccc8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 19 | 0x70ccc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x70cccc | *((unique, 0xc000, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | exact |
| 21 | 0x70cccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 22 | 0x70ccd0 | *((unique, 0x100000f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | exact |
| 23 | 0x70ccd0 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x70ccd0 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 25 | 0x70ccd0 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 26 | 0x70ccd0 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x9, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x9, 8) | inferred |
| 27 | 0x70ccd0 | *((unique, 0x10000103, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | exact |
| 28 | 0x70ccd4 | *((unique, 0x10000113, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 4) | exact |
| 29 | 0x70ccd4 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x70ccd4 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x70ccd4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 32 | 0x70ccd4 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x4, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x4, 8) | inferred |
| 33 | 0x70ccd4 | *((unique, 0x10000123, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 4) | exact |
| 34 | 0x70ccd8 | *((unique, 0x1000013b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 4) | exact |
| 35 | 0x70ccd8 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 36 | 0x70ccd8 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 37 | 0x70ccd8 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x4, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x4, 8) | inferred |
| 38 | 0x70ccd8 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 39 | 0x70ccd8 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 40 | 0x70ccd8 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 41 | 0x70ccd8 | *((unique, 0x10000153, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 4) | exact |
| 42 | 0x70ccdc | *((unique, 0x1000015b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | exact |
| 43 | 0x70ccdc | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 44 | 0x70ccdc | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 45 | 0x70ccdc | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70ccdc | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 47 | 0x70ccdc | *((unique, 0x10000173, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 4) | exact |
| 48 | 0x70cce0 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 49 | 0x70cce0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 50 | 0x70cce4 | *((unique, 0x1000017b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 1) | exact |
| 51 | 0x70cce4 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 52 | 0x70cce4 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 53 | 0x70cce4 | *((unique, 0x10000183, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1) | exact |
| 54 | 0x70cce8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 55 | 0x70cce8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 56 | 0x70ccec | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x70ccec | if ((unique, 0x31600, 1)) goto (ram, 0x70cd10, 1) |  | (ram, 0x70cd10, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x70cd0c | (ram, 0x325aa0, 8)((unique, 0x1000019b, 8), (unique, 0x100001a3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000019b, 8), (unique, 0x100001a3, 8) | inferred |
| 59 | 0x70cd0c | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x70cd0c | (unique, 0x1000019b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019b, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x70cd0c | (unique, 0x100001a3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a3, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x70cd28 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x70cc60\n0x70ccec"]
    BB1["Block 1\n0x70cd10\n0x70cd28"]
    BB2["Block 2\n0x70ccf0\n0x70cd0c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70cc60 | 0x70ccec | 0 | 2 |
| 1 | 0x70cd10 | 0x70cd28 | 1 | 0 |
| 2 | 0x70ccf0 | 0x70cd0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x70cc60\n0x70ccef"]
    BB1["Block 1\n0x70ccf0\n0x70cd0f"]
    BB2["Block 2\n0x70cd10\n0x70cd2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70cc60 | 0x70ccef | 36 |
| 1 | 0x70ccf0 | 0x70cd0f | 8 |
| 2 | 0x70cd10 | 0x70cd2b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTargetSeat | int |
| parameter | bIsDriver | bool |
| parameter | this | CTaskComplexGoToCarDoorAndStandStill * |
| parameter | fSlowDownDistance | float |
| parameter | fTargetRadius | float |
| parameter | iMaxSeekTime | int |
| parameter | fMaxSeekDistance | float |
| parameter | iMoveState | int |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToCarDoorAndStandStill["CTaskComplexGoToCarDoorAndStandStill"]
    CTaskComplexGoToCarDoorAndStandStill_caller["CTaskComplexGoToCarDoorAndStandStill"]
    CTaskComplexGoToCarDoorAndStandStill_caller --> CTaskComplexGoToCarDoorAndStandStill
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGoToCarDoorAndStandStill -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexGoToCarDoorAndStandStill -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGoToCarDoorAndStandStill` | `CTaskComplexGoToCarDoorAndStandStill` | `0x328420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70cca0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70cd0c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9452c0` | — | — | DATA | No | Yes |
| `0x32842c` | CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | COMPUTED_CALL | Yes | Yes |
| `0x880e48` | — | — | INDIRECTION | No | Yes |
| `0x8f33d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexGoToCarDoorAndStandStill::CTaskComplexGoToCarDoorAndStandStill | CTaskComplexGoToCarDoorAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToCarDoorAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToCarDoorAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToCarDoorAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToCarDoorAndStandStill()
        virtual ~CTaskComplexGoToCarDoorAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c10`
