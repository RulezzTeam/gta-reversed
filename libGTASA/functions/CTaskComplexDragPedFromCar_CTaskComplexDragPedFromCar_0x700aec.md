# Function: `CTaskComplexDragPedFromCar`

> **Qualified Name:** `CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700aec` |
| **Signature** | `void CTaskComplexDragPedFromCar(CTaskComplexDragPedFromCar * this, CPed * pTargetPed, int iDraggedPedDownTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDragPedFromCar` |
| **Class** | `CTaskComplexDragPedFromCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x700aec` .. `0x700b83` |

## Function Metadata

**Comment:**

TaskCar.cpp:3661
DWARF DIE: f00abf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexDragPedFromCar(CTaskComplexDragPedFromCar * this, CPed * pTargetPed, int iDraggedPedDownTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x700aec
 * Qualified namespace: CTaskComplexDragPedFromCar
 * Class / struct (namespace): CTaskComplexDragPedFromCar
 * Signature: void CTaskComplexDragPedFromCar(CTaskComplexDragPedFromCar * this, CPed * pTargetPed, int iDraggedPedDownTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexDragPedFromCar * | CTaskComplexDragPedFromCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3661
   DWARF DIE: f00abf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexDragPedFromCar(CTaskComplexDragPedFromCar * this, CPed
   * pTargetPed, int iDraggedPedDownTime) */

void __thiscall
CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar
          (CTaskComplexDragPedFromCar *this,CPed *pTargetPed,int iDraggedPedDownTime)

{
                    /* Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
  CTaskComplex::CTaskComplex((CTaskComplex *)this);
  (this->super_CTaskComplexEnterCar).m_iMoveState = 6;
  (this->super_CTaskComplexEnterCar).m_pTargetVehicle = (CVehicle *)0x0;
  (this->super_CTaskComplexEnterCar).m_fCruiseSpeed = -1.0;
  (this->super_CTaskComplexEnterCar).m_iTargetSeat = 0;
  (this->super_CTaskComplexEnterCar).m_iDraggedPedDownTime = 0;
  (this->super_CTaskComplexEnterCar).m_iTargetDoor = 0;
  (this->super_CTaskComplexEnterCar).m_iTargetDoorOppositeToFlag = 0;
  (this->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexDragPedFromCar_00936078;
  (this->super_CTaskComplexEnterCar).m_nNumGettingInSet = '\0';
  (this->super_CTaskComplexEnterCar).m_nCamMovementChoice = '\0';
  (this->super_CTaskComplexEnterCar).m_pTaskUtilityLineUpPedWithCar =
       (CTaskUtilityLineUpPedWithCar *)0x0;
  (this->super_CTaskComplexEnterCar).m_bIsAborting = false;
  (this->super_CTaskComplexEnterCar).m_pDraggedPed = (CPed *)0x0;
  (this->super_CTaskComplexEnterCar).m_nDoorFlagsSet = '\0';
  (this->super_CTaskComplexEnterCar).field_0x20 =
       (this->super_CTaskComplexEnterCar).field_0x20 & 0xf0 | 4;
  this->m_pTargetPed = pTargetPed;
  if (pTargetPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetPed,(CEntity **)&this->m_pTargetPed);
  }
  (this->super_CTaskComplexEnterCar).m_iDraggedPedDownTime = iDraggedPedDownTime;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x700b08` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100001db, 8)` | Direct function call |
| 1 | `0x700b08` | **CAST** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x700b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 3 | `0x700b10` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x700b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001b, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x700b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x700b18` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x700b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x700b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 9 | `0x700b1c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x700b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x700b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x700b2c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x700b2c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x700b2c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x700b2c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x700b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x700b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x700b30` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x700b30` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x700b30` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x700b30` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x700b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x700b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (unique, 0x100001e3, 8)` | Store value to memory address |
| 24 | `0x700b38` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x936078, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x700b38` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x700b38` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x700b38` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x700b38` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x700b38` | **CAST** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 30 | `0x700b3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x700b3c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x700b3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000073, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x700b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x700b40` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x700b40` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x700b40` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x700b40` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x700b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x700b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x700b44` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x700b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x700b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x700b48` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x700b48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a3, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x700b4c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 46 | `0x700b50` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 47 | `0x700b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x700b54` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x700b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x700b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x700b58` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x700b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c3, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x700b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 54 | `0x700b5c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x700b5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x700b60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 57 | `0x700b60` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x700b64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x700b64` | **CBRANCH** | `` | `(ram, 0x700b70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x700b6c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001eb, 8), (unique, 0x100001f3, 8)` | Direct function call |
| 61 | `0x700b6c` | **CAST** | `(unique, 0x100001eb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x700b6c` | **CAST** | `(unique, 0x100001f3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 63 | `0x700b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 64 | `0x700b70` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x700b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x700b80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| iDraggedPedDownTime | (register, 0x4010, 4) | ? | — | 96 | 96 | 0 |
| pTargetPed | (register, 0x4008, 8) | ? | — | 89 | 250 | 161 |
| this | (register, 0x4000, 8) | ? | — | 189 | 248 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDraggedPedDownTime | int | 1 |
| pTargetPed | CPed * | 1 |
| this | CTaskComplexDragPedFromCar * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 23

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x700aec | — |
| block_1 | BlockNode | B1 | 0x700b68 | — |
| block_2 | BlockNode | B2 | 0x700b70 | — |
| stmt_0 | StmtNode | call | 0x700b08 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100001db, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x700b08 | 1 |
| expr_3 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x700b10 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x700b10 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x700b10 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001b, 8), (const, 0x34, 8) | — | — |
| stmt_10 | StmtNode | store | 0x700b18 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x700b18 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x700b18 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x700b1c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x700b1c | 9 |
| expr_19 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x700b1c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x64, 8) | — | — |
| stmt_22 | StmtNode | store | 0x700b2c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x700b2c | 12 |
| expr_25 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x700b2c | 13 |
| expr_27 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x700b2c | 14 |
| expr_29 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x700b2c | 15 |
| expr_31 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | store | 0x700b2c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x700b30 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x700b30 | 18 |
| expr_37 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x700b30 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x700b30 | 20 |
| expr_41 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x700b30 | 21 |
| expr_43 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | store | 0x700b30 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x700b38 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (unique, 0x100001e3, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x700b38 | 24 |
| expr_49 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x936078, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x700b38 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x700b38 | 26 |
| expr_53 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x700b38 | 27 |
| expr_55 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x700b38 | 28 |
| expr_57 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x700b38 | 29 |
| expr_59 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000013, 8) | — | — |
| stmt_60 | StmtNode | load | 0x700b3c | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x700b3c | 31 |
| expr_63 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x700b3c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000073, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | store | 0x700b40 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x700b40 | 34 |
| expr_69 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x700b40 | 35 |
| expr_71 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x700b40 | 36 |
| expr_73 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x700b40 | 37 |
| expr_75 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x39, 8) | — | — |
| stmt_76 | StmtNode | store | 0x700b40 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | store | 0x700b44 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x700b44 | 40 |
| expr_81 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x700b44 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8), (const, 0x48, 8) | — | — |
| stmt_84 | StmtNode | store | 0x700b48 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x700b48 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x700b48 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a3, 8), (const, 0x50, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x700b4c | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x700b50 | 46 |
| expr_93 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_94 | StmtNode | store | 0x700b54 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x700b54 | 48 |
| expr_97 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x700b54 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8), (const, 0x58, 8) | — | — |
| stmt_100 | StmtNode | store | 0x700b58 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x700b58 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x700b58 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c3, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | store | 0x700b5c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x700b5c | 54 |
| expr_109 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x700b5c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d3, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | store | 0x700b60 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x700b60 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x700b64 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x700b64 | 59 |
| expr_119 | ExprNode | None (ram, 0x700b70, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | call | 0x700b6c | 60 |
| expr_121 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001eb, 8), (unique, 0x100001f3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x700b6c | 61 |
| expr_123 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x700b6c | 62 |
| expr_125 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | store | 0x700b70 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x700b70 | 64 |
| expr_129 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x700b70 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | return | 0x700b80 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x700b08 | (ram, 0x329ba0, 8)((unique, 0x100001db, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100001db, 8) | inferred |
| 1 | 0x700b08 | (unique, 0x100001db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x700b10 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 3 | 0x700b10 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x700b10 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001b, 8), (const, 0x34, 8) | inferred |
| 5 | 0x700b18 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x700b18 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x700b18 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x18, 8) | inferred |
| 8 | 0x700b1c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 9 | 0x700b1c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x700b1c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x64, 8) | inferred |
| 11 | 0x700b2c | *((unique, 0x10000183, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 4) | exact |
| 12 | 0x700b2c | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x700b2c | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x2c, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x700b2c | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x700b2c | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x30, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x30, 8) | inferred |
| 16 | 0x700b2c | *((unique, 0x10000193, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 4) | exact |
| 17 | 0x700b30 | *((unique, 0x100001a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | exact |
| 18 | 0x700b30 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x700b30 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x24, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x24, 8) | inferred |
| 20 | 0x700b30 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x700b30 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x28, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x28, 8) | inferred |
| 22 | 0x700b30 | *((unique, 0x100001b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4) | exact |
| 23 | 0x700b38 | *((unique, 0x10000173, 8)) = (unique, 0x100001e3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (unique, 0x100001e3, 8) | exact |
| 24 | 0x700b38 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x936078, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x936078, 8) | inferred |
| 25 | 0x700b38 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x700b38 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 27 | 0x700b38 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 28 | 0x700b38 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x700b38 | (unique, 0x100001e3, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000013, 8) | inferred |
| 30 | 0x700b3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x700b3c | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x700b3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000073, 8), (const, 0x20, 8) | inferred |
| 33 | 0x700b40 | *((unique, 0x100001c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | exact |
| 34 | 0x700b40 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x700b40 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x38, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x38, 8) | inferred |
| 36 | 0x700b40 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x700b40 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x39, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x39, 8) | inferred |
| 38 | 0x700b40 | *((unique, 0x100001d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1) | exact |
| 39 | 0x700b44 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x700b44 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x700b44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8), (const, 0x48, 8) | inferred |
| 42 | 0x700b48 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x700b48 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x700b48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a3, 8), (const, 0x50, 8) | inferred |
| 45 | 0x700b4c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 46 | 0x700b50 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 47 | 0x700b54 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 48 | 0x700b54 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x700b54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8), (const, 0x58, 8) | inferred |
| 50 | 0x700b58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 51 | 0x700b58 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x700b58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c3, 8), (const, 0x60, 8) | inferred |
| 53 | 0x700b5c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 54 | 0x700b5c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x700b5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d3, 8), (const, 0x20, 8) | inferred |
| 56 | 0x700b60 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 57 | 0x700b60 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 58 | 0x700b64 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x700b64 | if ((unique, 0x31600, 1)) goto (ram, 0x700b70, 1) |  | (ram, 0x700b70, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x700b6c | (ram, 0x325aa0, 8)((unique, 0x100001eb, 8), (unique, 0x100001f3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001eb, 8), (unique, 0x100001f3, 8) | inferred |
| 61 | 0x700b6c | (unique, 0x100001eb, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001eb, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x700b6c | (unique, 0x100001f3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001f3, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x700b70 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 64 | 0x700b70 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x700b70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8), (const, 0x30, 8) | inferred |
| 66 | 0x700b80 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x700aec\n0x700b64"]
    BB1["Block 1\n0x700b68\n0x700b6c"]
    BB2["Block 2\n0x700b70\n0x700b80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700aec | 0x700b64 | 0 | 2 |
| 1 | 0x700b68 | 0x700b6c | 1 | 1 |
| 2 | 0x700b70 | 0x700b80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x700aec\n0x700b67"]
    BB1["Block 1\n0x700b68\n0x700b6f"]
    BB2["Block 2\n0x700b70\n0x700b83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x700aec | 0x700b67 | 31 |
| 1 | 0x700b68 | 0x700b6f | 2 |
| 2 | 0x700b70 | 0x700b83 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDraggedPedDownTime | int |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskComplexDragPedFromCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDragPedFromCar["CTaskComplexDragPedFromCar"]
    CTaskComplexDragPedFromCar_caller["CTaskComplexDragPedFromCar"]
    CTaskComplexDragPedFromCar_caller --> CTaskComplexDragPedFromCar
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexDragPedFromCar -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexDragPedFromCar -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexDragPedFromCar` | `CTaskComplexDragPedFromCar` | `0x31b560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x700b08` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x700b6c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eb60` | — | — | DATA | No | Yes |
| `0x31b56c` | CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar | CTaskComplexDragPedFromCar | COMPUTED_CALL | Yes | Yes |
| `0x880658` | — | — | INDIRECTION | No | Yes |
| `0x8f1378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDragPedFromCar::CTaskComplexDragPedFromCar | CTaskComplexDragPedFromCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDragPedFromCar`

```mermaid
classDiagram
    class CTaskComplexDragPedFromCar {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CPed * m_pTargetPed
        CreateTask()
        CTaskComplexDragPedFromCar()
        CreateTask()
        CTaskComplexDragPedFromCar()
        virtual ~CTaskComplexDragPedFromCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936068`
