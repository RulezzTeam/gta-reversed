# Function: `CTaskComplexEnterCarAsPassenger`

> **Qualified Name:** `CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x700898` |
| **Signature** | `void CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this, CVehicle * pTargetVehicle, int iTargetSeat, bool bCarryOnAfterFallingOff)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCarAsPassenger` |
| **Class** | `CTaskComplexEnterCarAsPassenger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x700898` .. `0x70093f` |

## Function Metadata

**Comment:**

TaskCar.cpp:3609
DWARF DIE: f0059d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this, CVehicle * pTargetVehicle, int iTargetSeat, bool bCarryOnAfterFallingOff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x700898
 * Qualified namespace: CTaskComplexEnterCarAsPassenger
 * Class / struct (namespace): CTaskComplexEnterCarAsPassenger
 * Signature: void CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this, CVehicle * pTargetVehicle, int iTargetSeat, bool bCarryOnAfterFallingOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexEnterCarAsPassenger * | CTaskComplexEnterCarAsPassenger
 * TYPE: CVehicle * * | CVehicle
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3609
   DWARF DIE: f0059d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger *
   this, CVehicle * pTargetVehicle, int iTargetSeat, bool bCarryOnAfterFallingOff) */

void __thiscall
CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
          (CTaskComplexEnterCarAsPassenger *this,CVehicle *pTargetVehicle,int iTargetSeat,
          bool bCarryOnAfterFallingOff)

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
  (this->super_CTaskComplexEnterCar).m_nNumGettingInSet = '\0';
  (this->super_CTaskComplexEnterCar).m_nCamMovementChoice = '\0';
  (this->super_CTaskComplexEnterCar).m_pTaskUtilityLineUpPedWithCar =
       (CTaskUtilityLineUpPedWithCar *)0x0;
  (this->super_CTaskComplexEnterCar).m_bIsAborting = false;
  (this->super_CTaskComplexEnterCar).m_pDraggedPed = (CPed *)0x0;
  (this->super_CTaskComplexEnterCar).m_nDoorFlagsSet = '\0';
  (this->super_CTaskComplexEnterCar).field_0x20 =
       (this->super_CTaskComplexEnterCar).field_0x20 & 0xf0 | bCarryOnAfterFallingOff << 3;
  (this->super_CTaskComplexEnterCar).m_fCruiseSpeed = -1.0;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)ppAddress);
  }
  (this->super_CTaskComplexEnterCar).m_iTargetSeat = iTargetSeat;
  (this->super_CTaskComplexEnterCar).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexEnterCar_00935ef8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7008b8` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000215, 8)` | Direct function call |
