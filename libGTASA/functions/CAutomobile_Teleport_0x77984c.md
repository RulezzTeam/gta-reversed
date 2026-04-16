# Function: `Teleport`

> **Qualified Name:** `CAutomobile::Teleport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77984c` |
| **Signature** | `void Teleport(CAutomobile * this, CVector NewCoors, Bool8 bClearOrientation)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x77984c` .. `0x779927` |

## Function Metadata

**Comment:**

Automobile.cpp:6760
DWARF DIE: 10d94c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Teleport(CAutomobile * this, CVector NewCoors, Bool8 bClearOrientation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77984c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void Teleport(CAutomobile * this, CVector NewCoors, Bool8 bClearOrientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: _func_int * * | _func_int
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:6760
   DWARF DIE: 10d94c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Teleport(CAutomobile * this, CVector NewCoors, Bool8
   bClearOrientation) */

void __thiscall CAutomobile::Teleport(CAutomobile *this,CVector NewCoors,Bool8 bClearOrientation)

{
  CMatrix *pCVar1;
  _func_int **pp_Var2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  CWorld::Remove((CEntity *)this);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.x = NewCoors.super_RwV3d.x;
    (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.y = NewCoors.super_RwV3d.y;
    (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.z = NewCoors.super_RwV3d.z;
  }
  else {
    pCVar1->tx = NewCoors.super_RwV3d.x;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
         NewCoors.super_RwV3d.y;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
         NewCoors.super_RwV3d.z;
  }
  if (bClearOrientation != '\0') {
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
    pCVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar1 == (CMatrix *)0x0) {
      (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_heading =
           0.0;
    }
    else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CVector vec@[???] */
      fVar3 = pCVar1->tx;
      fVar4 = pCVar1->ty;
      fVar5 = pCVar1->tz;
      CMatrix::SetRotate(pCVar1,0.0,0.0,0.0);
      pCVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar1->tx = fVar3 + pCVar1->tx;
      pCVar1->ty = fVar4 + pCVar1->ty;
      pCVar1->tz = fVar5 + pCVar1->tz;
    }
  }
  pp_Var2 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
  *(undefined8 *)&(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0;
  (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
  (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
  (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
  (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
  (*pp_Var2[0x44])(this);
  CWorld::Add((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77984c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x77984c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x77984c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x779874` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000528, 8)` | Direct function call |
| 4 | `0x779874` | **CAST** | `(unique, 0x10000528, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x779878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x779878` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x779878` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x779878` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x779878` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x779878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77987c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x77987c` | **CBRANCH** | `` | `(ram, 0x7798e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x779880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 14 | `0x779880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x779884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x779884` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x779884` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x779884` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x779884` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x779884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x779888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 22 | `0x779888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x77988c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x77988c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x77988c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x77988c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x77988c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x77988c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000116, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x779890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 30 | `0x779890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x77989c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x77989c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x77989c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x77989c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x77989c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x77989c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7798a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x7798a0` | **CBRANCH** | `` | `(ram, 0x7798f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7798a4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x7798a4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x7798a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7798a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7798a8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7798a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7798b8` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 46 | `0x7798bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x7798bc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7798bc` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7798bc` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7798bc` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7798bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7798c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 53 | `0x7798c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x7798c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7798c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7798c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x7798c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7798c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 59 | `0x7798cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 60 | `0x7798d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 61 | `0x7798d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 62 | `0x7798d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 63 | `0x7798d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7798d4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7798d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 66 | `0x7798d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7798dc` | **BRANCH** | `` | `(ram, 0x7798f8, 1)` | Unconditional jump to target address |
| 68 | `0x7798e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000480, 8), (register, 0x5000, 4)` | Store value to memory address |
| 69 | `0x7798e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 70 | `0x7798e0` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7798e0` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7798e0` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7798e0` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7798e0` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7798e0` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7798e0` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7798e0` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7798e0` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7798e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7798e0` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000286, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7798e0` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7798e0` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7798e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7798e0` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7798e0` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7798e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 87 | `0x7798e4` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7798e4` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7798e4` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7798e4` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7798e4` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x10000306, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7798e4` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7798e4` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7798e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000336, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7798ec` | **INT_NOTEQUAL** | `(unique, 0x1000046e, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x7798ec` | **CBRANCH** | `` | `(ram, 0x77989c, 1), (unique, 0x1000046e, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7798f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x7798f4` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7798f4` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7798f4` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7798f4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7798f4` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000037e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7798f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7798f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000498, 8)` | Load value from memory address |
| 105 | `0x7798f8` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7798f8` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7798f8` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7798f8` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7798f8` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7798fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0x0, 8)` | Store value to memory address |
| 111 | `0x7798fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x7798fc` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7798fc` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7798fc` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7798fc` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003ce, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7798fc` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7798fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000040e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7798fc` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7798fc` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7798fc` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7798fc` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7798fc` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7798fc` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7798fc` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7798fc` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7798fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x7798fc` | **CAST** | `(unique, 0x10000530, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 128 | `0x779900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000500, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x779900` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x779900` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x779900` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x100004e8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x779900` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x779900` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x779900` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x1000043e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x779900` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x779900` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x779900` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x779900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x779908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x779908` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x44, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x77990c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 142 | `0x779924` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000538, 8)` | Direct function call |
| 143 | `0x779924` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 144 | `0x779924` | **CAST** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5140, 4) | ? | — | 73 | 128 | 55 |
| bClearOrientation | (register, 0x4008, 1) | ? | — | 201 | 201 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 57 | 529 | 472 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 39 | 497 | 458 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 99 | 544 | 445 |
| NewCoors | (VARIABLE, 0x0, 12) | ? | — | 214 | 217 | 3 |
| pp_Var2 | (register, 0x4040, 8) | ? | — | 141 | 629 | 488 |
| fVar3 | (register, 0x5100, 4) | ? | — | 61 | 118 | 57 |
| fVar4 | (register, 0x5120, 4) | ? | — | 67 | 123 | 56 |
| this | (register, 0x4000, 8) | ? | — | 158 | 650 | 492 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bClearOrientation | typedef Bool8 uchar | 1 |
| NewCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 44

## Decompiler AST

Nodes: 299 | Edges: 298

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77984c | — |
| block_1 | BlockNode | B1 | 0x7798e0 | — |
| block_2 | BlockNode | B2 | 0x779880 | — |
| block_3 | BlockNode | B3 | 0x7798ec | — |
| block_4 | BlockNode | B4 | 0x77989c | — |
| block_5 | BlockNode | B5 | 0x7798f4 | — |
| block_6 | BlockNode | B6 | 0x7798a4 | — |
| block_7 | BlockNode | B7 | 0x7798f8 | — |
| stmt_0 | StmtNode | assignment | 0x77984c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x77984c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x77984c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x779874 | 3 |
| expr_7 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000528, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x779874 | 4 |
| expr_9 | ExprNode | (unique, 0x10000528, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x779878 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x779878 | 6 |
| expr_13 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x779878 | 7 |
| expr_15 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x779878 | 8 |
| expr_17 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x779878 | 9 |
| expr_19 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x779878 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77987c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x77987c | 12 |
| expr_25 | ExprNode | None (ram, 0x7798e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | store | 0x779880 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x779880 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | load | 0x779884 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x779884 | 16 |
| expr_33 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x779884 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x779884 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x779884 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x779884 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | store | 0x779888 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x779888 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_46 | StmtNode | load | 0x77988c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x77988c | 24 |
| expr_49 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x77988c | 25 |
| expr_51 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77988c | 26 |
| expr_53 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77988c | 27 |
| expr_55 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x77988c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000116, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | store | 0x779890 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x779890 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | load | 0x77989c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77989c | 32 |
| expr_65 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77989c | 33 |
| expr_67 | ExprNode | (unique, 0x10000146, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x77989c | 34 |
| expr_69 | ExprNode | (unique, 0x10000156, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x77989c | 35 |
| expr_71 | ExprNode | (unique, 0x10000166, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77989c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7798a0 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7798a0 | 38 |
| expr_77 | ExprNode | None (ram, 0x7798f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x7798a4 | 39 |
| expr_79 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7798a4 | 40 |
| expr_81 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7798a4 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7798a4 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7798a8 | 43 |
| expr_87 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7798a8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7798b8 | 45 |
| expr_91 | ExprNode | None (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_92 | StmtNode | load | 0x7798bc | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7798bc | 47 |
| expr_95 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7798bc | 48 |
| expr_97 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7798bc | 49 |
| expr_99 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7798bc | 50 |
| expr_101 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7798bc | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7798c0 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7798c0 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7798c0 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7798c0 | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7798c4 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7798c4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7798c8 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7798cc | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7798d0 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | store | 0x7798d4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | store | 0x7798d4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7798d4 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7798d4 | 64 |
| expr_129 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_130 | StmtNode | store | 0x7798d8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7798d8 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7798dc | 67 |
| expr_135 | ExprNode | None (ram, 0x7798f8, 1) | — | — |
| stmt_136 | StmtNode | store | 0x7798e0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000480, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | store | 0x7798e0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7798e0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7798e0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000021e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7798e0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7798e0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7798e0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7798e0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7798e0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7798e0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7798e0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7798e0 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7798e0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000286, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7798e0 | 81 |
| expr_163 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7798e0 | 82 |
| expr_165 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7798e0 | 83 |
| expr_167 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002be, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7798e0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7798e0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000480, 8) (unique, 0x1000046f, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x7798e4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7798e4 | 87 |
| expr_175 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7798e4 | 88 |
| expr_177 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7798e4 | 89 |
| expr_179 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7798e4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7798e4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000306, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7798e4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7798e4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7798e4 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000336, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7798ec | 95 |
| expr_191 | ExprNode | (unique, 0x1000046e, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x7798ec | 96 |
| expr_193 | ExprNode | None (ram, 0x77989c, 1), (unique, 0x1000046e, 1) | — | — |
| stmt_194 | StmtNode | store | 0x7798f4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7798f4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7798f4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7798f4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7798f4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7798f4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000037e, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7798f4 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038e, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7798f8 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000498, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7798f8 | 105 |
| expr_211 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7798f8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000477, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7798f8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000477, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7798f8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000488, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7798f8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | store | 0x7798fc | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | store | 0x7798fc | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7798fc | 112 |
| expr_225 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7798fc | 113 |
| expr_227 | ExprNode | (unique, 0x100003be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7798fc | 114 |
| expr_229 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003ae, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7798fc | 115 |
| expr_231 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003ce, 8), (const, 0x68, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7798fc | 116 |
| expr_233 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7798fc | 117 |
| expr_235 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000040e, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7798fc | 118 |
| expr_237 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7798fc | 119 |
| expr_239 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x74, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7798fc | 120 |
| expr_241 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100004b0, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7798fc | 121 |
| expr_243 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100004b8, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7798fc | 122 |
| expr_245 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7798fc | 123 |
| expr_247 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100004c8, 8), (const, 0x74, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7798fc | 124 |
| expr_249 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100004d0, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7798fc | 125 |
| expr_251 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100004d8, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7798fc | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7798fc | 127 |
| expr_255 | ExprNode | (unique, 0x10000530, 8) (unique, 0xef00, 8) | — | — |
| stmt_256 | StmtNode | store | 0x779900 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000500, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x779900 | 129 |
| expr_259 | ExprNode | (unique, 0x1000043e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x779900 | 130 |
| expr_261 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x1000043e, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x779900 | 131 |
| expr_263 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100004e8, 8), (const, 0x68, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x779900 | 132 |
| expr_265 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100004f0, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x779900 | 133 |
| expr_267 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100004f8, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x779900 | 134 |
| expr_269 | ExprNode | (unique, 0x10000508, 8) (unique, 0x1000043e, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x779900 | 135 |
| expr_271 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000508, 8), (const, 0x68, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x779900 | 136 |
| expr_273 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000510, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x779900 | 137 |
| expr_275 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000518, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | store | 0x779900 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | load | 0x779908 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x779908 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x44, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | call | 0x77990c | 141 |
| expr_283 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | call | 0x779924 | 142 |
| expr_285 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000538, 8) | — | — |
| stmt_286 | StmtNode | return | 0x779924 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x779924 | 144 |
| expr_289 | ExprNode | (unique, 0x10000538, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77984c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x77984c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x77984c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x779874 | (ram, 0x32e6a0, 8)((unique, 0x10000528, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000528, 8) | inferred |
| 4 | 0x779874 | (unique, 0x10000528, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000528, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x779878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x779878 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x779878 | (unique, 0x10000056, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 8 | 0x779878 | (unique, 0x10000066, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 9 | 0x779878 | (unique, 0x10000076, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 10 | 0x779878 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8), (const, 0x18, 8) | inferred |
| 11 | 0x77987c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x77987c | if ((unique, 0x31600, 1)) goto (ram, 0x7798e0, 1) |  | (ram, 0x7798e0, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x779880 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 14 | 0x779880 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x779884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x779884 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x779884 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 18 | 0x779884 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 19 | 0x779884 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 20 | 0x779884 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x18, 8) | inferred |
| 21 | 0x779888 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 22 | 0x779888 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 23 | 0x77988c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x77988c | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x77988c | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 26 | 0x77988c | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 27 | 0x77988c | (unique, 0x10000116, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 28 | 0x77988c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000116, 8), (const, 0x18, 8) | inferred |
| 29 | 0x779890 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 30 | 0x779890 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 31 | 0x77989c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x77989c | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x77989c | (unique, 0x10000146, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 34 | 0x77989c | (unique, 0x10000156, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 35 | 0x77989c | (unique, 0x10000166, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 36 | 0x77989c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x18, 8) | inferred |
| 37 | 0x7798a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7798a0 | if ((unique, 0x31600, 1)) goto (ram, 0x7798f4, 1) |  | (ram, 0x7798f4, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x7798a4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 40 | 0x7798a4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x7798a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x7798a4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 43 | 0x7798a8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7798a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x7798b8 | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 46 | 0x7798bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x7798bc | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7798bc | (unique, 0x100001a6, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7798bc | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7798bc | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7798bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8), (const, 0x18, 8) | inferred |
| 52 | 0x7798c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 53 | 0x7798c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x7798c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 55 | 0x7798c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 56 | 0x7798c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x7798c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 58 | 0x7798c8 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x7798cc | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x7798d0 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x7798d4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 62 | 0x7798d4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 63 | 0x7798d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 64 | 0x7798d4 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 65 | 0x7798d8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 66 | 0x7798d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 67 | 0x7798dc | branch((ram, 0x7798f8, 1)) |  | (ram, 0x7798f8, 1) | inferred |
| 68 | 0x7798e0 | *((unique, 0x10000480, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000480, 8), (register, 0x5000, 4) | exact |
| 69 | 0x7798e0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 70 | 0x7798e0 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7798e0 | (unique, 0x1000021e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7798e0 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7798e0 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7798e0 | (unique, 0x10000246, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7798e0 | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7798e0 | (unique, 0x10000266, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7798e0 | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7798e0 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7798e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 80 | 0x7798e0 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x8, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000286, 8), (const, 0x8, 8) | inferred |
| 81 | 0x7798e0 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7798e0 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7798e0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002be, 8), (const, 0x4, 8) | inferred |
| 84 | 0x7798e0 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7798e0 | (unique, 0x10000480, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7798e4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 87 | 0x7798e4 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7798e4 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7798e4 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7798e4 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7798e4 | (unique, 0x10000316, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x8, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000306, 8), (const, 0x8, 8) | inferred |
| 92 | 0x7798e4 | (unique, 0x10000326, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7798e4 | (unique, 0x10000336, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7798e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000336, 8), (const, 0x8, 8) | inferred |
| 95 | 0x7798ec | (unique, 0x1000046e, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x1000046e, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 96 | 0x7798ec | if ((unique, 0x1000046e, 1)) goto (ram, 0x77989c, 1) |  | (ram, 0x77989c, 1), (unique, 0x1000046e, 1) | inferred |
| 97 | 0x7798f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 98 | 0x7798f4 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7798f4 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7798f4 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7798f4 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7798f4 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x8, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000037e, 8), (const, 0x8, 8) | inferred |
| 103 | 0x7798f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038e, 8), (const, 0xc, 8) | inferred |
| 104 | 0x7798f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000498, 8) | exact |
| 105 | 0x7798f8 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7798f8 | (unique, 0x10000477, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7798f8 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000477, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7798f8 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7798f8 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7798fc | *((unique, 0x10000530, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0x0, 8) | exact |
| 111 | 0x7798fc | *((unique, 0x100004c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c0, 8), (const, 0x0, 4) | exact |
| 112 | 0x7798fc | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7798fc | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7798fc | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7798fc | (unique, 0x100003ee, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x68, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100003ce, 8), (const, 0x68, 8) | inferred |
| 116 | 0x7798fc | (unique, 0x1000040e, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7798fc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000040e, 8), (const, 0x8, 8) | inferred |
| 118 | 0x7798fc | (unique, 0x100004a8, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7798fc | (unique, 0x100004b0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x74, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x74, 8) | inferred |
| 120 | 0x7798fc | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7798fc | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x4, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004b8, 8), (const, 0x4, 8) | inferred |
| 122 | 0x7798fc | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7798fc | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x74, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c8, 8), (const, 0x74, 8) | inferred |
| 124 | 0x7798fc | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7798fc | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x8, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004d8, 8), (const, 0x8, 8) | inferred |
| 126 | 0x7798fc | *((unique, 0x100004e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e0, 8), (const, 0x0, 4) | exact |
| 127 | 0x7798fc | (unique, 0x10000530, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000530, 8) | (unique, 0xef00, 8) | inferred |
| 128 | 0x779900 | *((unique, 0x10000500, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000500, 8), (const, 0x0, 4) | exact |
| 129 | 0x779900 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x779900 | (unique, 0x100004e8, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 131 | 0x779900 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x68, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100004e8, 8), (const, 0x68, 8) | inferred |
| 132 | 0x779900 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 133 | 0x779900 | (unique, 0x10000500, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x100004f8, 8), (const, 0x0, 8) | inferred |
| 134 | 0x779900 | (unique, 0x10000508, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x1000043e, 8), (const, 0x0, 8) | inferred |
| 135 | 0x779900 | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x68, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000508, 8), (const, 0x68, 8) | inferred |
| 136 | 0x779900 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000510, 8), (const, 0x0, 8) | inferred |
| 137 | 0x779900 | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x4, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000518, 8), (const, 0x4, 8) | inferred |
| 138 | 0x779900 | *((unique, 0x10000520, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x0, 4) | exact |
| 139 | 0x779908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x779908 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x44, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x44, 8), (const, 0x8, 8) | inferred |
| 141 | 0x77990c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x779924 | (ram, 0x32b1e0, 8)((unique, 0x10000538, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000538, 8) | inferred |
| 143 | 0x779924 | return  |  | (const, 0x0, 8) | inferred |
| 144 | 0x779924 | (unique, 0x10000538, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x77984c\n0x77987c"]
    BB1["Block 1\n0x7798e0\n0x7798ec"]
    BB2["Block 2\n0x779880\n0x779898"]
    BB3["Block 3\n0x7798ec\n0x7798ec"]
    BB4["Block 4\n0x77989c\n0x7798a0"]
    BB5["Block 5\n0x7798f4\n0x7798f4"]
    BB6["Block 6\n0x7798a4\n0x7798dc"]
    BB7["Block 7\n0x7798f8\n0x779924"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77984c | 0x77987c | 0 | 2 |
| 1 | 0x7798e0 | 0x7798ec | 1 | 1 |
| 2 | 0x779880 | 0x779898 | 1 | 1 |
| 3 | 0x7798ec | 0x7798ec | 2 | 2 |
| 4 | 0x77989c | 0x7798a0 | 1 | 2 |
| 5 | 0x7798f4 | 0x7798f4 | 1 | 1 |
| 6 | 0x7798a4 | 0x7798dc | 1 | 1 |
| 7 | 0x7798f8 | 0x779924 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x77984c\n0x77987f"]
    BB1["Block 1\n0x779880\n0x77989b"]
    BB2["Block 2\n0x77989c\n0x7798a3"]
    BB3["Block 3\n0x7798a4\n0x7798df"]
    BB4["Block 4\n0x7798e0\n0x7798ef"]
    BB5["Block 5\n0x7798f0\n0x7798f3"]
    BB6["Block 6\n0x7798f4\n0x7798f7"]
    BB7["Block 7\n0x7798f8\n0x779927"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77984c | 0x77987f | 13 |
| 1 | 0x779880 | 0x77989b | 7 |
| 2 | 0x77989c | 0x7798a3 | 2 |
| 3 | 0x7798a4 | 0x7798df | 15 |
| 4 | 0x7798e0 | 0x7798ef | 4 |
| 5 | 0x7798f0 | 0x7798f3 | 1 |
| 6 | 0x7798f4 | 0x7798f7 | 1 |
| 7 | 0x7798f8 | 0x779927 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bClearOrientation | typedef Bool8 uchar |
| parameter | NewCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000480, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000530, 8) |
| global_write | addr: (unique, 0x100004c0, 8) |
| global_write | addr: (unique, 0x100004e0, 8) |
| global_write | addr: (unique, 0x10000500, 8) |
| global_write | addr: (unique, 0x10000520, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Teleport["Teleport"]
    Remove_callee["Remove"]
    Teleport -->|"call"| Remove_callee
    SetRotate_callee["SetRotate"]
    Teleport -->|"call"| SetRotate_callee
    None_callee[""]
    Teleport --->|"indirect"| None_callee
    Add_callee["Add"]
    Teleport -->|"call"| Add_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x779874` | No | Yes | Remove |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x7798b8` | No | Yes | SetRotate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77990c` | Yes | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x779924` | No | Yes | Add |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884a28` | — | — | INDIRECTION | No | Yes |
| `0x902e28` | — | — | DATA | No | Yes |
| `0x93bbc8` | — | — | DATA | No | Yes |
| `0x93c540` | — | — | DATA | No | Yes |
| `0x93c790` | — | — | DATA | No | Yes |
| `0x93c9e0` | — | — | DATA | No | Yes |
| `0x93cc30` | — | — | DATA | No | Yes |
| `0x93ce80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAutomobile::Teleport | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
