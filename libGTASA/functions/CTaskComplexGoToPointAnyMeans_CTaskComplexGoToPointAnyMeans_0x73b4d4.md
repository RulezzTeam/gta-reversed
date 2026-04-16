# Function: `CTaskComplexGoToPointAnyMeans`

> **Qualified Name:** `CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b4d4` |
| **Signature** | `void CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans * this, int iMoveState, CVector * vTarget, CVehicle * pTargetVehicle, float fTargetRadius, int iDesiredCarModel)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAnyMeans` |
| **Class** | `CTaskComplexGoToPointAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x73b4d4` .. `0x73b577` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5374
DWARF DIE: fc8d36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans * this, int iMoveState, CVector * vTarget, CVehicle * pTargetVehicle, float fTargetRadius, int iDesiredCarModel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73b4d4
 * Qualified namespace: CTaskComplexGoToPointAnyMeans
 * Class / struct (namespace): CTaskComplexGoToPointAnyMeans
 * Signature: void CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans * this, int iMoveState, CVector * vTarget, CVehicle * pTargetVehicle, float fTargetRadius, int iDesiredCarModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplexGoToPointAnyMeans * | CTaskComplexGoToPointAnyMeans
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5374
   DWARF DIE: fc8d36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans *
   this, int iMoveState, CVector * vTarget, CVehicle * pTargetVehicle, float fTargetRadius, int
   iDesiredCarModel) */