| 1 | `0x7008b8` | **CAST** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x7008d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8), (unique, 0x1000021d, 8)` | Store value to memory address |
| 3 | `0x7008d0` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7008d0` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7008d0` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7008d0` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7008d0` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7008d0` | **CAST** | `(unique, 0x1000021d, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 9 | `0x7008d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x7008d4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7008d4` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000045, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7008d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7008d8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7008d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000055, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7008dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 16 | `0x7008dc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7008dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000065, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7008e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x7008e4` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7008e4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7008e4` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7008e4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001c5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7008e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7008ec` | **INT_AND** | `(unique, 0x10000026, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 25 | `0x7008ec` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000026, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 26 | `0x7008ec` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4018, 1), (const, 0x3, 1)` | Left bit shift |
| 27 | `0x7008f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x7008f0` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7008f0` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7008f0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7008f0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7008f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x7008f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x7008f4` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7008f4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7008f4` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7008f4` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7008f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x7008f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x7008f8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7008f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7008fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x7008fc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7008fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b5, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x700900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x700900` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x700900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c5, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x700904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x700904` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x700904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d5, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x700908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 52 | `0x700908` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x700908` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x70090c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 55 | `0x70090c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70090c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x700910` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x700910` | **CBRANCH** | `` | `(ram, 0x70091c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x700918` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000225, 8), (unique, 0x1000022d, 8)` | Direct function call |
| 60 | `0x700918` | **CAST** | `(unique, 0x10000225, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x700918` | **CAST** | `(unique, 0x1000022d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 62 | `0x700924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 63 | `0x700924` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x700924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70092c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8), (unique, 0x10000235, 8)` | Store value to memory address |
| 66 | `0x70092c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x935ef8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x70092c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x70092c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x70092c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70092c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70092c` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 72 | `0x70093c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 242 | 304 | 62 |
| ppAddress | (register, 0x4008, 8) | ? | — | 50 | 307 | 257 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 50 | 306 | 256 |
| bCarryOnAfterFallingOff | (register, 0x4018, 1) | ? | — | 236 | 236 | 0 |
| iTargetSeat | (register, 0x4010, 4) | ? | — | 116 | 116 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassenger * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| bCarryOnAfterFallingOff | bool | 1 |
| iTargetSeat | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 27

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x700898 | — |
| block_1 | BlockNode | B1 | 0x700914 | — |
| block_2 | BlockNode | B2 | 0x70091c | — |
| stmt_0 | StmtNode | call | 0x7008b8 | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000215, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7008b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7008d0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a5, 8), (unique, 0x1000021d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7008d0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7008d0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7008d0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7008d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7008d0 | 7 |
| expr_15 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7008d0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7008d4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7008d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7008d4 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (unique, 0x10000045, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7008d8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7008d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7008d8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000055, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7008dc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7008dc | 16 |
| expr_33 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7008dc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000065, 8), (const, 0x34, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7008e4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7008e4 | 19 |
| expr_39 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7008e4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7008e4 | 21 |
| expr_43 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7008e4 | 22 |
| expr_45 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001c5, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7008e4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cd, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7008ec | 24 |
| expr_49 | ExprNode | (unique, 0x10000026, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7008ec | 25 |
| expr_51 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000026, 1), (unique, 0x28200, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7008ec | 26 |
| expr_53 | ExprNode | (unique, 0x28200, 1) (register, 0x4018, 1), (const, 0x3, 1) | — | — |
| stmt_54 | StmtNode | store | 0x7008f0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7008f0 | 28 |
| expr_57 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7008f0 | 29 |
| expr_59 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0x24, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7008f0 | 30 |
| expr_61 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7008f0 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | store | 0x7008f0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x7008f4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7008f4 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7008f4 | 35 |
| expr_71 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7008f4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7008f4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0x39, 8) | — | — |
| stmt_76 | StmtNode | store | 0x7008f4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | store | 0x7008f8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7008f8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7008f8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8), (const, 0x48, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7008fc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7008fc | 43 |
| expr_87 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7008fc | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b5, 8), (const, 0x50, 8) | — | — |
| stmt_90 | StmtNode | store | 0x700900 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x700900 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x700900 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c5, 8), (const, 0x58, 8) | — | — |
| stmt_96 | StmtNode | store | 0x700904 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x700904 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x700904 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d5, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | store | 0x700908 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x700908 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x700908 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e5, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | store | 0x70090c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x70090c | 55 |
| expr_111 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70090c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x64, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x700910 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x700910 | 58 |
| expr_117 | ExprNode | None (ram, 0x70091c, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x700918 | 59 |
| expr_119 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x700918 | 60 |
| expr_121 | ExprNode | (unique, 0x10000225, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x700918 | 61 |
| expr_123 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | store | 0x700924 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x700924 | 63 |
| expr_127 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x700924 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x2c, 8) | — | — |
| stmt_130 | StmtNode | store | 0x70092c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ad, 8), (unique, 0x10000235, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70092c | 66 |
| expr_133 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x935ef8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70092c | 67 |
| expr_135 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70092c | 68 |
| expr_137 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70092c | 69 |
| expr_139 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70092c | 70 |
| expr_141 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70092c | 71 |
| expr_143 | ExprNode | (unique, 0x10000235, 8) (unique, 0x10000035, 8) | — | — |
| stmt_144 | StmtNode | return | 0x70093c | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7008b8 | (ram, 0x329ba0, 8)((unique, 0x10000215, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000215, 8) | inferred |
| 1 | 0x7008b8 | (unique, 0x10000215, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x7008d0 | *((unique, 0x100001a5, 8)) = (unique, 0x1000021d, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a5, 8), (unique, 0x1000021d, 8) | exact |
| 3 | 0x7008d0 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 4 | 0x7008d0 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7008d0 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7008d0 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7008d0 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7008d0 | (unique, 0x1000021d, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x1000021d, 8) | (unique, 0x1000002d, 8) | inferred |
| 9 | 0x7008d4 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 10 | 0x7008d4 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7008d4 | (register, 0x4008, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (unique, 0x10000045, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7008d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7008d8 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7008d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000055, 8), (const, 0x20, 8) | inferred |
| 15 | 0x7008dc | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 16 | 0x7008dc | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7008dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000065, 8), (const, 0x34, 8) | inferred |
| 18 | 0x7008e4 | *((unique, 0x100001bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 4) | exact |
| 19 | 0x7008e4 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7008e4 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x2c, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x7008e4 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7008e4 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x30, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001c5, 8), (const, 0x30, 8) | inferred |
| 23 | 0x7008e4 | *((unique, 0x100001cd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cd, 8), (const, 0x0, 4) | exact |
| 24 | 0x7008ec | (unique, 0x10000026, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x10000026, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 25 | 0x7008ec | (unique, 0x74700, 1) = int_or((unique, 0x10000026, 1), (unique, 0x28200, 1)) | (unique, 0x74700, 1) | (unique, 0x10000026, 1), (unique, 0x28200, 1) | inferred |
| 26 | 0x7008ec | (unique, 0x28200, 1) = int_left((register, 0x4018, 1), (const, 0x3, 1)) | (unique, 0x28200, 1) | (register, 0x4018, 1), (const, 0x3, 1) | inferred |
| 27 | 0x7008f0 | *((unique, 0x100001dd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 4) | exact |
| 28 | 0x7008f0 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7008f0 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x24, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0x24, 8) | inferred |
| 30 | 0x7008f0 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7008f0 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x28, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x28, 8) | inferred |
| 32 | 0x7008f0 | *((unique, 0x100001ed, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 4) | exact |
| 33 | 0x7008f4 | *((unique, 0x100001fd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 1) | exact |
| 34 | 0x7008f4 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7008f4 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x38, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (const, 0x38, 8) | inferred |
| 36 | 0x7008f4 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7008f4 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x39, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0x39, 8) | inferred |
| 38 | 0x7008f4 | *((unique, 0x1000020d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 1) | exact |
| 39 | 0x7008f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x7008f8 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7008f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8), (const, 0x48, 8) | inferred |
| 42 | 0x7008fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x7008fc | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7008fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b5, 8), (const, 0x50, 8) | inferred |
| 45 | 0x700900 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 46 | 0x700900 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x700900 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c5, 8), (const, 0x58, 8) | inferred |
| 48 | 0x700904 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x700904 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x700904 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d5, 8), (const, 0x60, 8) | inferred |
| 51 | 0x700908 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 52 | 0x700908 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x700908 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e5, 8), (const, 0x20, 8) | inferred |
| 54 | 0x70090c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 55 | 0x70090c | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x70090c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x64, 8) | inferred |
| 57 | 0x700910 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x700910 | if ((unique, 0x31600, 1)) goto (ram, 0x70091c, 1) |  | (ram, 0x70091c, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x700918 | (ram, 0x325aa0, 8)((unique, 0x10000225, 8), (unique, 0x1000022d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000225, 8), (unique, 0x1000022d, 8) | inferred |
| 60 | 0x700918 | (unique, 0x10000225, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000225, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x700918 | (unique, 0x1000022d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000022d, 8) | (register, 0x4008, 8) | inferred |
| 62 | 0x700924 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 63 | 0x700924 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x700924 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x2c, 8) | inferred |
| 65 | 0x70092c | *((unique, 0x100001ad, 8)) = (unique, 0x10000235, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ad, 8), (unique, 0x10000235, 8) | exact |
| 66 | 0x70092c | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x935ef8, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x935ef8, 8) | inferred |
| 67 | 0x70092c | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x70092c | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 69 | 0x70092c | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 70 | 0x70092c | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 71 | 0x70092c | (unique, 0x10000235, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x10000235, 8) | (unique, 0x10000035, 8) | inferred |
| 72 | 0x70093c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x700898\n0x700910"]
    BB1["Block 1\n0x700914\n0x700918"]
    BB2["Block 2\n0x70091c\n0x70093c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x700898 | 0x700910 | 0 | 2 |
| 1 | 0x700914 | 0x700918 | 1 | 1 |
| 2 | 0x70091c | 0x70093c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x700898\n0x700913"]
    BB1["Block 1\n0x700914\n0x70091b"]
    BB2["Block 2\n0x70091c\n0x70093f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x700898 | 0x700913 | 31 |
| 1 | 0x700914 | 0x70091b | 2 |
| 2 | 0x70091c | 0x70093f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassenger * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | bCarryOnAfterFallingOff | bool |
| parameter | iTargetSeat | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001a5, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001bd, 8) |
| global_write | addr: (unique, 0x100001cd, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| global_write | addr: (unique, 0x100001ed, 8) |
| global_write | addr: (unique, 0x100001fd, 8) |
| global_write | addr: (unique, 0x1000020d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ad, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexEnterCarAsPassenger["CTaskComplexEnterCarAsPassenger"]
    CTaskComplexEnterCarAsPassenger_caller["CTaskComplexEnterCarAsPassenger"]
    CTaskComplexEnterCarAsPassenger_caller --> CTaskComplexEnterCarAsPassenger
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexEnterCarAsPassenger -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CTaskComplexEnterCarAsPassenger -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7008b8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x700918` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940370` | — | — | DATA | No | Yes |
| `0x31e58c` | CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger | CTaskComplexEnterCarAsPassenger | COMPUTED_CALL | Yes | Yes |
| `0x880628` | — | — | INDIRECTION | No | Yes |
| `0x8f12b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger | CTaskComplexEnterCarAsPassenger | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassenger`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassenger {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CreateTask()
        CTaskComplexEnterCarAsPassenger()
        CreateTask()
        CTaskComplexEnterCarAsPassenger()
        virtual ~CTaskComplexEnterCarAsPassenger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935ee8`
