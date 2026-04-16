# Function: `CTaskComplexLeaveCar`

> **Qualified Name:** `CTaskComplexLeaveCar::CTaskComplexLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702adc` |
| **Signature** | `void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar, bool bForceGetOut)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexLeaveCar` |
| **Class** | `CTaskComplexLeaveCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x702adc` .. `0x702b83` |

## Function Metadata

**Comment:**

TaskCar.cpp:4731
DWARF DIE: f038d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar, bool bForceGetOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x702adc
 * Qualified namespace: CTaskComplexLeaveCar
 * Class / struct (namespace): CTaskComplexLeaveCar
 * Signature: void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar, bool bForceGetOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4731
   DWARF DIE: f038d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle *
   pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar, bool bForceGetOut) */

void __thiscall
CTaskComplexLeaveCar::CTaskComplexLeaveCar
          (CTaskComplexLeaveCar *this,CVehicle *pTargetVehicle,int iTargetDoor,int iDelayTime,
          bool bSensibleLeaveCar,bool bForceGetOut)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetDoor = iTargetDoor;
  this->m_iDelayTime = iDelayTime;
  this->m_bSensibleLeaveCar = bSensibleLeaveCar;
  this->m_bForceGetOut = bForceGetOut;
  this->m_bDie = false;
  this->m_pTaskUtilityLineUpPedWithCar = (CTaskUtilityLineUpPedWithCar *)0x0;
  this->m_nDoorFlagsSet = '\0';
  this->m_nNumGettingInSet = '\0';
  this->m_dieAnim = ANIM_STD_KO_FRONT;
  this->m_fDieAnimBlendDelta = 4.0;
  this->m_fDieAnimSpeed = 1.0;
  this->m_bIsInAir = '\0';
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
| 0 | `0x702b08` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000ab, 8)` | Direct function call |
| 1 | `0x702b08` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x702b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000b3, 8)` | Store value to memory address |
| 3 | `0x702b20` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x702b20` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x702b20` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x702b20` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x702b20` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 8 | `0x702b2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x702b2c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x702b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 11 | `0x702b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 12 | `0x702b30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x702b30` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x702b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 15 | `0x702b34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x702b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 17 | `0x702b38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x702b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x702b3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x702b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x702b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x702b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x702b44` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x702b44` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x702b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x702b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xf, 4)` | Store value to memory address |
| 27 | `0x702b48` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x702b48` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x702b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 30 | `0x702b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 31 | `0x702b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x702b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x702b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x702b54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x702b54` | **CBRANCH** | `` | `(ram, 0x702b70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x702b6c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000bb, 8), (unique, 0x100000c3, 8)` | Direct function call |
| 37 | `0x702b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x702b6c` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x702b6c` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 40 | `0x702b80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 239 | 259 | 20 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 62 | 261 | 199 |
| iDelayTime | (register, 0x4018, 4) | ? | — | 68 | 68 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 66 | 66 | 0 |
| bForceGetOut | (register, 0x4028, 1) | ? | — | 74 | 74 | 0 |
| bSensibleLeaveCar | (register, 0x4020, 1) | ? | — | 71 | 71 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCar * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| iDelayTime | int | 1 |
| iTargetDoor | int | 1 |
| bForceGetOut | bool | 1 |
| bSensibleLeaveCar | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x702adc | — |
| block_1 | BlockNode | B1 | 0x702b70 | — |
| block_2 | BlockNode | B2 | 0x702b58 | — |
| stmt_0 | StmtNode | call | 0x702b08 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x702b08 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x702b20 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x702b20 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9363c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x702b20 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x702b20 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x702b20 | 6 |
| expr_13 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x702b20 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000013, 8) | — | — |
| stmt_16 | StmtNode | store | 0x702b2c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x702b2c | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x702b30 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | store | 0x702b30 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x702b30 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x702b30 | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | store | 0x702b34 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x702b34 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | store | 0x702b38 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x702b38 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_36 | StmtNode | store | 0x702b3c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x702b3c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_40 | StmtNode | store | 0x702b40 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x702b40 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | store | 0x702b44 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x702b44 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x702b44 | 24 |
| expr_49 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_50 | StmtNode | store | 0x702b44 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | store | 0x702b48 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xf, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x702b48 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x702b48 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | store | 0x702b48 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x40800000, 4) | — | — |
| stmt_60 | StmtNode | store | 0x702b4c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x702b4c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_64 | StmtNode | store | 0x702b50 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x702b50 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x702b54 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x702b54 | 35 |
| expr_71 | ExprNode | None (ram, 0x702b70, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x702b6c | 36 |
| expr_73 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000bb, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_74 | StmtNode | return | 0x702b6c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x702b6c | 38 |
| expr_77 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x702b6c | 39 |
| expr_79 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | return | 0x702b80 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x702b08 | (ram, 0x329ba0, 8)((unique, 0x100000ab, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000ab, 8) | inferred |
| 1 | 0x702b08 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x702b20 | *((unique, 0x10000083, 8)) = (unique, 0x100000b3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x100000b3, 8) | exact |
| 3 | 0x702b20 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9363c8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9363c8, 8) | inferred |
| 4 | 0x702b20 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x702b20 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x702b20 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x702b20 | (unique, 0x100000b3, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000013, 8) | inferred |
| 8 | 0x702b2c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 9 | 0x702b2c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x702b30 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 11 | 0x702b30 | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 12 | 0x702b30 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x702b30 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x702b34 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 15 | 0x702b34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x702b38 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 17 | 0x702b38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 18 | 0x702b3c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x702b3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 20 | 0x702b40 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x702b40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x702b44 | *((unique, 0x1000008b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008b, 8), (const, 0x0, 1) | exact |
| 23 | 0x702b44 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x702b44 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 25 | 0x702b44 | *((unique, 0x10000093, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (const, 0x0, 1) | exact |
| 26 | 0x702b48 | *((unique, 0x1000009b, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009b, 8), (const, 0xf, 4) | exact |
| 27 | 0x702b48 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 28 | 0x702b48 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x702b48 | *((unique, 0x100000a3, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (const, 0x40800000, 4) | exact |
| 30 | 0x702b4c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 31 | 0x702b4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 32 | 0x702b50 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x702b50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 34 | 0x702b54 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x702b54 | if ((unique, 0x31600, 1)) goto (ram, 0x702b70, 1) |  | (ram, 0x702b70, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x702b6c | (ram, 0x325aa0, 8)((unique, 0x100000bb, 8), (unique, 0x100000c3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000bb, 8), (unique, 0x100000c3, 8) | inferred |
| 37 | 0x702b6c | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x702b6c | (unique, 0x100000bb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000bb, 8) | (register, 0x4008, 8) | inferred |
| 39 | 0x702b6c | (unique, 0x100000c3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x702b80 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x702adc\n0x702b54"]
    BB1["Block 1\n0x702b70\n0x702b80"]
    BB2["Block 2\n0x702b58\n0x702b6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702adc | 0x702b54 | 0 | 2 |
| 1 | 0x702b70 | 0x702b80 | 1 | 0 |
| 2 | 0x702b58 | 0x702b6c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x702adc\n0x702b57"]
    BB1["Block 1\n0x702b58\n0x702b6f"]
    BB2["Block 2\n0x702b70\n0x702b83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x702adc | 0x702b57 | 31 |
| 1 | 0x702b58 | 0x702b6f | 6 |
| 2 | 0x702b70 | 0x702b83 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCar * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | iDelayTime | int |
| parameter | iTargetDoor | int |
| parameter | bForceGetOut | bool |
| parameter | bSensibleLeaveCar | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000008b, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x1000009b, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexLeaveCar["CTaskComplexLeaveCar"]
    CTaskComplexLeaveCar_caller["CTaskComplexLeaveCar"]
    CTaskComplexLeaveCar_caller --> CTaskComplexLeaveCar
    CTaskComplexLeaveCar_caller["CTaskComplexLeaveCar"]
    CTaskComplexLeaveCar_caller --> CTaskComplexLeaveCar
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexLeaveCar -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexLeaveCar -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x323890` |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x702b08` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x702b6c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942cf8` | — | — | DATA | No | Yes |
| `0x948af0` | — | — | DATA | No | Yes |
| `0x32389c` | CTaskComplexLeaveCar::CTaskComplexLeaveCar | CTaskComplexLeaveCar | COMPUTED_CALL | Yes | Yes |
| `0x32f48c` | CTaskComplexLeaveCar::CTaskComplexLeaveCar | CTaskComplexLeaveCar | COMPUTED_CALL | Yes | Yes |
| `0x8807f0` | — | — | INDIRECTION | No | Yes |
| `0x8f19e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexLeaveCar::CTaskComplexLeaveCar | CTaskComplexLeaveCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCar`

```mermaid
classDiagram
    class CTaskComplexLeaveCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iDelayTime
        bool m_bSensibleLeaveCar
        CreateTask()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
        ~CTaskComplexLeaveCar()
        CTaskComplexLeaveCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9363b8`
