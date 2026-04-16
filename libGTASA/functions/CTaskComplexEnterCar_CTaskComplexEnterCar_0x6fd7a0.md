# Function: `CTaskComplexEnterCar`

> **Qualified Name:** `CTaskComplexEnterCar::CTaskComplexEnterCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd7a0` |
| **Signature** | `void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6fd7a0` .. `0x6fd85f` |

## Function Metadata

**Comment:**

TaskCar.cpp:1799
DWARF DIE: ef9249
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fd7a0
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:1799
   DWARF DIE: ef9249
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle *
   pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool bQuitAfterDraggingPedOut, bool
   bCarryOnAfterFallingOff) */

void __thiscall
CTaskComplexEnterCar::CTaskComplexEnterCar
          (CTaskComplexEnterCar *this,CVehicle *pTargetVehicle,bool bAsDriver,
          bool bQuitAfterOpeningDoor,bool bQuitAfterDraggingPedOut,bool bCarryOnAfterFallingOff)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
  this->m_pTargetVehicle = pTargetVehicle;
  this->m_iTargetSeat = 0;
  this->m_iDraggedPedDownTime = 0;
  this->m_iTargetDoor = 0;
  this->m_iTargetDoorOppositeToFlag = 0;
  this->m_iMoveState = 6;
  this->m_nNumGettingInSet = '\0';
  this->m_nCamMovementChoice = '\0';
  this->m_pTaskUtilityLineUpPedWithCar = (CTaskUtilityLineUpPedWithCar *)0x0;
  this->m_bIsAborting = false;
  this->m_pDraggedPed = (CPed *)0x0;
  this->m_nDoorFlagsSet = '\0';
  this->field_0x20 =
       bAsDriver | bQuitAfterOpeningDoor << 1 | bQuitAfterDraggingPedOut << 2 |
       bCarryOnAfterFallingOff << 3 | this->field_0x20 & 0xf0;
  this->m_fCruiseSpeed = -1.0;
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
| 0 | `0x6fd7cc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100000f3, 8)` | Direct function call |
| 1 | `0x6fd7cc` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fd7dc` | **INT_OR** | `(unique, 0x28400, 1)` | `(register, 0x4010, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 3 | `0x6fd7dc` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4018, 1), (const, 0x1, 1)` | Left bit shift |
| 4 | `0x6fd7e0` | **INT_OR** | `(unique, 0x28400, 1)` | `(unique, 0x28400, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 5 | `0x6fd7e0` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4020, 1), (const, 0x2, 1)` | Left bit shift |
| 6 | `0x6fd7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (unique, 0x100000fb, 8)` | Store value to memory address |
| 7 | `0x6fd7e8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fd7e8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fd7e8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fd7e8` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fd7e8` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 12 | `0x6fd7ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x6fd7ec` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fd7f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6fd7f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6fd7f4` | **INT_OR** | `(unique, 0x10000039, 1)` | `(unique, 0x28400, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 17 | `0x6fd7f4` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4028, 1), (const, 0x3, 1)` | Left bit shift |
| 18 | `0x6fd800` | **INT_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 19 | `0x6fd804` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000039, 1), (unique, 0x10000037, 1)` | Bitwise OR |
| 20 | `0x6fd808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x6fd808` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6fd808` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fd808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x6fd80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x6fd80c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fd80c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fd80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x6fd810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 29 | `0x6fd810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6fd814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x6fd814` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6fd814` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6fd814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x6fd818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x6fd818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6fd81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x6fd81c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6fd820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x6fd820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6fd824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x6fd824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6fd828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 43 | `0x6fd828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6fd82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 45 | `0x6fd82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6fd830` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x6fd830` | **CBRANCH** | `` | `(ram, 0x6fd84c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6fd848` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000103, 8), (unique, 0x1000010b, 8)` | Direct function call |
| 49 | `0x6fd848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x6fd848` | **CAST** | `(unique, 0x10000103, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x6fd848` | **CAST** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 52 | `0x6fd85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 92 | 359 | 267 |
| bQuitAfterOpeningDoor | (register, 0x4018, 1) | ? | — | 325 | 325 | 0 |
| bAsDriver | (register, 0x4010, 1) | ? | — | 320 | 320 | 0 |
| bCarryOnAfterFallingOff | (register, 0x4028, 1) | ? | — | 328 | 328 | 0 |
| bQuitAfterDraggingPedOut | (register, 0x4020, 1) | ? | — | 322 | 322 | 0 |
| this | (register, 0x4000, 8) | ? | — | 333 | 357 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| bQuitAfterOpeningDoor | bool | 1 |
| bAsDriver | bool | 1 |
| bCarryOnAfterFallingOff | bool | 1 |
| bQuitAfterDraggingPedOut | bool | 1 |
| this | CTaskComplexEnterCar * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 24

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fd7a0 | — |
| block_1 | BlockNode | B1 | 0x6fd84c | — |
| block_2 | BlockNode | B2 | 0x6fd834 | — |
| stmt_0 | StmtNode | call | 0x6fd7cc | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fd7cc | 1 |
| expr_3 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fd7dc | 2 |
| expr_5 | ExprNode | (unique, 0x28400, 1) (register, 0x4010, 1), (unique, 0x28200, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fd7dc | 3 |
| expr_7 | ExprNode | (unique, 0x28200, 1) (register, 0x4018, 1), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fd7e0 | 4 |
| expr_9 | ExprNode | (unique, 0x28400, 1) (unique, 0x28400, 1), (unique, 0x28200, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fd7e0 | 5 |
| expr_11 | ExprNode | (unique, 0x28200, 1) (register, 0x4020, 1), (const, 0x2, 1) | — | — |
| stmt_12 | StmtNode | store | 0x6fd7e8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fd7e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fd7e8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fd7e8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fd7e8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fd7e8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000043, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6fd7ec | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fd7ec | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6fd7f0 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fd7f0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fd7f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 1) (unique, 0x28400, 1), (unique, 0x28200, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fd7f4 | 17 |
| expr_35 | ExprNode | (unique, 0x28200, 1) (register, 0x4028, 1), (const, 0x3, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fd800 | 18 |
| expr_37 | ExprNode | (unique, 0x10000037, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fd804 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000039, 1), (unique, 0x10000037, 1) | — | — |
| stmt_40 | StmtNode | store | 0x6fd808 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fd808 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fd808 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6fd808 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x6fd80c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fd80c | 25 |
| expr_51 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fd80c | 26 |
| expr_53 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6fd80c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6fd810 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fd810 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6fd814 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fd814 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fd814 | 32 |
| expr_65 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6fd814 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x6fd818 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fd818 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6fd81c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fd81c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6fd820 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fd820 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6fd824 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fd824 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6fd828 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fd828 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | store | 0x6fd82c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fd82c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fd830 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6fd830 | 47 |
| expr_95 | ExprNode | None (ram, 0x6fd84c, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x6fd848 | 48 |
| expr_97 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000103, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_98 | StmtNode | return | 0x6fd848 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fd848 | 50 |
| expr_101 | ExprNode | (unique, 0x10000103, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fd848 | 51 |
| expr_103 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | return | 0x6fd85c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fd7cc | (ram, 0x329ba0, 8)((unique, 0x100000f3, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100000f3, 8) | inferred |
| 1 | 0x6fd7cc | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6fd7dc | (unique, 0x28400, 1) = int_or((register, 0x4010, 1), (unique, 0x28200, 1)) | (unique, 0x28400, 1) | (register, 0x4010, 1), (unique, 0x28200, 1) | inferred |
| 3 | 0x6fd7dc | (unique, 0x28200, 1) = int_left((register, 0x4018, 1), (const, 0x1, 1)) | (unique, 0x28200, 1) | (register, 0x4018, 1), (const, 0x1, 1) | inferred |
| 4 | 0x6fd7e0 | (unique, 0x28400, 1) = int_or((unique, 0x28400, 1), (unique, 0x28200, 1)) | (unique, 0x28400, 1) | (unique, 0x28400, 1), (unique, 0x28200, 1) | inferred |
| 5 | 0x6fd7e0 | (unique, 0x28200, 1) = int_left((register, 0x4020, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (register, 0x4020, 1), (const, 0x2, 1) | inferred |
| 6 | 0x6fd7e8 | *((unique, 0x100000bb, 8)) = (unique, 0x100000fb, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (unique, 0x100000fb, 8) | exact |
| 7 | 0x6fd7e8 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 8 | 0x6fd7e8 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fd7e8 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fd7e8 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6fd7e8 | (unique, 0x100000fb, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000043, 8) | inferred |
| 12 | 0x6fd7ec | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 13 | 0x6fd7ec | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6fd7f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6fd7f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6fd7f4 | (unique, 0x10000039, 1) = int_or((unique, 0x28400, 1), (unique, 0x28200, 1)) | (unique, 0x10000039, 1) | (unique, 0x28400, 1), (unique, 0x28200, 1) | inferred |
| 17 | 0x6fd7f4 | (unique, 0x28200, 1) = int_left((register, 0x4028, 1), (const, 0x3, 1)) | (unique, 0x28200, 1) | (register, 0x4028, 1), (const, 0x3, 1) | inferred |
| 18 | 0x6fd800 | (unique, 0x10000037, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x10000037, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 19 | 0x6fd804 | (unique, 0x74700, 1) = int_or((unique, 0x10000039, 1), (unique, 0x10000037, 1)) | (unique, 0x74700, 1) | (unique, 0x10000039, 1), (unique, 0x10000037, 1) | inferred |
| 20 | 0x6fd808 | *((unique, 0x100000c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 4) | exact |
| 21 | 0x6fd808 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x6fd808 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x6fd808 | *((unique, 0x100000cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4) | exact |
| 24 | 0x6fd80c | *((unique, 0x100000d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | exact |
| 25 | 0x6fd80c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 26 | 0x6fd80c | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x6fd80c | *((unique, 0x100000db, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (const, 0x0, 4) | exact |
| 28 | 0x6fd810 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 29 | 0x6fd810 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 30 | 0x6fd814 | *((unique, 0x100000e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | exact |
| 31 | 0x6fd814 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 32 | 0x6fd814 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 33 | 0x6fd814 | *((unique, 0x100000eb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 1) | exact |
| 34 | 0x6fd818 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x6fd818 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 36 | 0x6fd81c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 37 | 0x6fd81c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 38 | 0x6fd820 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x6fd820 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 40 | 0x6fd824 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 41 | 0x6fd824 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 42 | 0x6fd828 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 43 | 0x6fd828 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x6fd82c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 45 | 0x6fd82c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 46 | 0x6fd830 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6fd830 | if ((unique, 0x31600, 1)) goto (ram, 0x6fd84c, 1) |  | (ram, 0x6fd84c, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x6fd848 | (ram, 0x325aa0, 8)((unique, 0x10000103, 8), (unique, 0x1000010b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000103, 8), (unique, 0x1000010b, 8) | inferred |
| 49 | 0x6fd848 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x6fd848 | (unique, 0x10000103, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000103, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x6fd848 | (unique, 0x1000010b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x6fd85c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x6fd7a0\n0x6fd830"]
    BB1["Block 1\n0x6fd84c\n0x6fd85c"]
    BB2["Block 2\n0x6fd834\n0x6fd848"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd7a0 | 0x6fd830 | 0 | 2 |
| 1 | 0x6fd84c | 0x6fd85c | 1 | 0 |
| 2 | 0x6fd834 | 0x6fd848 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd7a0\n0x6fd833"]
    BB1["Block 1\n0x6fd834\n0x6fd84b"]
    BB2["Block 2\n0x6fd84c\n0x6fd85f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fd7a0 | 0x6fd833 | 37 |
| 1 | 0x6fd834 | 0x6fd84b | 6 |
| 2 | 0x6fd84c | 0x6fd85f | 5 |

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
| parameter | bQuitAfterOpeningDoor | bool |
| parameter | bAsDriver | bool |
| parameter | bCarryOnAfterFallingOff | bool |
| parameter | bQuitAfterDraggingPedOut | bool |
| parameter | this | CTaskComplexEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100000bb, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100000c3, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEnterCar["CTaskComplexEnterCar"]
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexEnterCar -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexEnterCar -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fd7cc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6fd848` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880590` | — | — | INDIRECTION | No | Yes |
| `0x8f0ff0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexEnterCar::CTaskComplexEnterCar | CTaskComplexEnterCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
