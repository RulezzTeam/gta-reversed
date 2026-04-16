# Function: `CTaskSimpleCarDrive`

> **Qualified Name:** `CTaskSimpleCarDrive::CTaskSimpleCarDrive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7049f4` |
| **Signature** | `void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x7049f4` .. `0x704ac7` |

## Function Metadata

**Comment:**

TaskCar.cpp:6213
DWARF DIE: f05de9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7049f4
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle * pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CTaskUtilityLineUpPedWithCar @ 0x325940 | CTaskUtilityLineUpPedWithCar
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: byte | byte
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6213
   DWARF DIE: f05de9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
   pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar) */

void __thiscall
CTaskSimpleCarDrive::CTaskSimpleCarDrive
          (CTaskSimpleCarDrive *this,CVehicle *pTargetVehicle,CTaskUtilityLineUpPedWithCar *pUtility
          ,bool bDriveAnyCar)

{
  byte bVar1;
  CTaskUtilityLineUpPedWithCar *this_00;
  RwV3d local_40;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
  this->m_pTargetVehicle = pTargetVehicle;
  bVar1 = this->field_0x70;
  this->m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x0;
  (this->m_passengerTimer).m_iStartTime = 0;
  (this->m_passengerTimer).m_iDuration = 0;
  (this->m_passengerTimer).m_bIsActive = '\0';
  (this->m_passengerTimer).m_bIsStopped = '\0';
  this->m_pAnimCloseDoor = (CAnimBlendAssociation *)0x0;
  *(undefined8 *)((long)&(this->m_broadcastStolenCarTimer).m_iStartTime + 2) = 0;
  this->m_nUpsideDownCounter = 0;
  (this->m_broadcastStolenCarTimer).m_iStartTime = 0;
  this->field_0x70 = bVar1 & 0xc0 | bVar1 & 3 | bDriveAnyCar << 2 | 8;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)&this->m_pTargetVehicle);
  }
  if (pUtility != (CTaskUtilityLineUpPedWithCar *)0x0) {
    this_00 = operator_new(0x1c);
    local_40.x = 0.0;
    local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_40.z = 0.0;
    CTaskUtilityLineUpPedWithCar::CTaskUtilityLineUpPedWithCar
              (this_00,(CVector *)&local_40,0,pUtility->m_nZFlag,pUtility->m_iTargetDoor);
    this->m_pUtility = this_00;
  }
  this->m_headBopBlend = 0.0;
  this->m_bopStartTime = -1;
  this->field_0x70 = this->field_0x70 & 0xfc;
  this->m_currHeadBop = 0.0;
  this->m_headBopDepth = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7049f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x704a18` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000018c, 8)` | Direct function call |
