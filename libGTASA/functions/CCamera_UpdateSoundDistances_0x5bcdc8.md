# Function: `UpdateSoundDistances`

> **Qualified Name:** `CCamera::UpdateSoundDistances`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bcdc8` |
| **Signature** | `void UpdateSoundDistances(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x5bcdc8` .. `0x5bcf27` |

## Function Metadata

**Comment:**

Camera.cpp:14945
DWARF DIE: 9818ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateSoundDistances(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bcdc8
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void UpdateSoundDistances(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * TYPE: float | float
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
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: ushort | ushort
 * TYPE: CCamera * | CCamera
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14945
   DWARF DIE: 9818ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateSoundDistances(CCamera * this) */

void __thiscall CCamera::UpdateSoundDistances(CCamera *this)

{
  CSimpleTransform *pCVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  CColPoint CStack_70;
  CVector local_40;
  CEntity *pCStack_28;
  
                    /* Unresolved local var: float Inter@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector ScanStart@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: Int16 Count@[???] */
  fVar6 = 5.0;
  uVar2 = this->Cams[this->ActiveCam].Mode;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((uVar2 < 0x35) && ((1L << ((ulong)uVar2 & 0x3f) & 0x186f8400010180U) != 0)) &&
     (fVar6 = 0.5, ((byte)this->pTargetEntity->m_info & 7) != 3)) {
    fVar6 = 5.0;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (this->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  pCVar1 = &(this->super_CPlaceable).m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_40.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + (this->m_cameraMatrix).xy * fVar6;
  local_40.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y + (this->m_cameraMatrix).yy * fVar6;
  local_40.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + (this->m_cameraMatrix).zy * fVar6;
  uVar3 = CTimer::m_FrameCounter % 0xc;
  if (uVar3 == 0) {
    fVar6 = 20.0;
    this->SoundDistUpAsReadOld = this->SoundDistUpAsRead;
    bVar4 = CWorld::ProcessVerticalLine
                      (&local_40,local_40.super_RwV3d.z + 20.0,&CStack_70,&pCStack_28,true,false,
                       false,false,true,false,(CStoredCollPoly *)0x0);
    if (bVar4) {
      fVar6 = CStack_70.m_vecPosition.super_RwV3d.z - local_40.super_RwV3d.z;
    }
    this->SoundDistUpAsRead = fVar6;
  }
  else {
    fVar6 = this->SoundDistUpAsRead;
  }
  fVar7 = (float)(uVar3 + 1) / 6.0;
  this->SoundDistUp =
       (this->SoundDistUpAsReadOld - this->SoundDistUpAsReadOld * fVar7) + fVar6 * fVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bcde0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5bcde0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5bcde0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bcde8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 4 | `0x5bcdf0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5bcdf0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5bcdf0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bcdf0` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5bcdf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000014e, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bcdf8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x35, 2)` | Unsigned integer less-than (<) |
| 10 | `0x5bcdf8` | **CBRANCH** | `` | `(ram, 0x5bce38, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5bce00` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 12 | `0x5bce00` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 13 | `0x5bce14` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x186f8400010180, 8)` | Bitwise AND |
| 14 | `0x5bce18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5bce18` | **CBRANCH** | `` | `(ram, 0x5bce38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5bce1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5bce1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5bce28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x5bce28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5bce2c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001d6, 1), (const, 0x7, 1)` | Bitwise AND |
| 21 | `0x5bce2c` | **CAST** | `(unique, 0x100001d6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 22 | `0x5bce30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 23 | `0x5bce34` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 24 | `0x5bce34` | **CBRANCH** | `` | `(ram, 0x5bce38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5bce34` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 26 | `0x5bce38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x5bce38` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5bce38` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5bce38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5bce3c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5bce3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5bce40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5bce40` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5bce40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5bce44` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5bce44` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5bce44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5bce48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5bce4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x5bce50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5bce50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001c6, 8), (unique, 0x100001ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5bce50` | **COPY** | `(unique, 0x100001c6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x5bce50` | **COPY** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001d7, 8)` | Direct copy/assignment of a value |
| 44 | `0x5bce50` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x5bce54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 46 | `0x5bce54` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x5bce54` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5bce54` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5bce54` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5bce54` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5bce54` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5bce54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000186, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5bce64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x5bce64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x5bce68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x5bce68` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5bce68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5bce70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x5bce70` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x5bce74` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x5bce74` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5bce74` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5bce74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5bce84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x5bce84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x5bce94` | **INT_REM** | `(unique, 0x55700, 4)` | `(ram, 0xcdc590, 4), (const, 0xc, 4)` | Unsigned integer remainder / modulo |
| 67 | `0x5bce98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x5bce98` | **CBRANCH** | `` | `(ram, 0x5bcea4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5bce9c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x5bce9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5bcea0` | **BRANCH** | `` | `(ram, 0x5bcef4, 1)` | Unconditional jump to target address |
| 72 | `0x5bcea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x5bcea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5bcea8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 75 | `0x5bceac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 76 | `0x5bceb0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5bceb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5bceb8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5bced0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 80 | `0x5bced0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5bced0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5bcedc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 83 | `0x5bcedc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5bcedc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5020, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5bcedc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5060, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5bcedc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5bcedc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5bcee0` | **CBRANCH** | `` | `(ram, 0x5bcef0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5bceec` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 90 | `0x5bcef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 91 | `0x5bcef0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5bcef0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5bcef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5bcef4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x5bcef4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5bcef4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5bcef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5bcef8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x5bcefc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 100 | `0x5bcf04` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point division |
| 101 | `0x5bcf08` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 102 | `0x5bcf08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 103 | `0x5bcf0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 104 | `0x5bcf0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x5bcf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 106 | `0x5bcf10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5bcf10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x15c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5bcf24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x5bcf24` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_REM | Unsigned integer remainder / modulo |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5020, 4) | ? | — | 230 | 237 | 7 |
| local_40 | (register, 0x5000, 4) | ? | — | 190 | 572 | 382 |
| local_40 | (stack, 0xffffffffffffffc8, 4) | ? | — | 325 | 572 | 247 |
| CStack_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 566 | 566 | 0 |
| CStack_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 325 | 566 | 241 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 357 | 618 | 261 |
| pCVar1 | (unique, 0x100001c6, 8) | ? | — | 357 | 644 | 287 |
| pCVar1 | (unique, 0x100001ce, 8) | ? | — | 357 | 645 | 288 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 35 | 48 | 13 |
| this | (register, 0x4000, 8) | ? | — | 597 | 628 | 31 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 103 | 612 | 509 |
| fVar6 | (register, 0x5000, 4) | ? | — | 161 | 445 | 284 |
| fVar6 | (register, 0x5000, 4) | ? | — | 27 | 445 | 418 |
| fVar6 | (register, 0x5000, 4) | ? | — | 91 | 445 | 354 |
| fVar6 | (register, 0x5000, 4) | ? | — | 97 | 445 | 348 |
| fVar6 | (register, 0x5100, 4) | ? | — | 237 | 549 | 312 |
| fVar6 | (register, 0x5100, 4) | ? | — | 201 | 549 | 348 |
| fVar6 | (register, 0x5100, 4) | ? | — | 331 | 560 | 229 |
| fVar6 | (register, 0x5100, 4) | ? | — | 523 | 560 | 37 |
| fVar6 | (register, 0x5100, 4) | ? | — | 325 | 560 | 235 |
| uVar3 | (unique, 0x55700, 4) | ? | — | 196 | 216 | 20 |
| bVar4 | (register, 0x4000, 1) | ? | — | 307 | 312 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5bce50 | PTRSUB@0x5bce54, PTRSUB@0x5bce54, PTRSUB@0x5bce74 |
| fVar6 | (register, 0x5000, 4) | 0x5bce38 | FLOAT_MULT@0x5bce64, FLOAT_MULT@0x5bce70, FLOAT_MULT@0x5bce84 |
| fVar6 | (register, 0x5100, 4) | 0x5bcef4 | FLOAT_MULT@0x5bcf0c |
| fVar6 | (register, 0x5100, 4) | 0x5bcef0 | STORE@0x5bcef0, MULTIEQUAL@0x5bcef4 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 66

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bcdc8 | — |
| block_1 | BlockNode | B1 | 0x5bcdfc | — |
| block_2 | BlockNode | B2 | 0x5bce1c | — |
| block_3 | BlockNode | B3 | 0x5bce34 | — |
| block_4 | BlockNode | B4 | 0x5bce38 | — |
| block_5 | BlockNode | B5 | 0x5bce50 | — |
| block_6 | BlockNode | B6 | 0x5bce50 | — |
| block_7 | BlockNode | B7 | 0x5bcea4 | — |
| block_8 | BlockNode | B8 | 0x5bcee4 | — |
| block_9 | BlockNode | B9 | 0x5bcef0 | — |
| block_10 | BlockNode | B10 | 0x5bce9c | — |
| block_11 | BlockNode | B11 | 0x5bcef4 | — |
| stmt_0 | StmtNode | load | 0x5bcde0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bcde0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bcde0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bcde8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x40a00000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5bcdf0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bcdf0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bcdf0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bcdf0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000066, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x5bcdf0 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000014e, 8), (const, 0xe, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bcdf8 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x35, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x5bcdf8 | 10 |
| expr_21 | ExprNode | None (ram, 0x5bce38, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bce00 | 11 |
| expr_23 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bce00 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5bce14 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x186f8400010180, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bce18 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5bce18 | 15 |
| expr_31 | ExprNode | None (ram, 0x5bce38, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5bce1c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bce1c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x938, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5bce28 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bce28 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bce2c | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001d6, 1), (const, 0x7, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bce2c | 21 |
| expr_43 | ExprNode | (unique, 0x100001d6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bce30 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bce34 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5bce34 | 24 |
| expr_49 | ExprNode | None (ram, 0x5bce38, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bce34 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x40a00000, 4) | — | — |
| stmt_52 | StmtNode | load | 0x5bce38 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bce38 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x5bce38 | 28 |
| expr_57 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bce38 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bce3c | 30 |
| expr_61 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bce3c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000096, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5bce40 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bce40 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5bce40 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5bce44 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bce44 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bce44 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bce48 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bce4c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5bce50 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bce50 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bce50 | 42 |
| expr_85 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bce50 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bce50 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5bce54 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5bce54 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bce54 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bce54 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bce54 | 49 |
| expr_99 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bce54 | 50 |
| expr_101 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bce54 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bce54 | 52 |
| expr_105 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000186, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5bce64 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bce64 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | load | 0x5bce68 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bce68 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bce68 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bce70 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bce70 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | load | 0x5bce74 | 60 |
| expr_121 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bce74 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bce74 | 62 |
| expr_125 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bce74 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bce84 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bce84 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bce94 | 66 |
| expr_133 | ExprNode | (unique, 0x55700, 4) (ram, 0xcdc590, 4), (const, 0xc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5bce98 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5bce98 | 68 |
| expr_137 | ExprNode | None (ram, 0x5bcea4, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | load | 0x5bce9c | 69 |
| expr_139 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bce9c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x5bcea0 | 71 |
| expr_143 | ExprNode | None (ram, 0x5bcef4, 1) | — | — |
| stmt_144 | StmtNode | load | 0x5bcea4 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bcea4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bcea8 | 74 |
| expr_149 | ExprNode | (register, 0x5100, 4) (const, 0x41a00000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bceac | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bceb0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bceb4 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bceb8 | 78 |
| expr_157 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_158 | StmtNode | store | 0x5bced0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bced0 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x12a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5bced0 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_164 | StmtNode | call | 0x5bcedc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x5bcedc | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x133, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5bcedc | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5020, 4), (const, 0x133, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bcedc | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5060, 4), (const, 0x133, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5bcedc | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x133, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5bcedc | 87 |
| expr_175 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x133, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x5bcee0 | 88 |
| expr_177 | ExprNode | None (ram, 0x5bcef0, 1), (register, 0x4000, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5bceec | 89 |
| expr_179 | ExprNode | (register, 0x5100, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_180 | StmtNode | store | 0x5bcef0 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5bcef0 | 91 |
| expr_183 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5bcef0 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x14b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5bcef0 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_188 | StmtNode | load | 0x5bcef4 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bcef4 | 95 |
| expr_191 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5bcef4 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5bcef4 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5bcef8 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5bcefc | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5bcf04 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40c00000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5bcf08 | 101 |
| expr_203 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5bcf08 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5bcf0c | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5bcf0c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | store | 0x5bcf10 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5bcf10 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5bcf10 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x15c, 8) | — | — |
| stmt_216 | StmtNode | return | 0x5bcf24 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5bcf24 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bcde0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5bcde0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x5bcde0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5f, 8) | inferred |
| 3 | 0x5bcde8 | (register, 0x5000, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5000, 4) | (const, 0x40a00000, 4) | inferred |
| 4 | 0x5bcdf0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5bcdf0 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 6 | 0x5bcdf0 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 7 | 0x5bcdf0 | (unique, 0x1000014e, 8) = ptradd((unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000066, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 8 | 0x5bcdf0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000014e, 8), (const, 0xe, 8) | inferred |
| 9 | 0x5bcdf8 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x35, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x35, 2) | inferred |
| 10 | 0x5bcdf8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5bce38, 1) |  | (ram, 0x5bce38, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x5bce00 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 12 | 0x5bce00 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 13 | 0x5bce14 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x186f8400010180, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x186f8400010180, 8) | inferred |
| 14 | 0x5bce18 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5bce18 | if ((unique, 0x31600, 1)) goto (ram, 0x5bce38, 1) |  | (ram, 0x5bce38, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5bce1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5bce1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x938, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x938, 8) | inferred |
| 18 | 0x5bce28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x5bce28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 20 | 0x5bce2c | (unique, 0x24300, 1) = int_and((unique, 0x100001d6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001d6, 1), (const, 0x7, 1) | inferred |
| 21 | 0x5bce2c | (unique, 0x100001d6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001d6, 1) | (unique, 0x4a100, 1) | inferred |
| 22 | 0x5bce30 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 23 | 0x5bce34 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 24 | 0x5bce34 | if ((register, 0x108, 1)) goto (ram, 0x5bce38, 1) |  | (ram, 0x5bce38, 1), (register, 0x108, 1) | inferred |
| 25 | 0x5bce34 | (register, 0x5000, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5000, 4) | (const, 0x40a00000, 4) | inferred |
| 26 | 0x5bce38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x5bce38 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 28 | 0x5bce38 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5bce38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8), (const, 0x18, 8) | inferred |
| 30 | 0x5bce3c | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5bce3c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5bce40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5bce40 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 34 | 0x5bce40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8), (const, 0x10, 8) | inferred |
| 35 | 0x5bce44 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5bce44 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 37 | 0x5bce44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (const, 0x14, 8) | inferred |
| 38 | 0x5bce48 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 39 | 0x5bce4c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5bce50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5bce50 | (unique, 0x3b500, 8) = phi((unique, 0x100001c6, 8), (unique, 0x100001ce, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001c6, 8), (unique, 0x100001ce, 8) | inferred |
| 42 | 0x5bce50 | (unique, 0x100001c6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c6, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x5bce50 | (unique, 0x100001ce, 8) = copy((unique, 0x100001d7, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001d7, 8) | inferred |
| 44 | 0x5bce50 | (unique, 0x100001d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d7, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x5bce54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 46 | 0x5bce54 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x5bce54 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5bce54 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5bce54 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5bce54 | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5bce54 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5bce54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000186, 8), (const, 0x4, 8) | inferred |
| 53 | 0x5bce64 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x5bce64 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x5bce68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x5bce68 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 57 | 0x5bce68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x18, 8) | inferred |
| 58 | 0x5bce70 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x5bce70 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x5bce74 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x5bce74 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5bce74 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5bce74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5bce84 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x5bce84 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x5bce94 | (unique, 0x55700, 4) = int_rem((ram, 0xcdc590, 4), (const, 0xc, 4)) | (unique, 0x55700, 4) | (ram, 0xcdc590, 4), (const, 0xc, 4) | inferred |
| 67 | 0x5bce98 | (unique, 0x31500, 1) = int_equal((unique, 0x55700, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 68 | 0x5bce98 | if ((unique, 0x31500, 1)) goto (ram, 0x5bcea4, 1) |  | (ram, 0x5bcea4, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x5bce9c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x5bce9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 71 | 0x5bcea0 | branch((ram, 0x5bcef4, 1)) |  | (ram, 0x5bcef4, 1) | inferred |
| 72 | 0x5bcea4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x5bcea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 74 | 0x5bcea8 | (register, 0x5100, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5100, 4) | (const, 0x41a00000, 4) | inferred |
| 75 | 0x5bceac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 76 | 0x5bceb0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 77 | 0x5bceb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 78 | 0x5bceb8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 79 | 0x5bced0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 80 | 0x5bced0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x12a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x12a, 4) | inferred |
| 81 | 0x5bced0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 82 | 0x5bcedc | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 83 | 0x5bcedc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x133, 4) | inferred |
| 84 | 0x5bcedc | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5020, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5020, 4), (const, 0x133, 4) | inferred |
| 85 | 0x5bcedc | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5060, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5060, 4), (const, 0x133, 4) | inferred |
| 86 | 0x5bcedc | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x133, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x133, 4) | inferred |
| 87 | 0x5bcedc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x133, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x133, 4) | inferred |
| 88 | 0x5bcee0 | if ((register, 0x4000, 1)) goto (ram, 0x5bcef0, 1) |  | (ram, 0x5bcef0, 1), (register, 0x4000, 1) | inferred |
| 89 | 0x5bceec | (register, 0x5100, 4) = float_sub((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 90 | 0x5bcef0 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 91 | 0x5bcef0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 92 | 0x5bcef0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x14b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x14b, 4) | inferred |
| 93 | 0x5bcef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 94 | 0x5bcef4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x5bcef4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 96 | 0x5bcef4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 97 | 0x5bcef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 98 | 0x5bcef8 | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | exact |
| 99 | 0x5bcefc | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 100 | 0x5bcf04 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x40c00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40c00000, 4) | inferred |
| 101 | 0x5bcf08 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x5bcf08 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 103 | 0x5bcf0c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 104 | 0x5bcf0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x5bcf10 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 106 | 0x5bcf10 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf0, 4) | inferred |
| 107 | 0x5bcf10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x15c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x15c, 8) | inferred |
| 108 | 0x5bcf24 | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x5bcf24 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5bcdc8\n0x5bcdf8"]
    BB1["Block 1\n0x5bcdfc\n0x5bce18"]
    BB2["Block 2\n0x5bce1c\n0x5bce34"]
    BB3["Block 3\n0x5bce34\n0x5bce34"]
    BB4["Block 4\n0x5bce38\n0x5bce50"]
    BB5["Block 5\n0x5bce50\n0x5bce50"]
    BB6["Block 6\n0x5bce50\n0x5bce98"]
    BB7["Block 7\n0x5bcea4\n0x5bcee0"]
    BB8["Block 8\n0x5bcee4\n0x5bceec"]
    BB9["Block 9\n0x5bcef0\n0x5bcef0"]
    BB10["Block 10\n0x5bce9c\n0x5bcea0"]
    BB11["Block 11\n0x5bcef4\n0x5bcf24"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bcdc8 | 0x5bcdf8 | 0 | 2 |
| 1 | 0x5bcdfc | 0x5bce18 | 1 | 2 |
| 2 | 0x5bce1c | 0x5bce34 | 1 | 2 |
| 3 | 0x5bce34 | 0x5bce34 | 1 | 1 |
| 4 | 0x5bce38 | 0x5bce50 | 4 | 2 |
| 5 | 0x5bce50 | 0x5bce50 | 1 | 1 |
| 6 | 0x5bce50 | 0x5bce98 | 2 | 2 |
| 7 | 0x5bcea4 | 0x5bcee0 | 1 | 2 |
| 8 | 0x5bcee4 | 0x5bceec | 1 | 1 |
| 9 | 0x5bcef0 | 0x5bcef0 | 2 | 1 |
| 10 | 0x5bce9c | 0x5bcea0 | 1 | 1 |
| 11 | 0x5bcef4 | 0x5bcf24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5bcdc8\n0x5bcdfb"]
    BB1["Block 1\n0x5bcdfc\n0x5bce1b"]
    BB2["Block 2\n0x5bce1c\n0x5bce37"]
    BB3["Block 3\n0x5bce38\n0x5bce9b"]
    BB4["Block 4\n0x5bce9c\n0x5bcea3"]
    BB5["Block 5\n0x5bcea4\n0x5bcee3"]
    BB6["Block 6\n0x5bcee4\n0x5bceef"]
    BB7["Block 7\n0x5bcef0\n0x5bcef3"]
    BB8["Block 8\n0x5bcef4\n0x5bcf27"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bcdc8 | 0x5bcdfb | 13 |
| 1 | 0x5bcdfc | 0x5bce1b | 8 |
| 2 | 0x5bce1c | 0x5bce37 | 7 |
| 3 | 0x5bce38 | 0x5bce9b | 25 |
| 4 | 0x5bce9c | 0x5bcea3 | 2 |
| 5 | 0x5bcea4 | 0x5bcee3 | 16 |
| 6 | 0x5bcee4 | 0x5bceef | 3 |
| 7 | 0x5bcef0 | 0x5bcef3 | 1 |
| 8 | 0x5bcef4 | 0x5bcf27 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 6 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateSoundDistances["UpdateSoundDistances"]
    Process_caller["Process"]
    Process_caller --> UpdateSoundDistances
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    UpdateSoundDistances -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCamera` | `0x5bab78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x5bcedc` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877d80` | — | — | INDIRECTION | No | Yes |
| `0x8cd728` | — | — | DATA | No | Yes |
| `0x5bbb0c` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
