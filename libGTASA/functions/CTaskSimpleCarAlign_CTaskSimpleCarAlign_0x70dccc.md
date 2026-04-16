# Function: `CTaskSimpleCarAlign`

> **Qualified Name:** `CTaskSimpleCarAlign::CTaskSimpleCarAlign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70dccc` |
| **Signature** | `void CTaskSimpleCarAlign(CTaskSimpleCarAlign * this, CVehicle * pTargetVehicle, CVector * vTargetDoorPos, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarAlign` |
| **Class** | `CTaskSimpleCarAlign` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x70dccc` .. `0x70dd5f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:631
DWARF DIE: f1d472
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarAlign(CTaskSimpleCarAlign * this, CVehicle * pTargetVehicle, CVector * vTargetDoorPos, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70dccc
 * Qualified namespace: CTaskSimpleCarAlign
 * Class / struct (namespace): CTaskSimpleCarAlign
 * Signature: void CTaskSimpleCarAlign(CTaskSimpleCarAlign * this, CVehicle * pTargetVehicle, CVector * vTargetDoorPos, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: int | int
 * TYPE: CTaskSimpleCarAlign * | CTaskSimpleCarAlign
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:631
   DWARF DIE: f1d472
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleCarAlign(CTaskSimpleCarAlign * this, CVehicle *
   pTargetVehicle, CVector * vTargetDoorPos, int iTargetDoor, CTaskUtilityLineUpPedWithCar *
   pUtility) */

void __thiscall
CTaskSimpleCarAlign::CTaskSimpleCarAlign
          (CTaskSimpleCarAlign *this,CVehicle *pTargetVehicle,CVector *vTargetDoorPos,
          int iTargetDoor,CTaskUtilityLineUpPedWithCar *pUtility)

{
  RwReal RVar1;
  RwReal RVar2;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarAlign_00936c98;
  this->m_pTargetVehicle = pTargetVehicle;
  (this->m_vTargetDoorPos).super_RwV3d.z = (vTargetDoorPos->super_RwV3d).z;
  RVar1 = (vTargetDoorPos->super_RwV3d).x;
  RVar2 = (vTargetDoorPos->super_RwV3d).y;
  this->m_iTargetDoor = iTargetDoor;
  this->m_pUtility = pUtility;
  (this->m_vTargetDoorPos).super_RwV3d.x = RVar1;
  (this->m_vTargetDoorPos).super_RwV3d.y = RVar2;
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
| 0 | `0x70dcf4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000010b, 8)` | Direct function call |
| 1 | `0x70dcf4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x70dd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x70dd04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70dd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x70dd08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70dd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000113, 8)` | Store value to memory address |
| 7 | `0x70dd10` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x936c98, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70dd10` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70dd10` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70dd10` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70dd10` | **CAST** | `(unique, 0x10000113, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 12 | `0x70dd14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x70dd14` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70dd18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x70dd18` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70dd18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70dd1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x70dd1c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70dd1c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70dd1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70dd20` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70dd20` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70dd20` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70dd20` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70dd20` | **LOAD** | `(unique, 0x100000d3, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 26 | `0x70dd20` | **LOAD** | `(unique, 0x100000d7, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 27 | `0x70dd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 28 | `0x70dd24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70dd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 30 | `0x70dd28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70dd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x100000d3, 4)` | Store value to memory address |
| 32 | `0x70dd2c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70dd2c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70dd2c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70dd2c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70dd2c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70dd2c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70dd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000d7, 4)` | Store value to memory address |
| 39 | `0x70dd30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x70dd30` | **CBRANCH** | `` | `(ram, 0x70dd4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x70dd48` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000011b, 8), (unique, 0x10000123, 8)` | Direct function call |
| 42 | `0x70dd48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x70dd48` | **CAST** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 44 | `0x70dd48` | **CAST** | `(unique, 0x10000123, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x70dd5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RVar2 | (unique, 0x100000d7, 4) | ? | — | 194 | 201 | 7 |
| vTargetDoorPos | (register, 0x4010, 8) | ? | — | 174 | 191 | 17 |
| RVar1 | (unique, 0x100000d3, 4) | ? | — | 70 | 193 | 123 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 57 | 204 | 147 |
| pUtility | (register, 0x4020, 8) | ? | — | 68 | 68 | 0 |
| iTargetDoor | (register, 0x4018, 4) | ? | — | 66 | 66 | 0 |
| this | (register, 0x4000, 8) | ? | — | 170 | 202 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTargetDoorPos | CVector * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |
| iTargetDoor | int | 1 |
| this | CTaskSimpleCarAlign * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70dccc | — |
| block_1 | BlockNode | B1 | 0x70dd4c | — |
| block_2 | BlockNode | B2 | 0x70dd34 | — |
| stmt_0 | StmtNode | call | 0x70dcf4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x70dcf4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x70dd04 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x70dd04 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x70dd08 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70dd08 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x70dd10 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000113, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70dd10 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x936c98, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70dd10 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70dd10 | 9 |
| expr_19 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70dd10 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70dd10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000013, 8) | — | — |
| stmt_24 | StmtNode | store | 0x70dd14 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70dd14 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | load | 0x70dd18 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70dd18 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70dd18 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x70dd1c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x70dd1c | 18 |
| expr_37 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70dd1c | 19 |
| expr_39 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70dd1c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70dd20 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70dd20 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70dd20 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70dd20 | 24 |
| expr_49 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x70dd20 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d3, 4) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_52 | StmtNode | load | 0x70dd20 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d7, 4) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_54 | StmtNode | store | 0x70dd24 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x70dd24 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | store | 0x70dd28 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70dd28 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | store | 0x70dd2c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x100000d3, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x70dd2c | 32 |
| expr_65 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70dd2c | 33 |
| expr_67 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70dd2c | 34 |
| expr_69 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70dd2c | 35 |
| expr_71 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70dd2c | 36 |
| expr_73 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70dd2c | 37 |
| expr_75 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x70dd2c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000d7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x70dd30 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x70dd30 | 40 |
| expr_81 | ExprNode | None (ram, 0x70dd4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x70dd48 | 41 |
| expr_83 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000011b, 8), (unique, 0x10000123, 8) | — | — |
| stmt_84 | StmtNode | return | 0x70dd48 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70dd48 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70dd48 | 44 |
| expr_89 | ExprNode | (unique, 0x10000123, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | return | 0x70dd5c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70dcf4 | (ram, 0x32b7f0, 8)((unique, 0x1000010b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000010b, 8) | inferred |
| 1 | 0x70dcf4 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x70dd04 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x70dd04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x70dd08 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x70dd08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x70dd10 | *((unique, 0x100000a3, 8)) = (unique, 0x10000113, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000113, 8) | exact |
| 7 | 0x70dd10 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x936c98, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x936c98, 8) | inferred |
| 8 | 0x70dd10 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70dd10 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x70dd10 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70dd10 | (unique, 0x10000113, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000013, 8) | inferred |
| 12 | 0x70dd14 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 13 | 0x70dd14 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x70dd18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x70dd18 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x70dd18 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x8, 8) | inferred |
| 17 | 0x70dd1c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x70dd1c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x70dd1c | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x70dd1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 21 | 0x70dd20 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x70dd20 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70dd20 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70dd20 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x4, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8) | inferred |
| 25 | 0x70dd20 | (unique, 0x100000d3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d3, 4) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 26 | 0x70dd20 | (unique, 0x100000d7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d7, 4) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 27 | 0x70dd24 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 28 | 0x70dd24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 29 | 0x70dd28 | *((unique, 0xc200, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | exact |
| 30 | 0x70dd28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 31 | 0x70dd2c | *((unique, 0x100000eb, 8)) = (unique, 0x100000d3, 4) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (unique, 0x100000d3, 4) | exact |
| 32 | 0x70dd2c | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x70dd2c | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70dd2c | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 35 | 0x70dd2c | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x70dd2c | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 37 | 0x70dd2c | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x4, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x4, 8) | inferred |
| 38 | 0x70dd2c | *((unique, 0x10000103, 8)) = (unique, 0x100000d7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000d7, 4) | exact |
| 39 | 0x70dd30 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x70dd30 | if ((unique, 0x31600, 1)) goto (ram, 0x70dd4c, 1) |  | (ram, 0x70dd4c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x70dd48 | (ram, 0x325aa0, 8)((unique, 0x1000011b, 8), (unique, 0x10000123, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000011b, 8), (unique, 0x10000123, 8) | inferred |
| 42 | 0x70dd48 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x70dd48 | (unique, 0x1000011b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x70dd48 | (unique, 0x10000123, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000123, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x70dd5c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x70dccc\n0x70dd30"]
    BB1["Block 1\n0x70dd4c\n0x70dd5c"]
    BB2["Block 2\n0x70dd34\n0x70dd48"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70dccc | 0x70dd30 | 0 | 2 |
| 1 | 0x70dd4c | 0x70dd5c | 1 | 0 |
| 2 | 0x70dd34 | 0x70dd48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x70dccc\n0x70dd33"]
    BB1["Block 1\n0x70dd34\n0x70dd4b"]
    BB2["Block 2\n0x70dd4c\n0x70dd5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70dccc | 0x70dd33 | 26 |
| 1 | 0x70dd34 | 0x70dd4b | 6 |
| 2 | 0x70dd4c | 0x70dd5f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTargetDoorPos | CVector * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |
| parameter | iTargetDoor | int |
| parameter | this | CTaskSimpleCarAlign * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarAlign["CTaskSimpleCarAlign"]
    CTaskSimpleCarAlign_caller["CTaskSimpleCarAlign"]
    CTaskSimpleCarAlign_caller --> CTaskSimpleCarAlign
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarAlign -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarAlign -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleCarAlign` | `CTaskSimpleCarAlign` | `0x31f450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x70dcf4` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70dd48` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ad8` | — | — | DATA | No | Yes |
| `0x31f45c` | CTaskSimpleCarAlign::CTaskSimpleCarAlign | CTaskSimpleCarAlign | COMPUTED_CALL | Yes | Yes |
| `0x880e98` | — | — | INDIRECTION | No | Yes |
| `0x8f3540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleCarAlign::CTaskSimpleCarAlign | CTaskSimpleCarAlign | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarAlign`

```mermaid
classDiagram
    class CTaskSimpleCarAlign {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarAlign()
        CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual ~CTaskSimpleCarAlign()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936c88`
