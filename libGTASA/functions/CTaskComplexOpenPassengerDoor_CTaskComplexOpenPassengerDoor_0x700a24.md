# Function: `CTaskComplexOpenPassengerDoor`

> **Qualified Name:** `CTaskComplexOpenPassengerDoor::CTaskComplexOpenPassengerDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700a24` |
| **Signature** | `void CTaskComplexOpenPassengerDoor(CTaskComplexOpenPassengerDoor * this, CVehicle * pTargetVehicle, int iTargetSeat)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexOpenPassengerDoor` |
| **Class** | `CTaskComplexOpenPassengerDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x700a24` .. `0x700ac7` |

## Function Metadata

**Comment:**

TaskCar.cpp:3647
DWARF DIE: f008bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexOpenPassengerDoor(CTaskComplexOpenPassengerDoor * this, CVehicle * pTargetVehicle, int iTargetSeat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x700a24
 * Qualified namespace: CTaskComplexOpenPassengerDoor
 * Class / struct (namespace): CTaskComplexOpenPassengerDoor
 * Signature: void CTaskComplexOpenPassengerDoor(CTaskComplexOpenPassengerDoor * this, CVehicle * pTargetVehicle, int iTargetSeat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CVehicle * * | CVehicle
 * TYPE: CTaskComplexOpenPassengerDoor * | CTaskComplexOpenPassengerDoor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3647
   DWARF DIE: f008bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexOpenPassengerDoor(CTaskComplexOpenPassengerDoor *
   this, CVehicle * pTargetVehicle, int iTargetSeat) */

void __thiscall
CTaskComplexOpenPassengerDoor::CTaskComplexOpenPassengerDoor
          (CTaskComplexOpenPassengerDoor *this,CVehicle *pTargetVehicle,int iTargetSeat)

{
  CVehicle **ppAddress;
  
                    /* Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
  (this->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
  ppAddress = &(this->super_CTaskComplexEnterCar).m_pTargetVehicle;
  *ppAddress = pTargetVehicle;
  (this->super_CTaskComplexEnterCar).m_iMoveState = 6;
  (this->super_CTaskComplexEnterCar).m_iTargetSeat = 0;
  (this->super_CTaskComplexEnterCar).m_iDraggedPedDownTime = 0;
  (this->super_CTaskComplexEnterCar).m_iTargetDoor = 0;
  (this->super_CTaskComplexEnterCar).m_iTargetDoorOppositeToFlag = 0;
  (this->super_CTaskComplexEnterCar).field_0x20 =
       (this->super_CTaskComplexEnterCar).field_0x20 & 0xf0 | 2;
  (this->super_CTaskComplexEnterCar).m_nNumGettingInSet = '\0';
  (this->super_CTaskComplexEnterCar).m_nCamMovementChoice = '\0';
  (this->super_CTaskComplexEnterCar).m_pTaskUtilityLineUpPedWithCar =
       (CTaskUtilityLineUpPedWithCar *)0x0;
  (this->super_CTaskComplexEnterCar).m_bIsAborting = false;
  (this->super_CTaskComplexEnterCar).m_pDraggedPed = (CPed *)0x0;
  (this->super_CTaskComplexEnterCar).m_nDoorFlagsSet = '\0';
  (this->super_CTaskComplexEnterCar).m_fCruiseSpeed = -1.0;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)ppAddress);
  }
  (this->super_CTaskComplexEnterCar).m_iTargetSeat = iTargetSeat;
  (this->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterCar_00935ff8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x700a40` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100001fb, 8)` | Direct function call |
| 1 | `0x700a40` | **CAST** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x700a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (unique, 0x10000203, 8)` | Store value to memory address |
| 3 | `0x700a58` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x700a58` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x700a58` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x700a58` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x700a58` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x700a58` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 9 | `0x700a5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x700a5c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x700a5c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000002b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x700a60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x700a60` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x700a60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x700a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 16 | `0x700a64` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x700a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x700a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x700a68` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x700a68` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x700a68` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x700a68` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x700a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x700a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x700a6c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x700a6c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x700a6c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x700a6c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x700a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x700a70` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 31 | `0x700a74` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 32 | `0x700a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 33 | `0x700a78` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x700a78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x700a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x700a80` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x700a80` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x700a80` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x700a80` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x700a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x700a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x700a84` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x700a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x700a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x700a88` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x700a88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ab, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x700a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x700a8c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x700a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x700a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x700a90` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x700a90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cb, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x700a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 54 | `0x700a94` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x700a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x700a98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x700a98` | **CBRANCH** | `` | `(ram, 0x700aa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x700aa0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000020b, 8), (unique, 0x10000213, 8)` | Direct function call |
| 59 | `0x700aa0` | **CAST** | `(unique, 0x1000020b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 60 | `0x700aa0` | **CAST** | `(unique, 0x10000213, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x700aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 62 | `0x700aac` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x700aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x700ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x1000021b, 8)` | Store value to memory address |
| 65 | `0x700ab4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x935ff8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x700ab4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x700ab4` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x700ab4` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x700ab4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x700ab4` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 71 | `0x700ac4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTargetSeat | (register, 0x4010, 4) | ? | — | 96 | 96 | 0 |
| ppAddress | (register, 0x4008, 8) | ? | — | 45 | 267 | 222 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 45 | 266 | 221 |
| this | (register, 0x4000, 8) | ? | — | 202 | 264 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTargetSeat | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| this | CTaskComplexOpenPassengerDoor * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 26

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x700a24 | — |
| block_1 | BlockNode | B1 | 0x700a9c | — |
| block_2 | BlockNode | B2 | 0x700aa4 | — |
| stmt_0 | StmtNode | call | 0x700a40 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100001fb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x700a40 | 1 |
| expr_3 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x700a58 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (unique, 0x10000203, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x700a58 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x700a58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x700a58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x700a58 | 6 |
| expr_13 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x700a58 | 7 |
| expr_15 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x700a58 | 8 |
| expr_17 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000013, 8) | — | — |
| stmt_18 | StmtNode | store | 0x700a5c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x700a5c | 10 |
| expr_21 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x700a5c | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (unique, 0x1000002b, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x700a60 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x700a60 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x700a60 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x700a64 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x700a64 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x700a64 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0x34, 8) | — | — |
| stmt_36 | StmtNode | store | 0x700a68 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x700a68 | 19 |
| expr_39 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x700a68 | 20 |
| expr_41 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x700a68 | 21 |
| expr_43 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x700a68 | 22 |
| expr_45 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | store | 0x700a68 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x700a6c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x700a6c | 25 |
| expr_51 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x700a6c | 26 |
| expr_53 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x24, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x700a6c | 27 |
| expr_55 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x700a6c | 28 |
| expr_57 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | store | 0x700a6c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x700a70 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x700a74 | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_64 | StmtNode | store | 0x700a78 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x700a78 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x700a78 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007b, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | store | 0x700a80 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x700a80 | 36 |
| expr_73 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x700a80 | 37 |
| expr_75 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x700a80 | 38 |
| expr_77 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x700a80 | 39 |
| expr_79 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x39, 8) | — | — |
| stmt_80 | StmtNode | store | 0x700a80 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | store | 0x700a84 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x700a84 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x700a84 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8), (const, 0x48, 8) | — | — |
| stmt_88 | StmtNode | store | 0x700a88 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x700a88 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x700a88 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ab, 8), (const, 0x50, 8) | — | — |
| stmt_94 | StmtNode | store | 0x700a8c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x700a8c | 48 |
| expr_97 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x700a8c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x58, 8) | — | — |
| stmt_100 | StmtNode | store | 0x700a90 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x700a90 | 51 |
| expr_103 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x700a90 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cb, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | store | 0x700a94 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x700a94 | 54 |
| expr_109 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x700a94 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x64, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x700a98 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x700a98 | 57 |
| expr_115 | ExprNode | None (ram, 0x700aa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x700aa0 | 58 |
| expr_117 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000020b, 8), (unique, 0x10000213, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x700aa0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x700aa0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000213, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | store | 0x700aac | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x700aac | 62 |
| expr_125 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x700aac | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8), (const, 0x2c, 8) | — | — |
| stmt_128 | StmtNode | store | 0x700ab4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x700ab4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x935ff8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x700ab4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x700ab4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x700ab4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x700ab4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x700ab4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_142 | StmtNode | return | 0x700ac4 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x700a40 | (ram, 0x329ba0, 8)((unique, 0x100001fb, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100001fb, 8) | inferred |
| 1 | 0x700a40 | (unique, 0x100001fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x700a58 | *((unique, 0x1000018b, 8)) = (unique, 0x10000203, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (unique, 0x10000203, 8) | exact |
| 3 | 0x700a58 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 4 | 0x700a58 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x700a58 | (unique, 0x10000103, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x700a58 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 7 | 0x700a58 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x700a58 | (unique, 0x10000203, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000013, 8) | inferred |
| 9 | 0x700a5c | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 10 | 0x700a5c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x700a5c | (register, 0x4008, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x1000002b, 8), (const, 0x18, 8) | inferred |
| 12 | 0x700a60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x700a60 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x700a60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8), (const, 0x20, 8) | inferred |
| 15 | 0x700a64 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 16 | 0x700a64 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x700a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0x34, 8) | inferred |
| 18 | 0x700a68 | *((unique, 0x100001a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | exact |
| 19 | 0x700a68 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x700a68 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x2c, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x700a68 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x700a68 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x30, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x30, 8) | inferred |
| 23 | 0x700a68 | *((unique, 0x100001b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4) | exact |
| 24 | 0x700a6c | *((unique, 0x100001c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4) | exact |
| 25 | 0x700a6c | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x700a6c | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x24, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x24, 8) | inferred |
| 27 | 0x700a6c | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x700a6c | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x28, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x28, 8) | inferred |
| 29 | 0x700a6c | *((unique, 0x100001d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4) | exact |
| 30 | 0x700a70 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 31 | 0x700a74 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 32 | 0x700a78 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 33 | 0x700a78 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x700a78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007b, 8), (const, 0x20, 8) | inferred |
| 35 | 0x700a80 | *((unique, 0x100001e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | exact |
| 36 | 0x700a80 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x700a80 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x38, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x38, 8) | inferred |
| 38 | 0x700a80 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x700a80 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x39, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x39, 8) | inferred |
| 40 | 0x700a80 | *((unique, 0x100001f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | exact |
| 41 | 0x700a84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 42 | 0x700a84 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x700a84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8), (const, 0x48, 8) | inferred |
| 44 | 0x700a88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 45 | 0x700a88 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x700a88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ab, 8), (const, 0x50, 8) | inferred |
| 47 | 0x700a8c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 48 | 0x700a8c | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x700a8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x58, 8) | inferred |
| 50 | 0x700a90 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 51 | 0x700a90 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x700a90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cb, 8), (const, 0x60, 8) | inferred |
| 53 | 0x700a94 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 54 | 0x700a94 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x700a94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x64, 8) | inferred |
| 56 | 0x700a98 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x700a98 | if ((unique, 0x31600, 1)) goto (ram, 0x700aa4, 1) |  | (ram, 0x700aa4, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x700aa0 | (ram, 0x325aa0, 8)((unique, 0x1000020b, 8), (unique, 0x10000213, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000020b, 8), (unique, 0x10000213, 8) | inferred |
| 59 | 0x700aa0 | (unique, 0x1000020b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000020b, 8) | (register, 0x4008, 8) | inferred |
| 60 | 0x700aa0 | (unique, 0x10000213, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000213, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x700aac | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 62 | 0x700aac | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x700aac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8), (const, 0x2c, 8) | inferred |
| 64 | 0x700ab4 | *((unique, 0x10000193, 8)) = (unique, 0x1000021b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x1000021b, 8) | exact |
| 65 | 0x700ab4 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x935ff8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x935ff8, 8) | inferred |
| 66 | 0x700ab4 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x700ab4 | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 68 | 0x700ab4 | (unique, 0x10000183, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 69 | 0x700ab4 | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 70 | 0x700ab4 | (unique, 0x1000021b, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000021b, 8) | (unique, 0x1000001b, 8) | inferred |
| 71 | 0x700ac4 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x700a24\n0x700a98"]
    BB1["Block 1\n0x700a9c\n0x700aa0"]
    BB2["Block 2\n0x700aa4\n0x700ac4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700a24 | 0x700a98 | 0 | 2 |
| 1 | 0x700a9c | 0x700aa0 | 1 | 1 |
| 2 | 0x700aa4 | 0x700ac4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x700a24\n0x700a9b"]
    BB1["Block 1\n0x700a9c\n0x700aa3"]
    BB2["Block 2\n0x700aa4\n0x700ac7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x700a24 | 0x700a9b | 30 |
| 1 | 0x700a9c | 0x700aa3 | 2 |
| 2 | 0x700aa4 | 0x700ac7 | 9 |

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
| parameter | pTargetVehicle | CVehicle * |
| parameter | this | CTaskComplexOpenPassengerDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexOpenPassengerDoor["CTaskComplexOpenPassengerDoor"]
    CTaskComplexOpenPassengerDoor_caller["CTaskComplexOpenPassengerDoor"]
    CTaskComplexOpenPassengerDoor_caller --> CTaskComplexOpenPassengerDoor
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexOpenPassengerDoor -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexOpenPassengerDoor -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexOpenPassengerDoor` | `CTaskComplexOpenPassengerDoor` | `0x31d770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x700a40` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x700aa0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc68` | — | — | DATA | No | Yes |
| `0x31d77c` | CTaskComplexOpenPassengerDoor::CTaskComplexOpenPassengerDoor | CTaskComplexOpenPassengerDoor | COMPUTED_CALL | Yes | Yes |
| `0x880648` | — | — | INDIRECTION | No | Yes |
| `0x8f1338` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexOpenPassengerDoor::CTaskComplexOpenPassengerDoor | CTaskComplexOpenPassengerDoor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexOpenPassengerDoor`

```mermaid
classDiagram
    class CTaskComplexOpenPassengerDoor {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CreateTask()
        CTaskComplexOpenPassengerDoor()
        CreateTask()
        CTaskComplexOpenPassengerDoor()
        virtual ~CTaskComplexOpenPassengerDoor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935fe8`
