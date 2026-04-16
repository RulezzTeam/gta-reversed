# Function: `Teleport`

> **Qualified Name:** `CBoat::Teleport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78e558` |
| **Signature** | `void Teleport(CBoat * this, CVector NewCoors, Bool8 bClearOrientation)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x78e558` .. `0x78e623` |

## Function Metadata

**Comment:**

boat.cpp:1260
DWARF DIE: 1112a2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Teleport(CBoat * this, CVector NewCoors, Bool8 bClearOrientation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78e558
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void Teleport(CBoat * this, CVector NewCoors, Bool8 bClearOrientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: CBoat * | CBoat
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
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:1260
   DWARF DIE: 1112a2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Teleport(CBoat * this, CVector NewCoors, Bool8 bClearOrientation)
    */

void __thiscall CBoat::Teleport(CBoat *this,CVector NewCoors,Bool8 bClearOrientation)

{
  CMatrix *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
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
    *(RwReal *)
     ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_translate.super_RwV3d + 4) = NewCoors.super_RwV3d.y;
    *(RwReal *)
     ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_translate.super_RwV3d + 8) = NewCoors.super_RwV3d.z;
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
      fVar2 = pCVar1->tx;
      fVar3 = pCVar1->ty;
      fVar4 = pCVar1->tz;
      CMatrix::SetRotate(pCVar1,0.0,0.0,0.0);
      pCVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar1->tx = fVar2 + pCVar1->tx;
      pCVar1->ty = fVar3 + pCVar1->ty;
      pCVar1->tz = fVar4 + pCVar1->tz;
    }
  }
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
  *(undefined8 *)&(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0;
  (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
  (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
  (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
  (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
  CWorld::Add((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78e558` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x78e558` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x78e558` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x78e580` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100004df, 8)` | Direct function call |
| 4 | `0x78e580` | **CAST** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x78e584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x78e584` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78e584` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78e584` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78e584` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78e584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78e588` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x78e588` | **CBRANCH** | `` | `(ram, 0x78e5ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x78e58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 14 | `0x78e58c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x78e590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x78e590` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x78e590` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x78e590` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78e590` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x78e590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000307, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x78e594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 22 | `0x78e594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x78e598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x78e598` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x78e598` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x78e598` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x78e598` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x78e598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000317, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x78e59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 30 | `0x78e59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x78e5a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x78e5a8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x78e5a8` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x78e5a8` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x78e5a8` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x78e5a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x78e5ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x78e5ac` | **CBRANCH** | `` | `(ram, 0x78e600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x78e5b0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x78e5b0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x78e5b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x78e5b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x78e5b4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x78e5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x78e5c4` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 46 | `0x78e5c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x78e5c8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x78e5c8` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x78e5c8` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x78e5c8` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x78e5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000337, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x78e5cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 53 | `0x78e5cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x78e5cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x78e5cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x78e5d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x78e5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x78e5d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 59 | `0x78e5d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 60 | `0x78e5dc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 61 | `0x78e5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 62 | `0x78e5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 63 | `0x78e5e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x78e5e0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x78e5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 66 | `0x78e5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x78e5e8` | **BRANCH** | `` | `(ram, 0x78e604, 1)` | Unconditional jump to target address |
| 68 | `0x78e5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000287, 8), (register, 0x5000, 4)` | Store value to memory address |
| 69 | `0x78e5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 70 | `0x78e5ec` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x78e5ec` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x78e5ec` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x78e5ec` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x78e5ec` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x78e5ec` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x78e5ec` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x78e5ec` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x78e5ec` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x78e5ec` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x78e5ec` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x78e5ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000347, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x78e5ec` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x10000357, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x78e5ec` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x78e5ec` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x78e5ec` | **INT_ADD** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004e7, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x78e5ec` | **CAST** | `(unique, 0x100004e7, 8)` | `(unique, 0x1000043f, 8)` | Type cast without changing bit representation |
| 87 | `0x78e5ec` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100004ef, 8)` | Type cast without changing bit representation |
| 88 | `0x78e5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 89 | `0x78e5f0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x78e5f0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x78e5f0` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x78e5f0` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x78e5f0` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x10000367, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x78e5f0` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x78e5f0` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x78e5f0` | **INT_ADD** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004f7, 8), (const, 0x8, 8)` | Integer addition |
| 97 | `0x78e5f0` | **CAST** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000044f, 8)` | Type cast without changing bit representation |
| 98 | `0x78e5f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004ff, 8)` | Type cast without changing bit representation |
| 99 | `0x78e5f8` | **INT_NOTEQUAL** | `(unique, 0x1000016d, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x78e5f8` | **CBRANCH** | `` | `(ram, 0x78e5a8, 1), (unique, 0x1000016d, 1)` | Conditional branch based on boolean condition |
| 101 | `0x78e600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x78e600` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x78e600` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x78e600` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x78e600` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x78e600` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x10000377, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x78e600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x78e604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000507, 8), (const, 0x0, 8)` | Store value to memory address |
| 109 | `0x78e604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000477, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x78e604` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x78e604` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x78e604` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x78e604` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000206, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x78e604` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x78e604` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000387, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x78e604` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x78e604` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x78e604` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x10000467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x78e604` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x78e604` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x78e604` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x1000047f, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x78e604` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x78e604` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x1000048f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x78e604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x78e604` | **CAST** | `(unique, 0x10000507, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 126 | `0x78e608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b7, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x78e608` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x78e608` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x78e608` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x78e608` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x78e608` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x78e608` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x78e608` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100004bf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x78e608` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x78e608` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x78e608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d7, 8), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x78e620` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000050f, 8)` | Direct function call |
| 138 | `0x78e620` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x78e620` | **CAST** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 431 | 589 | 158 |
| NewCoors | (VARIABLE, 0x0, 12) | ? | — | 203 | 206 | 3 |
| bClearOrientation | (register, 0x4008, 1) | ? | — | 193 | 193 | 0 |
| fVar3 | (register, 0x5120, 4) | ? | — | 67 | 123 | 56 |
| fVar4 | (register, 0x5140, 4) | ? | — | 73 | 128 | 55 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 57 | 444 | 387 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 39 | 433 | 394 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 99 | 452 | 353 |
| fVar2 | (register, 0x5100, 4) | ? | — | 61 | 118 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |
| NewCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bClearOrientation | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 40

## Decompiler AST

Nodes: 289 | Edges: 288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78e558 | — |
| block_1 | BlockNode | B1 | 0x78e5ec | — |
| block_2 | BlockNode | B2 | 0x78e58c | — |
| block_3 | BlockNode | B3 | 0x78e5f8 | — |
| block_4 | BlockNode | B4 | 0x78e5a8 | — |
| block_5 | BlockNode | B5 | 0x78e600 | — |
| block_6 | BlockNode | B6 | 0x78e5b0 | — |
| block_7 | BlockNode | B7 | 0x78e604 | — |
| stmt_0 | StmtNode | assignment | 0x78e558 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x78e558 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x78e558 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x78e580 | 3 |
| expr_7 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100004df, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78e580 | 4 |
| expr_9 | ExprNode | (unique, 0x100004df, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x78e584 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78e584 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78e584 | 7 |
| expr_15 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78e584 | 8 |
| expr_17 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78e584 | 9 |
| expr_19 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78e584 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f7, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78e588 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x78e588 | 12 |
| expr_25 | ExprNode | None (ram, 0x78e5ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | store | 0x78e58c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x78e58c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | load | 0x78e590 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78e590 | 16 |
| expr_33 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x78e590 | 17 |
| expr_35 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x78e590 | 18 |
| expr_37 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78e590 | 19 |
| expr_39 | ExprNode | (unique, 0x10000307, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78e590 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000307, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | store | 0x78e594 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x78e594 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_46 | StmtNode | load | 0x78e598 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78e598 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x78e598 | 25 |
| expr_51 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x78e598 | 26 |
| expr_53 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x78e598 | 27 |
| expr_55 | ExprNode | (unique, 0x10000317, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78e598 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000317, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | store | 0x78e59c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x78e59c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | load | 0x78e5a8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x78e5a8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x78e5a8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x78e5a8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x78e5a8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x78e5a8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000327, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x78e5ac | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x78e5ac | 38 |
| expr_77 | ExprNode | None (ram, 0x78e600, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x78e5b0 | 39 |
| expr_79 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x78e5b0 | 40 |
| expr_81 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x78e5b0 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x78e5b0 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_86 | StmtNode | load | 0x78e5b4 | 43 |
| expr_87 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x78e5b4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | call | 0x78e5c4 | 45 |
| expr_91 | ExprNode | None (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_92 | StmtNode | load | 0x78e5c8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x78e5c8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x78e5c8 | 48 |
| expr_97 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x78e5c8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000277, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x78e5c8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000337, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x78e5c8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000337, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | load | 0x78e5cc | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_106 | StmtNode | load | 0x78e5cc | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x78e5cc | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x78e5cc | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_112 | StmtNode | load | 0x78e5d0 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x78e5d0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x78e5d4 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x78e5d8 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x78e5dc | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | store | 0x78e5e0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | store | 0x78e5e0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x78e5e0 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x78e5e0 | 64 |
| expr_129 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_130 | StmtNode | store | 0x78e5e4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x78e5e4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x78e5e8 | 67 |
| expr_135 | ExprNode | None (ram, 0x78e604, 1) | — | — |
| stmt_136 | StmtNode | store | 0x78e5ec | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000287, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | store | 0x78e5ec | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x78e5ec | 70 |
| expr_141 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78e5ec | 71 |
| expr_143 | ExprNode | (unique, 0x100000fd, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x78e5ec | 72 |
| expr_145 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x78e5ec | 73 |
| expr_147 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78e5ec | 74 |
| expr_149 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78e5ec | 75 |
| expr_151 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x78e5ec | 76 |
| expr_153 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x78e5ec | 77 |
| expr_155 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x78e5ec | 78 |
| expr_157 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x78e5ec | 79 |
| expr_159 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x78e5ec | 80 |
| expr_161 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x78e5ec | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000347, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78e5ec | 82 |
| expr_165 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x10000357, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78e5ec | 83 |
| expr_167 | ExprNode | (unique, 0x10000417, 8) (unique, 0x100003d7, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78e5ec | 84 |
| expr_169 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000417, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x78e5ec | 85 |
| expr_171 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x100004e7, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78e5ec | 86 |
| expr_173 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x1000043f, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x78e5ec | 87 |
| expr_175 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004ef, 8) | — | — |
| stmt_176 | StmtNode | store | 0x78e5f0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x78e5f0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x78e5f0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x78e5f0 | 91 |
| expr_183 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x78e5f0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000367, 8) (unique, 0x100002af, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x78e5f0 | 93 |
| expr_187 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x10000367, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x78e5f0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000427, 8) (unique, 0x100003e7, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x78e5f0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000427, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x78e5f0 | 96 |
| expr_193 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100004f7, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x78e5f0 | 97 |
| expr_195 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x1000044f, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x78e5f0 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ff, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x78e5f8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000016d, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x78e5f8 | 100 |
| expr_201 | ExprNode | None (ram, 0x78e5a8, 1), (unique, 0x1000016d, 1) | — | — |
| stmt_202 | StmtNode | store | 0x78e600 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x78e600 | 102 |
| expr_205 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x78e600 | 103 |
| expr_207 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x78e600 | 104 |
| expr_209 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x78e600 | 105 |
| expr_211 | ExprNode | (unique, 0x10000377, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x78e600 | 106 |
| expr_213 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x10000377, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78e600 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f7, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | store | 0x78e604 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000507, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | store | 0x78e604 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000477, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x78e604 | 110 |
| expr_221 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x78e604 | 111 |
| expr_223 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x78e604 | 112 |
| expr_225 | ExprNode | (unique, 0x10000206, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x78e604 | 113 |
| expr_227 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000206, 8), (const, 0x68, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x78e604 | 114 |
| expr_229 | ExprNode | (unique, 0x10000387, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x78e604 | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000387, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x78e604 | 116 |
| expr_233 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x78e604 | 117 |
| expr_235 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (const, 0x74, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x78e604 | 118 |
| expr_237 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x10000467, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x78e604 | 119 |
| expr_239 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000046f, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x78e604 | 120 |
| expr_241 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x78e604 | 121 |
| expr_243 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000047f, 8), (const, 0x74, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x78e604 | 122 |
| expr_245 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000487, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x78e604 | 123 |
| expr_247 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000048f, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | store | 0x78e604 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x78e604 | 125 |
| expr_251 | ExprNode | (unique, 0x10000507, 8) (unique, 0xef00, 8) | — | — |
| stmt_252 | StmtNode | store | 0x78e608 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b7, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x78e608 | 127 |
| expr_255 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x78e608 | 128 |
| expr_257 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x78e608 | 129 |
| expr_259 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x1000049f, 8), (const, 0x68, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x78e608 | 130 |
| expr_261 | ExprNode | (unique, 0x100004af, 8) (unique, 0x100004a7, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x78e608 | 131 |
| expr_263 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x100004af, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x78e608 | 132 |
| expr_265 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x78e608 | 133 |
| expr_267 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100004bf, 8), (const, 0x68, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x78e608 | 134 |
| expr_269 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x100004c7, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x78e608 | 135 |
| expr_271 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x100004cf, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x78e608 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d7, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | call | 0x78e620 | 137 |
| expr_275 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x1000050f, 8) | — | — |
| stmt_276 | StmtNode | return | 0x78e620 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x78e620 | 139 |
| expr_279 | ExprNode | (unique, 0x1000050f, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78e558 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x78e558 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x78e558 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x78e580 | (ram, 0x32e6a0, 8)((unique, 0x100004df, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100004df, 8) | inferred |
| 4 | 0x78e580 | (unique, 0x100004df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x78e584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x78e584 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78e584 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78e584 | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 9 | 0x78e584 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 10 | 0x78e584 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f7, 8), (const, 0x18, 8) | inferred |
| 11 | 0x78e588 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x78e588 | if ((unique, 0x31600, 1)) goto (ram, 0x78e5ec, 1) |  | (ram, 0x78e5ec, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x78e58c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 14 | 0x78e58c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x78e590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x78e590 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x78e590 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 18 | 0x78e590 | (unique, 0x10000247, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x78e590 | (unique, 0x10000307, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 20 | 0x78e590 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000307, 8), (const, 0x18, 8) | inferred |
| 21 | 0x78e594 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 22 | 0x78e594 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 23 | 0x78e598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x78e598 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x78e598 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x78e598 | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 27 | 0x78e598 | (unique, 0x10000317, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 28 | 0x78e598 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000317, 8), (const, 0x18, 8) | inferred |
| 29 | 0x78e59c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 30 | 0x78e59c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 31 | 0x78e5a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x78e5a8 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x78e5a8 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 34 | 0x78e5a8 | (unique, 0x10000267, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 35 | 0x78e5a8 | (unique, 0x10000327, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 36 | 0x78e5a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000327, 8), (const, 0x18, 8) | inferred |
| 37 | 0x78e5ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x78e5ac | if ((unique, 0x31600, 1)) goto (ram, 0x78e600, 1) |  | (ram, 0x78e600, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x78e5b0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 40 | 0x78e5b0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x78e5b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x78e5b0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 43 | 0x78e5b4 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x78e5b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x78e5c4 | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 46 | 0x78e5c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x78e5c8 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x78e5c8 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 49 | 0x78e5c8 | (unique, 0x10000277, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 50 | 0x78e5c8 | (unique, 0x10000337, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 51 | 0x78e5c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000337, 8), (const, 0x18, 8) | inferred |
| 52 | 0x78e5cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 53 | 0x78e5cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x78e5cc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 55 | 0x78e5cc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 56 | 0x78e5d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x78e5d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 58 | 0x78e5d4 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x78e5d8 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x78e5dc | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x78e5e0 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 62 | 0x78e5e0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 63 | 0x78e5e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 64 | 0x78e5e0 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 65 | 0x78e5e4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 66 | 0x78e5e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 67 | 0x78e5e8 | branch((ram, 0x78e604, 1)) |  | (ram, 0x78e604, 1) | inferred |
| 68 | 0x78e5ec | *((unique, 0x10000287, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000287, 8), (register, 0x5000, 4) | exact |
| 69 | 0x78e5ec | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 70 | 0x78e5ec | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x78e5ec | (unique, 0x100000fd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 72 | 0x78e5ec | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x78e5ec | (unique, 0x100001be, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 74 | 0x78e5ec | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 75 | 0x78e5ec | (unique, 0x100001d6, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 76 | 0x78e5ec | (unique, 0x10000287, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 77 | 0x78e5ec | (unique, 0x1000028f, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 78 | 0x78e5ec | (unique, 0x1000029f, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 79 | 0x78e5ec | (unique, 0x10000347, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 80 | 0x78e5ec | (unique, 0x10000357, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 81 | 0x78e5ec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000347, 8), (const, 0x8, 8) | inferred |
| 82 | 0x78e5ec | (unique, 0x100003d7, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x8, 8)) | (unique, 0x100003d7, 8) | (unique, 0x10000357, 8), (const, 0x8, 8) | inferred |
| 83 | 0x78e5ec | (unique, 0x10000417, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 84 | 0x78e5ec | (unique, 0x1000043f, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 85 | 0x78e5ec | (unique, 0x100004ef, 8) = (unique, 0x100004e7, 8) + (const, 0x4, 8) | (unique, 0x100004ef, 8) | (unique, 0x100004e7, 8), (const, 0x4, 8) | exact |
| 86 | 0x78e5ec | (unique, 0x100004e7, 8) = cast((unique, 0x1000043f, 8)) | (unique, 0x100004e7, 8) | (unique, 0x1000043f, 8) | inferred |
| 87 | 0x78e5ec | (unique, 0x282500, 8) = cast((unique, 0x100004ef, 8)) | (unique, 0x282500, 8) | (unique, 0x100004ef, 8) | inferred |
| 88 | 0x78e5f0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 89 | 0x78e5f0 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x78e5f0 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 91 | 0x78e5f0 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 92 | 0x78e5f0 | (unique, 0x10000367, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 93 | 0x78e5f0 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x8, 8)) | (unique, 0x100003e7, 8) | (unique, 0x10000367, 8), (const, 0x8, 8) | inferred |
| 94 | 0x78e5f0 | (unique, 0x10000427, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 95 | 0x78e5f0 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 96 | 0x78e5f0 | (unique, 0x100004ff, 8) = (unique, 0x100004f7, 8) + (const, 0x8, 8) | (unique, 0x100004ff, 8) | (unique, 0x100004f7, 8), (const, 0x8, 8) | exact |
| 97 | 0x78e5f0 | (unique, 0x100004f7, 8) = cast((unique, 0x1000044f, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000044f, 8) | inferred |
| 98 | 0x78e5f0 | (unique, 0xc000, 8) = cast((unique, 0x100004ff, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ff, 8) | inferred |
| 99 | 0x78e5f8 | (unique, 0x1000016d, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x1000016d, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 100 | 0x78e5f8 | if ((unique, 0x1000016d, 1)) goto (ram, 0x78e5a8, 1) |  | (ram, 0x78e5a8, 1), (unique, 0x1000016d, 1) | inferred |
| 101 | 0x78e600 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 102 | 0x78e600 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x78e600 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 104 | 0x78e600 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 105 | 0x78e600 | (unique, 0x10000377, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 106 | 0x78e600 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x8, 8)) | (unique, 0x100003f7, 8) | (unique, 0x10000377, 8), (const, 0x8, 8) | inferred |
| 107 | 0x78e600 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f7, 8), (const, 0xc, 8) | inferred |
| 108 | 0x78e604 | *((unique, 0x10000507, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000507, 8), (const, 0x0, 8) | exact |
| 109 | 0x78e604 | *((unique, 0x10000477, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000477, 8), (const, 0x0, 4) | exact |
| 110 | 0x78e604 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x78e604 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x78e604 | (unique, 0x10000206, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 113 | 0x78e604 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x68, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000206, 8), (const, 0x68, 8) | inferred |
| 114 | 0x78e604 | (unique, 0x10000387, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 115 | 0x78e604 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000387, 8), (const, 0x8, 8) | inferred |
| 116 | 0x78e604 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 117 | 0x78e604 | (unique, 0x10000467, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x74, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (const, 0x74, 8) | inferred |
| 118 | 0x78e604 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x10000467, 8), (const, 0x0, 8) | inferred |
| 119 | 0x78e604 | (unique, 0x10000477, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x4, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (const, 0x4, 8) | inferred |
| 120 | 0x78e604 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 121 | 0x78e604 | (unique, 0x10000487, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x74, 8)) | (unique, 0x10000487, 8) | (unique, 0x1000047f, 8), (const, 0x74, 8) | inferred |
| 122 | 0x78e604 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 123 | 0x78e604 | (unique, 0x10000497, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x8, 8)) | (unique, 0x10000497, 8) | (unique, 0x1000048f, 8), (const, 0x8, 8) | inferred |
| 124 | 0x78e604 | *((unique, 0x10000497, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0x0, 4) | exact |
| 125 | 0x78e604 | (unique, 0x10000507, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000507, 8) | (unique, 0xef00, 8) | inferred |
| 126 | 0x78e608 | *((unique, 0x100004b7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b7, 8), (const, 0x0, 4) | exact |
| 127 | 0x78e608 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x78e608 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 129 | 0x78e608 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x68, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000049f, 8), (const, 0x68, 8) | inferred |
| 130 | 0x78e608 | (unique, 0x100004af, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 131 | 0x78e608 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 132 | 0x78e608 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 133 | 0x78e608 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x68, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100004bf, 8), (const, 0x68, 8) | inferred |
| 134 | 0x78e608 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 135 | 0x78e608 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x4, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100004cf, 8), (const, 0x4, 8) | inferred |
| 136 | 0x78e608 | *((unique, 0x100004d7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d7, 8), (const, 0x0, 4) | exact |
| 137 | 0x78e620 | (ram, 0x32b1e0, 8)((unique, 0x1000050f, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x1000050f, 8) | inferred |
| 138 | 0x78e620 | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x78e620 | (unique, 0x1000050f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x78e558\n0x78e588"]
    BB1["Block 1\n0x78e5ec\n0x78e5f8"]
    BB2["Block 2\n0x78e58c\n0x78e5a4"]
    BB3["Block 3\n0x78e5f8\n0x78e5f8"]
    BB4["Block 4\n0x78e5a8\n0x78e5ac"]
    BB5["Block 5\n0x78e600\n0x78e600"]
    BB6["Block 6\n0x78e5b0\n0x78e5e8"]
    BB7["Block 7\n0x78e604\n0x78e620"]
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
| 0 | 0x78e558 | 0x78e588 | 0 | 2 |
| 1 | 0x78e5ec | 0x78e5f8 | 1 | 1 |
| 2 | 0x78e58c | 0x78e5a4 | 1 | 1 |
| 3 | 0x78e5f8 | 0x78e5f8 | 2 | 2 |
| 4 | 0x78e5a8 | 0x78e5ac | 1 | 2 |
| 5 | 0x78e600 | 0x78e600 | 1 | 1 |
| 6 | 0x78e5b0 | 0x78e5e8 | 1 | 1 |
| 7 | 0x78e604 | 0x78e620 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x78e558\n0x78e58b"]
    BB1["Block 1\n0x78e58c\n0x78e5a7"]
    BB2["Block 2\n0x78e5a8\n0x78e5af"]
    BB3["Block 3\n0x78e5b0\n0x78e5eb"]
    BB4["Block 4\n0x78e5ec\n0x78e5fb"]
    BB5["Block 5\n0x78e5fc\n0x78e5ff"]
    BB6["Block 6\n0x78e600\n0x78e603"]
    BB7["Block 7\n0x78e604\n0x78e623"]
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
| 0 | 0x78e558 | 0x78e58b | 13 |
| 1 | 0x78e58c | 0x78e5a7 | 7 |
| 2 | 0x78e5a8 | 0x78e5af | 2 |
| 3 | 0x78e5b0 | 0x78e5eb | 15 |
| 4 | 0x78e5ec | 0x78e5fb | 4 |
| 5 | 0x78e5fc | 0x78e5ff | 1 |
| 6 | 0x78e600 | 0x78e603 | 1 |
| 7 | 0x78e604 | 0x78e623 | 8 |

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
| parameter | this | CBoat * |
| parameter | NewCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bClearOrientation | typedef Bool8 uchar |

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
| global_write | addr: (unique, 0x10000287, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000507, 8) |
| global_write | addr: (unique, 0x10000477, 8) |
| global_write | addr: (unique, 0x10000497, 8) |
| global_write | addr: (unique, 0x100004b7, 8) |
| global_write | addr: (unique, 0x100004d7, 8) |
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
    Add_callee["Add"]
    Teleport -->|"call"| Add_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x78e580` | No | Yes | Remove |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x78e5c4` | No | Yes | SetRotate |
| `Add` | `CWorld` | `0x32b1e0` | `0x78e620` | No | Yes | Add |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884f00` | — | — | INDIRECTION | No | Yes |
| `0x904408` | — | — | DATA | No | Yes |
| `0x93c318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CBoat::Teleport | CBoat | WRITE | Yes | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
