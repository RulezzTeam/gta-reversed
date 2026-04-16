# Function: `CTaskComplexGoToPointAnyMeans`

> **Qualified Name:** `CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b45c` |
| **Signature** | `void CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans * this, int iMoveState, CVector * vTarget, float fTargetRadius, int iDesiredCarModel)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAnyMeans` |
| **Class** | `CTaskComplexGoToPointAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x73b45c` .. `0x73b4d3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5360
DWARF DIE: fc8cbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans * this, int iMoveState, CVector * vTarget, float fTargetRadius, int iDesiredCarModel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73b45c
 * Qualified namespace: CTaskComplexGoToPointAnyMeans
 * Class / struct (namespace): CTaskComplexGoToPointAnyMeans
 * Signature: void CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans * this, int iMoveState, CVector * vTarget, float fTargetRadius, int iDesiredCarModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexGoToPointAnyMeans * | CTaskComplexGoToPointAnyMeans
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5360
   DWARF DIE: fc8cbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexGoToPointAnyMeans(CTaskComplexGoToPointAnyMeans *
   this, int iMoveState, CVector * vTarget, float fTargetRadius, int iDesiredCarModel) */

void __thiscall
CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans
          (CTaskComplexGoToPointAnyMeans *this,int iMoveState,CVector *vTarget,float fTargetRadius,
          int iDesiredCarModel)

{
  RwReal RVar1;
  RwReal RVar2;
  
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexGoToPointAnyMeans_009395b8;
  (this->m_vTarget).super_RwV3d.z = (vTarget->super_RwV3d).z;
  RVar1 = (vTarget->super_RwV3d).x;
  RVar2 = (vTarget->super_RwV3d).y;
  this->m_iMoveState = iMoveState;
  this->m_fTargetRadius = fTargetRadius;
  this->m_pTargetVehicle = (CVehicle *)0x0;
  this->m_iDesiredCarModel = iDesiredCarModel;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_forceMakeCarTimer).m_iStartTime = 0;
  (this->m_forceMakeCarTimer).m_iDuration = 0;
  (this->m_vTarget).super_RwV3d.x = RVar1;
  (this->m_vTarget).super_RwV3d.y = RVar2;
  (this->m_forceMakeCarTimer).m_bIsActive = '\0';
  (this->m_forceMakeCarTimer).m_bIsStopped = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73b484` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000161, 8)` | Direct function call |
| 1 | `0x73b484` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x73b494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x10000169, 8)` | Store value to memory address |
| 3 | `0x73b494` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x9395b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73b494` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73b494` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73b494` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73b494` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 8 | `0x73b498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x73b498` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73b498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73b49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x73b49c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73b49c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73b49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73b4a0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73b4a0` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73b4a0` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73b4a0` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73b4a0` | **LOAD** | `(unique, 0x10000109, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 20 | `0x73b4a0` | **LOAD** | `(unique, 0x1000010d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 21 | `0x73b4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 22 | `0x73b4a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73b4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 24 | `0x73b4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73b4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x73b4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73b4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 28 | `0x73b4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73b4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x73b4b4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73b4b4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73b4b4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73b4b4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73b4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x73b4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x10000109, 4)` | Store value to memory address |
| 36 | `0x73b4b8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73b4b8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73b4b8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73b4b8` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73b4b8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73b4b8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73b4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (unique, 0x1000010d, 4)` | Store value to memory address |
| 43 | `0x73b4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x73b4bc` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73b4bc` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73b4bc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73b4bc` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73b4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x73b4d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 143 | 188 | 45 |
| RVar2 | (unique, 0x1000010d, 4) | ? | — | 175 | 182 | 7 |
| iMoveState | (register, 0x4008, 4) | ? | — | 56 | 56 | 0 |
| RVar1 | (unique, 0x10000109, 4) | ? | — | 69 | 174 | 105 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 58 | 58 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 144 | 172 | 28 |
| iDesiredCarModel | (register, 0x4018, 4) | ? | — | 63 | 63 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAnyMeans * | 1 |
| iMoveState | int | 1 |
| fTargetRadius | float | 1 |
| vTarget | CVector * | 1 |
| iDesiredCarModel | int | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 23

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73b45c | — |
| stmt_0 | StmtNode | call | 0x73b484 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000161, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73b484 | 1 |
| expr_3 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x73b494 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x10000169, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73b494 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x9395b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73b494 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73b494 | 5 |
| expr_11 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73b494 | 6 |
| expr_13 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73b494 | 7 |
| expr_15 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000011, 8) | — | — |
| stmt_16 | StmtNode | load | 0x73b498 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73b498 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73b498 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x73b49c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x73b49c | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73b49c | 13 |
| expr_27 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73b49c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73b4a0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73b4a0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73b4a0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73b4a0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f9, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x73b4a0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000109, 4) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_40 | StmtNode | load | 0x73b4a0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010d, 4) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_42 | StmtNode | store | 0x73b4a4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x73b4a4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_46 | StmtNode | store | 0x73b4a8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x73b4a8 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | store | 0x73b4ac | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73b4ac | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | store | 0x73b4b0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x73b4b0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | store | 0x73b4b4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x73b4b4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73b4b4 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73b4b4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73b4b4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x73b4b4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x73b4b8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x10000109, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x73b4b8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73b4b8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73b4b8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73b4b8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73b4b8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73b4b8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x73b4b8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (unique, 0x1000010d, 4) | — | — |
| stmt_86 | StmtNode | store | 0x73b4bc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x73b4bc | 44 |
| expr_89 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73b4bc | 45 |
| expr_91 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73b4bc | 46 |
| expr_93 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73b4bc | 47 |
| expr_95 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0x9, 8) | — | — |
| stmt_96 | StmtNode | store | 0x73b4bc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | return | 0x73b4d0 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73b484 | (ram, 0x329ba0, 8)((unique, 0x10000161, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000161, 8) | inferred |
| 1 | 0x73b484 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x73b494 | *((unique, 0x100000b9, 8)) = (unique, 0x10000169, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (unique, 0x10000169, 8) | exact |
| 3 | 0x73b494 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x9395b8, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x9395b8, 8) | inferred |
| 4 | 0x73b494 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73b494 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73b494 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73b494 | (unique, 0x10000169, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000011, 8) | inferred |
| 8 | 0x73b498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x73b498 | (unique, 0x10000021, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73b498 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 11 | 0x73b49c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x73b49c | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x73b49c | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73b49c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x73b4a0 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73b4a0 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73b4a0 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73b4a0 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x4, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f9, 8), (const, 0x4, 8) | inferred |
| 19 | 0x73b4a0 | (unique, 0x10000109, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000109, 4) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 20 | 0x73b4a0 | (unique, 0x1000010d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000010d, 4) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 21 | 0x73b4a4 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 22 | 0x73b4a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 23 | 0x73b4a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 24 | 0x73b4a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x73b4ac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 26 | 0x73b4ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 27 | 0x73b4b0 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 28 | 0x73b4b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x73b4b4 | *((unique, 0x100000d1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 4) | exact |
| 30 | 0x73b4b4 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 31 | 0x73b4b4 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73b4b4 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 33 | 0x73b4b4 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x4, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x4, 8) | inferred |
| 34 | 0x73b4b4 | *((unique, 0x100000e1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 4) | exact |
| 35 | 0x73b4b8 | *((unique, 0x10000121, 8)) = (unique, 0x10000109, 4) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x10000109, 4) | exact |
| 36 | 0x73b4b8 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x73b4b8 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 38 | 0x73b4b8 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 39 | 0x73b4b8 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x73b4b8 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73b4b8 | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x4, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x4, 8) | inferred |
| 42 | 0x73b4b8 | *((unique, 0x10000139, 8)) = (unique, 0x1000010d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (unique, 0x1000010d, 4) | exact |
| 43 | 0x73b4bc | *((unique, 0x10000149, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1) | exact |
| 44 | 0x73b4bc | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 45 | 0x73b4bc | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x8, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | inferred |
| 46 | 0x73b4bc | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 47 | 0x73b4bc | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x9, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0x9, 8) | inferred |
| 48 | 0x73b4bc | *((unique, 0x10000159, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 1) | exact |
| 49 | 0x73b4d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73b45c\n0x73b4d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b45c | 0x73b4d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73b45c\n0x73b4d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73b45c | 0x73b4d3 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAnyMeans * |
| parameter | iMoveState | int |
| parameter | fTargetRadius | float |
| parameter | vTarget | CVector * |
| parameter | iDesiredCarModel | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointAnyMeans["CTaskComplexGoToPointAnyMeans"]
    CTaskComplexGoToPointAnyMeans_caller["CTaskComplexGoToPointAnyMeans"]
    CTaskComplexGoToPointAnyMeans_caller --> CTaskComplexGoToPointAnyMeans
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexGoToPointAnyMeans -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexGoToPointAnyMeans` | `CTaskComplexGoToPointAnyMeans` | `0x31c6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73b484` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f418` | — | — | DATA | No | Yes |
| `0x31c6dc` | CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans | CTaskComplexGoToPointAnyMeans | COMPUTED_CALL | Yes | Yes |
| `0x882cd0` | — | — | INDIRECTION | No | Yes |
| `0x8fb108` | — | — | DATA | No | Yes |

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
