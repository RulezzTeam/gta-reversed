# Function: `AddWakePoint`

> **Qualified Name:** `CBoat::AddWakePoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78ea80` |
| **Signature** | `void AddWakePoint(CBoat * this, CVector pos)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x78ea80` .. `0x78ebf3` |

## Function Metadata

**Comment:**

boat.cpp:1491
DWARF DIE: 111309b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddWakePoint(CBoat * this, CVector pos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78ea80
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void AddWakePoint(CBoat * this, CVector pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: CBoat * | CBoat
 * TYPE: undefined4 * | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: ushort | ushort
 * TYPE: float | float
 * TYPE: long | long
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:1491
   DWARF DIE: 111309b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddWakePoint(CBoat * this, CVector pos) */

void __thiscall CBoat::AddWakePoint(CBoat *this,CVector pos)

{
  undefined4 *puVar1;
  CSimpleTransform *pCVar2;
  ushort uVar3;
  uint8 uVar4;
  uint uVar5;
  CMatrix *pCVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  
                    /* Unresolved local var: uint8 boatSpeed@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar10 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar11 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar14 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  uVar4 = (uint8)(int)(SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar14 * fVar14) * 100.0);
  if (this->m_fWakePtCounters[0] <= 0.0) {
    this->m_vecWakeCoords[0].x = pos.super_RwV3d.x;
    this->m_vecWakeCoords[0].y = pos.super_RwV3d.y;
    this->m_fWakeBoatSpeed[0] = uVar4;
    fVar10 = WAKE_LIFETIME;
    this->m_nNumWakeCoords = 1;
    this->m_fWakePtCounters[0] = fVar10;
    return;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
  uVar12 = (pCVar2->m_translate).super_RwV3d.x;
  uVar13 = (pCVar2->m_translate).super_RwV3d.y;
  fVar10 = (float)uVar12 - this->m_vecWakeCoords[0].x;
  fVar11 = (float)uVar13 - this->m_vecWakeCoords[0].y;
  if (fVar10 * fVar10 + fVar11 * fVar11 <= MIN_WAKE_INTERVAL * MIN_WAKE_INTERVAL) {
    return;
  }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: uint16 i@[???] */
  if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
    uVar7 = (ulong)this->m_nNumWakeCoords;
    if (this->m_nNumWakeCoords < 0x1f) goto LAB_0078eb64;
    uVar7 = 0x1f;
  }
  else {
    uVar3 = this->m_nNumWakeCoords;
    uVar7 = (ulong)uVar3;
    if ((this->super_CVehicle).VehicleCreatedBy == '\x02') {
      if (uVar3 < 0x14) {
LAB_0078eb64:
        if ((int)uVar7 == 0) goto LAB_0078ebc0;
      }
      else {
        uVar7 = 0x14;
      }
    }
    else {
      if (uVar3 < 0xf) goto LAB_0078eb64;
      uVar7 = 0xf;
    }
  }
  lVar8 = uVar7 * 4 + 0x93c;
  lVar9 = uVar7 * 8 + 0x838;
  do {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
    puVar1 = (undefined4 *)
             ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                     _vptr_CPlaceable + lVar9);
    lVar9 = lVar9 + -8;
    puVar1[2] = *puVar1;
    puVar1[3] = puVar1[1];
    puVar1 = (undefined4 *)
             ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                     _vptr_CPlaceable + lVar8);
    lVar8 = lVar8 + -4;
    puVar1[1] = *puVar1;
    uVar5 = (uint)uVar7;
    this->m_fWakeBoatSpeed[uVar7] = *(uint8 *)((long)this->m_fWakePtCounters + uVar7 + 0x7f);
    uVar7 = uVar7 - 1;
  } while ((uVar5 & 0xffff) != 1);
  uVar7 = (ulong)this->m_nNumWakeCoords;