void __thiscall
CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans
          (CTaskComplexGoToPointAnyMeans *this,int iMoveState,CVector *vTarget,
          CVehicle *pTargetVehicle,float fTargetRadius,int iDesiredCarModel)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAnyMeans_009395b8;
  RVar2 = (vTarget->super_RwV3d).x;
  RVar3 = (vTarget->super_RwV3d).y;
  RVar1 = (vTarget->super_RwV3d).z;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_fTargetRadius = fTargetRadius;
  this->m_iDesiredCarModel = iDesiredCarModel;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_forceMakeCarTimer).m_iStartTime = 0;
  (this->m_forceMakeCarTimer).m_iDuration = 0;
  (this->m_vTarget).super_RwV3d.x = RVar2;
  (this->m_vTarget).super_RwV3d.y = RVar3;
  (this->m_vTarget).super_RwV3d.z = RVar1;
  this->m_iMoveState = iMoveState;
  (this->m_forceMakeCarTimer).m_bIsActive = '\0';
  (this->m_forceMakeCarTimer).m_bIsStopped = '\0';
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
| 0 | `0x73b504` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000016b, 8)` | Direct function call |
| 1 | `0x73b504` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x73b514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000173, 8)` | Store value to memory address |
| 3 | `0x73b514` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x9395b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73b514` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73b514` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73b514` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73b514` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x73b518` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73b518` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73b518` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73b518` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73b518` | **LOAD** | `(unique, 0x10000113, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 13 | `0x73b518` | **LOAD** | `(unique, 0x10000117, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 14 | `0x73b51c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x73b51c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73b51c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73b520` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4018, 8)` | Store value to memory address |
| 18 | `0x73b520` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73b524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 20 | `0x73b524` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73b528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 22 | `0x73b528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73b52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x73b52c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73b52c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73b52c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73b52c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73b52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x73b530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x10000113, 4)` | Store value to memory address |
| 30 | `0x73b530` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73b530` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73b530` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73b530` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73b530` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73b530` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73b530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x10000117, 4)` | Store value to memory address |
| 37 | `0x73b534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x73b534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 39 | `0x73b534` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73b534` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73b534` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73b534` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73b538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x73b538` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73b538` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73b538` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73b538` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73b538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x73b53c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x73b53c` | **CBRANCH** | `` | `(ram, 0x73b560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x73b55c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000017b, 8), (unique, 0x10000183, 8)` | Direct function call |
| 52 | `0x73b55c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x73b55c` | **CAST** | `(unique, 0x1000017b, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 54 | `0x73b55c` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 55 | `0x73b574` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x10000117, 4) | ? | — | 247 | 254 | 7 |
| pTargetVehicle | (register, 0x4018, 8) | ? | — | 58 | 262 | 204 |
| RVar2 | (unique, 0x10000113, 4) | ? | — | 69 | 246 | 177 |
| vTarget | (register, 0x4010, 8) | ? | — | 217 | 244 | 27 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 54 | 73 | 19 |
| iDesiredCarModel | (register, 0x4020, 4) | ? | — | 62 | 62 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 60 | 60 | 0 |
| this | (register, 0x4000, 8) | ? | — | 215 | 260 | 45 |
| iMoveState | (register, 0x4008, 4) | ? | — | 75 | 75 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| vTarget | CVector * | 1 |
| iDesiredCarModel | int | 1 |
| fTargetRadius | float | 1 |
| this | CTaskComplexGoToPointAnyMeans * | 1 |
| iMoveState | int | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73b4d4 | — |
| block_1 | BlockNode | B1 | 0x73b560 | — |
| block_2 | BlockNode | B2 | 0x73b540 | — |
| stmt_0 | StmtNode | call | 0x73b504 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000016b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73b504 | 1 |
| expr_3 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x73b514 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000173, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73b514 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x9395b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73b514 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73b514 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73b514 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73b514 | 7 |
| expr_15 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73b518 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73b518 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73b518 | 10 |
| expr_21 | ExprNode | (unique, 0x10000103, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73b518 | 11 |
| expr_23 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x73b518 | 12 |
| expr_25 | ExprNode | (unique, 0x10000113, 4) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_26 | StmtNode | load | 0x73b518 | 13 |
| expr_27 | ExprNode | (unique, 0x10000117, 4) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_28 | StmtNode | load | 0x73b51c | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73b51c | 15 |
| expr_31 | ExprNode | (unique, 0x10000033, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73b51c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x73b520 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4018, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73b520 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | store | 0x73b524 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x73b524 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | store | 0x73b528 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x73b528 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | store | 0x73b52c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x73b52c | 24 |
| expr_49 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73b52c | 25 |
| expr_51 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73b52c | 26 |
| expr_53 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73b52c | 27 |
| expr_55 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x73b52c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x73b530 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x10000113, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x73b530 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73b530 | 31 |
| expr_63 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73b530 | 32 |
| expr_65 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73b530 | 33 |
| expr_67 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73b530 | 34 |
| expr_69 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73b530 | 35 |
| expr_71 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | store | 0x73b530 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x10000117, 4) | — | — |
| stmt_74 | StmtNode | store | 0x73b534 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | store | 0x73b534 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x73b534 | 39 |
| expr_79 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73b534 | 40 |
| expr_81 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73b534 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73b534 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | store | 0x73b538 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x73b538 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73b538 | 45 |
| expr_91 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73b538 | 46 |
| expr_93 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73b538 | 47 |
| expr_95 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0x9, 8) | — | — |
| stmt_96 | StmtNode | store | 0x73b538 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x73b53c | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x73b53c | 50 |
| expr_101 | ExprNode | None (ram, 0x73b560, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x73b55c | 51 |
| expr_103 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000017b, 8), (unique, 0x10000183, 8) | — | — |
| stmt_104 | StmtNode | return | 0x73b55c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73b55c | 53 |
| expr_107 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4018, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73b55c | 54 |
| expr_109 | ExprNode | (unique, 0x10000183, 8) (register, 0x40a0, 8) | — | — |
| stmt_110 | StmtNode | return | 0x73b574 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73b504 | (ram, 0x329ba0, 8)((unique, 0x1000016b, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000016b, 8) | inferred |
| 1 | 0x73b504 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x73b514 | *((unique, 0x100000c3, 8)) = (unique, 0x10000173, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (unique, 0x10000173, 8) | exact |
| 3 | 0x73b514 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x9395b8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x9395b8, 8) | inferred |
| 4 | 0x73b514 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73b514 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73b514 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73b514 | (unique, 0x10000173, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x73b518 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73b518 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73b518 | (unique, 0x10000103, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73b518 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x4, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x4, 8) | inferred |
| 12 | 0x73b518 | (unique, 0x10000113, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000113, 4) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 13 | 0x73b518 | (unique, 0x10000117, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000117, 4) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 14 | 0x73b51c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x73b51c | (unique, 0x10000033, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73b51c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 17 | 0x73b520 | *((register, 0x40a0, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4018, 8) | exact |
| 18 | 0x73b520 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x73b524 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 20 | 0x73b524 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x73b528 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 22 | 0x73b528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 23 | 0x73b52c | *((unique, 0x100000db, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 4) | exact |
| 24 | 0x73b52c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 25 | 0x73b52c | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 26 | 0x73b52c | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 27 | 0x73b52c | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 28 | 0x73b52c | *((unique, 0x100000eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 4) | exact |
| 29 | 0x73b530 | *((unique, 0x1000012b, 8)) = (unique, 0x10000113, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x10000113, 4) | exact |
| 30 | 0x73b530 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x73b530 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73b530 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 33 | 0x73b530 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x73b530 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73b530 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x4, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x4, 8) | inferred |
| 36 | 0x73b530 | *((unique, 0x10000143, 8)) = (unique, 0x10000117, 4) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x10000117, 4) | exact |
| 37 | 0x73b534 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x73b534 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 39 | 0x73b534 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x73b534 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 41 | 0x73b534 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73b534 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 43 | 0x73b538 | *((unique, 0x10000153, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | exact |
| 44 | 0x73b538 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 45 | 0x73b538 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 46 | 0x73b538 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 47 | 0x73b538 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x9, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0x9, 8) | inferred |
| 48 | 0x73b538 | *((unique, 0x10000163, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1) | exact |
| 49 | 0x73b53c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73b53c | if ((unique, 0x31600, 1)) goto (ram, 0x73b560, 1) |  | (ram, 0x73b560, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x73b55c | (ram, 0x325aa0, 8)((unique, 0x1000017b, 8), (unique, 0x10000183, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000017b, 8), (unique, 0x10000183, 8) | inferred |
| 52 | 0x73b55c | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x73b55c | (unique, 0x1000017b, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000017b, 8) | (register, 0x4018, 8) | inferred |
| 54 | 0x73b55c | (unique, 0x10000183, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000183, 8) | (register, 0x40a0, 8) | inferred |
| 55 | 0x73b574 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73b4d4\n0x73b53c"]
    BB1["Block 1\n0x73b560\n0x73b574"]
    BB2["Block 2\n0x73b540\n0x73b55c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b4d4 | 0x73b53c | 0 | 2 |
| 1 | 0x73b560 | 0x73b574 | 1 | 0 |
| 2 | 0x73b540 | 0x73b55c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x73b4d4\n0x73b53f"]
    BB1["Block 1\n0x73b540\n0x73b55f"]
    BB2["Block 2\n0x73b560\n0x73b577"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73b4d4 | 0x73b53f | 27 |
| 1 | 0x73b540 | 0x73b55f | 8 |
| 2 | 0x73b560 | 0x73b577 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | vTarget | CVector * |
| parameter | iDesiredCarModel | int |
| parameter | fTargetRadius | float |
| parameter | this | CTaskComplexGoToPointAnyMeans * |
| parameter | iMoveState | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointAnyMeans["CTaskComplexGoToPointAnyMeans"]
    CTaskComplexGoToPointAnyMeans_caller["CTaskComplexGoToPointAnyMeans"]
    CTaskComplexGoToPointAnyMeans_caller --> CTaskComplexGoToPointAnyMeans
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGoToPointAnyMeans -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexGoToPointAnyMeans -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x32cad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73b504` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73b55c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947618` | — | — | DATA | No | Yes |
| `0x32cadc` | CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans | CTaskComplexGoToPointAnyMeans | COMPUTED_CALL | Yes | Yes |
| `0x882cd8` | — | — | INDIRECTION | No | Yes |
| `0x8fb130` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans | CTaskComplexGoToPointAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAnyMeans`

```mermaid
classDiagram
    class CTaskComplexGoToPointAnyMeans {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        CVehicle * m_pTargetVehicle
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9395a8`
