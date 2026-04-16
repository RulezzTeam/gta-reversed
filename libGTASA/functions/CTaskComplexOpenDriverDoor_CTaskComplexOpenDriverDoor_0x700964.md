# Function: `CTaskComplexOpenDriverDoor`

> **Qualified Name:** `CTaskComplexOpenDriverDoor::CTaskComplexOpenDriverDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700964` |
| **Signature** | `void CTaskComplexOpenDriverDoor(CTaskComplexOpenDriverDoor * this, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexOpenDriverDoor` |
| **Class** | `CTaskComplexOpenDriverDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x700964` .. `0x7009ff` |

## Function Metadata

**Comment:**

TaskCar.cpp:3633
DWARF DIE: f00723
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexOpenDriverDoor(CTaskComplexOpenDriverDoor * this, CVehicle * pTargetVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x700964
 * Qualified namespace: CTaskComplexOpenDriverDoor
 * Class / struct (namespace): CTaskComplexOpenDriverDoor
 * Signature: void CTaskComplexOpenDriverDoor(CTaskComplexOpenDriverDoor * this, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexOpenDriverDoor * | CTaskComplexOpenDriverDoor
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3633
   DWARF DIE: f00723
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexOpenDriverDoor(CTaskComplexOpenDriverDoor * this,
   CVehicle * pTargetVehicle) */

void __thiscall
CTaskComplexOpenDriverDoor::CTaskComplexOpenDriverDoor
          (CTaskComplexOpenDriverDoor *this,CVehicle *pTargetVehicle)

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
       (this->super_CTaskComplexEnterCar).field_0x20 & 0xf0 | 3;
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
  (this->super_CTaskComplexEnterCar).m_iTargetSeat = 10;
  (this->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterCar_00935f78;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x700978` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100001fb, 8)` | Direct function call |
| 1 | `0x700978` | **CAST** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x700990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (unique, 0x10000203, 8)` | Store value to memory address |
| 3 | `0x700990` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x700990` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x700990` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x700990` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x700990` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x700990` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 9 | `0x700994` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x700994` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x700994` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000002b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x700998` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x700998` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x700998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70099c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 16 | `0x70099c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70099c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7009a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x7009a0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7009a0` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7009a0` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7009a0` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7009a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7009a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x7009a4` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7009a4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7009a4` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7009a4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7009a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x7009a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 31 | `0x7009ac` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 32 | `0x7009b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 33 | `0x7009b0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7009b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7009b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x7009b8` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7009b8` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7009b8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7009b8` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7009b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x7009bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x7009bc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7009bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7009c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x7009c0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7009c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ab, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7009c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x7009c4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7009c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7009c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x7009c8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7009c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cb, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7009cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 54 | `0x7009cc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7009cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7009d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x7009d0` | **CBRANCH** | `` | `(ram, 0x7009dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7009d8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000020b, 8), (unique, 0x10000213, 8)` | Direct function call |
| 59 | `0x7009d8` | **CAST** | `(unique, 0x1000020b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 60 | `0x7009d8` | **CAST** | `(unique, 0x10000213, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x7009e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 62 | `0x7009e8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7009e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7009f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x1000021b, 8)` | Store value to memory address |
| 65 | `0x7009f0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x935f78, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7009f0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7009f0` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7009f0` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7009f0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7009f0` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 71 | `0x7009fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 187 | 249 | 62 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 41 | 251 | 210 |
| ppAddress | (register, 0x4008, 8) | ? | — | 41 | 252 | 211 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexOpenDriverDoor * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 25

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x700964 | — |
| block_1 | BlockNode | B1 | 0x7009d4 | — |
| block_2 | BlockNode | B2 | 0x7009dc | — |
| stmt_0 | StmtNode | call | 0x700978 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100001fb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x700978 | 1 |
| expr_3 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x700990 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (unique, 0x10000203, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x700990 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x700990 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x700990 | 5 |
| expr_11 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x700990 | 6 |
| expr_13 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x700990 | 7 |
| expr_15 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x700990 | 8 |
| expr_17 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000013, 8) | — | — |
| stmt_18 | StmtNode | store | 0x700994 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x700994 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x700994 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (unique, 0x1000002b, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x700998 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x700998 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x700998 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003b, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x70099c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x70099c | 16 |
| expr_33 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70099c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0x34, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7009a0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7009a0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7009a0 | 20 |
| expr_41 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7009a0 | 21 |
| expr_43 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7009a0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7009a0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7009a4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7009a4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7009a4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x24, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7009a4 | 27 |
| expr_55 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7009a4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7009a4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7009a8 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7009ac | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_64 | StmtNode | store | 0x7009b0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7009b0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7009b0 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007b, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | store | 0x7009b8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7009b8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7009b8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7009b8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7009b8 | 39 |
| expr_79 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x39, 8) | — | — |
| stmt_80 | StmtNode | store | 0x7009b8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | store | 0x7009bc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7009bc | 42 |
| expr_85 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7009bc | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8), (const, 0x48, 8) | — | — |
| stmt_88 | StmtNode | store | 0x7009c0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7009c0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7009c0 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ab, 8), (const, 0x50, 8) | — | — |
| stmt_94 | StmtNode | store | 0x7009c4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7009c4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7009c4 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x58, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7009c8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7009c8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7009c8 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cb, 8), (const, 0x60, 8) | — | — |
| stmt_106 | StmtNode | store | 0x7009cc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7009cc | 54 |
| expr_109 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7009cc | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x64, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7009d0 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7009d0 | 57 |
| expr_115 | ExprNode | None (ram, 0x7009dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x7009d8 | 58 |
| expr_117 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000020b, 8), (unique, 0x10000213, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7009d8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7009d8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000213, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | store | 0x7009e8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7009e8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7009e8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8), (const, 0x2c, 8) | — | — |
| stmt_128 | StmtNode | store | 0x7009f0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7009f0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x935f78, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7009f0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7009f0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7009f0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7009f0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7009f0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_142 | StmtNode | return | 0x7009fc | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x700978 | (ram, 0x329ba0, 8)((unique, 0x100001fb, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100001fb, 8) | inferred |
| 1 | 0x700978 | (unique, 0x100001fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x700990 | *((unique, 0x1000018b, 8)) = (unique, 0x10000203, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (unique, 0x10000203, 8) | exact |
| 3 | 0x700990 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 4 | 0x700990 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x700990 | (unique, 0x10000103, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x700990 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 7 | 0x700990 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x700990 | (unique, 0x10000203, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000013, 8) | inferred |
| 9 | 0x700994 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 10 | 0x700994 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x700994 | (register, 0x4008, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x1000002b, 8), (const, 0x18, 8) | inferred |
| 12 | 0x700998 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x700998 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x700998 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003b, 8), (const, 0x20, 8) | inferred |
| 15 | 0x70099c | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 16 | 0x70099c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x70099c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0x34, 8) | inferred |
| 18 | 0x7009a0 | *((unique, 0x100001a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | exact |
| 19 | 0x7009a0 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7009a0 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x2c, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x7009a0 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7009a0 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x30, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x30, 8) | inferred |
| 23 | 0x7009a0 | *((unique, 0x100001b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 4) | exact |
| 24 | 0x7009a4 | *((unique, 0x100001c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 4) | exact |
| 25 | 0x7009a4 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7009a4 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x24, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x24, 8) | inferred |
| 27 | 0x7009a4 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7009a4 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x28, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x28, 8) | inferred |
| 29 | 0x7009a4 | *((unique, 0x100001d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 4) | exact |
| 30 | 0x7009a8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 31 | 0x7009ac | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 32 | 0x7009b0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 33 | 0x7009b0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7009b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007b, 8), (const, 0x20, 8) | inferred |
| 35 | 0x7009b8 | *((unique, 0x100001e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | exact |
| 36 | 0x7009b8 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7009b8 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x38, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x38, 8) | inferred |
| 38 | 0x7009b8 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7009b8 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x39, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x39, 8) | inferred |
| 40 | 0x7009b8 | *((unique, 0x100001f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | exact |
| 41 | 0x7009bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 42 | 0x7009bc | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7009bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8), (const, 0x48, 8) | inferred |
| 44 | 0x7009c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 45 | 0x7009c0 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7009c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ab, 8), (const, 0x50, 8) | inferred |
| 47 | 0x7009c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 48 | 0x7009c4 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7009c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x58, 8) | inferred |
| 50 | 0x7009c8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 51 | 0x7009c8 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7009c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cb, 8), (const, 0x60, 8) | inferred |
| 53 | 0x7009cc | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 54 | 0x7009cc | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7009cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x64, 8) | inferred |
| 56 | 0x7009d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7009d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7009dc, 1) |  | (ram, 0x7009dc, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x7009d8 | (ram, 0x325aa0, 8)((unique, 0x1000020b, 8), (unique, 0x10000213, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000020b, 8), (unique, 0x10000213, 8) | inferred |
| 59 | 0x7009d8 | (unique, 0x1000020b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000020b, 8) | (register, 0x4008, 8) | inferred |
| 60 | 0x7009d8 | (unique, 0x10000213, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000213, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x7009e8 | *((unique, 0xc000, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | exact |
| 62 | 0x7009e8 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7009e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8), (const, 0x2c, 8) | inferred |
| 64 | 0x7009f0 | *((unique, 0x10000193, 8)) = (unique, 0x1000021b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x1000021b, 8) | exact |
| 65 | 0x7009f0 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x935f78, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x935f78, 8) | inferred |
| 66 | 0x7009f0 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7009f0 | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7009f0 | (unique, 0x10000183, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7009f0 | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7009f0 | (unique, 0x1000021b, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000021b, 8) | (unique, 0x1000001b, 8) | inferred |
| 71 | 0x7009fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x700964\n0x7009d0"]
    BB1["Block 1\n0x7009d4\n0x7009d8"]
    BB2["Block 2\n0x7009dc\n0x7009fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700964 | 0x7009d0 | 0 | 2 |
| 1 | 0x7009d4 | 0x7009d8 | 1 | 1 |
| 2 | 0x7009dc | 0x7009fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x700964\n0x7009d3"]
    BB1["Block 1\n0x7009d4\n0x7009db"]
    BB2["Block 2\n0x7009dc\n0x7009ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x700964 | 0x7009d3 | 28 |
| 1 | 0x7009d4 | 0x7009db | 2 |
| 2 | 0x7009dc | 0x7009ff | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexOpenDriverDoor * |
| parameter | pTargetVehicle | CVehicle * |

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
    CTaskComplexOpenDriverDoor["CTaskComplexOpenDriverDoor"]
    CTaskComplexOpenDriverDoor_caller["CTaskComplexOpenDriverDoor"]
    CTaskComplexOpenDriverDoor_caller --> CTaskComplexOpenDriverDoor
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexOpenDriverDoor -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexOpenDriverDoor -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexOpenDriverDoor` | `CTaskComplexOpenDriverDoor` | `0x31bd90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x700978` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7009d8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef78` | — | — | DATA | No | Yes |
| `0x31bd9c` | CTaskComplexOpenDriverDoor::CTaskComplexOpenDriverDoor | CTaskComplexOpenDriverDoor | COMPUTED_CALL | Yes | Yes |
| `0x880638` | — | — | INDIRECTION | No | Yes |
| `0x8f12f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexOpenDriverDoor::CTaskComplexOpenDriverDoor | CTaskComplexOpenDriverDoor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexOpenDriverDoor`

```mermaid
classDiagram
    class CTaskComplexOpenDriverDoor {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CTaskComplexOpenDriverDoor()
        CTaskComplexOpenDriverDoor()
        virtual ~CTaskComplexOpenDriverDoor()
        virtual Clone()
        virtual GetTaskType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935f68`
