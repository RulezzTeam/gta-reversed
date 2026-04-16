# Function: `ApplyTurnSpeed`

> **Qualified Name:** `CPhysical::ApplyTurnSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e116c` |
| **Signature** | `void ApplyTurnSpeed(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x5e116c` .. `0x5e12ff` |

## Function Metadata

**Comment:**

Physical.cpp:585
DWARF DIE: a28aba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplyTurnSpeed(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e116c
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void ApplyTurnSpeed(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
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
 * TYPE: CPhysical * | CPhysical
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:585
   DWARF DIE: a28aba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplyTurnSpeed(CPhysical * this) */

void __thiscall CPhysical::ApplyTurnSpeed(CPhysical *this)

{
  CMatrix *pCVar1;
  CVector CVar2;
  CVector local_50;
  CVector local_40;
  CVector local_30;
  
  if (((byte)(this->m_nPhysicalFlags).field_0x1 >> 5 & 1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vecTurnSpeed@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_30.super_RwV3d.x = CTimer::ms_fTimeStep * (this->m_vecTurnSpeed).super_RwV3d.x;
    local_30.super_RwV3d.y = CTimer::ms_fTimeStep * (this->m_vecTurnSpeed).super_RwV3d.y;
    local_30.super_RwV3d.z = CTimer::ms_fTimeStep * (this->m_vecTurnSpeed).super_RwV3d.z;
    CVar2 = CrossProduct(&local_30,(CVector *)(this->super_CEntity).super_CPlaceable.m_pMat);
    pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1->xx = pCVar1->xx + CVar2.super_RwV3d.x;
    pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1->yx = CVar2.super_RwV3d.y + pCVar1->yx;
    pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1->zx = CVar2.super_RwV3d.z + pCVar1->zx;
    CVar2 = CrossProduct(&local_30,(CVector *)&((this->super_CEntity).super_CPlaceable.m_pMat)->xy);
    pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1->xy = pCVar1->xy + CVar2.super_RwV3d.x;
    pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1->yy = CVar2.super_RwV3d.y + pCVar1->yy;
    pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1->zy = CVar2.super_RwV3d.z + pCVar1->zy;
    CVar2 = CrossProduct(&local_30,(CVector *)&((this->super_CEntity).super_CPlaceable.m_pMat)->xz);
    pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1->xz = pCVar1->xz + CVar2.super_RwV3d.x;
    pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1->yz = CVar2.super_RwV3d.y + pCVar1->yz;
    pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1->zz = CVar2.super_RwV3d.z + pCVar1->zz;
    if (((uint)this->m_nPhysicalFlags & 0x60) == 0) {
                    /* Begin: inline CVector operator-(CVector * v) */
      local_50.super_RwV3d.x = -(this->m_vecCOM).super_RwV3d.x;
      local_50.super_RwV3d.y = -(this->m_vecCOM).super_RwV3d.y;
      local_50.super_RwV3d.z = -(this->m_vecCOM).super_RwV3d.z;
      CVar2 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&local_50);
      local_40.super_RwV3d.z = CVar2.super_RwV3d.z;
      local_40.super_RwV3d.y = CVar2.super_RwV3d.y;
      local_40.super_RwV3d.x = CVar2.super_RwV3d.x;
      CVar2 = CrossProduct(&local_30,&local_40);
      pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
      pCVar1->tx = CVar2.super_RwV3d.x + pCVar1->tx;
      pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
      pCVar1->ty = CVar2.super_RwV3d.y + pCVar1->ty;
      pCVar1 = (this->super_CEntity).super_CPlaceable.m_pMat;
      pCVar1->tz = CVar2.super_RwV3d.z + pCVar1->tz;
    }
  }
  else {
    (this->m_vecTurnSpeed).super_RwV3d.y = 0.0;
    (this->m_vecTurnSpeed).super_RwV3d.z = 0.0;
    (this->m_vecTurnSpeed).super_RwV3d.x = 0.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e116c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5e1180` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x5e1180` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e1180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e1184` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x5e1184` | **CBRANCH** | `` | `(ram, 0x5e12e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5e1184` | **INT_RIGHT** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000545, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x5e1184` | **INT_AND** | `(unique, 0x1000005e, 1)` | `(unique, 0x1000005d, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x5e1184` | **CAST** | `(unique, 0x10000545, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5e1190` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 10 | `0x5e1190` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x5e1190` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5e1190` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e1190` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e1190` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e1190` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e1190` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000309, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e1194` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x5e1194` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e1194` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5e1194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5e1198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e11a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 23 | `0x5e11a4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 24 | `0x5e11a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 25 | `0x5e11b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x5e11b4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5e11b4` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5e11b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000329, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e11b8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000546, 8)` | Direct function call |
| 30 | `0x5e11b8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x5e11b8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x5e11b8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x5e11b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5020, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5e11b8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5040, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5e11b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5e11b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5e11b8` | **CAST** | `(unique, 0x10000546, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x5e11bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x5e11bc` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e11bc` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e11bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000339, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e11c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5e11c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 44 | `0x5e11c4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e11c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 46 | `0x5e11cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 47 | `0x5e11cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5e11cc` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5e11d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x5e11d0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5e11d0` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e11d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000349, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e11d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x5e11d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5e11d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 56 | `0x5e11dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 57 | `0x5e11dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5e11dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5e11e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x5e11e0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e11e0` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e11e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000359, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5e11e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x5e11e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5e11e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 66 | `0x5e11ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 67 | `0x5e11ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5e11ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5e11f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5e11f0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5e11f0` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5e11f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000369, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e11f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5e11f8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000054e, 8)` | Direct function call |
| 75 | `0x5e11f8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x5e11f8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x5e11f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x5e11f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5e11f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5e11f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5e11f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5e11f8` | **CAST** | `(unique, 0x1000054e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x5e11fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x5e11fc` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5e11fc` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5e11fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000379, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5e1200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5e1204` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x5e1204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5e1208` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 91 | `0x5e120c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 92 | `0x5e120c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5e120c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5e1210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x5e1210` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5e1210` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5e1210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000389, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e1214` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x5e1214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5e1218` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 101 | `0x5e121c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x5e121c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5e121c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e1220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x5e1220` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5e1220` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5e1220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000399, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5e1224` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x5e1224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5e1228` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 111 | `0x5e122c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 112 | `0x5e122c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5e122c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5e1230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x5e1230` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5e1230` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5e1230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5e1234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5e1238` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000556, 8)` | Direct function call |
| 120 | `0x5e1238` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x5e1238` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x5e1238` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x5e1238` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5e1238` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5e1238` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5e1238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5e1238` | **CAST** | `(unique, 0x10000556, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x5e123c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x5e123c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5e123c` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5e123c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5e1240` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x5e1240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5e1244` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 135 | `0x5e1248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 136 | `0x5e1248` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5e1248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5e124c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x5e124c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5e124c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5e124c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5e1250` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x5e1250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5e1254` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 145 | `0x5e1258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 146 | `0x5e1258` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5e1258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5e125c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x5e125c` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5e125c` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5e125c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5e1260` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x5e1260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5e1264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 155 | `0x5e1268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 156 | `0x5e1268` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5e1268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5e126c` | **LOAD** | `(unique, 0x10000511, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x5e126c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5e1270` | **INT_AND** | `(unique, 0x1000005f, 1)` | `(unique, 0x1000055e, 4), (const, 0x60, 4)` | Bitwise AND |
| 161 | `0x5e1270` | **CAST** | `(unique, 0x1000055e, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| 162 | `0x5e1274` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000005f, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 163 | `0x5e1274` | **CBRANCH** | `` | `(ram, 0x5e12f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5e1278` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8)` | Load value from memory address |
| 165 | `0x5e1278` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 166 | `0x5e1278` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5e1278` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5e1278` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5e1278` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5e1278` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5e1278` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5e127c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x5e127c` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5e127c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5e127c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5e1280` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x5e1280` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5e1280` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5e1280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000411, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5e1288` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 181 | `0x5e128c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 182 | `0x5e1290` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 183 | `0x5e129c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 184 | `0x5e129c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x5e129c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x5e129c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x5e129c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5e129c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5e129c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5e129c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5e129c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5e129c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5e129c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5e12a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5e12a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5e12b0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 197 | `0x5e12b0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x5e12b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x5e12b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x5e12b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5e12b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5e12b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5e12b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5e12b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5e12b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5e12b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5e12b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5e12b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5e12b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5e12b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x5e12b4` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5e12b4` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5e12b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000421, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5e12b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x5e12b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5e12bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 217 | `0x5e12c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 218 | `0x5e12c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5e12c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5e12c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x5e12c4` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5e12c4` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5e12c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000431, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5e12c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x5e12c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5e12cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 227 | `0x5e12d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 228 | `0x5e12d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5e12d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5e12d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x5e12d4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5e12d4` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5e12d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000441, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5e12d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x5e12d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5e12dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 237 | `0x5e12e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 238 | `0x5e12e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5e12e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5e12e4` | **BRANCH** | `` | `(ram, 0x5e12f0, 1)` | Unconditional jump to target address |
| 241 | `0x5e12e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000525, 8), (const, 0x0, 4)` | Store value to memory address |
| 242 | `0x5e12e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5e12e8` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5e12e8` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5e12e8` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x1000051d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5e12e8` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5e12e8` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x1000052d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5e12e8` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x10000535, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5e12e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8), (const, 0x0, 4)` | Store value to memory address |
| 250 | `0x5e12ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x0, 4)` | Store value to memory address |
| 251 | `0x5e12ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5e12ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5e12ec` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5e12ec` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5e12f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5e12fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 257 | `0x5e12fc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (register, 0x5000, 4) | ? | — | 69 | 667 | 598 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 667 | 668 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 668 | 669 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 669 | 670 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 670 | 671 | 1 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 671 | 671 | 0 |
| this | (register, 0x4000, 8) | ? | — | 714 | 866 | 152 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 83 | 410 | 327 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 146 | 414 | 268 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 209 | 418 | 209 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 305 | 422 | 117 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 327 | 426 | 99 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 85 | 729 | 644 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 107 | 733 | 626 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 122 | 737 | 615 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 148 | 745 | 597 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 170 | 749 | 579 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 185 | 753 | 568 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 211 | 760 | 549 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 226 | 764 | 538 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 241 | 768 | 527 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 329 | 783 | 454 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 344 | 787 | 443 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 359 | 791 | 432 |
| local_40 | (register, 0x5000, 4) | ? | — | 422 | 641 | 219 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 641 | 641 | 0 |
| local_50 | (register, 0x5000, 4) | ? | — | 283 | 622 | 339 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 622 | 623 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 623 | 623 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 102

## Decompiler AST

Nodes: 522 | Edges: 521

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e116c | — |
| block_1 | BlockNode | B1 | 0x5e12e8 | — |
| block_2 | BlockNode | B2 | 0x5e1188 | — |
| block_3 | BlockNode | B3 | 0x5e1278 | — |
| block_4 | BlockNode | B4 | 0x5e12f0 | — |
| stmt_0 | StmtNode | assignment | 0x5e116c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5e1180 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e1180 | 2 |
| expr_5 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e1180 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000069, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e1184 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005e, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5e1184 | 5 |
| expr_11 | ExprNode | None (ram, 0x5e12e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e1184 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x10000545, 1), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e1184 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x1000005d, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e1184 | 8 |
| expr_17 | ExprNode | (unique, 0x10000545, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5e1190 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000301, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5e1190 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e1190 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e1190 | 12 |
| expr_25 | ExprNode | (unique, 0x10000081, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e1190 | 13 |
| expr_27 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e1190 | 14 |
| expr_29 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e1190 | 15 |
| expr_31 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e1190 | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000309, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5e1194 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e1194 | 18 |
| expr_37 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e1194 | 19 |
| expr_39 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e1194 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000319, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e1198 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e11a0 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc580, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e11a4 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e11a8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | load | 0x5e11b4 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e11b4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e11b4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000329, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e11b4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000329, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | call | 0x5e11b8 | 29 |
| expr_59 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_60 | StmtNode | assignment | 0x5e11b8 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e11b8 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e11b8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e11b8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5020, 4), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e11b8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5040, 4), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e11b8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e11b8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e11b8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000546, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5e11bc | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e11bc | 39 |
| expr_79 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e11bc | 40 |
| expr_81 | ExprNode | (unique, 0x10000339, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e11bc | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000339, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e11c0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5e11c4 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e11c4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e11c8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | store | 0x5e11cc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e11cc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e11cc | 48 |
| expr_97 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5e11d0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e11d0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e11d0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000349, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e11d0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000349, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5e11d4 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e11d4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e11d8 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | store | 0x5e11dc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e11dc | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e11dc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5e11e0 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e11e0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e11e0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e11e0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000359, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5e11e4 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e11e4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e11e8 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | store | 0x5e11ec | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e11ec | 67 |
| expr_135 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x87, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e11ec | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5e11f0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e11f0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e11f0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e11f0 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000369, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e11f4 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | call | 0x5e11f8 | 74 |
| expr_149 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_150 | StmtNode | assignment | 0x5e11f8 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e11f8 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e11f8 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e11f8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x92, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e11f8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x92, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e11f8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x92, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e11f8 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x92, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e11f8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5e11fc | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e11fc | 84 |
| expr_169 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e11fc | 85 |
| expr_171 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e11fc | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000379, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e1200 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5e1204 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e1204 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e1208 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | store | 0x5e120c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e120c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e120c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | load | 0x5e1210 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e1210 | 95 |
| expr_191 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e1210 | 96 |
| expr_193 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e1210 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000389, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5e1214 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e1214 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e1218 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | store | 0x5e121c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e121c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e121c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5e1220 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e1220 | 105 |
| expr_211 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e1220 | 106 |
| expr_213 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e1220 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000399, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | load | 0x5e1224 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e1224 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e1228 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | store | 0x5e122c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e122c | 112 |
| expr_225 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e122c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | load | 0x5e1230 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e1230 | 115 |
| expr_231 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e1230 | 116 |
| expr_233 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e1230 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a9, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e1234 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | call | 0x5e1238 | 119 |
| expr_239 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_240 | StmtNode | assignment | 0x5e1238 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e1238 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e1238 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e1238 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xd1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e1238 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xd1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e1238 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xd1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e1238 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e1238 | 127 |
| expr_255 | ExprNode | (unique, 0x10000556, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | load | 0x5e123c | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e123c | 129 |
| expr_259 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e123c | 130 |
| expr_261 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e123c | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b9, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | load | 0x5e1240 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e1240 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e1244 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | store | 0x5e1248 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e1248 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e1248 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_276 | StmtNode | load | 0x5e124c | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e124c | 139 |
| expr_279 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e124c | 140 |
| expr_281 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e124c | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c9, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | load | 0x5e1250 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e1250 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e1254 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | store | 0x5e1258 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e1258 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xef, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e1258 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_296 | StmtNode | load | 0x5e125c | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e125c | 149 |
| expr_299 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e125c | 150 |
| expr_301 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e125c | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d9, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | load | 0x5e1260 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e1260 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e1264 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | store | 0x5e1268 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5e1268 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfe, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e1268 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_316 | StmtNode | load | 0x5e126c | 158 |
| expr_317 | ExprNode | (unique, 0x10000511, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e126c | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e1270 | 160 |
| expr_321 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x1000055e, 4), (const, 0x60, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e1270 | 161 |
| expr_323 | ExprNode | (unique, 0x1000055e, 4) (unique, 0x10000511, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e1274 | 162 |
| expr_325 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000005f, 1), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x5e1274 | 163 |
| expr_327 | ExprNode | None (ram, 0x5e12f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_328 | StmtNode | load | 0x5e1278 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003e9, 8) | — | — |
| stmt_330 | StmtNode | load | 0x5e1278 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e1278 | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e1278 | 167 |
| expr_335 | ExprNode | (unique, 0x10000231, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5e1278 | 168 |
| expr_337 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5e1278 | 169 |
| expr_339 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5e1278 | 170 |
| expr_341 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5e1278 | 171 |
| expr_343 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003f1, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | load | 0x5e127c | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e127c | 173 |
| expr_347 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e127c | 174 |
| expr_349 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5e127c | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000401, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5e1280 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e1280 | 177 |
| expr_355 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e1280 | 178 |
| expr_357 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5e1280 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000411, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e1288 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5e128c | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5e1290 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_366 | StmtNode | call | 0x5e129c | 183 |
| expr_367 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x8... | — | — |
| stmt_368 | StmtNode | assignment | 0x5e129c | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5e129c | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5e129c | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5e129c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x131, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e129c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x131, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5e129c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x131, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5e129c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x131, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5e129c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x131, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e129c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x131, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5e129c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x131, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e12a0 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5e12a4 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_392 | StmtNode | call | 0x5e12b0 | 196 |
| expr_393 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_394 | StmtNode | assignment | 0x5e12b0 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5e12b0 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e12b0 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5e12b0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x147, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5e12b0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x147, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5e12b0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x147, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5e12b0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x147, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5e12b0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x147, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5e12b0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x147, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5e12b0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x147, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5e12b0 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x147, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5e12b0 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x147, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5e12b0 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x147, 4) | — | — |
| stmt_420 | StmtNode | load | 0x5e12b4 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5e12b4 | 211 |
| expr_423 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5e12b4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5e12b4 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000421, 8), (const, 0x18, 8) | — | — |
| stmt_428 | StmtNode | load | 0x5e12b8 | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5e12b8 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5e12bc | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_434 | StmtNode | store | 0x5e12c0 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5e12c0 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x156, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5e12c0 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_440 | StmtNode | load | 0x5e12c4 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5e12c4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5e12c4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5e12c4 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000431, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | load | 0x5e12c8 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5e12c8 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5e12cc | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | store | 0x5e12d0 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5e12d0 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x165, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5e12d0 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_460 | StmtNode | load | 0x5e12d4 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5e12d4 | 231 |
| expr_463 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5e12d4 | 232 |
| expr_465 | ExprNode | (unique, 0x10000441, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5e12d4 | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000441, 8), (const, 0x18, 8) | — | — |
| stmt_468 | StmtNode | load | 0x5e12d8 | 234 |
| expr_469 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5e12d8 | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5e12dc | 236 |
| expr_473 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_474 | StmtNode | store | 0x5e12e0 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5e12e0 | 238 |
| expr_477 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x174, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5e12e0 | 239 |
| expr_479 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_480 | StmtNode | branch | 0x5e12e4 | 240 |
| expr_481 | ExprNode | None (ram, 0x5e12f0, 1) | — | — |
| stmt_482 | StmtNode | store | 0x5e12e8 | 241 |
| expr_483 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000525, 8), (const, 0x0, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5e12e8 | 242 |
| expr_485 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x189, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5e12e8 | 243 |
| expr_487 | ExprNode | (unique, 0x10000515, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x5e12e8 | 244 |
| expr_489 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x10000515, 8), (const, 0x0, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x5e12e8 | 245 |
| expr_491 | ExprNode | (unique, 0x10000525, 8) (unique, 0x1000051d, 8), (const, 0x4, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x5e12e8 | 246 |
| expr_493 | ExprNode | (unique, 0x1000052d, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e116c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x5e1180 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x5e1180 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 3 | 0x5e1180 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 4 | 0x5e1184 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005e, 1), (const, 0x0, 1) | inferred |
| 5 | 0x5e1184 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e12e8, 1) |  | (ram, 0x5e12e8, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5e1184 | (unique, 0x1000005d, 1) = int_right((unique, 0x10000545, 1), (const, 0x5, 4)) | (unique, 0x1000005d, 1) | (unique, 0x10000545, 1), (const, 0x5, 4) | inferred |
| 7 | 0x5e1184 | (unique, 0x1000005e, 1) = int_and((unique, 0x1000005d, 1), (const, 0x1, 1)) | (unique, 0x1000005e, 1) | (unique, 0x1000005d, 1), (const, 0x1, 1) | inferred |
| 8 | 0x5e1184 | (unique, 0x10000545, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000545, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5e1190 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 10 | 0x5e1190 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x5e1190 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 12 | 0x5e1190 | (unique, 0x10000081, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5e1190 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 14 | 0x5e1190 | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5e1190 | (unique, 0x10000309, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e1190 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000309, 8), (const, 0x4, 8) | inferred |
| 17 | 0x5e1194 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x5e1194 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 19 | 0x5e1194 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5e1194 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5e1198 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 22 | 0x5e11a0 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x5e11a4 | (register, 0x5040, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x5e11a8 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x5e11b4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x5e11b4 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5e11b4 | (unique, 0x10000329, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5e11b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000329, 8), (const, 0x18, 8) | inferred |
| 29 | 0x5e11b8 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x10000546, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000546, 8) | inferred |
| 30 | 0x5e11b8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 31 | 0x5e11b8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 32 | 0x5e11b8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 33 | 0x5e11b8 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5020, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5020, 4), (const, 0x53, 4) | inferred |
| 34 | 0x5e11b8 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5040, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5040, 4), (const, 0x53, 4) | inferred |
| 35 | 0x5e11b8 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x53, 4) | inferred |
| 36 | 0x5e11b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x53, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x53, 4) | inferred |
| 37 | 0x5e11b8 | (unique, 0x10000546, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000546, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x5e11bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x5e11bc | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5e11bc | (unique, 0x10000339, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5e11bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000339, 8), (const, 0x18, 8) | inferred |
| 42 | 0x5e11c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 43 | 0x5e11c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 44 | 0x5e11c4 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5e11c8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x5e11cc | *((unique, 0x100000e1, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (register, 0x5000, 4) | exact |
| 47 | 0x5e11cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69, 4) | inferred |
| 48 | 0x5e11cc | (unique, 0x100000e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5e11d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x5e11d0 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5e11d0 | (unique, 0x10000349, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5e11d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000349, 8), (const, 0x18, 8) | inferred |
| 53 | 0x5e11d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x5e11d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 55 | 0x5e11d8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x5e11dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 57 | 0x5e11dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x78, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x78, 4) | inferred |
| 58 | 0x5e11dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5e11e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x5e11e0 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5e11e0 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5e11e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000359, 8), (const, 0x18, 8) | inferred |
| 63 | 0x5e11e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x5e11e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 65 | 0x5e11e8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x5e11ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 67 | 0x5e11ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x87, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x87, 4) | inferred |
| 68 | 0x5e11ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 69 | 0x5e11f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5e11f0 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5e11f0 | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5e11f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000369, 8), (const, 0x18, 8) | inferred |
| 73 | 0x5e11f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 74 | 0x5e11f8 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x1000054e, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000054e, 8) | inferred |
| 75 | 0x5e11f8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 76 | 0x5e11f8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 77 | 0x5e11f8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 78 | 0x5e11f8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x92, 4) | inferred |
| 79 | 0x5e11f8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x92, 4) | inferred |
| 80 | 0x5e11f8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x92, 4) | inferred |
| 81 | 0x5e11f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x92, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x92, 4) | inferred |
| 82 | 0x5e11f8 | (unique, 0x1000054e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000054e, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x5e11fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x5e11fc | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5e11fc | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5e11fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000379, 8), (const, 0x18, 8) | inferred |
| 87 | 0x5e1200 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 88 | 0x5e1204 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x5e1204 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 90 | 0x5e1208 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x5e120c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 92 | 0x5e120c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa8, 4) | inferred |
| 93 | 0x5e120c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 94 | 0x5e1210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x5e1210 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5e1210 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5e1210 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000389, 8), (const, 0x18, 8) | inferred |
| 98 | 0x5e1214 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x5e1214 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 100 | 0x5e1218 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x5e121c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 102 | 0x5e121c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb7, 4) | inferred |
| 103 | 0x5e121c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 104 | 0x5e1220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x5e1220 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5e1220 | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5e1220 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000399, 8), (const, 0x18, 8) | inferred |
| 108 | 0x5e1224 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x5e1224 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 110 | 0x5e1228 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x5e122c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 112 | 0x5e122c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc6, 4) | inferred |
| 113 | 0x5e122c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 114 | 0x5e1230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x5e1230 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5e1230 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5e1230 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a9, 8), (const, 0x18, 8) | inferred |
| 118 | 0x5e1234 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 119 | 0x5e1238 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x10000556, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000556, 8) | inferred |
| 120 | 0x5e1238 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 121 | 0x5e1238 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 122 | 0x5e1238 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 123 | 0x5e1238 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xd1, 4) | inferred |
| 124 | 0x5e1238 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xd1, 4) | inferred |
| 125 | 0x5e1238 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xd1, 4) | inferred |
| 126 | 0x5e1238 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd1, 4) | inferred |
| 127 | 0x5e1238 | (unique, 0x10000556, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000556, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x5e123c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x5e123c | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5e123c | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5e123c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b9, 8), (const, 0x18, 8) | inferred |
| 132 | 0x5e1240 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x5e1240 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 134 | 0x5e1244 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x5e1248 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 136 | 0x5e1248 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe0, 4) | inferred |
| 137 | 0x5e1248 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 138 | 0x5e124c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x5e124c | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5e124c | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5e124c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c9, 8), (const, 0x18, 8) | inferred |
| 142 | 0x5e1250 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x5e1250 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 144 | 0x5e1254 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x5e1258 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 146 | 0x5e1258 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xef, 4) | inferred |
| 147 | 0x5e1258 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 148 | 0x5e125c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x5e125c | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5e125c | (unique, 0x100003d9, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5e125c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d9, 8), (const, 0x18, 8) | inferred |
| 152 | 0x5e1260 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x5e1260 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 154 | 0x5e1264 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x5e1268 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 156 | 0x5e1268 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfe, 4) | inferred |
| 157 | 0x5e1268 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 158 | 0x5e126c | (unique, 0x10000511, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000511, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x5e126c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 160 | 0x5e1270 | (unique, 0x1000005f, 1) = int_and((unique, 0x1000055e, 4), (const, 0x60, 4)) | (unique, 0x1000005f, 1) | (unique, 0x1000055e, 4), (const, 0x60, 4) | inferred |
| 161 | 0x5e1270 | (unique, 0x1000055e, 4) = cast((unique, 0x10000511, 4)) | (unique, 0x1000055e, 4) | (unique, 0x10000511, 4) | inferred |
| 162 | 0x5e1274 | (unique, 0x31300, 1) = int_equal((unique, 0x1000005f, 1), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x1000005f, 1), (const, 0x0, 4) | inferred |
| 163 | 0x5e1274 | if ((unique, 0x31300, 1)) goto (ram, 0x5e12f0, 1) |  | (ram, 0x5e12f0, 1), (unique, 0x31300, 1) | inferred |
| 164 | 0x5e1278 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003e9, 8) | exact |
| 165 | 0x5e1278 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 166 | 0x5e1278 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 167 | 0x5e1278 | (unique, 0x10000231, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5e1278 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 169 | 0x5e1278 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5e1278 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5e1278 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f1, 8), (const, 0x4, 8) | inferred |
| 172 | 0x5e127c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x5e127c | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 174 | 0x5e127c | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5e127c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000401, 8), (const, 0x8, 8) | inferred |
| 176 | 0x5e1280 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x5e1280 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5e1280 | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5e1280 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000411, 8), (const, 0x18, 8) | inferred |
| 180 | 0x5e1288 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 181 | 0x5e128c | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 182 | 0x5e1290 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 183 | 0x5e129c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 184 | 0x5e129c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 185 | 0x5e129c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 186 | 0x5e129c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 187 | 0x5e129c | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x131, 4) | inferred |
| 188 | 0x5e129c | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x131, 4) | inferred |
| 189 | 0x5e129c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x131, 4) | inferred |
| 190 | 0x5e129c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x131, 4) | inferred |
| 191 | 0x5e129c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x131, 4) | inferred |
| 192 | 0x5e129c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x131, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x131, 4) | inferred |
| 193 | 0x5e129c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x131, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x131, 4) | inferred |
| 194 | 0x5e12a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 195 | 0x5e12a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 196 | 0x5e12b0 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 197 | 0x5e12b0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 198 | 0x5e12b0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 199 | 0x5e12b0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 200 | 0x5e12b0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x147, 4) | inferred |
| 201 | 0x5e12b0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x147, 4) | inferred |
| 202 | 0x5e12b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x147, 4) | inferred |
| 203 | 0x5e12b0 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x147, 4) | inferred |
| 204 | 0x5e12b0 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x147, 4) | inferred |
| 205 | 0x5e12b0 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x147, 4) | inferred |
| 206 | 0x5e12b0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x147, 4) | inferred |
| 207 | 0x5e12b0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x147, 4) | inferred |
| 208 | 0x5e12b0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x147, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x147, 4) | inferred |
| 209 | 0x5e12b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x147, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x147, 4) | inferred |
| 210 | 0x5e12b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x5e12b4 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5e12b4 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5e12b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000421, 8), (const, 0x18, 8) | inferred |
| 214 | 0x5e12b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x5e12b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 216 | 0x5e12bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 217 | 0x5e12c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 218 | 0x5e12c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x156, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x156, 4) | inferred |
| 219 | 0x5e12c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 220 | 0x5e12c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x5e12c4 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5e12c4 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5e12c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000431, 8), (const, 0x18, 8) | inferred |
| 224 | 0x5e12c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x5e12c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 226 | 0x5e12cc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x5e12d0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 228 | 0x5e12d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x165, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x165, 4) | inferred |
| 229 | 0x5e12d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 230 | 0x5e12d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x5e12d4 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5e12d4 | (unique, 0x10000441, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 233 | 0x5e12d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000441, 8), (const, 0x18, 8) | inferred |
| 234 | 0x5e12d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x5e12d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 236 | 0x5e12dc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x5e12e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 238 | 0x5e12e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x174, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x174, 4) | inferred |
| 239 | 0x5e12e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 240 | 0x5e12e4 | branch((ram, 0x5e12f0, 1)) |  | (ram, 0x5e12f0, 1) | inferred |
| 241 | 0x5e12e8 | *((unique, 0x10000525, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000525, 8), (const, 0x0, 4) | exact |
| 242 | 0x5e12e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x189, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x189, 4) | inferred |
| 243 | 0x5e12e8 | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 244 | 0x5e12e8 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (const, 0x0, 8) | inferred |
| 245 | 0x5e12e8 | (unique, 0x10000525, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x4, 8)) | (unique, 0x10000525, 8) | (unique, 0x1000051d, 8), (const, 0x4, 8) | inferred |
| 246 | 0x5e12e8 | (unique, 0x1000052d, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x1000052d, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 247 | 0x5e12e8 | (unique, 0x10000535, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0x1000052d, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5e12e8 | (unique, 0x1000053d, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x8, 8)) | (unique, 0x1000053d, 8) | (unique, 0x10000535, 8), (const, 0x8, 8) | inferred |
| 249 | 0x5e12e8 | *((unique, 0x1000053d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053d, 8), (const, 0x0, 4) | exact |
| 250 | 0x5e12ec | *((unique, 0x10000461, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x0, 4) | exact |
| 251 | 0x5e12ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18c, 4) | inferred |
| 252 | 0x5e12ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 253 | 0x5e12ec | (unique, 0x100002f1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x5e12ec | (unique, 0x10000461, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5e12f0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 256 | 0x5e12fc | return  |  | (const, 0x0, 8) | inferred |
| 257 | 0x5e12fc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5e116c\n0x5e1184"]
    BB1["Block 1\n0x5e12e8\n0x5e12ec"]
    BB2["Block 2\n0x5e1188\n0x5e1274"]
    BB3["Block 3\n0x5e1278\n0x5e12e4"]
    BB4["Block 4\n0x5e12f0\n0x5e12fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e116c | 0x5e1184 | 0 | 2 |
| 1 | 0x5e12e8 | 0x5e12ec | 1 | 1 |
| 2 | 0x5e1188 | 0x5e1274 | 1 | 2 |
| 3 | 0x5e1278 | 0x5e12e4 | 1 | 1 |
| 4 | 0x5e12f0 | 0x5e12fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5e116c\n0x5e1187"]
    BB1["Block 1\n0x5e1188\n0x5e1277"]
    BB2["Block 2\n0x5e1278\n0x5e12e7"]
    BB3["Block 3\n0x5e12e8\n0x5e12ef"]
    BB4["Block 4\n0x5e12f0\n0x5e12ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e116c | 0x5e1187 | 7 |
| 1 | 0x5e1188 | 0x5e1277 | 60 |
| 2 | 0x5e1278 | 0x5e12e7 | 28 |
| 3 | 0x5e12e8 | 0x5e12ef | 2 |
| 4 | 0x5e12f0 | 0x5e12ff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000525, 8) |
| global_write | addr: (unique, 0x1000053d, 8) |
| global_write | addr: (unique, 0x10000461, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyTurnSpeed["ApplyTurnSpeed"]
    ApplySpeed_caller["ApplySpeed"]
    ApplySpeed_caller --> ApplyTurnSpeed
    ApplyTurnSpeed_caller["ApplyTurnSpeed"]
    ApplyTurnSpeed_caller --> ApplyTurnSpeed
    CrossProduct_callee["CrossProduct"]
    ApplyTurnSpeed -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    ApplyTurnSpeed -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    ApplyTurnSpeed -->|"call"| CrossProduct_callee
    Multiply3x3_callee["Multiply3x3"]
    ApplyTurnSpeed -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    ApplyTurnSpeed -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplySpeed` | `CPhysical` | `0x5e1300` |
| `ApplyTurnSpeed` | `CPhysical` | `0x32e4a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e11b8` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e11f8` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e1238` | No | Yes | CrossProduct |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e129c` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e12b0` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948300` | — | — | DATA | No | Yes |
| `0x32e4ac` | CPhysical::ApplyTurnSpeed | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878dd0` | — | — | INDIRECTION | No | Yes |
| `0x8d17f8` | — | — | DATA | No | Yes |
| `0x5e1554` | CPhysical::ApplySpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e16a0` | CPhysical::ApplySpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1720` | CPhysical::ApplySpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e17dc` | CPhysical::ApplySpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1998` | CPhysical::ApplySpeed | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