| 2 | `0x704a18` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x704a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x10000194, 8)` | Store value to memory address |
| 4 | `0x704a30` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x704a30` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x704a30` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x704a30` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x704a30` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 9 | `0x704a34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x704a34` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x704a38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x704a38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x704a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x704a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x704a3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x704a3c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x704a3c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x704a3c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x704a3c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x704a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x704a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x704a40` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x704a40` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x704a40` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x704a40` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x704a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x704a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x704a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x704a4c` | **INT_AND** | `(unique, 0x10000042, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 30 | `0x704a4c` | **INT_OR** | `(unique, 0x10000043, 1)` | `(unique, 0x10000046, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 31 | `0x704a4c` | **INT_OR** | `(unique, 0x10000040, 1)` | `(unique, 0x10000042, 1), (unique, 0x10000043, 1)` | Bitwise OR |
| 32 | `0x704a4c` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 33 | `0x704a4c` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4018, 1), (const, 0x2, 1)` | Left bit shift |
| 34 | `0x704a50` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000040, 1), (const, 0x8, 1)` | Bitwise OR |
| 35 | `0x704a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x704a54` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x704a54` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x704a54` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0x2, 8)` | Integer addition |
| 39 | `0x704a54` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 40 | `0x704a54` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 41 | `0x704a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x704a58` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x704a58` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x704a58` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x704a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x704a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 47 | `0x704a5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x704a60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x704a60` | **CBRANCH** | `` | `(ram, 0x704a6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x704a68` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001ac, 8), (unique, 0x100001b4, 8)` | Direct function call |
| 51 | `0x704a68` | **CAST** | `(unique, 0x100001ac, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 52 | `0x704a68` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x704a6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x704a6c` | **CBRANCH** | `` | `(ram, 0x704a98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x704a74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x1c, 8)` | Direct function call |
| 56 | `0x704a78` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 57 | `0x704a78` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x704a78` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x704a7c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x704a80` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 61 | `0x704a80` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 62 | `0x704a80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x704a80` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x704a90` | **CALL** | `` | `(ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x100001bc, 8), (...` | Direct function call |
| 65 | `0x704a90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x704a90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x704a90` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 68 | `0x704a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 69 | `0x704a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x704a98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x704a98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x704aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x704aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x704aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 75 | `0x704aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x704aa8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 77 | `0x704aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 78 | `0x704aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x704ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x704ab0` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x704ab0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x704ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x704ac4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 110 | 132 | 22 |
| this | (register, 0x4000, 8) | ? | — | 381 | 426 | 45 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 51 | 309 | 258 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 329 | 420 | 91 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 329 | 329 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 49 | 430 | 381 |
| bDriveAnyCar | (register, 0x4018, 1) | ? | — | 374 | 374 | 0 |
| pUtility | (register, 0x4010, 8) | ? | — | 104 | 394 | 290 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarDrive * | 1 |
| pTargetVehicle | CVehicle * | 1 |
| bDriveAnyCar | bool | 1 |
| pUtility | CTaskUtilityLineUpPedWithCar * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 37

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7049f4 | — |
| block_1 | BlockNode | B1 | 0x704a64 | — |
| block_2 | BlockNode | B2 | 0x704a6c | — |
| block_3 | BlockNode | B3 | 0x704a70 | — |
| block_4 | BlockNode | B4 | 0x704a98 | — |
| stmt_0 | StmtNode | assignment | 0x7049f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x704a18 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x704a18 | 2 |
| expr_5 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x704a30 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x10000194, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x704a30 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x704a30 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x704a30 | 6 |
| expr_13 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x704a30 | 7 |
| expr_15 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x704a30 | 8 |
| expr_17 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_18 | StmtNode | store | 0x704a34 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x704a34 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x704a38 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x704a38 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_26 | StmtNode | store | 0x704a3c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x704a3c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x704a3c | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x704a3c | 16 |
| expr_33 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x704a3c | 17 |
| expr_35 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x704a3c | 18 |
| expr_37 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x704a3c | 19 |
| expr_39 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x704a3c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | store | 0x704a40 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x704a40 | 22 |
| expr_45 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x704a40 | 23 |
| expr_47 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x704a40 | 24 |
| expr_49 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x704a40 | 25 |
| expr_51 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x9, 8) | — | — |
| stmt_52 | StmtNode | store | 0x704a40 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x704a44 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x704a44 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x704a4c | 29 |
| expr_59 | ExprNode | (unique, 0x10000042, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x704a4c | 30 |
| expr_61 | ExprNode | (unique, 0x10000043, 1) (unique, 0x10000046, 1), (unique, 0x28200, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x704a4c | 31 |
| expr_63 | ExprNode | (unique, 0x10000040, 1) (unique, 0x10000042, 1), (unique, 0x10000043, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x704a4c | 32 |
| expr_65 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x704a4c | 33 |
| expr_67 | ExprNode | (unique, 0x28200, 1) (register, 0x4018, 1), (const, 0x2, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x704a50 | 34 |
| expr_69 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000040, 1), (const, 0x8, 1) | — | — |
| stmt_70 | StmtNode | store | 0x704a54 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x704a54 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x704a54 | 37 |
| expr_75 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x704a54 | 38 |
| expr_77 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x704a54 | 39 |
| expr_79 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x704a54 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x704a58 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x704a58 | 42 |
| expr_85 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x704a58 | 43 |
| expr_87 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x704a58 | 44 |
| expr_89 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x704a58 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | store | 0x704a5c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x704a5c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x704a60 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x704a60 | 49 |
| expr_99 | ExprNode | None (ram, 0x704a6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x704a68 | 50 |
| expr_101 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001ac, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x704a68 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x704a68 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x704a6c | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x704a6c | 54 |
| expr_109 | ExprNode | None (ram, 0x704a98, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | call | 0x704a74 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x704a78 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x704a78 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x704a78 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x704a7c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x704a80 | 60 |
| expr_121 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_122 | StmtNode | load | 0x704a80 | 61 |
| expr_123 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x704a80 | 62 |
| expr_125 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x704a80 | 63 |
| expr_127 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | call | 0x704a90 | 64 |
| expr_129 | ExprNode | None (ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x100001bc, 8), (con... | — | — |
| stmt_130 | StmtNode | assignment | 0x704a90 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x82, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x704a90 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x82, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x704a90 | 67 |
| expr_135 | ExprNode | (unique, 0x100001bc, 8) (register, 0x8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x704a94 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x704a94 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | load | 0x704a98 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x704a98 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_144 | StmtNode | store | 0x704aa0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x704aa0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_148 | StmtNode | store | 0x704aa4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x704aa4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x704aa8 | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_154 | StmtNode | store | 0x704aac | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x704aac | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_158 | StmtNode | store | 0x704ab0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x704ab0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x704ab0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_164 | StmtNode | store | 0x704ab0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | return | 0x704ac4 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7049f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x704a18 | (ram, 0x32b7f0, 8)((unique, 0x1000018c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000018c, 8) | inferred |
| 2 | 0x704a18 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x704a30 | *((unique, 0x1000011c, 8)) = (unique, 0x10000194, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x10000194, 8) | exact |
| 4 | 0x704a30 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 5 | 0x704a30 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x704a30 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x704a30 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 8 | 0x704a30 | (unique, 0x10000194, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000004c, 8) | inferred |
| 9 | 0x704a34 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 10 | 0x704a34 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x704a38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x704a38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 13 | 0x704a3c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 14 | 0x704a3c | *((unique, 0x1000012c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 4) | exact |
| 15 | 0x704a3c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x704a3c | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x704a3c | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 18 | 0x704a3c | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x704a3c | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x4, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x4, 8) | inferred |
| 20 | 0x704a3c | *((unique, 0x1000013c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (const, 0x0, 4) | exact |
| 21 | 0x704a40 | *((unique, 0x1000014c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (const, 0x0, 1) | exact |
| 22 | 0x704a40 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x704a40 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 24 | 0x704a40 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x704a40 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x9, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x9, 8) | inferred |
| 26 | 0x704a40 | *((unique, 0x1000015c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1) | exact |
| 27 | 0x704a44 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x704a44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x704a4c | (unique, 0x10000042, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x10000042, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 30 | 0x704a4c | (unique, 0x10000043, 1) = int_or((unique, 0x10000046, 1), (unique, 0x28200, 1)) | (unique, 0x10000043, 1) | (unique, 0x10000046, 1), (unique, 0x28200, 1) | inferred |
| 31 | 0x704a4c | (unique, 0x10000040, 1) = int_or((unique, 0x10000042, 1), (unique, 0x10000043, 1)) | (unique, 0x10000040, 1) | (unique, 0x10000042, 1), (unique, 0x10000043, 1) | inferred |
| 32 | 0x704a4c | (unique, 0x10000046, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 33 | 0x704a4c | (unique, 0x28200, 1) = int_left((register, 0x4018, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (register, 0x4018, 1), (const, 0x2, 1) | inferred |
| 34 | 0x704a50 | (unique, 0x74700, 1) = int_or((unique, 0x10000040, 1), (const, 0x8, 1)) | (unique, 0x74700, 1) | (unique, 0x10000040, 1), (const, 0x8, 1) | inferred |
| 35 | 0x704a54 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 36 | 0x704a54 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 37 | 0x704a54 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x704a54 | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (const, 0x2, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0x2, 8) | exact |
| 39 | 0x704a54 | (unique, 0x1000019c, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000010c, 8) | inferred |
| 40 | 0x704a54 | (unique, 0xcb00, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a4, 8) | inferred |
| 41 | 0x704a58 | *((unique, 0x10000164, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 4) | exact |
| 42 | 0x704a58 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 43 | 0x704a58 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 44 | 0x704a58 | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x704a58 | *((unique, 0x10000174, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 4) | exact |
| 46 | 0x704a5c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 47 | 0x704a5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 48 | 0x704a60 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x704a60 | if ((unique, 0x31600, 1)) goto (ram, 0x704a6c, 1) |  | (ram, 0x704a6c, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x704a68 | (ram, 0x325aa0, 8)((unique, 0x100001ac, 8), (unique, 0x100001b4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001ac, 8), (unique, 0x100001b4, 8) | inferred |
| 51 | 0x704a68 | (unique, 0x100001ac, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ac, 8) | (register, 0x4008, 8) | inferred |
| 52 | 0x704a68 | (unique, 0x100001b4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001b4, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x704a6c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 54 | 0x704a6c | if ((unique, 0x31600, 1)) goto (ram, 0x704a98, 1) |  | (ram, 0x704a98, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x704a74 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x1c, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x1c, 8) | inferred |
| 56 | 0x704a78 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 57 | 0x704a78 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x704a78 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x704a7c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x704a80 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 61 | 0x704a80 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 62 | 0x704a80 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 63 | 0x704a80 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 64 | 0x704a90 | (ram, 0x325940, 8)((register, 0x4000, 8), (unique, 0x100001bc, 8), (const, 0x0, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (ram, 0x325940, 8), (register, 0x4000, 8), (unique, 0x100001bc, 8),... | inferred |
| 65 | 0x704a90 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x82, 4) | inferred |
| 66 | 0x704a90 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x82, 4) | inferred |
| 67 | 0x704a90 | (unique, 0x100001bc, 8) = cast((register, 0x8, 8)) | (unique, 0x100001bc, 8) | (register, 0x8, 8) | inferred |
| 68 | 0x704a94 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 69 | 0x704a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x704a98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x704a98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 72 | 0x704aa0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 73 | 0x704aa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 74 | 0x704aa4 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 75 | 0x704aa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 76 | 0x704aa8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 77 | 0x704aac | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 78 | 0x704aac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 79 | 0x704ab0 | *((unique, 0x1000017c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 4) | exact |
| 80 | 0x704ab0 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 81 | 0x704ab0 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 82 | 0x704ab0 | *((unique, 0x10000184, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 4) | exact |
| 83 | 0x704ac4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7049f4\n0x704a60"]
    BB1["Block 1\n0x704a64\n0x704a68"]
    BB2["Block 2\n0x704a6c\n0x704a6c"]
    BB3["Block 3\n0x704a70\n0x704a94"]
    BB4["Block 4\n0x704a98\n0x704ac4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7049f4 | 0x704a60 | 0 | 2 |
| 1 | 0x704a64 | 0x704a68 | 1 | 1 |
| 2 | 0x704a6c | 0x704a6c | 2 | 2 |
| 3 | 0x704a70 | 0x704a94 | 1 | 1 |
| 4 | 0x704a98 | 0x704ac4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7049f4\n0x704a63"]
    BB1["Block 1\n0x704a64\n0x704a6b"]
    BB2["Block 2\n0x704a6c\n0x704a6f"]
    BB3["Block 3\n0x704a70\n0x704a97"]
    BB4["Block 4\n0x704a98\n0x704ac7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7049f4 | 0x704a63 | 28 |
| 1 | 0x704a64 | 0x704a6b | 2 |
| 2 | 0x704a6c | 0x704a6f | 1 |
| 3 | 0x704a70 | 0x704a97 | 10 |
| 4 | 0x704a98 | 0x704ac7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarDrive * |
| parameter | pTargetVehicle | CVehicle * |
| parameter | bDriveAnyCar | bool |
| parameter | pUtility | CTaskUtilityLineUpPedWithCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x325940, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleCarDrive["CTaskSimpleCarDrive"]
    CTaskSimpleCarDrive_caller["CTaskSimpleCarDrive"]
    CTaskSimpleCarDrive_caller --> CTaskSimpleCarDrive
    CTaskSimpleCarDrive_caller["CTaskSimpleCarDrive"]
    CTaskSimpleCarDrive_caller --> CTaskSimpleCarDrive
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleCarDrive -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleCarDrive -->|"call"| RegisterReference_callee
    operator_new_callee["operator.new"]
    CTaskSimpleCarDrive -->|"call"| operator_new_callee
    CTaskUtilityLineUpPedWithCar_callee["CTaskUtilityLineUpPedWithCar"]
    CTaskSimpleCarDrive -->|"call"| CTaskUtilityLineUpPedWithCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x704a18` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x704a68` | No | Yes | RegisterReference |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x704a74` | No | Yes | operator.new |
| `CTaskUtilityLineUpPedWithCar` | `CTaskUtilityLineUpPedWithCar` | `0x325940` | `0x704a90` | No | Yes | CTaskUtilityLineUpPedWithCar |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f340` | — | — | DATA | No | Yes |
| `0x9478f8` | — | — | DATA | No | Yes |
| `0x31c52c` | CTaskSimpleCarDrive::CTaskSimpleCarDrive | CTaskSimpleCarDrive | COMPUTED_CALL | Yes | Yes |
| `0x32d09c` | CTaskSimpleCarDrive::CTaskSimpleCarDrive | CTaskSimpleCarDrive | COMPUTED_CALL | Yes | Yes |
| `0x880950` | — | — | INDIRECTION | No | Yes |
| `0x8f1f58` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
