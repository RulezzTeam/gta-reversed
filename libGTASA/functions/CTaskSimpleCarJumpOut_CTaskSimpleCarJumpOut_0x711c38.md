# Function: `CTaskSimpleCarJumpOut`

> **Qualified Name:** `CTaskSimpleCarJumpOut::CTaskSimpleCarJumpOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x711c38` |
| **Signature** | `void CTaskSimpleCarJumpOut(CTaskSimpleCarJumpOut * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarJumpOut` |
| **Class** | `CTaskSimpleCarJumpOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x711c38` .. `0x711cc3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:3535
DWARF DIE: f28535
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarJumpOut(CTaskSimpleCarJumpOut * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x711c38
 * Qualified namespace: CTaskSimpleCarJumpOut
 * Class / struct (namespace): CTaskSimpleCarJumpOut
 * Signature: void CTaskSimpleCarJumpOut(CTaskSimpleCarJumpOut * this, CVehicle * pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CTaskSimpleCarJumpOut * | CTaskSimpleCarJumpOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:3535
   DWARF DIE: f28535
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleCarJumpOut(CTaskSimpleCarJumpOut * this, CVehicle *
   pTargetVehicle, int iTargetDoor, CTaskUtilityLineUpPedWithCar * pUtility) */

void __thiscall
CTaskSimpleCarJumpOut::CTaskSimpleCarJumpOut
          (CTaskSimpleCarJumpOut *this,CVehicle *pTargetVehicle,int iTargetDoor,
          CTaskUtilityLineUpPedWithCar *pUtility)

{
  CVehicle *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarJumpOut_00937248;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_fStartCarSpeed = 0.0;
  this->m_iTargetDoor = iTargetDoor;
  this->m_nDoorFlagsToClear = '\0';
  this->m_nNumGettingInToClear = '\0';
  this->m_pUtility = pUtility;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
    pCVar1 = this->m_pTargetVehicle;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar3 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar2 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar4 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    this->m_fStartCarSpeed = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711c58` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000123, 8)` | Direct function call |
| 1 | `0x711c58` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x711c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x711c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x711c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x711c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x711c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x1000012b, 8)` | Store value to memory address |
| 7 | `0x711c74` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x937248, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x711c74` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x711c74` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x711c74` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x711c74` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 12 | `0x711c78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x711c78` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x711c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x711c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 16 | `0x711c7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x711c7c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x711c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x711c80` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x711c80` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x711c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x711c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 23 | `0x711c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x711c88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x711c88` | **CBRANCH** | `` | `(ram, 0x711cb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x711c90` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000133, 8), (unique, 0x1000013b, 8)` | Direct function call |
| 27 | `0x711c90` | **CAST** | `(unique, 0x10000133, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x711c90` | **CAST** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 29 | `0x711c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x711c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x711c98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 32 | `0x711c98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x711c98` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x711c98` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x711c98` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x711c98` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x711c98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000063, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x711c98` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000007b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x711c98` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x711c98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x711c9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x711c9c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x711c9c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000008b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x711c9c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x711c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x711ca0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x711ca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 48 | `0x711ca4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x711ca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 50 | `0x711ca8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x711cac` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 52 | `0x711cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 53 | `0x711cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x711cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 81 | 92 | 11 |
| fVar3 | (register, 0x5020, 4) | ? | — | 75 | 97 | 22 |
| fVar4 | (register, 0x5040, 4) | ? | — | 87 | 99 | 12 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 60 | 60 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 53 | 277 | 224 |
| pUtility | (register, 0x4018, 8) | ? | — | 66 | 66 | 0 |
| this | (register, 0x4000, 8) | ? | — | 241 | 275 | 34 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 73 | 255 | 182 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetDoor | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |
| this | CTaskSimpleCarJumpOut * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 30

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x711c38 | — |
| block_1 | BlockNode | B1 | 0x711c8c | — |
| block_2 | BlockNode | B2 | 0x711cb4 | — |
| stmt_0 | StmtNode | call | 0x711c58 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000123, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x711c58 | 1 |
| expr_3 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x711c68 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x711c68 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x711c6c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x711c6c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x711c74 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x711c74 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x937248, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x711c74 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x711c74 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x711c74 | 10 |
| expr_21 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x711c74 | 11 |
| expr_23 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_24 | StmtNode | store | 0x711c78 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x711c78 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | store | 0x711c7c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x711c7c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x711c7c | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x711c7c | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x711c80 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x711c80 | 19 |
| expr_39 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x711c80 | 20 |
| expr_41 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_42 | StmtNode | store | 0x711c80 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x711c84 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x711c84 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x711c88 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x711c88 | 25 |
| expr_51 | ExprNode | None (ram, 0x711cb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x711c90 | 26 |
| expr_53 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000133, 8), (unique, 0x1000013b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x711c90 | 27 |
| expr_55 | ExprNode | (unique, 0x10000133, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x711c90 | 28 |
| expr_57 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | load | 0x711c94 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x711c94 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | load | 0x711c98 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_64 | StmtNode | load | 0x711c98 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x711c98 | 33 |
| expr_67 | ExprNode | (unique, 0x10000063, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x711c98 | 34 |
| expr_69 | ExprNode | (unique, 0x10000073, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x711c98 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x711c98 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x711c98 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000063, 8), (const, 0x68, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x711c98 | 38 |
| expr_77 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000007b, 8), (const, 0x68, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x711c98 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x711c98 | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x711c9c | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x711c9c | 42 |
| expr_85 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x711c9c | 43 |
| expr_87 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000008b, 8), (const, 0x68, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x711c9c | 44 |
| expr_89 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x711c9c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x711ca0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x711ca4 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x711ca4 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x711ca8 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x711ca8 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x711cac | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | store | 0x711cb0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x711cb0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | return | 0x711cc0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x711c58 | (ram, 0x32b7f0, 8)((unique, 0x10000123, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000123, 8) | inferred |
| 1 | 0x711c58 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x711c68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x711c68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x711c6c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x711c6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x711c74 | *((unique, 0x100000db, 8)) = (unique, 0x1000012b, 8) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (unique, 0x1000012b, 8) | exact |
| 7 | 0x711c74 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x937248, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x937248, 8) | inferred |
| 8 | 0x711c74 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x711c74 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x711c74 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 11 | 0x711c74 | (unique, 0x1000012b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000013, 8) | inferred |
| 12 | 0x711c78 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 13 | 0x711c78 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x711c7c | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 15 | 0x711c7c | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 16 | 0x711c7c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x711c7c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x711c80 | *((unique, 0x10000113, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1) | exact |
| 19 | 0x711c80 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x711c80 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 21 | 0x711c80 | *((unique, 0x1000011b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x0, 1) | exact |
| 22 | 0x711c84 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 23 | 0x711c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x711c88 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x711c88 | if ((unique, 0x31600, 1)) goto (ram, 0x711cb4, 1) |  | (ram, 0x711cb4, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x711c90 | (ram, 0x325aa0, 8)((unique, 0x10000133, 8), (unique, 0x1000013b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000133, 8), (unique, 0x1000013b, 8) | inferred |
| 27 | 0x711c90 | (unique, 0x10000133, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000133, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x711c90 | (unique, 0x1000013b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8) | inferred |
| 29 | 0x711c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x711c94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x711c98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 32 | 0x711c98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x711c98 | (unique, 0x10000063, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x711c98 | (unique, 0x10000073, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x711c98 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x711c98 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 37 | 0x711c98 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000063, 8), (const, 0x68, 8) | inferred |
| 38 | 0x711c98 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x68, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000007b, 8), (const, 0x68, 8) | inferred |
| 39 | 0x711c98 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 40 | 0x711c98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 41 | 0x711c9c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x711c9c | (unique, 0x1000008b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x711c9c | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x68, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000008b, 8), (const, 0x68, 8) | inferred |
| 44 | 0x711c9c | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 45 | 0x711c9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 46 | 0x711ca0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x711ca4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x711ca4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x711ca8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x711ca8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x711cac | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x711cb0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 53 | 0x711cb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 54 | 0x711cc0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x711c38\n0x711c88"]
    BB1["Block 1\n0x711c8c\n0x711cb0"]
    BB2["Block 2\n0x711cb4\n0x711cc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x711c38 | 0x711c88 | 0 | 2 |
| 1 | 0x711c8c | 0x711cb0 | 1 | 1 |
| 2 | 0x711cb4 | 0x711cc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x711c38\n0x711c8b"]
    BB1["Block 1\n0x711c8c\n0x711cb3"]
    BB2["Block 2\n0x711cb4\n0x711cc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x711c38 | 0x711c8b | 21 |
| 1 | 0x711c8c | 0x711cb3 | 10 |
| 2 | 0x711cb4 | 0x711cc3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTargetDoor | int |
| parameter | pTargetVehicle | CVehicle * |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |
| parameter | this | CTaskSimpleCarJumpOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarJumpOut["CTaskSimpleCarJumpOut"]
    CTaskSimpleCarJumpOut_caller["CTaskSimpleCarJumpOut"]
    CTaskSimpleCarJumpOut_caller --> CTaskSimpleCarJumpOut
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarJumpOut -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarJumpOut -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleCarJumpOut` | `CTaskSimpleCarJumpOut` | `0x321d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x711c58` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x711c90` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f78` | — | — | DATA | No | Yes |
| `0x321d9c` | CTaskSimpleCarJumpOut::CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | COMPUTED_CALL | Yes | Yes |
| `0x8811e8` | — | — | INDIRECTION | No | Yes |
| `0x8f42b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarJumpOut::CTaskSimpleCarJumpOut | CTaskSimpleCarJumpOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarJumpOut`

```mermaid
classDiagram
    class CTaskSimpleCarJumpOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        float m_fStartCarSpeed
        CTaskSimpleCarJumpOut()
        CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual ~CTaskSimpleCarJumpOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937238`
