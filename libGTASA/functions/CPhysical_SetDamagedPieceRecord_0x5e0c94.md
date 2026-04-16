# Function: `SetDamagedPieceRecord`

> **Qualified Name:** `CPhysical::SetDamagedPieceRecord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0c94` |
| **Signature** | `void SetDamagedPieceRecord(CPhysical * this, float fImpulseMagnitude, CEntity * pEntity, CColPoint * colPoint, float fReverseNormal)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x5e0c94` .. `0x5e0ddf` |

## Function Metadata

**Comment:**

Physical.cpp:441
DWARF DIE: a28142
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetDamagedPieceRecord(CPhysical * this, float fImpulseMagnitude, CEntity * pEntity, CColPoint * colPoint, float fReverseNormal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0c94
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void SetDamagedPieceRecord(CPhysical * this, float fImpulseMagnitude, CEntity * pEntity, CColPoint * colPoint, float fReverseNormal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: char | char
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: byte | byte
 * TYPE: CEntity * | CEntity
 * TYPE: CColPoint * | CColPoint
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:441
   DWARF DIE: a28142
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetDamagedPieceRecord(CPhysical * this, float fImpulseMagnitude,
   CEntity * pEntity, CColPoint * colPoint, float fReverseNormal) */

void __thiscall
CPhysical::SetDamagedPieceRecord
          (CPhysical *this,float fImpulseMagnitude,CEntity *pEntity,CColPoint *colPoint,
          float fReverseNormal)

{
  byte bVar1;
  CEntityInfo CVar2;
  char cVar3;
  RwReal RVar4;
  undefined1 uVar5;
  float fVar6;
  float fVar7;
  
  if (this->m_fDamageImpulseMagnitude < fImpulseMagnitude) {
    bVar1 = (colPoint->m_dataA).m_nPieceType;
    this->m_fDamageImpulseMagnitude = fImpulseMagnitude;
    this->m_nDamagedPieceType = (ushort)bVar1;
    if (this->m_pDamageEntity != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this->m_pDamageEntity,&this->m_pDamageEntity);
    }
    this->m_pDamageEntity = pEntity;
    CEntity::RegisterReference(pEntity,&this->m_pDamageEntity);
    (this->m_vecDamagePos).super_RwV3d.z = (colPoint->m_vecPosition).super_RwV3d.z;
    RVar4 = (colPoint->m_vecPosition).super_RwV3d.y;
    (this->m_vecDamagePos).super_RwV3d.x = (colPoint->m_vecPosition).super_RwV3d.x;
    (this->m_vecDamagePos).super_RwV3d.y = RVar4;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    CVar2 = (this->super_CEntity).m_info;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar6 = (colPoint->m_vecNormal).super_RwV3d.y;
    fVar7 = (colPoint->m_vecNormal).super_RwV3d.z;
    (this->m_vecDamageNormal).super_RwV3d.x = (colPoint->m_vecNormal).super_RwV3d.x * fReverseNormal
    ;
    (this->m_vecDamageNormal).super_RwV3d.y = fVar6 * fReverseNormal;
    (this->m_vecDamageNormal).super_RwV3d.z = fVar7 * fReverseNormal;
    if ((((byte)CVar2 & 7) == 4) && ((colPoint->m_dataB).m_nSurfaceType == 'A')) {
      this[1].super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           (RwReal)((uint)this[1].super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
                          .y | 0x80000);
      cVar3 = *(char *)&this->m_nPhysicalFlags;
      goto joined_r0x005e0d88;
    }
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if ((((byte)pEntity->m_info & 7) == 4) && ((colPoint->m_dataA).m_nSurfaceType == 'A')) {
      *(uint *)((long)&pEntity[4].m_pRwObject + 4) =
           *(uint *)((long)&pEntity[4].m_pRwObject + 4) | 0x80000;
    }
  }
  cVar3 = *(char *)&this->m_nPhysicalFlags;
joined_r0x005e0d88:
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
  if (((cVar3 < '\0') && ((int)pEntity->m_nModelIndex == (uint)MI_POOL_CUE_BALL)) &&
     (((byte)(this->super_CEntity).m_info & 7) == 4)) {
    uVar5 = 0x35;
    if (*(char *)&this[1].super_CEntity.super_CPlaceable.m_transform.m_heading != -1) {
      uVar5 = 0x32;
    }
    *(undefined1 *)&this[1].super_CEntity.super_CPlaceable.m_transform.m_heading = uVar5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e0cb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5e0cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e0cbc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3 | `0x5e0cc0` | **CBRANCH** | `` | `(ram, 0x5e0d84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5e0cc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5e0cc4` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5e0cc4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5e0cc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5e0cc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5e0cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e0ccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5e0cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x5e0cd0` | **INDIRECT** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5e0cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e0cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 15 | `0x5e0cd4` | **INDIRECT** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5e0cd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e0cd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x5e0cd8` | **CBRANCH** | `` | `(ram, 0x5e0ce4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5e0ce0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x5e0ce0` | **INDIRECT** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5e0ce4` | **MULTIEQUAL** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (ram, 0x986314, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5e0cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x5e0cec` | **INDIRECT** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5e0cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5e0cf0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x5e0cf0` | **INDIRECT** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5e0cf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5e0cf4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e0cf4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5e0cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5e0cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x5e0cfc` | **INDIRECT** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5e0cfc` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5e0cfc` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5e0cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e0d00` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e0d00` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e0d00` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e0d00` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e0d00` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e0d00` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e0d00` | **LOAD** | `(unique, 0x100003e6, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8)` | Load value from memory address |
| 43 | `0x5e0d00` | **LOAD** | `(unique, 0x100003ea, 4)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 44 | `0x5e0d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (unique, 0x100003e6, 4)` | Store value to memory address |
| 45 | `0x5e0d04` | **INDIRECT** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5e0d04` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5e0d04` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e0d04` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5e0d04` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5e0d04` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5e0d04` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x1000040e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e0d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000416, 8), (unique, 0x100003ea, 4)` | Store value to memory address |
| 53 | `0x5e0d08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x5e0d08` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5e0d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bf, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5e0d0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 57 | `0x5e0d0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x5e0d0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5e0d0c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5e0d0c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5e0d0c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5e0d0c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5e0d0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000252, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5e0d10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x5e0d10` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e0d10` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e0d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000262, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5e0d14` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000041e, 1), (const, 0x7, 1)` | Bitwise AND |
| 69 | `0x5e0d14` | **CAST** | `(unique, 0x1000041e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 70 | `0x5e0d18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 71 | `0x5e0d1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 72 | `0x5e0d20` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 73 | `0x5e0d24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 74 | `0x5e0d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x5000, 4)` | Store value to memory address |
| 75 | `0x5e0d28` | **INDIRECT** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5e0d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e0d28` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5e0d28` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5e0d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 80 | `0x5e0d2c` | **INDIRECT** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5e0d2c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5e0d2c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5e0d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5e0d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 85 | `0x5e0d30` | **INDIRECT** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5e0d30` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5e0d30` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5e0d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5e0d34` | **CBRANCH** | `` | `(ram, 0x5e0d5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5e0d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 91 | `0x5e0d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5e0d38` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e0d3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 94 | `0x5e0d40` | **CBRANCH** | `` | `(ram, 0x5e0d5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5e0d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x5e0d44` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5e0d44` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5e0d44` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e0d44` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000029a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5e0d44` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e0d44` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5e0d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000386, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5e0d48` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000448, 4), (const, 0x80000, 4)` | Bitwise OR |
| 104 | `0x5e0d48` | **CAST** | `(unique, 0x10000448, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 105 | `0x5e0d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044c, 4)` | Store value to memory address |
| 106 | `0x5e0d4c` | **INDIRECT** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5e0d4c` | **PTRADD** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5e0d4c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5e0d4c` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5e0d4c` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100002aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5e0d4c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5e0d4c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5e0d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000396, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5e0d4c` | **CAST** | `(unique, 0x1000044c, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 115 | `0x5e0d50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000450, 8)` | Load value from memory address |
| 116 | `0x5e0d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5e0d50` | **CAST** | `(unique, 0x10000450, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 118 | `0x5e0d5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x5e0d5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5e0d60` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000041f, 1), (const, 0x7, 1)` | Bitwise AND |
| 121 | `0x5e0d60` | **CAST** | `(unique, 0x1000041f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 122 | `0x5e0d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 123 | `0x5e0d68` | **CBRANCH** | `` | `(ram, 0x5e0d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5e0d6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 125 | `0x5e0d6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5e0d6c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5e0d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x41, 1)` | Integer equality comparison (==) |
| 128 | `0x5e0d74` | **CBRANCH** | `` | `(ram, 0x5e0d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5e0d78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x5e0d78` | **PTRADD** | `(unique, 0x1000018f, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5e0d78` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5e0d78` | **INT_ADD** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x4, 8)` | Integer addition |
| 133 | `0x5e0d78` | **CAST** | `(unique, 0x10000420, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 134 | `0x5e0d78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000428, 8)` | Type cast without changing bit representation |
| 135 | `0x5e0d7c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x80000, 4)` | Bitwise OR |
| 136 | `0x5e0d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 137 | `0x5e0d80` | **INDIRECT** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5e0d80` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x5e0d80` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5e0d80` | **INT_ADD** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x4, 8)` | Integer addition |
| 141 | `0x5e0d80` | **CAST** | `(unique, 0x10000430, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 142 | `0x5e0d80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000438, 8)` | Type cast without changing bit representation |
| 143 | `0x5e0d84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000440, 8)` | Load value from memory address |
| 144 | `0x5e0d84` | **MULTIEQUAL** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2), (ram, 0x986314, 2), (ram, 0x986314, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5e0d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5e0d84` | **CAST** | `(unique, 0x10000440, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 147 | `0x5e0d88` | **INT_SLESS** | `(unique, 0x1000020f, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 148 | `0x5e0d88` | **CBRANCH** | `` | `(ram, 0x5e0dcc, 1), (unique, 0x1000020f, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5e0d88` | **MULTIEQUAL** | `(unique, 0x10000210, 2)` | `(ram, 0x986314, 2), (ram, 0x986314, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5e0d88` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5e0d90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 152 | `0x5e0d90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5e0d9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 154 | `0x5e0d9c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 155 | `0x5e0d9c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000210, 2)` | Zero-extend integer to a larger bit-width |
| 156 | `0x5e0da0` | **CBRANCH** | `` | `(ram, 0x5e0dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5e0da4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x5e0da4` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5e0da4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cf, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5e0da8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000458, 1), (const, 0x7, 1)` | Bitwise AND |
| 161 | `0x5e0da8` | **CAST** | `(unique, 0x10000458, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 162 | `0x5e0dac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 163 | `0x5e0db0` | **CBRANCH** | `` | `(ram, 0x5e0dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5e0db4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000459, 8)` | Load value from memory address |
| 165 | `0x5e0db4` | **PTRADD** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x5e0db4` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5e0db4` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5e0db4` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5e0db4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000336, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5e0db4` | **CAST** | `(unique, 0x10000459, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 171 | `0x5e0dbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 172 | `0x5e0dc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x5e0dc4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x35, 1)` | Direct copy/assignment of a value |
| 174 | `0x5e0dc4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x32, 1)` | Direct copy/assignment of a value |
| 175 | `0x5e0dc4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5e0dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 177 | `0x5e0dc8` | **INDIRECT** | `(ram, 0x986314, 2)` | `(unique, 0x10000210, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5e0dc8` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x5e0dc8` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5e0dc8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5e0dc8` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5e0dc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000346, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5e0dc8` | **CAST** | `(unique, 0x10000461, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 184 | `0x5e0dcc` | **MULTIEQUAL** | `(ram, 0x986314, 2)` | `(unique, 0x10000210, 2), (unique, 0x10000210, 2), (ram, 0x986314, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5e0ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 186 | `0x5e0ddc` | **COPY** | `(ram, 0x986314, 2)` | `(ram, 0x986314, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5040, 4) | ? | — | 113 | 130 | 17 |
| fVar6 | (register, 0x5020, 4) | ? | — | 107 | 125 | 18 |
| uVar5 | (unique, 0x3b200, 1) | ? | — | 268 | 681 | 413 |
| uVar5 | (register, 0x4040, 1) | ? | — | 679 | 681 | 2 |
| uVar5 | (register, 0x4048, 1) | ? | — | 680 | 681 | 1 |
| RVar4 | (unique, 0x100003ea, 4) | ? | — | 881 | 888 | 7 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 313 | 817 | 504 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 309 | 817 | 508 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 176 | 817 | 641 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 98 | 889 | 791 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 54 | 55 | 1 |
| pEntity | (register, 0x4008, 8) | ? | — | 78 | 806 | 728 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 66 | 653 | 587 |
| fReverseNormal | (register, 0x5020, 4) | ? | — | 120 | 130 | 10 |
| colPoint | (register, 0x4010, 8) | ? | — | 759 | 877 | 118 |
| this | (register, 0x4000, 8) | ? | — | 758 | 885 | 127 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| fImpulseMagnitude | float | 1 |
| fReverseNormal | float | 1 |
| colPoint | CColPoint * | 1 |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x3b200, 1) | 0x5e0dc4 | STORE@0x5e0dc8 |
| cVar3 | (unique, 0x4a100, 1) | 0x5e0d88 | INT_SLESS@0x5e0d88 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 62

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0c94 | — |
| block_1 | BlockNode | B1 | 0x5e0cc4 | — |
| block_2 | BlockNode | B2 | 0x5e0cdc | — |
| block_3 | BlockNode | B3 | 0x5e0ce4 | — |
| block_4 | BlockNode | B4 | 0x5e0d38 | — |
| block_5 | BlockNode | B5 | 0x5e0d5c | — |
| block_6 | BlockNode | B6 | 0x5e0d6c | — |
| block_7 | BlockNode | B7 | 0x5e0d78 | — |
| block_8 | BlockNode | B8 | 0x5e0d84 | — |
| block_9 | BlockNode | B9 | 0x5e0d44 | — |
| block_10 | BlockNode | B10 | 0x5e0d88 | — |
| block_11 | BlockNode | B11 | 0x5e0d8c | — |
| block_12 | BlockNode | B12 | 0x5e0da4 | — |
| block_13 | BlockNode | B13 | 0x5e0db4 | — |
| block_14 | BlockNode | B14 | 0x5e0dc4 | — |
| block_15 | BlockNode | B15 | 0x5e0dc4 | — |
| block_16 | BlockNode | B16 | 0x5e0dcc | — |
| stmt_0 | StmtNode | load | 0x5e0cb0 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e0cb0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e0cbc | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5e0cc0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5e0d84, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5e0cc4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e0cc4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 2) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e0cc4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e0cc4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004f, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5e0cc8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e0cc8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e0ccc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5e0cd0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e0cd0 | 12 |
| expr_25 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e0cd0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5e0cd4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e0cd4 | 15 |
| expr_31 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e0cd4 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x148, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e0cd8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5e0cd8 | 18 |
| expr_37 | ExprNode | None (ram, 0x5e0ce4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x5e0ce0 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e0ce0 | 20 |
| expr_41 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e0ce4 | 21 |
| expr_43 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (ram, 0x986314, 2) | — | — |
| stmt_44 | StmtNode | store | 0x5e0cec | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e0cec | 23 |
| expr_47 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e0cec | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_50 | StmtNode | call | 0x5e0cf0 | 25 |
| expr_51 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e0cf0 | 26 |
| expr_53 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | load | 0x5e0cf4 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e0cf4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000087, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e0cf4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e0cf4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021a, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5e0cfc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e0cfc | 32 |
| expr_65 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e0cfc | 33 |
| expr_67 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x13c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e0cfc | 34 |
| expr_69 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e0cfc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e0d00 | 36 |
| expr_73 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e0d00 | 37 |
| expr_75 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e0d00 | 38 |
| expr_77 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e0d00 | 39 |
| expr_79 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e0d00 | 40 |
| expr_81 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ce, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e0d00 | 41 |
| expr_83 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5e0d00 | 42 |
| expr_85 | ExprNode | (unique, 0x100003e6, 4) (const, 0x1b1, 4), (unique, 0x100003c6, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5e0d00 | 43 |
| expr_87 | ExprNode | (unique, 0x100003ea, 4) (const, 0x1b1, 4), (unique, 0x100003de, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5e0d04 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fe, 8), (unique, 0x100003e6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e0d04 | 45 |
| expr_91 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e0d04 | 46 |
| expr_93 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4000, 8), (const, 0x13c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e0d04 | 47 |
| expr_95 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100003ee, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e0d04 | 48 |
| expr_97 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e0d04 | 49 |
| expr_99 | ExprNode | (unique, 0x10000406, 8) (register, 0x4000, 8), (const, 0x13c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e0d04 | 50 |
| expr_101 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000406, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e0d04 | 51 |
| expr_103 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000040e, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5e0d04 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000416, 8), (unique, 0x100003ea, 4) | — | — |
| stmt_106 | StmtNode | load | 0x5e0d08 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e0d08 | 54 |
| expr_109 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e0d08 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bf, 8), (const, 0x5a, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5e0d0c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5e0d0c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e0d0c | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e0d0c | 59 |
| expr_119 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e0d0c | 60 |
| expr_121 | ExprNode | (unique, 0x100000df, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e0d0c | 61 |
| expr_123 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e0d0c | 62 |
| expr_125 | ExprNode | (unique, 0x10000252, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e0d0c | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000252, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5e0d10 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e0d10 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e0d10 | 66 |
| expr_133 | ExprNode | (unique, 0x10000262, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e0d10 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000262, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e0d14 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000041e, 1), (const, 0x7, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e0d14 | 69 |
| expr_139 | ExprNode | (unique, 0x1000041e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e0d18 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e0d1c | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e0d20 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e0d24 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_148 | StmtNode | store | 0x5e0d28 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e0d28 | 75 |
| expr_151 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (const, 0x92, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e0d28 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e0d28 | 77 |
| expr_155 | ExprNode | (unique, 0x10000107, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e0d28 | 78 |
| expr_157 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | store | 0x5e0d2c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5e0d2c | 80 |
| expr_161 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (const, 0x94, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e0d2c | 81 |
| expr_163 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e0d2c | 82 |
| expr_165 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e0d2c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027a, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | store | 0x5e0d30 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e0d30 | 85 |
| expr_171 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (const, 0x96, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e0d30 | 86 |
| expr_173 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e0d30 | 87 |
| expr_175 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e0d30 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028a, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x5e0d34 | 89 |
| expr_179 | ExprNode | None (ram, 0x5e0d5c, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | load | 0x5e0d38 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e0d38 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x23, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e0d38 | 92 |
| expr_185 | ExprNode | (unique, 0x10000137, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e0d3c | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x41, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x5e0d40 | 94 |
| expr_189 | ExprNode | None (ram, 0x5e0d5c, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | load | 0x5e0d44 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e0d44 | 96 |
| expr_193 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_194 | StmtNode | assignment | 0x5e0d44 | 97 |
| expr_195 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e0d44 | 98 |
| expr_197 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e0d44 | 99 |
| expr_199 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000029a, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e0d44 | 100 |
| expr_201 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e0d44 | 101 |
| expr_203 | ExprNode | (unique, 0x10000386, 8) (unique, 0x10000356, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e0d44 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000386, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e0d48 | 103 |
| expr_207 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000448, 4), (const, 0x80000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e0d48 | 104 |
| expr_209 | ExprNode | (unique, 0x10000448, 4) (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | store | 0x5e0d4c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e0d4c | 106 |
| expr_213 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (const, 0xae, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e0d4c | 107 |
| expr_215 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_216 | StmtNode | assignment | 0x5e0d4c | 108 |
| expr_217 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e0d4c | 109 |
| expr_219 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e0d4c | 110 |
| expr_221 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100002aa, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e0d4c | 111 |
| expr_223 | ExprNode | (unique, 0x10000366, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e0d4c | 112 |
| expr_225 | ExprNode | (unique, 0x10000396, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e0d4c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000396, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e0d4c | 114 |
| expr_229 | ExprNode | (unique, 0x1000044c, 4) (unique, 0x59b00, 4) | — | — |
| stmt_230 | StmtNode | load | 0x5e0d50 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000450, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e0d50 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e0d50 | 117 |
| expr_235 | ExprNode | (unique, 0x10000450, 8) (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | load | 0x5e0d5c | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e0d5c | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e0d60 | 120 |
| expr_241 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000041f, 1), (const, 0x7, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e0d60 | 121 |
| expr_243 | ExprNode | (unique, 0x1000041f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e0d64 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x5e0d68 | 123 |
| expr_247 | ExprNode | None (ram, 0x5e0d84, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x5e0d6c | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e0d6c | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e0d6c | 126 |
| expr_253 | ExprNode | (unique, 0x10000187, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e0d70 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x41, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x5e0d74 | 128 |
| expr_257 | ExprNode | None (ram, 0x5e0d84, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | load | 0x5e0d78 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e0d78 | 130 |
| expr_261 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e0d78 | 131 |
| expr_263 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e0d78 | 132 |
| expr_265 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000420, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5e0d78 | 133 |
| expr_267 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000197, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e0d78 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000428, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e0d7c | 135 |
| expr_271 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x80000, 4) | — | — |
| stmt_272 | StmtNode | store | 0x5e0d80 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5e0d80 | 137 |
| expr_275 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (const, 0x133, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e0d80 | 138 |
| expr_277 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e0d80 | 139 |
| expr_279 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x20, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5e0d80 | 140 |
| expr_281 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e0d80 | 141 |
| expr_283 | ExprNode | (unique, 0x10000430, 8) (unique, 0x100001af, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e0d80 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000438, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5e0d84 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000440, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e0d84 | 144 |
| expr_289 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2), (ram, 0x986314, 2), (ram, 0x986314, 2)... | — | — |
| stmt_290 | StmtNode | assignment | 0x5e0d84 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e0d84 | 146 |
| expr_293 | ExprNode | (unique, 0x10000440, 8) (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e0d88 | 147 |
| expr_295 | ExprNode | (unique, 0x1000020f, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x5e0d88 | 148 |
| expr_297 | ExprNode | None (ram, 0x5e0dcc, 1), (unique, 0x1000020f, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e0d88 | 149 |
| expr_299 | ExprNode | (unique, 0x10000210, 2) (ram, 0x986314, 2), (ram, 0x986314, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x5e0d88 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_302 | StmtNode | load | 0x5e0d90 | 151 |
| expr_303 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e0d90 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e0d9c | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e0d9c | 154 |
| expr_309 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e0d9c | 155 |
| expr_311 | ExprNode | (register, 0x4048, 4) (unique, 0x10000210, 2) | — | — |
| stmt_312 | StmtNode | branch | 0x5e0da0 | 156 |
| expr_313 | ExprNode | None (ram, 0x5e0dcc, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | load | 0x5e0da4 | 157 |
| expr_315 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5e0da4 | 158 |
| expr_317 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e0da4 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cf, 8), (const, 0x5a, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e0da8 | 160 |
| expr_321 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000458, 1), (const, 0x7, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e0da8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000458, 1) (unique, 0x4a100, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e0dac | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x5e0db0 | 163 |
| expr_327 | ExprNode | None (ram, 0x5e0dcc, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | load | 0x5e0db4 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000459, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e0db4 | 165 |
| expr_331 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_332 | StmtNode | assignment | 0x5e0db4 | 166 |
| expr_333 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e0db4 | 167 |
| expr_335 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5e0db4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100002c2, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5e0db4 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000336, 8), (const, 0xc, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5e0db4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000459, 8) (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5e0dbc | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x5e0dc4 | 172 |
| expr_345 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e0dc4 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 1) (const, 0x35, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e0dc4 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 1) (const, 0x32, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5e0dc4 | 175 |
| expr_351 | ExprNode | (unique, 0x3b200, 1) (register, 0x4040, 1), (register, 0x4048, 1) | — | — |
| stmt_352 | StmtNode | store | 0x5e0dc8 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000461, 8), (unique, 0x3b200, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e0dc8 | 177 |
| expr_355 | ExprNode | (ram, 0x986314, 2) (unique, 0x10000210, 2), (const, 0x10c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e0dc8 | 178 |
| expr_357 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198... | — | — |
| stmt_358 | StmtNode | assignment | 0x5e0dc8 | 179 |
| expr_359 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e0dc8 | 180 |
| expr_361 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5e0dc8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000346, 8) (unique, 0x100002d2, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5e0dc8 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000346, 8), (const, 0xc, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5e0dc8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000461, 8) (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e0dcc | 184 |
| expr_369 | ExprNode | (ram, 0x986314, 2) (unique, 0x10000210, 2), (unique, 0x10000210, 2), (ram, 0x... | — | — |
| stmt_370 | StmtNode | return | 0x5e0ddc | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5e0ddc | 186 |
| expr_373 | ExprNode | (ram, 0x986314, 2) (ram, 0x986314, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e0cb0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5e0cb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 2 | 0x5e0cbc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x5e0cc0 | if ((register, 0x100, 1)) goto (ram, 0x5e0d84, 1) |  | (ram, 0x5e0d84, 1), (register, 0x100, 1) | inferred |
| 4 | 0x5e0cc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5e0cc4 | (register, 0x4040, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 2) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x5e0cc4 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x1000004f, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 7 | 0x5e0cc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004f, 8), (const, 0x1, 8) | inferred |
| 8 | 0x5e0cc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5e0cc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 10 | 0x5e0ccc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 11 | 0x5e0cd0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 12 | 0x5e0cd0 | (ram, 0x986314, 2) = indirect((ram, 0x986314, 2), (const, 0x42, 4)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (const, 0x42, 4) | inferred |
| 13 | 0x5e0cd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 14 | 0x5e0cd4 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 15 | 0x5e0cd4 | (ram, 0x986314, 2) = indirect((ram, 0x986314, 2), (const, 0x45, 4)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (const, 0x45, 4) | inferred |
| 16 | 0x5e0cd4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 17 | 0x5e0cd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5e0cd8 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0ce4, 1) |  | (ram, 0x5e0ce4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x5e0ce0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x5e0ce0 | (ram, 0x986314, 2) = indirect((ram, 0x986314, 2), (const, 0x4a, 4)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (const, 0x4a, 4) | inferred |
| 21 | 0x5e0ce4 | (ram, 0x986314, 2) = phi((ram, 0x986314, 2), (ram, 0x986314, 2)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (ram, 0x986314, 2) | inferred |
| 22 | 0x5e0cec | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 23 | 0x5e0cec | (ram, 0x986314, 2) = indirect((ram, 0x986314, 2), (const, 0x4e, 4)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (const, 0x4e, 4) | inferred |
| 24 | 0x5e0cec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 25 | 0x5e0cf0 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x5e0cf0 | (ram, 0x986314, 2) = indirect((ram, 0x986314, 2), (const, 0x50, 4)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (const, 0x50, 4) | inferred |
| 27 | 0x5e0cf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5e0cf4 | (unique, 0x10000087, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5e0cf4 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5e0cf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021a, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5e0cfc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x5e0cfc | (ram, 0x986314, 2) = indirect((ram, 0x986314, 2), (const, 0x5c, 4)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (const, 0x5c, 4) | inferred |
| 33 | 0x5e0cfc | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x13c, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x13c, 8) | inferred |
| 34 | 0x5e0cfc | (unique, 0x1000022a, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5e0cfc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5e0d00 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5e0d00 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5e0d00 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5e0d00 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5e0d00 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5e0d00 | (unique, 0x100003de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x4, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5e0d00 | (unique, 0x100003e6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003e6, 4) | (const, 0x1b1, 4), (unique, 0x100003c6, 8) | exact |
| 43 | 0x5e0d00 | (unique, 0x100003ea, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003ea, 4) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 44 | 0x5e0d04 | *((unique, 0x100003fe, 8)) = (unique, 0x100003e6, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (unique, 0x100003e6, 4) | exact |
| 45 | 0x5e0d04 | (ram, 0x986314, 2) = indirect((ram, 0x986314, 2), (const, 0x60, 4)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (const, 0x60, 4) | inferred |
| 46 | 0x5e0d04 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x13c, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x13c, 8) | inferred |
| 47 | 0x5e0d04 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5e0d04 | (unique, 0x100003fe, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5e0d04 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x13c, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x13c, 8) | inferred |
| 50 | 0x5e0d04 | (unique, 0x1000040e, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5e0d04 | (unique, 0x10000416, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x4, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000040e, 8), (const, 0x4, 8) | inferred |
| 52 | 0x5e0d04 | *((unique, 0x10000416, 8)) = (unique, 0x100003ea, 4) |  | (const, 0x1b1, 4), (unique, 0x10000416, 8), (unique, 0x100003ea, 4) | exact |
| 53 | 0x5e0d08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x5e0d08 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5e0d08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bf, 8), (const, 0x5a, 8) | inferred |
| 56 | 0x5e0d0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 57 | 0x5e0d0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x5e0d0c | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 59 | 0x5e0d0c | (unique, 0x100000d7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5e0d0c | (unique, 0x100000df, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100000df, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 61 | 0x5e0d0c | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5e0d0c | (unique, 0x10000252, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5e0d0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000252, 8), (const, 0x4, 8) | inferred |
| 64 | 0x5e0d10 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x5e0d10 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x100000ef, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 66 | 0x5e0d10 | (unique, 0x10000262, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5e0d10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000262, 8), (const, 0x8, 8) | inferred |
| 68 | 0x5e0d14 | (unique, 0x24300, 1) = int_and((unique, 0x1000041e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000041e, 1), (const, 0x7, 1) | inferred |
| 69 | 0x5e0d14 | (unique, 0x1000041e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000041e, 1) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x5e0d18 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x5e0d1c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x5e0d20 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x5e0d24 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 74 | 0x5e0d28 | *((unique, 0x10000272, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (register, 0x5000, 4) | exact |
| 75 | 0x5e0d28 | (ram, 0x986314, 2) = indirect((ram, 0x986314, 2), (const, 0x92, 4)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (const, 0x92, 4) | inferred |
| 76 | 0x5e0d28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 77 | 0x5e0d28 | (unique, 0x10000107, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5e0d28 | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5e0d2c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 80 | 0x5e0d2c | (ram, 0x986314, 2) = indirect((ram, 0x986314, 2), (const, 0x94, 4)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (const, 0x94, 4) | inferred |
| 81 | 0x5e0d2c | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 82 | 0x5e0d2c | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5e0d2c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027a, 8), (const, 0x4, 8) | inferred |
| 84 | 0x5e0d30 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 85 | 0x5e0d30 | (ram, 0x986314, 2) = indirect((ram, 0x986314, 2), (const, 0x96, 4)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (const, 0x96, 4) | inferred |
| 86 | 0x5e0d30 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 87 | 0x5e0d30 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5e0d30 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028a, 8), (const, 0x8, 8) | inferred |
| 89 | 0x5e0d34 | if ((register, 0x108, 1)) goto (ram, 0x5e0d5c, 1) |  | (ram, 0x5e0d5c, 1), (register, 0x108, 1) | inferred |
| 90 | 0x5e0d38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 91 | 0x5e0d38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x23, 8) | inferred |
| 92 | 0x5e0d38 | (unique, 0x10000137, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5e0d3c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x41, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x41, 1) | inferred |
| 94 | 0x5e0d40 | if ((register, 0x108, 1)) goto (ram, 0x5e0d5c, 1) |  | (ram, 0x5e0d5c, 1), (register, 0x108, 1) | inferred |
| 95 | 0x5e0d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x5e0d44 | (unique, 0x1000013f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 97 | 0x5e0d44 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5e0d44 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5e0d44 | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x8, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000029a, 8), (const, 0x8, 8) | inferred |
| 100 | 0x5e0d44 | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5e0d44 | (unique, 0x10000386, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5e0d44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000386, 8), (const, 0x4, 8) | inferred |
| 103 | 0x5e0d48 | (unique, 0x59b00, 4) = int_or((unique, 0x10000448, 4), (const, 0x80000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000448, 4), (const, 0x80000, 4) | inferred |
| 104 | 0x5e0d48 | (unique, 0x10000448, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000448, 4) | (unique, 0x48f00, 4) | inferred |
| 105 | 0x5e0d4c | *((unique, 0xc000, 8)) = (unique, 0x1000044c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000044c, 4) | exact |
| 106 | 0x5e0d4c | (ram, 0x986314, 2) = indirect((ram, 0x986314, 2), (const, 0xae, 4)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (const, 0xae, 4) | inferred |
| 107 | 0x5e0d4c | (unique, 0x10000157, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 108 | 0x5e0d4c | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5e0d4c | (unique, 0x100002aa, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5e0d4c | (unique, 0x10000326, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x8, 8)) | (unique, 0x10000326, 8) | (unique, 0x100002aa, 8), (const, 0x8, 8) | inferred |
| 111 | 0x5e0d4c | (unique, 0x10000366, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5e0d4c | (unique, 0x10000396, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5e0d4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000396, 8), (const, 0x4, 8) | inferred |
| 114 | 0x5e0d4c | (unique, 0x1000044c, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x1000044c, 4) | (unique, 0x59b00, 4) | inferred |
| 115 | 0x5e0d50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000450, 8) | exact |
| 116 | 0x5e0d50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 117 | 0x5e0d50 | (unique, 0x10000450, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000450, 8) | (unique, 0xbc00, 8) | inferred |
| 118 | 0x5e0d5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x5e0d5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 120 | 0x5e0d60 | (unique, 0x24300, 1) = int_and((unique, 0x1000041f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000041f, 1), (const, 0x7, 1) | inferred |
| 121 | 0x5e0d60 | (unique, 0x1000041f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000041f, 1) | (unique, 0x4a100, 1) | inferred |
| 122 | 0x5e0d64 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 123 | 0x5e0d68 | if ((register, 0x108, 1)) goto (ram, 0x5e0d84, 1) |  | (ram, 0x5e0d84, 1), (register, 0x108, 1) | inferred |
| 124 | 0x5e0d6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 125 | 0x5e0d6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 126 | 0x5e0d6c | (unique, 0x10000187, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5e0d70 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x41, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x41, 1) | inferred |
| 128 | 0x5e0d74 | if ((register, 0x108, 1)) goto (ram, 0x5e0d84, 1) |  | (ram, 0x5e0d84, 1), (register, 0x108, 1) | inferred |
| 129 | 0x5e0d78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x5e0d78 | (unique, 0x1000018f, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x1000018f, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 131 | 0x5e0d78 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x20, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x20, 8) | inferred |
| 132 | 0x5e0d78 | (unique, 0x10000428, 8) = (unique, 0x10000420, 8) + (const, 0x4, 8) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x4, 8) | exact |
| 133 | 0x5e0d78 | (unique, 0x10000420, 8) = cast((unique, 0x10000197, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000197, 8) | inferred |
| 134 | 0x5e0d78 | (unique, 0xc000, 8) = cast((unique, 0x10000428, 8)) | (unique, 0xc000, 8) | (unique, 0x10000428, 8) | inferred |
| 135 | 0x5e0d7c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x80000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x80000, 4) | inferred |
| 136 | 0x5e0d80 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 137 | 0x5e0d80 | (ram, 0x986314, 2) = indirect((ram, 0x986314, 2), (const, 0x133, 4)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (const, 0x133, 4) | inferred |
| 138 | 0x5e0d80 | (unique, 0x100001a7, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x100001a7, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 139 | 0x5e0d80 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x20, 8)) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x20, 8) | inferred |
| 140 | 0x5e0d80 | (unique, 0x10000438, 8) = (unique, 0x10000430, 8) + (const, 0x4, 8) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x4, 8) | exact |
| 141 | 0x5e0d80 | (unique, 0x10000430, 8) = cast((unique, 0x100001af, 8)) | (unique, 0x10000430, 8) | (unique, 0x100001af, 8) | inferred |
| 142 | 0x5e0d80 | (unique, 0xc000, 8) = cast((unique, 0x10000438, 8)) | (unique, 0xc000, 8) | (unique, 0x10000438, 8) | inferred |
| 143 | 0x5e0d84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000440, 8) | exact |
| 144 | 0x5e0d84 | (ram, 0x986314, 2) = phi((ram, 0x986314, 2), (ram, 0x986314, 2), (ram, 0x986314, 2), (ram, 0x986314, 2)) | (ram, 0x986314, 2) | (ram, 0x986314, 2), (ram, 0x986314, 2), (ram, 0x986314, 2), (ram, 0... | inferred |
| 145 | 0x5e0d84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 146 | 0x5e0d84 | (unique, 0x10000440, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000440, 8) | (unique, 0xbc00, 8) | inferred |
| 147 | 0x5e0d88 | (unique, 0x1000020f, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000020f, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 148 | 0x5e0d88 | if ((unique, 0x1000020f, 1)) goto (ram, 0x5e0dcc, 1) |  | (ram, 0x5e0dcc, 1), (unique, 0x1000020f, 1) | inferred |
| 149 | 0x5e0d88 | (unique, 0x10000210, 2) = phi((ram, 0x986314, 2), (ram, 0x986314, 2)) | (unique, 0x10000210, 2) | (ram, 0x986314, 2), (ram, 0x986314, 2) | inferred |
| 150 | 0x5e0d88 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 151 | 0x5e0d90 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 152 | 0x5e0d90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 153 | 0x5e0d9c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 154 | 0x5e0d9c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 155 | 0x5e0d9c | (register, 0x4048, 4) = int_zext((unique, 0x10000210, 2)) | (register, 0x4048, 4) | (unique, 0x10000210, 2) | inferred |
| 156 | 0x5e0da0 | if ((register, 0x108, 1)) goto (ram, 0x5e0dcc, 1) |  | (ram, 0x5e0dcc, 1), (register, 0x108, 1) | inferred |
| 157 | 0x5e0da4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x5e0da4 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5e0da4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cf, 8), (const, 0x5a, 8) | inferred |
| 160 | 0x5e0da8 | (unique, 0x24300, 1) = int_and((unique, 0x10000458, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000458, 1), (const, 0x7, 1) | inferred |
| 161 | 0x5e0da8 | (unique, 0x10000458, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000458, 1) | (unique, 0x4a100, 1) | inferred |
| 162 | 0x5e0dac | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 163 | 0x5e0db0 | if ((register, 0x108, 1)) goto (ram, 0x5e0dcc, 1) |  | (ram, 0x5e0dcc, 1), (register, 0x108, 1) | inferred |
| 164 | 0x5e0db4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000459, 8) | exact |
| 165 | 0x5e0db4 | (unique, 0x100001df, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 166 | 0x5e0db4 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5e0db4 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5e0db4 | (unique, 0x10000336, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x8, 8)) | (unique, 0x10000336, 8) | (unique, 0x100002c2, 8), (const, 0x8, 8) | inferred |
| 169 | 0x5e0db4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000336, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000336, 8), (const, 0xc, 8) | inferred |
| 170 | 0x5e0db4 | (unique, 0x10000459, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000459, 8) | (unique, 0xbc00, 8) | inferred |
| 171 | 0x5e0dbc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 172 | 0x5e0dc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 173 | 0x5e0dc4 | (register, 0x4040, 1) = copy((const, 0x35, 1)) | (register, 0x4040, 1) | (const, 0x35, 1) | inferred |
| 174 | 0x5e0dc4 | (register, 0x4048, 1) = copy((const, 0x32, 1)) | (register, 0x4048, 1) | (const, 0x32, 1) | inferred |
| 175 | 0x5e0dc4 | (unique, 0x3b200, 1) = phi((register, 0x4040, 1), (register, 0x4048, 1)) | (unique, 0x3b200, 1) | (register, 0x4040, 1), (register, 0x4048, 1) | inferred |
| 176 | 0x5e0dc8 | *((unique, 0x10000461, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0x10000461, 8), (unique, 0x3b200, 1) | exact |
| 177 | 0x5e0dc8 | (ram, 0x986314, 2) = indirect((unique, 0x10000210, 2), (const, 0x10c, 4)) | (ram, 0x986314, 2) | (unique, 0x10000210, 2), (const, 0x10c, 4) | inferred |
| 178 | 0x5e0dc8 | (unique, 0x100001f7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 179 | 0x5e0dc8 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5e0dc8 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5e0dc8 | (unique, 0x10000346, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0x10000346, 8) | (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 182 | 0x5e0dc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000346, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000346, 8), (const, 0xc, 8) | inferred |
| 183 | 0x5e0dc8 | (unique, 0x10000461, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000461, 8) | (unique, 0xbc00, 8) | inferred |
| 184 | 0x5e0dcc | (ram, 0x986314, 2) = phi((unique, 0x10000210, 2), (unique, 0x10000210, 2), (ram, 0x986314, 2), (unique, 0x10000210, 2)) | (ram, 0x986314, 2) | (unique, 0x10000210, 2), (unique, 0x10000210, 2), (ram, 0x986314, 2... | inferred |
| 185 | 0x5e0ddc | return  |  | (const, 0x0, 8) | inferred |
| 186 | 0x5e0ddc | (ram, 0x986314, 2) = copy((ram, 0x986314, 2)) | (ram, 0x986314, 2) | (ram, 0x986314, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0c94\n0x5e0cc0"]
    BB1["Block 1\n0x5e0cc4\n0x5e0cd8"]
    BB2["Block 2\n0x5e0cdc\n0x5e0ce0"]
    BB3["Block 3\n0x5e0ce4\n0x5e0d34"]
    BB4["Block 4\n0x5e0d38\n0x5e0d40"]
    BB5["Block 5\n0x5e0d5c\n0x5e0d68"]
    BB6["Block 6\n0x5e0d6c\n0x5e0d74"]
    BB7["Block 7\n0x5e0d78\n0x5e0d80"]
    BB8["Block 8\n0x5e0d84\n0x5e0d88"]
    BB9["Block 9\n0x5e0d44\n0x5e0d54"]
    BB10["Block 10\n0x5e0d88\n0x5e0d88"]
    BB11["Block 11\n0x5e0d8c\n0x5e0da0"]
    BB12["Block 12\n0x5e0da4\n0x5e0db0"]
    BB13["Block 13\n0x5e0db4\n0x5e0dc4"]
    BB14["Block 14\n0x5e0dc4\n0x5e0dc4"]
    BB15["Block 15\n0x5e0dc4\n0x5e0dc8"]
    BB16["Block 16\n0x5e0dcc\n0x5e0ddc"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0c94 | 0x5e0cc0 | 0 | 2 |
| 1 | 0x5e0cc4 | 0x5e0cd8 | 1 | 2 |
| 2 | 0x5e0cdc | 0x5e0ce0 | 1 | 1 |
| 3 | 0x5e0ce4 | 0x5e0d34 | 2 | 2 |
| 4 | 0x5e0d38 | 0x5e0d40 | 1 | 2 |
| 5 | 0x5e0d5c | 0x5e0d68 | 2 | 2 |
| 6 | 0x5e0d6c | 0x5e0d74 | 1 | 2 |
| 7 | 0x5e0d78 | 0x5e0d80 | 1 | 1 |
| 8 | 0x5e0d84 | 0x5e0d88 | 4 | 1 |
| 9 | 0x5e0d44 | 0x5e0d54 | 1 | 1 |
| 10 | 0x5e0d88 | 0x5e0d88 | 2 | 2 |
| 11 | 0x5e0d8c | 0x5e0da0 | 1 | 2 |
| 12 | 0x5e0da4 | 0x5e0db0 | 1 | 2 |
| 13 | 0x5e0db4 | 0x5e0dc4 | 1 | 2 |
| 14 | 0x5e0dc4 | 0x5e0dc4 | 1 | 1 |
| 15 | 0x5e0dc4 | 0x5e0dc8 | 2 | 1 |
| 16 | 0x5e0dcc | 0x5e0ddc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0c94\n0x5e0cc3"]
    BB1["Block 1\n0x5e0cc4\n0x5e0cdb"]
    BB2["Block 2\n0x5e0cdc\n0x5e0ce3"]
    BB3["Block 3\n0x5e0ce4\n0x5e0d37"]
    BB4["Block 4\n0x5e0d38\n0x5e0d43"]
    BB5["Block 5\n0x5e0d44\n0x5e0d57"]
    BB6["Block 6\n0x5e0d58\n0x5e0d5b"]
    BB7["Block 7\n0x5e0d5c\n0x5e0d6b"]
    BB8["Block 8\n0x5e0d6c\n0x5e0d77"]
    BB9["Block 9\n0x5e0d78\n0x5e0d83"]
    BB10["Block 10\n0x5e0d84\n0x5e0d8b"]
    BB11["Block 11\n0x5e0d8c\n0x5e0da3"]
    BB12["Block 12\n0x5e0da4\n0x5e0db3"]
    BB13["Block 13\n0x5e0db4\n0x5e0dcb"]
    BB14["Block 14\n0x5e0dcc\n0x5e0ddf"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0c94 | 0x5e0cc3 | 12 |
| 1 | 0x5e0cc4 | 0x5e0cdb | 6 |
| 2 | 0x5e0cdc | 0x5e0ce3 | 2 |
| 3 | 0x5e0ce4 | 0x5e0d37 | 21 |
| 4 | 0x5e0d38 | 0x5e0d43 | 3 |
| 5 | 0x5e0d44 | 0x5e0d57 | 5 |
| 6 | 0x5e0d58 | 0x5e0d5b | 1 |
| 7 | 0x5e0d5c | 0x5e0d6b | 4 |
| 8 | 0x5e0d6c | 0x5e0d77 | 3 |
| 9 | 0x5e0d78 | 0x5e0d83 | 3 |
| 10 | 0x5e0d84 | 0x5e0d8b | 2 |
| 11 | 0x5e0d8c | 0x5e0da3 | 6 |
| 12 | 0x5e0da4 | 0x5e0db3 | 4 |
| 13 | 0x5e0db4 | 0x5e0dcb | 6 |
| 14 | 0x5e0dcc | 0x5e0ddf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 4 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | fImpulseMagnitude | float |
| parameter | fReverseNormal | float |
| parameter | colPoint | CColPoint * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003fe, 8) |
| global_write | addr: (unique, 0x10000416, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000461, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDamagedPieceRecord["SetDamagedPieceRecord"]
    ProcessCollisionSectorList_caller["ProcessCollisionSectorList"]
    ProcessCollisionSectorList_caller --> SetDamagedPieceRecord
    ProcessCollisionSectorList_SimpleCar_caller["ProcessCollisionSectorList_SimpleCar"]
    ProcessCollisionSectorList_SimpleCar_caller --> SetDamagedPieceRecord
    SetDamagedPieceRecord_caller["SetDamagedPieceRecord"]
    SetDamagedPieceRecord_caller --> SetDamagedPieceRecord
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetDamagedPieceRecord -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetDamagedPieceRecord -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` |
| `ProcessCollisionSectorList_SimpleCar` | `CPhysical` | `0x5e44c0` |
| `SetDamagedPieceRecord` | `CPhysical` | `0x325870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5e0ce0` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5e0cf0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ce8` | — | — | DATA | No | Yes |
| `0x32587c` | CPhysical::SetDamagedPieceRecord | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878da0` | — | — | INDIRECTION | No | Yes |
| `0x8d1728` | — | — | DATA | No | Yes |
| `0x5e36ec` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3490` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3758` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3770` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e38d8` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3960` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3bc0` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3bd8` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3d4c` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3e30` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3e48` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3fbc` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4058` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e40c8` | CPhysical::ProcessCollisionSectorList | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e46d8` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e46f0` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e47d0` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e47e8` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e48d4` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e48ec` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e49b0` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e49c8` | CPhysical::ProcessCollisionSectorList_SimpleCar | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPhysical::SetDamagedPieceRecord | CPhysical | WRITE | Yes | Yes |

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