LAB_0078ebc0:
  this->m_vecWakeCoords[0].x = pos.super_RwV3d.x;
  this->m_vecWakeCoords[0].y = pos.super_RwV3d.y;
  fVar10 = WAKE_LIFETIME;
  this->m_fWakeBoatSpeed[0] = uVar4;
  this->m_fWakePtCounters[0] = fVar10;
  if ((uint)uVar7 < 0x20) {
    this->m_nNumWakeCoords = (short)uVar7 + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78ea80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 1 | `0x78ea80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x78ea80` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x78ea80` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x78ea80` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x78ea80` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78ea80` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78ea80` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78ea80` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78ea80` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78ea80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001fd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78ea80` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000020d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x78ea80` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x78ea80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000315, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x78ea84` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x78ea84` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x78ea84` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x78ea84` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x1000021d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x78ea84` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78ea84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000325, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x78ea90` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 21 | `0x78ea94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 22 | `0x78ea94` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x78ea98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x78ea98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x78ea9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 26 | `0x78ea9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x78eaa0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 28 | `0x78eaa4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 29 | `0x78eaac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 30 | `0x78eab0` | **CBRANCH** | `` | `(ram, 0x78eb14, 1), (unique, 0x1000004c, 1)` | Conditional branch based on boolean condition |
| 31 | `0x78eab0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x78eab0` | **FLOAT_LESSEQUAL** | `(unique, 0x1000004c, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 33 | `0x78eab4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x78eab4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x78eab4` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x78eab4` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x78eab4` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x78eab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x78eab8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x78eab8` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x78eab8` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x78eab8` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x78eab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000345, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x78eabc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x78eabc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x840, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x78eac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x78eac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x78eac8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x78eac8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f6, 8), (unique, 0x100003fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x78eac8` | **COPY** | `(unique, 0x100003f6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 51 | `0x78eac8` | **COPY** | `(unique, 0x100003fe, 8)` | `(unique, 0x10000416, 8)` | Direct copy/assignment of a value |
| 52 | `0x78eac8` | **CAST** | `(unique, 0x10000416, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x78eacc` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x78eacc` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x78eacc` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x78eacc` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x78eacc` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x78eacc` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x78eacc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8)` | Load value from memory address |
| 60 | `0x78eacc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8)` | Load value from memory address |
| 61 | `0x78ead8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000041e, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 62 | `0x78ead8` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000422, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 63 | `0x78ead8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x78ead8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(register, 0x5040, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x78ead8` | **CAST** | `(unique, 0x1000041e, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 66 | `0x78ead8` | **CAST** | `(unique, 0x10000422, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 67 | `0x78eadc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 68 | `0x78eadc` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 69 | `0x78eae4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 70 | `0x78eae8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0x98cf74, 4), (ram, 0x98cf74, 4)` | Floating-point multiplication |
| 71 | `0x78eaf0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 72 | `0x78eaf0` | **CBRANCH** | `` | `(ram, 0x78ebf0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x78eaf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x78eaf4` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x78eaf4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x78eaf4` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x78eaf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e5, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x78eafc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000426, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 79 | `0x78eafc` | **CBRANCH** | `` | `(ram, 0x78eb3c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x78eafc` | **CAST** | `(unique, 0x10000426, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 81 | `0x78eb00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 82 | `0x78eb00` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 83 | `0x78eb00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x78eb04` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x1f, 2)` | Unsigned integer less-than (<) |
| 85 | `0x78eb08` | **CBRANCH** | `` | `(ram, 0x78eb64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 86 | `0x78eb0c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1f, 8)` | Direct copy/assignment of a value |
| 87 | `0x78eb10` | **BRANCH** | `` | `(ram, 0x78eb70, 1)` | Unconditional jump to target address |
| 88 | `0x78eb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (register, 0x5000, 4)` | Store value to memory address |
| 89 | `0x78eb14` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x78eb14` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x78eb14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x840, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x78eb14` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x78eb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 94 | `0x78eb18` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x78eb18` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x78eb18` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x840, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x78eb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x78eb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 99 | `0x78eb1c` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x78eb1c` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x78eb1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x78eb1c` | **COPY** | `(unique, 0x100003ee, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 103 | `0x78eb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 104 | `0x78eb30` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x78eb30` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x78eb30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x78eb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003ee, 4)` | Store value to memory address |
| 108 | `0x78eb34` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x78eb34` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x78eb34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x78eb38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x78eb38` | **COPY** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4)` | Direct copy/assignment of a value |
| 113 | `0x78eb38` | **COPY** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 114 | `0x78eb3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x78eb3c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x78eb3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011d, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x78eb40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 118 | `0x78eb40` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 119 | `0x78eb40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x78eb44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 121 | `0x78eb48` | **CBRANCH** | `` | `(ram, 0x78eb5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x78eb4c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x14, 2)` | Unsigned integer less-than (<) |
| 123 | `0x78eb50` | **CBRANCH** | `` | `(ram, 0x78eb64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 124 | `0x78eb54` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 125 | `0x78eb58` | **BRANCH** | `` | `(ram, 0x78eb70, 1)` | Unconditional jump to target address |
| 126 | `0x78eb60` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Unsigned integer less-than (<) |
| 127 | `0x78eb60` | **CBRANCH** | `` | `(ram, 0x78eb6c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x78eb64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x78eb64` | **CBRANCH** | `` | `(ram, 0x78eb70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x78eb64` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x78eb64` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x78eb6c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 133 | `0x78eb70` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 134 | `0x78eb70` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x78eb74` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 136 | `0x78eb78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x93c, 8)` | Integer addition |
| 137 | `0x78eb7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x838, 8)` | Integer addition |
| 138 | `0x78eb7c` | **COPY** | `(unique, 0x10000406, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 139 | `0x78eb80` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000406, 8), (unique, 0x1000040e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x78eb80` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x78eb80` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x78eb80` | **MULTIEQUAL** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (ram, 0x98cf74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x78eb80` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x78eb80` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x78eb80` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x78eb80` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x78eb80` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x78eb80` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x78eb80` | **INT_ADD** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000427, 8), (register, 0x4058, 8)` | Integer addition |
| 150 | `0x78eb80` | **CAST** | `(unique, 0x10000427, 8)` | `(unique, 0x1000039d, 8)` | Type cast without changing bit representation |
| 151 | `0x78eb80` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000042f, 8)` | Type cast without changing bit representation |
| 152 | `0x78eb84` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 153 | `0x78eb84` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 154 | `0x78eb84` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x78eb88` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 156 | `0x78eb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 157 | `0x78eb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 158 | `0x78eb8c` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x78eb8c` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x78eb8c` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x78eb8c` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x78eb8c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x78eb8c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x78eb90` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x78eb90` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x78eb90` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x78eb90` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x78eb90` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x78eb90` | **INT_ADD** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000437, 8), (register, 0x4050, 8)` | Integer addition |
| 170 | `0x78eb90` | **CAST** | `(unique, 0x10000437, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 171 | `0x78eb90` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000043f, 8)` | Type cast without changing bit representation |
| 172 | `0x78eb94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 173 | `0x78eb9c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 174 | `0x78eba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 175 | `0x78eba0` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x78eba0` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x78eba0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x78eba4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x78eba4` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(register, 0x4048, 8), (const, 0x7f, 8)` | Integer addition |
| 180 | `0x78eba4` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x78eba4` | **INT_ADD** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000447, 8), (unique, 0x10000185, 8)` | Integer addition |
| 182 | `0x78eba4` | **CAST** | `(unique, 0x10000447, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 183 | `0x78eba4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044f, 8)` | Type cast without changing bit representation |
| 184 | `0x78eba8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 185 | `0x78eba8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x78ebac` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 187 | `0x78ebb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 188 | `0x78ebb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 189 | `0x78ebb4` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x78ebb4` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x78ebb4` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x78ebb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a5, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x78ebb8` | **CBRANCH** | `` | `(ram, 0x78eb80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x78ebb8` | **COPY** | `(unique, 0x1000040e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 195 | `0x78ebbc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 196 | `0x78ebbc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 197 | `0x78ebbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x78ebc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 199 | `0x78ebc0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x78ebc0` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x78ebc0` | **MULTIEQUAL** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (ram, 0x98cf74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x78ebc0` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x78ebc0` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x78ebc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x840, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x78ebc0` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x78ebc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 207 | `0x78ebc4` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x78ebc4` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x78ebc4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x840, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x78ebc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x78ebc4` | **COPY** | `(unique, 0x100003f2, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 212 | `0x78ebd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x78ebd4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x78ebdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 215 | `0x78ebdc` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x78ebdc` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x78ebdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x78ebe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003f2, 4)` | Store value to memory address |
| 219 | `0x78ebe0` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x78ebe0` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x78ebe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x78ebe4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4048, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| 223 | `0x78ebe4` | **CBRANCH** | `` | `(ram, 0x78ebf0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 224 | `0x78ebe8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000048, 2), (const, 0x1, 2)` | Integer addition |
| 225 | `0x78ebec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 226 | `0x78ebec` | **SUBPIECE** | `(unique, 0x10000048, 2)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x78ebec` | **INDIRECT** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x78ebec` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x78ebf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 230 | `0x78ebf0` | **COPY** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4)` | Direct copy/assignment of a value |
| 231 | `0x78ebf0` | **MULTIEQUAL** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4), (ram, 0x98cf74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x78ebf0` | **COPY** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 233 | `0x78ebf0` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x78ebf0` | **COPY** | `(ram, 0x98cf74, 4)` | `(ram, 0x98cf74, 4)` | Direct copy/assignment of a value |
| 235 | `0x78ebf0` | **COPY** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 236 | `0x78ebf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| TRUNC | P-code operation |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x74700, 1) | ? | — | 298 | 762 | 464 |
| uVar5 | (register, 0x4048, 4) | ? | — | 248 | 575 | 327 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 69 | 825 | 756 |
| uVar7 | (unique, 0x10000406, 8) | ? | — | 592 | 940 | 348 |
| uVar7 | (unique, 0x1000040e, 8) | ? | — | 592 | 941 | 349 |
| uVar7 | (register, 0x4048, 8) | ? | — | 250 | 855 | 605 |
| uVar7 | (register, 0x4048, 8) | ? | — | 187 | 940 | 753 |
| uVar7 | (register, 0x4048, 8) | ? | — | 185 | 591 | 406 |
| uVar7 | (register, 0x4048, 8) | ? | — | 576 | 763 | 187 |
| uVar7 | (register, 0x4048, 8) | ? | — | 268 | 590 | 322 |
| uVar7 | (register, 0x4048, 8) | ? | — | 582 | 594 | 12 |
| uVar7 | (register, 0x4048, 8) | ? | — | 349 | 591 | 242 |
| uVar7 | (register, 0x4048, 8) | ? | — | 366 | 591 | 225 |
| uVar7 | (register, 0x4048, 8) | ? | — | 170 | 594 | 424 |
| uVar7 | (register, 0x4048, 8) | ? | — | 324 | 594 | 270 |
| this | (register, 0x4000, 8) | ? | — | 812 | 863 | 51 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 211 | 947 | 736 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 233 | 949 | 716 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 463 | 930 | 467 |
| pCVar2 | (unique, 0x100003f6, 8) | ? | — | 463 | 938 | 475 |
| pCVar2 | (unique, 0x100003fe, 8) | ? | — | 463 | 939 | 476 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 323 | 362 | 39 |
| uVar12 | (register, 0x5060, 4) | ? | — | 934 | 943 | 9 |
| uVar13 | (register, 0x5064, 4) | ? | — | 935 | 944 | 9 |
| fVar14 | (register, 0x5080, 4) | ? | — | 13 | 38 | 25 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 192 | 598 | 406 |
| lVar8 | (register, 0x4050, 8) | ? | — | 242 | 920 | 678 |
| lVar8 | (register, 0x4050, 8) | ? | — | 242 | 598 | 356 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 199 | 604 | 405 |
| lVar9 | (register, 0x4058, 8) | ? | — | 218 | 918 | 700 |
| lVar9 | (register, 0x4058, 8) | ? | — | 218 | 604 | 386 |
| fVar10 | (unique, 0x100003ee, 4) | ? | — | 385 | 936 | 551 |
| fVar10 | (unique, 0x100003f2, 4) | ? | — | 300 | 937 | 637 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1 | 30 | 29 |
| fVar10 | (register, 0x5040, 4) | ? | — | 111 | 116 | 5 |
| fVar11 | (register, 0x5044, 4) | ? | — | 112 | 117 | 5 |
| fVar11 | (register, 0x5060, 4) | ? | — | 7 | 25 | 18 |
| pos | (VARIABLE, 0x0, 12) | ? | — | 390 | 391 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |
| pos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4048, 8) | 0x78eb80 | INT_ADD@0x78eba4, SUBPIECE@0x78eba8, INT_SUB@0x78ebac, PTRADD@0x78ebb4 |
| uVar7 | (register, 0x4048, 8) | 0x78eb70 | INT_MULT@0x78eb70, INT_MULT@0x78eb74, COPY@0x78eb7c |
| uVar7 | (register, 0x4048, 8) | 0x78ebc0 | SUBPIECE@0x78ebd4, SUBPIECE@0x78ebec |
| uVar7 | (register, 0x4048, 8) | 0x78eb64 | SUBPIECE@0x78eb64, MULTIEQUAL@0x78eb70, MULTIEQUAL@0x78ebc0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x78eac8 | PTRSUB@0x78eacc, PTRSUB@0x78eacc |
| lVar8 | (register, 0x4050, 8) | 0x78eb80 | INT_ADD@0x78eb90, INT_ADD@0x78eb9c |
| lVar9 | (register, 0x4058, 8) | 0x78eb80 | INT_ADD@0x78eb80, INT_ADD@0x78eb88 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 125

## Decompiler AST

Nodes: 496 | Edges: 495

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78ea80 | — |
| block_1 | BlockNode | B1 | 0x78eb14 | — |
| block_2 | BlockNode | B2 | 0x78eab4 | — |
| block_3 | BlockNode | B3 | 0x78eac8 | — |
| block_4 | BlockNode | B4 | 0x78eac8 | — |
| block_5 | BlockNode | B5 | 0x78ebf0 | — |
| block_6 | BlockNode | B6 | 0x78eaf4 | — |
| block_7 | BlockNode | B7 | 0x78eb3c | — |
| block_8 | BlockNode | B8 | 0x78eb5c | — |
| block_9 | BlockNode | B9 | 0x78eb6c | — |
| block_10 | BlockNode | B10 | 0x78eb4c | — |
| block_11 | BlockNode | B11 | 0x78eb54 | — |
| block_12 | BlockNode | B12 | 0x78eb00 | — |
| block_13 | BlockNode | B13 | 0x78eb64 | — |
| block_14 | BlockNode | B14 | 0x78eb0c | — |
| block_15 | BlockNode | B15 | 0x78eb70 | — |
| block_16 | BlockNode | B16 | 0x78eb80 | — |
| block_17 | BlockNode | B17 | 0x78ebbc | — |
| block_18 | BlockNode | B18 | 0x78ebc0 | — |
| block_19 | BlockNode | B19 | 0x78ebe8 | — |
| block_20 | BlockNode | B20 | 0x78ebf0 | — |
| stmt_0 | StmtNode | load | 0x78ea80 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_2 | StmtNode | load | 0x78ea80 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78ea80 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x78ea80 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x78ea80 | 4 |
| expr_9 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78ea80 | 5 |
| expr_11 | ExprNode | (unique, 0x10000065, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78ea80 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78ea80 | 7 |
| expr_15 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78ea80 | 8 |
| expr_17 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78ea80 | 9 |
| expr_19 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78ea80 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001fd, 8), (const, 0x68, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78ea80 | 11 |
| expr_23 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000020d, 8), (const, 0x68, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x78ea80 | 12 |
| expr_25 | ExprNode | (unique, 0x10000315, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78ea80 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000315, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x78ea84 | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78ea84 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78ea84 | 16 |
| expr_33 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x78ea84 | 17 |
| expr_35 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x1000021d, 8), (const, 0x68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x78ea84 | 18 |
| expr_37 | ExprNode | (unique, 0x10000325, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78ea84 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000325, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78ea90 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x78ea94 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x78ea94 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | load | 0x78ea98 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78ea98 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x78ea9c | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x78ea9c | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x78eaa0 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x78eaa4 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42c80000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x78eaac | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x78eab0 | 30 |
| expr_61 | ExprNode | None (ram, 0x78eb14, 1), (unique, 0x1000004c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x78eab0 | 31 |
| expr_63 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x78eab0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000004c, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x78eab4 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x78eab4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x78eab4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x78eab4 | 36 |
| expr_73 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x78eab4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000335, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x78eab4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000335, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x78eab8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x78eab8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x78eab8 | 41 |
| expr_83 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x78eab8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x78eab8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000345, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x78eabc | 44 |
| expr_89 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x78eabc | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x840, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x78eac0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x78eac4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x78eac8 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x78eac8 | 49 |
| expr_99 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f6, 8), (unique, 0x100003fe, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x78eac8 | 50 |
| expr_101 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x78eac8 | 51 |
| expr_103 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x10000416, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x78eac8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000416, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x78eacc | 53 |
| expr_107 | ExprNode | (unique, 0x100003be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x78eacc | 54 |
| expr_109 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x78eacc | 55 |
| expr_111 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x78eacc | 56 |
| expr_113 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x78eacc | 57 |
| expr_115 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x78eacc | 58 |
| expr_117 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003de, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x78eacc | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003ce, 8) | — | — |
| stmt_120 | StmtNode | load | 0x78eacc | 60 |
| expr_121 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100003e6, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x78ead8 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (unique, 0x1000041e, 4), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x78ead8 | 62 |
| expr_125 | ExprNode | (register, 0x5044, 4) (unique, 0x10000422, 4), (register, 0x5044, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x78ead8 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x78ead8 | 64 |
| expr_129 | ExprNode | (register, 0x5044, 4) (register, 0x5040, 8), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x78ead8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000041e, 4) (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x78ead8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000422, 4) (register, 0x5064, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x78eadc | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x78eadc | 68 |
| expr_137 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x78eae4 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x78eae8 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (ram, 0x98cf74, 4), (ram, 0x98cf74, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x78eaf0 | 71 |
| expr_143 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x78eaf0 | 72 |
| expr_145 | ExprNode | None (ram, 0x78ebf0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_146 | StmtNode | load | 0x78eaf4 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78eaf4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78eaf4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x78eaf4 | 76 |
| expr_153 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x78eaf4 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e5, 8), (const, 0x5a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x78eafc | 78 |
| expr_157 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000426, 1), (const, 0x8, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x78eafc | 79 |
| expr_159 | ExprNode | None (ram, 0x78eb3c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x78eafc | 80 |
| expr_161 | ExprNode | (unique, 0x10000426, 1) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | load | 0x78eb00 | 81 |
| expr_163 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78eb00 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x78eb00 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78eb04 | 84 |
| expr_169 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0x1f, 2) | — | — |
| stmt_170 | StmtNode | branch | 0x78eb08 | 85 |
| expr_171 | ExprNode | None (ram, 0x78eb64, 1), (register, 0x105, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x78eb0c | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x1f, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x78eb10 | 87 |
| expr_175 | ExprNode | None (ram, 0x78eb70, 1) | — | — |
| stmt_176 | StmtNode | store | 0x78eb14 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x78eb14 | 89 |
| expr_179 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0x170, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x78eb14 | 90 |
| expr_181 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x170, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x78eb14 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x840, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x78eb14 | 92 |
| expr_185 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | store | 0x78eb18 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x78eb18 | 94 |
| expr_189 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0x172, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x78eb18 | 95 |
| expr_191 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x172, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x78eb18 | 96 |
| expr_193 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x840, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x78eb18 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | store | 0x78eb1c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x78eb1c | 99 |
| expr_199 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0x175, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x78eb1c | 100 |
| expr_201 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x175, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x78eb1c | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x78eb1c | 102 |
| expr_205 | ExprNode | (unique, 0x100003ee, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_206 | StmtNode | store | 0x78eb30 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x78eb30 | 104 |
| expr_209 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0x17f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x78eb30 | 105 |
| expr_211 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x17f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x78eb30 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_214 | StmtNode | store | 0x78eb34 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003ee, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x78eb34 | 108 |
| expr_217 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0x181, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x78eb34 | 109 |
| expr_219 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x181, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x78eb34 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_222 | StmtNode | return | 0x78eb38 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x78eb38 | 112 |
| expr_225 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x78eb38 | 113 |
| expr_227 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_228 | StmtNode | load | 0x78eb3c | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x78eb3c | 115 |
| expr_231 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x78eb3c | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011d, 8), (const, 0x610, 8) | — | — |
| stmt_234 | StmtNode | load | 0x78eb40 | 117 |
| expr_235 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x78eb40 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x78eb40 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x78eb44 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x78eb48 | 121 |
| expr_243 | ExprNode | None (ram, 0x78eb5c, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x78eb4c | 122 |
| expr_245 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0x14, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x78eb50 | 123 |
| expr_247 | ExprNode | None (ram, 0x78eb64, 1), (register, 0x105, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x78eb54 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (const, 0x14, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x78eb58 | 125 |
| expr_251 | ExprNode | None (ram, 0x78eb70, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x78eb60 | 126 |
| expr_253 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x78eb60 | 127 |
| expr_255 | ExprNode | None (ram, 0x78eb6c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x78eb64 | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x78eb64 | 129 |
| expr_259 | ExprNode | None (ram, 0x78eb70, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x78eb64 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x78eb64 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_264 | StmtNode | assignment | 0x78eb6c | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0xf, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x78eb70 | 133 |
| expr_267 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x78eb70 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x78eb74 | 135 |
| expr_271 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x78eb78 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x93c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x78eb7c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x838, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x78eb7c | 138 |
| expr_277 | ExprNode | (unique, 0x10000406, 8) (register, 0x4048, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x78eb80 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (unique, 0x10000406, 8), (unique, 0x1000040e, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x78eb80 | 140 |
| expr_281 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x78eb80 | 141 |
| expr_283 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x78eb80 | 142 |
| expr_285 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (ram, 0x98cf74, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x78eb80 | 143 |
| expr_287 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x78eb80 | 144 |
| expr_289 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x78eb80 | 145 |
| expr_291 | ExprNode | (unique, 0x10000275, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x78eb80 | 146 |
| expr_293 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x78eb80 | 147 |
| expr_295 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x78eb80 | 148 |
| expr_297 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x78eb80 | 149 |
| expr_299 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000427, 8), (register, 0x4058, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x78eb80 | 150 |
| expr_301 | ExprNode | (unique, 0x10000427, 8) (unique, 0x1000039d, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x78eb80 | 151 |
| expr_303 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000042f, 8) | — | — |
| stmt_304 | StmtNode | load | 0x78eb84 | 152 |
| expr_305 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_306 | StmtNode | load | 0x78eb84 | 153 |
| expr_307 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x78eb84 | 154 |
| expr_309 | ExprNode | (unique, 0x47f00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x78eb88 | 155 |
| expr_311 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_312 | StmtNode | store | 0x78eb8c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_314 | StmtNode | store | 0x78eb8c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x78eb8c | 158 |
| expr_317 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0xde, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x78eb8c | 159 |
| expr_319 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0xe0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x78eb8c | 160 |
| expr_321 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0xde, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x78eb8c | 161 |
| expr_323 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0xe0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x78eb8c | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x78eb8c | 163 |
| expr_327 | ExprNode | (unique, 0x73e00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x78eb90 | 164 |
| expr_329 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x78eb90 | 165 |
| expr_331 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x78eb90 | 166 |
| expr_333 | ExprNode | (unique, 0x10000305, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x78eb90 | 167 |
| expr_335 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000305, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x78eb90 | 168 |
| expr_337 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x78eb90 | 169 |
| expr_339 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000437, 8), (register, 0x4050, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x78eb90 | 170 |
| expr_341 | ExprNode | (unique, 0x10000437, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x78eb90 | 171 |
| expr_343 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000043f, 8) | — | — |
| stmt_344 | StmtNode | load | 0x78eb94 | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x78eb9c | 173 |
| expr_347 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_348 | StmtNode | store | 0x78eba0 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x78eba0 | 175 |
| expr_351 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0xf4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x78eba0 | 176 |
| expr_353 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0xf4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x78eba0 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | load | 0x78eba4 | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x78eba4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000185, 8) (register, 0x4048, 8), (const, 0x7f, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x78eba4 | 180 |
| expr_361 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x78eba4 | 181 |
| expr_363 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000447, 8), (unique, 0x10000185, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x78eba4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000447, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x78eba4 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000044f, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x78eba8 | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x78eba8 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x78ebac | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x78ebb0 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | store | 0x78ebb4 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x78ebb4 | 189 |
| expr_379 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0x107, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x78ebb4 | 190 |
| expr_381 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x107, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x78ebb4 | 191 |
| expr_383 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x9c0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x78ebb4 | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a5, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_386 | StmtNode | branch | 0x78ebb8 | 193 |
| expr_387 | ExprNode | None (ram, 0x78eb80, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x78ebb8 | 194 |
| expr_389 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4048, 8) | — | — |
| stmt_390 | StmtNode | load | 0x78ebbc | 195 |
| expr_391 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x78ebbc | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x78ebbc | 197 |
| expr_395 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_396 | StmtNode | store | 0x78ebc0 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c5, 8), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x78ebc0 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x78ebc0 | 200 |
| expr_401 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0x10e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x78ebc0 | 201 |
| expr_403 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (ram, 0x98cf74, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x78ebc0 | 202 |
| expr_405 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x10e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x78ebc0 | 203 |
| expr_407 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x78ebc0 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x840, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x78ebc0 | 205 |
| expr_411 | ExprNode | (unique, 0x100001c5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | store | 0x78ebc4 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x78ebc4 | 207 |
| expr_415 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0x110, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x78ebc4 | 208 |
| expr_417 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x110, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x78ebc4 | 209 |
| expr_419 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x840, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x78ebc4 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cd, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x78ebc4 | 211 |
| expr_423 | ExprNode | (unique, 0x100003f2, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x78ebd0 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x78ebd4 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | store | 0x78ebdc | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x78ebdc | 215 |
| expr_431 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0x12a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x78ebdc | 216 |
| expr_433 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x12a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x78ebdc | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9c0, 8) | — | — |
| stmt_436 | StmtNode | store | 0x78ebe0 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003f2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x78ebe0 | 219 |
| expr_439 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0x12c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x78ebe0 | 220 |
| expr_441 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x12c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x78ebe0 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x78ebe4 | 222 |
| expr_445 | ExprNode | (unique, 0x1d00, 1) (register, 0x4048, 4), (const, 0x20, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x78ebe4 | 223 |
| expr_447 | ExprNode | None (ram, 0x78ebf0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x78ebe8 | 224 |
| expr_449 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000048, 2), (const, 0x1, 2) | — | — |
| stmt_450 | StmtNode | store | 0x78ebec | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x74a00, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x78ebec | 226 |
| expr_453 | ExprNode | (unique, 0x10000048, 2) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x78ebec | 227 |
| expr_455 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (const, 0x139, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x78ebec | 228 |
| expr_457 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x139, 4) | — | — |
| stmt_458 | StmtNode | return | 0x78ebf0 | 229 |
| expr_459 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x78ebf0 | 230 |
| expr_461 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x78ebf0 | 231 |
| expr_463 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4), (ram, 0x98cf74, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x78ebf0 | 232 |
| expr_465 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x78ebf0 | 233 |
| expr_467 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x78ebf0 | 234 |
| expr_469 | ExprNode | (ram, 0x98cf74, 4) (ram, 0x98cf74, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x78ebf0 | 235 |
| expr_471 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_472 | StmtNode | return | 0x78ebf0 | 236 |
| expr_473 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78ea80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 1 | 0x78ea80 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x78ea80 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x78ea80 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x78ea80 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x78ea80 | (unique, 0x10000065, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 6 | 0x78ea80 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78ea80 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78ea80 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 9 | 0x78ea80 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x78ea80 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001fd, 8), (const, 0x68, 8) | inferred |
| 11 | 0x78ea80 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x68, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000020d, 8), (const, 0x68, 8) | inferred |
| 12 | 0x78ea80 | (unique, 0x10000315, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 13 | 0x78ea80 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000315, 8), (const, 0x4, 8) | inferred |
| 14 | 0x78ea84 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x78ea84 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x78ea84 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 17 | 0x78ea84 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x68, 8)) | (unique, 0x100002b5, 8) | (unique, 0x1000021d, 8), (const, 0x68, 8) | inferred |
| 18 | 0x78ea84 | (unique, 0x10000325, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 19 | 0x78ea84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000325, 8), (const, 0x8, 8) | inferred |
| 20 | 0x78ea90 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x78ea94 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x78ea94 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x78ea98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x78ea98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 25 | 0x78ea9c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 26 | 0x78ea9c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x78eaa0 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 28 | 0x78eaa4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x42c80000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42c80000, 4) | inferred |
| 29 | 0x78eaac | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 30 | 0x78eab0 | if ((unique, 0x1000004c, 1)) goto (ram, 0x78eb14, 1) |  | (ram, 0x78eb14, 1), (unique, 0x1000004c, 1) | inferred |
| 31 | 0x78eab0 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 32 | 0x78eab0 | (unique, 0x1000004c, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x1000004c, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 33 | 0x78eab4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x78eab4 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x78eab4 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 36 | 0x78eab4 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 37 | 0x78eab4 | (unique, 0x10000335, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 38 | 0x78eab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8), (const, 0x18, 8) | inferred |
| 39 | 0x78eab8 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x78eab8 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 41 | 0x78eab8 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 42 | 0x78eab8 | (unique, 0x10000345, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 43 | 0x78eab8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000345, 8), (const, 0x8, 8) | inferred |
| 44 | 0x78eabc | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x78eabc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x840, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x840, 8) | inferred |
| 46 | 0x78eac0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 47 | 0x78eac4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 48 | 0x78eac8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 49 | 0x78eac8 | (unique, 0x3b500, 8) = phi((unique, 0x100003f6, 8), (unique, 0x100003fe, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f6, 8), (unique, 0x100003fe, 8) | inferred |
| 50 | 0x78eac8 | (unique, 0x100003f6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f6, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x78eac8 | (unique, 0x100003fe, 8) = copy((unique, 0x10000416, 8)) | (unique, 0x100003fe, 8) | (unique, 0x10000416, 8) | inferred |
| 52 | 0x78eac8 | (unique, 0x10000416, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000416, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x78eacc | (unique, 0x100003be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x78eacc | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 55 | 0x78eacc | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 56 | 0x78eacc | (unique, 0x100003d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x78eacc | (unique, 0x100003de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 58 | 0x78eacc | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x4, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (const, 0x4, 8) | inferred |
| 59 | 0x78eacc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003ce, 8) | exact |
| 60 | 0x78eacc | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100003e6, 8) | exact |
| 61 | 0x78ead8 | (register, 0x5040, 4) = float_sub((unique, 0x1000041e, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x1000041e, 4), (register, 0x5040, 4) | inferred |
| 62 | 0x78ead8 | (register, 0x5044, 4) = float_sub((unique, 0x10000422, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (unique, 0x10000422, 4), (register, 0x5044, 4) | inferred |
| 63 | 0x78ead8 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 64 | 0x78ead8 | (register, 0x5044, 4) = subpiece((register, 0x5040, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (register, 0x5040, 8), (const, 0x4, 4) | inferred |
| 65 | 0x78ead8 | (unique, 0x1000041e, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000041e, 4) | (register, 0x5060, 4) | inferred |
| 66 | 0x78ead8 | (unique, 0x10000422, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000422, 4) | (register, 0x5064, 4) | inferred |
| 67 | 0x78eadc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x78eadc | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 69 | 0x78eae4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 70 | 0x78eae8 | (register, 0x5060, 4) = float_mult((ram, 0x98cf74, 4), (ram, 0x98cf74, 4)) | (register, 0x5060, 4) | (ram, 0x98cf74, 4), (ram, 0x98cf74, 4) | inferred |
| 71 | 0x78eaf0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 72 | 0x78eaf0 | if ((unique, 0x2b00, 1)) goto (ram, 0x78ebf0, 1) |  | (ram, 0x78ebf0, 1), (unique, 0x2b00, 1) | inferred |
| 73 | 0x78eaf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x78eaf4 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x78eaf4 | (unique, 0x10000255, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 76 | 0x78eaf4 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 77 | 0x78eaf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e5, 8), (const, 0x5a, 8) | inferred |
| 78 | 0x78eafc | (unique, 0x1d00, 1) = int_less((unique, 0x10000426, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000426, 1), (const, 0x8, 1) | inferred |
| 79 | 0x78eafc | if ((unique, 0x1d00, 1)) goto (ram, 0x78eb3c, 1) |  | (ram, 0x78eb3c, 1), (unique, 0x1d00, 1) | inferred |
| 80 | 0x78eafc | (unique, 0x10000426, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000426, 1) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x78eb00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 82 | 0x78eb00 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 83 | 0x78eb00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 84 | 0x78eb04 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x1f, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x1f, 2) | inferred |
| 85 | 0x78eb08 | if ((register, 0x105, 1)) goto (ram, 0x78eb64, 1) |  | (ram, 0x78eb64, 1), (register, 0x105, 1) | inferred |
| 86 | 0x78eb0c | (register, 0x4048, 8) = copy((const, 0x1f, 8)) | (register, 0x4048, 8) | (const, 0x1f, 8) | inferred |
| 87 | 0x78eb10 | branch((ram, 0x78eb70, 1)) |  | (ram, 0x78eb70, 1) | inferred |
| 88 | 0x78eb14 | *((unique, 0x100000ed, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (register, 0x5000, 4) | exact |
| 89 | 0x78eb14 | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0x170, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0x170, 4) | inferred |
| 90 | 0x78eb14 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x170, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x170, 4) | inferred |
| 91 | 0x78eb14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x840, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x840, 8) | inferred |
| 92 | 0x78eb14 | (unique, 0x100000ed, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x78eb18 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 94 | 0x78eb18 | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0x172, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0x172, 4) | inferred |
| 95 | 0x78eb18 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x172, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x172, 4) | inferred |
| 96 | 0x78eb18 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x840, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x840, 8) | inferred |
| 97 | 0x78eb18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x4, 8) | inferred |
| 98 | 0x78eb1c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 99 | 0x78eb1c | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0x175, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0x175, 4) | inferred |
| 100 | 0x78eb1c | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x175, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x175, 4) | inferred |
| 101 | 0x78eb1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9c0, 8) | inferred |
| 102 | 0x78eb1c | (unique, 0x100003ee, 4) = copy((ram, 0x98cf78, 4)) | (unique, 0x100003ee, 4) | (ram, 0x98cf78, 4) | inferred |
| 103 | 0x78eb30 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 104 | 0x78eb30 | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0x17f, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0x17f, 4) | inferred |
| 105 | 0x78eb30 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x17f, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x17f, 4) | inferred |
| 106 | 0x78eb30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 107 | 0x78eb34 | *((unique, 0xc000, 8)) = (unique, 0x100003ee, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003ee, 4) | exact |
| 108 | 0x78eb34 | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0x181, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0x181, 4) | inferred |
| 109 | 0x78eb34 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x181, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x181, 4) | inferred |
| 110 | 0x78eb34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 111 | 0x78eb38 | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x78eb38 | (ram, 0x98cf74, 4) = copy((ram, 0x98cf74, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4) | inferred |
| 113 | 0x78eb38 | (ram, 0x98cf78, 4) = copy((ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4) | inferred |
| 114 | 0x78eb3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x78eb3c | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x78eb3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011d, 8), (const, 0x610, 8) | inferred |
| 117 | 0x78eb40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 118 | 0x78eb40 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 119 | 0x78eb40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 120 | 0x78eb44 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 121 | 0x78eb48 | if ((register, 0x108, 1)) goto (ram, 0x78eb5c, 1) |  | (ram, 0x78eb5c, 1), (register, 0x108, 1) | inferred |
| 122 | 0x78eb4c | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x14, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x14, 2) | inferred |
| 123 | 0x78eb50 | if ((register, 0x105, 1)) goto (ram, 0x78eb64, 1) |  | (ram, 0x78eb64, 1), (register, 0x105, 1) | inferred |
| 124 | 0x78eb54 | (register, 0x4048, 8) = copy((const, 0x14, 8)) | (register, 0x4048, 8) | (const, 0x14, 8) | inferred |
| 125 | 0x78eb58 | branch((ram, 0x78eb70, 1)) |  | (ram, 0x78eb70, 1) | inferred |
| 126 | 0x78eb60 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 127 | 0x78eb60 | if ((unique, 0x1d00, 1)) goto (ram, 0x78eb6c, 1) |  | (ram, 0x78eb6c, 1), (unique, 0x1d00, 1) | inferred |
| 128 | 0x78eb64 | (unique, 0x31300, 1) = int_equal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 129 | 0x78eb64 | if ((unique, 0x31300, 1)) goto (ram, 0x78eb70, 1) |  | (ram, 0x78eb70, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x78eb64 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 131 | 0x78eb64 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 132 | 0x78eb6c | (register, 0x4048, 8) = copy((const, 0xf, 8)) | (register, 0x4048, 8) | (const, 0xf, 8) | inferred |
| 133 | 0x78eb70 | (register, 0x4050, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 134 | 0x78eb70 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 135 | 0x78eb74 | (register, 0x4058, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 136 | 0x78eb78 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x93c, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x93c, 8) | exact |
| 137 | 0x78eb7c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x838, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x838, 8) | exact |
| 138 | 0x78eb7c | (unique, 0x10000406, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000406, 8) | (register, 0x4048, 8) | inferred |
| 139 | 0x78eb80 | (register, 0x4048, 8) = phi((unique, 0x10000406, 8), (unique, 0x1000040e, 8)) | (register, 0x4048, 8) | (unique, 0x10000406, 8), (unique, 0x1000040e, 8) | inferred |
| 140 | 0x78eb80 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 141 | 0x78eb80 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 142 | 0x78eb80 | (ram, 0x98cf74, 4) = phi((ram, 0x98cf74, 4), (ram, 0x98cf74, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (ram, 0x98cf74, 4) | inferred |
| 143 | 0x78eb80 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 144 | 0x78eb80 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x78eb80 | (unique, 0x10000275, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 146 | 0x78eb80 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 147 | 0x78eb80 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 148 | 0x78eb80 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 149 | 0x78eb80 | (unique, 0x1000042f, 8) = (unique, 0x10000427, 8) + (register, 0x4058, 8) | (unique, 0x1000042f, 8) | (unique, 0x10000427, 8), (register, 0x4058, 8) | exact |
| 150 | 0x78eb80 | (unique, 0x10000427, 8) = cast((unique, 0x1000039d, 8)) | (unique, 0x10000427, 8) | (unique, 0x1000039d, 8) | inferred |
| 151 | 0x78eb80 | (unique, 0x24100, 8) = cast((unique, 0x1000042f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000042f, 8) | inferred |
| 152 | 0x78eb84 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 153 | 0x78eb84 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 154 | 0x78eb84 | (unique, 0x47f00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 155 | 0x78eb88 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 156 | 0x78eb8c | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 157 | 0x78eb8c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 158 | 0x78eb8c | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0xde, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0xde, 4) | inferred |
| 159 | 0x78eb8c | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0xe0, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0xe0, 4) | inferred |
| 160 | 0x78eb8c | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0xde, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0xde, 4) | inferred |
| 161 | 0x78eb8c | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0xe0, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0xe0, 4) | inferred |
| 162 | 0x78eb8c | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 163 | 0x78eb8c | (unique, 0x73e00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 164 | 0x78eb90 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x78eb90 | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 166 | 0x78eb90 | (unique, 0x10000305, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 167 | 0x78eb90 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 168 | 0x78eb90 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 169 | 0x78eb90 | (unique, 0x1000043f, 8) = (unique, 0x10000437, 8) + (register, 0x4050, 8) | (unique, 0x1000043f, 8) | (unique, 0x10000437, 8), (register, 0x4050, 8) | exact |
| 170 | 0x78eb90 | (unique, 0x10000437, 8) = cast((unique, 0x100003ad, 8)) | (unique, 0x10000437, 8) | (unique, 0x100003ad, 8) | inferred |
| 171 | 0x78eb90 | (unique, 0x24100, 8) = cast((unique, 0x1000043f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000043f, 8) | inferred |
| 172 | 0x78eb94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 173 | 0x78eb9c | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 174 | 0x78eba0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 175 | 0x78eba0 | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0xf4, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0xf4, 4) | inferred |
| 176 | 0x78eba0 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0xf4, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0xf4, 4) | inferred |
| 177 | 0x78eba0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 178 | 0x78eba4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 179 | 0x78eba4 | (unique, 0x10000185, 8) = (register, 0x4048, 8) + (const, 0x7f, 8) | (unique, 0x10000185, 8) | (register, 0x4048, 8), (const, 0x7f, 8) | exact |
| 180 | 0x78eba4 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 181 | 0x78eba4 | (unique, 0x1000044f, 8) = (unique, 0x10000447, 8) + (unique, 0x10000185, 8) | (unique, 0x1000044f, 8) | (unique, 0x10000447, 8), (unique, 0x10000185, 8) | exact |
| 182 | 0x78eba4 | (unique, 0x10000447, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0x10000447, 8) | (unique, 0x1000018d, 8) | inferred |
| 183 | 0x78eba4 | (unique, 0xbc00, 8) = cast((unique, 0x1000044f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044f, 8) | inferred |
| 184 | 0x78eba8 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 185 | 0x78eba8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 186 | 0x78ebac | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 187 | 0x78ebb0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 188 | 0x78ebb4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 189 | 0x78ebb4 | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0x107, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0x107, 4) | inferred |
| 190 | 0x78ebb4 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x107, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x107, 4) | inferred |
| 191 | 0x78ebb4 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x9c0, 8) | inferred |
| 192 | 0x78ebb4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001a5, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a5, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 193 | 0x78ebb8 | if ((register, 0x108, 1)) goto (ram, 0x78eb80, 1) |  | (ram, 0x78eb80, 1), (register, 0x108, 1) | inferred |
| 194 | 0x78ebb8 | (unique, 0x1000040e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000040e, 8) | (register, 0x4048, 8) | inferred |
| 195 | 0x78ebbc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 196 | 0x78ebbc | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 197 | 0x78ebbc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 198 | 0x78ebc0 | *((unique, 0x100001c5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c5, 8), (register, 0x5000, 4) | exact |
| 199 | 0x78ebc0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 200 | 0x78ebc0 | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0x10e, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0x10e, 4) | inferred |
| 201 | 0x78ebc0 | (ram, 0x98cf74, 4) = phi((ram, 0x98cf74, 4), (ram, 0x98cf74, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (ram, 0x98cf74, 4) | inferred |
| 202 | 0x78ebc0 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x10e, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x10e, 4) | inferred |
| 203 | 0x78ebc0 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 204 | 0x78ebc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x840, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x840, 8) | inferred |
| 205 | 0x78ebc0 | (unique, 0x100001c5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x78ebc4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 207 | 0x78ebc4 | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0x110, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0x110, 4) | inferred |
| 208 | 0x78ebc4 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x110, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x110, 4) | inferred |
| 209 | 0x78ebc4 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x840, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x840, 8) | inferred |
| 210 | 0x78ebc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cd, 8), (const, 0x4, 8) | inferred |
| 211 | 0x78ebc4 | (unique, 0x100003f2, 4) = copy((ram, 0x98cf78, 4)) | (unique, 0x100003f2, 4) | (ram, 0x98cf78, 4) | inferred |
| 212 | 0x78ebd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 213 | 0x78ebd4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 214 | 0x78ebdc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 215 | 0x78ebdc | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0x12a, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0x12a, 4) | inferred |
| 216 | 0x78ebdc | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x12a, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x12a, 4) | inferred |
| 217 | 0x78ebdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9c0, 8) | inferred |
| 218 | 0x78ebe0 | *((unique, 0xc000, 8)) = (unique, 0x100003f2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003f2, 4) | exact |
| 219 | 0x78ebe0 | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0x12c, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0x12c, 4) | inferred |
| 220 | 0x78ebe0 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x12c, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x12c, 4) | inferred |
| 221 | 0x78ebe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 222 | 0x78ebe4 | (unique, 0x1d00, 1) = int_less((register, 0x4048, 4), (const, 0x20, 4)) | (unique, 0x1d00, 1) | (register, 0x4048, 4), (const, 0x20, 4) | inferred |
| 223 | 0x78ebe4 | if ((unique, 0x1d00, 1)) goto (ram, 0x78ebf0, 1) |  | (ram, 0x78ebf0, 1), (unique, 0x1d00, 1) | inferred |
| 224 | 0x78ebe8 | (unique, 0x74a00, 2) = (unique, 0x10000048, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x10000048, 2), (const, 0x1, 2) | exact |
| 225 | 0x78ebec | *((unique, 0x23700, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x74a00, 2) | exact |
| 226 | 0x78ebec | (unique, 0x10000048, 2) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000048, 2) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 227 | 0x78ebec | (ram, 0x98cf74, 4) = indirect((ram, 0x98cf74, 4), (const, 0x139, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (const, 0x139, 4) | inferred |
| 228 | 0x78ebec | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x139, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x139, 4) | inferred |
| 229 | 0x78ebf0 | return  |  | (const, 0x0, 8) | inferred |
| 230 | 0x78ebf0 | (ram, 0x98cf74, 4) = copy((ram, 0x98cf74, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4) | inferred |
| 231 | 0x78ebf0 | (ram, 0x98cf74, 4) = phi((ram, 0x98cf74, 4), (ram, 0x98cf74, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4), (ram, 0x98cf74, 4) | inferred |
| 232 | 0x78ebf0 | (ram, 0x98cf78, 4) = copy((ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4) | inferred |
| 233 | 0x78ebf0 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 234 | 0x78ebf0 | (ram, 0x98cf74, 4) = copy((ram, 0x98cf74, 4)) | (ram, 0x98cf74, 4) | (ram, 0x98cf74, 4) | inferred |
| 235 | 0x78ebf0 | (ram, 0x98cf78, 4) = copy((ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4) | inferred |
| 236 | 0x78ebf0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x78ea80\n0x78eab0"]
    BB1["Block 1\n0x78eb14\n0x78eb38"]
    BB2["Block 2\n0x78eab4\n0x78eac8"]
    BB3["Block 3\n0x78eac8\n0x78eac8"]
    BB4["Block 4\n0x78eac8\n0x78eaf0"]
    BB5["Block 5\n0x78ebf0\n0x78ebf0"]
    BB6["Block 6\n0x78eaf4\n0x78eafc"]
    BB7["Block 7\n0x78eb3c\n0x78eb48"]
    BB8["Block 8\n0x78eb5c\n0x78eb60"]
    BB9["Block 9\n0x78eb6c\n0x78eb6c"]
    BB10["Block 10\n0x78eb4c\n0x78eb50"]
    BB11["Block 11\n0x78eb54\n0x78eb58"]
    BB12["Block 12\n0x78eb00\n0x78eb08"]
    BB13["Block 13\n0x78eb64\n0x78eb64"]
    BB14["Block 14\n0x78eb0c\n0x78eb10"]
    BB15["Block 15\n0x78eb70\n0x78eb7c"]
    BB16["Block 16\n0x78eb80\n0x78ebb8"]
    BB17["Block 17\n0x78ebbc\n0x78ebbc"]
    BB18["Block 18\n0x78ebc0\n0x78ebe4"]
    BB19["Block 19\n0x78ebe8\n0x78ebec"]
    BB20["Block 20\n0x78ebf0\n0x78ebf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB18
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78ea80 | 0x78eab0 | 0 | 2 |
| 1 | 0x78eb14 | 0x78eb38 | 1 | 0 |
| 2 | 0x78eab4 | 0x78eac8 | 1 | 2 |
| 3 | 0x78eac8 | 0x78eac8 | 1 | 1 |
| 4 | 0x78eac8 | 0x78eaf0 | 2 | 2 |
| 5 | 0x78ebf0 | 0x78ebf0 | 1 | 0 |
| 6 | 0x78eaf4 | 0x78eafc | 1 | 2 |
| 7 | 0x78eb3c | 0x78eb48 | 1 | 2 |
| 8 | 0x78eb5c | 0x78eb60 | 1 | 2 |
| 9 | 0x78eb6c | 0x78eb6c | 1 | 1 |
| 10 | 0x78eb4c | 0x78eb50 | 1 | 2 |
| 11 | 0x78eb54 | 0x78eb58 | 1 | 1 |
| 12 | 0x78eb00 | 0x78eb08 | 1 | 2 |
| 13 | 0x78eb64 | 0x78eb64 | 3 | 2 |
| 14 | 0x78eb0c | 0x78eb10 | 1 | 1 |
| 15 | 0x78eb70 | 0x78eb7c | 4 | 1 |
| 16 | 0x78eb80 | 0x78ebb8 | 2 | 2 |
| 17 | 0x78ebbc | 0x78ebbc | 1 | 1 |
| 18 | 0x78ebc0 | 0x78ebe4 | 2 | 2 |
| 19 | 0x78ebe8 | 0x78ebec | 1 | 1 |
| 20 | 0x78ebf0 | 0x78ebf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x78ea80\n0x78eab3"]
    BB1["Block 1\n0x78eab4\n0x78eaf3"]
    BB2["Block 2\n0x78eaf4\n0x78eaff"]
    BB3["Block 3\n0x78eb00\n0x78eb0b"]
    BB4["Block 4\n0x78eb0c\n0x78eb13"]
    BB5["Block 5\n0x78eb14\n0x78eb3b"]
    BB6["Block 6\n0x78eb3c\n0x78eb4b"]
    BB7["Block 7\n0x78eb4c\n0x78eb53"]
    BB8["Block 8\n0x78eb54\n0x78eb5b"]
    BB9["Block 9\n0x78eb5c\n0x78eb63"]
    BB10["Block 10\n0x78eb64\n0x78eb67"]
    BB11["Block 11\n0x78eb68\n0x78eb6b"]
    BB12["Block 12\n0x78eb6c\n0x78eb6f"]
    BB13["Block 13\n0x78eb70\n0x78eb7f"]
    BB14["Block 14\n0x78eb80\n0x78ebbb"]
    BB15["Block 15\n0x78ebbc\n0x78ebbf"]
    BB16["Block 16\n0x78ebc0\n0x78ebe7"]
    BB17["Block 17\n0x78ebe8\n0x78ebef"]
    BB18["Block 18\n0x78ebf0\n0x78ebf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78ea80 | 0x78eab3 | 13 |
| 1 | 0x78eab4 | 0x78eaf3 | 16 |
| 2 | 0x78eaf4 | 0x78eaff | 3 |
| 3 | 0x78eb00 | 0x78eb0b | 3 |
| 4 | 0x78eb0c | 0x78eb13 | 2 |
| 5 | 0x78eb14 | 0x78eb3b | 10 |
| 6 | 0x78eb3c | 0x78eb4b | 4 |
| 7 | 0x78eb4c | 0x78eb53 | 2 |
| 8 | 0x78eb54 | 0x78eb5b | 2 |
| 9 | 0x78eb5c | 0x78eb63 | 2 |
| 10 | 0x78eb64 | 0x78eb67 | 1 |
| 11 | 0x78eb68 | 0x78eb6b | 1 |
| 12 | 0x78eb6c | 0x78eb6f | 1 |
| 13 | 0x78eb70 | 0x78eb7f | 4 |
| 14 | 0x78eb80 | 0x78ebbb | 15 |
| 15 | 0x78ebbc | 0x78ebbf | 1 |
| 16 | 0x78ebc0 | 0x78ebe7 | 10 |
| 17 | 0x78ebe8 | 0x78ebef | 2 |
| 18 | 0x78ebf0 | 0x78ebf3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 6 | 12 |
| 6 | 13 |
| 12 | 14 |
| 6 | 15 |
| 15 | 16 |
| 16 | 17 |
| 6 | 18 |
| 18 | 19 |
| 4 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoat * |
| parameter | pos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001c5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWakePoint["AddWakePoint"]
    AddWakePoint_caller["AddWakePoint"]
    AddWakePoint_caller --> AddWakePoint
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddWakePoint` | `CBoat` | `0x323c60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ee0` | — | — | DATA | No | Yes |
| `0x323c6c` | CBoat::AddWakePoint | CBoat | COMPUTED_CALL | Yes | Yes |
| `0x884f20` | — | — | INDIRECTION | No | Yes |
| `0x904490` | — | — | DATA | No | Yes |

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
