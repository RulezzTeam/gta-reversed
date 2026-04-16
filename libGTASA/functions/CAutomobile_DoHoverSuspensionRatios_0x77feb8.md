# Function: `DoHoverSuspensionRatios`

> **Qualified Name:** `CAutomobile::DoHoverSuspensionRatios`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77feb8` |
| **Signature** | `void DoHoverSuspensionRatios(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x77feb8` .. `0x78004f` |

## Function Metadata

**Comment:**

Automobile.cpp:11156
DWARF DIE: 10dc387
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoHoverSuspensionRatios(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77feb8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void DoHoverSuspensionRatios(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: float * | float
 * TYPE: CColPoint * | CColPoint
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
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11156
   DWARF DIE: 10dc387
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoHoverSuspensionRatios(CAutomobile * this) */

void __thiscall CAutomobile::DoHoverSuspensionRatios(CAutomobile *this)

{
  bool bVar1;
  CColModel *pCVar2;
  long lVar3;
  CCollisionData *pCVar4;
  float *pfVar5;
  CColPoint *pCVar6;
  float fVar7;
  float z;
  float fVar8;
  CVector CVar9;
  CVector CVar10;
  float local_48;
  float local_44;
  
                    /* Unresolved local var: CColModel * colModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float fGroundLevel@[???]
                       Unresolved local var: float fWaterLevel@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector vecLineStartPos@[???]
                       Unresolved local var: CVector vecLineEndPos@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  if ((0.3 <= ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz) &&
     (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x3 >> 6 & 1) == 0)) {
    pCVar2 = CEntity::GetColModel((CEntity *)this);
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
    pCVar4 = pCVar2->m_pColData;
    lVar3 = 0;
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
    pfVar5 = this->m_aWheelRatios;
    pCVar6 = this->m_aWheelColPoints;
    local_48 = 0.99999;
    do {
      CVar9 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat
                        ,(CVector *)
                         ((long)&(((pCVar4->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x +
                         lVar3));
      fVar7 = CVar9.super_RwV3d.z;
      CVar10 = operator*((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat,(CVector *)
                                ((long)&(((pCVar4->field_9).m_pLineArray)->m_vecEnd).super_RwV3d.x +
                                lVar3));
      z = CVar10.super_RwV3d.z;
      fVar8 = -100.0;
      if (*pfVar5 < 1.0) {
        fVar8 = (pCVar6->m_vecPosition).super_RwV3d.z;
      }
      bVar1 = CWaterLevel::GetWaterLevel
                        (CVar10.super_RwV3d.x,CVar10.super_RwV3d.y,z,&local_44,false,(CVector *)0x0)
      ;
      if (((bVar1) && (fVar8 < local_44)) && (z + -1.0 < local_44)) {
        fVar8 = local_48;
        if ((z < local_44) && (fVar8 = 0.0, local_44 <= fVar7)) {
          fVar8 = (fVar7 - local_44) / (fVar7 - z);
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        *pfVar5 = fVar8;
                    /* Begin: inline void SetPosition(CColPoint * this, CVector * vec) */
        (pCVar6->m_vecPosition).super_RwV3d.z = local_44;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetNormal(CColPoint * this, float x, float y, float z) */
        (pCVar6->m_vecNormal).super_RwV3d.x = 0.0;
        (pCVar6->m_vecNormal).super_RwV3d.y = 0.0;
        (pCVar6->m_vecNormal).super_RwV3d.z = 1.0;
        (pCVar6->m_vecPosition).super_RwV3d.x =
             CVar9.super_RwV3d.x + fVar8 * (CVar10.super_RwV3d.x - CVar9.super_RwV3d.x);
        (pCVar6->m_vecPosition).super_RwV3d.y =
             CVar9.super_RwV3d.y + fVar8 * (CVar10.super_RwV3d.y - CVar9.super_RwV3d.y);
        (pCVar6->m_dataB).m_nSurfaceType = '\'';
      }
      lVar3 = lVar3 + 0x20;
      pfVar5 = pfVar5 + 1;
      pCVar6 = pCVar6 + 1;
    } while (lVar3 != 0x80);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77fee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x77fee4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77fee4` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77fee4` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77fee4` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77fee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77fef0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x77fef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x77fef4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 9 | `0x77fef8` | **CBRANCH** | `` | `(ram, 0x780028, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10 | `0x77fefc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x77fefc` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77fefc` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000a4, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x77fefc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x77ff00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000073, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x77ff00` | **CBRANCH** | `` | `(ram, 0x780028, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x77ff00` | **INT_RIGHT** | `(unique, 0x10000072, 1)` | `(unique, 0x10000354, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x77ff00` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x10000072, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x77ff00` | **CAST** | `(unique, 0x10000354, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x77ff08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000355, 8)` | Direct function call |
| 20 | `0x77ff08` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x77ff08` | **CAST** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x77ff14` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x77ff14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x77ff18` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 25 | `0x77ff20` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x77ff24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x77ff28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x77ff34` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f7fff58, 4)` | Direct copy/assignment of a value |
| 29 | `0x77ff38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8)` | Load value from memory address |
| 30 | `0x77ff38` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x77ff38` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x77ff38` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x77ff38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x77ff38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x77ff38` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x77ff3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x77ff3c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x77ff3c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x77ff3c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x77ff3c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x77ff3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x77ff40` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x77ff40` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77ff40` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x77ff40` | **INT_ADD** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (register, 0x40a0, 8)` | Integer addition |
| 46 | `0x77ff40` | **CAST** | `(unique, 0x10000365, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 47 | `0x77ff40` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000036d, 8)` | Type cast without changing bit representation |
| 48 | `0x77ff44` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 49 | `0x77ff44` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x77ff44` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x77ff44` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x77ff44` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x77ff48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000375, 8)` | Load value from memory address |
| 54 | `0x77ff48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x77ff48` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x77ff4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x77ff4c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x77ff4c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x77ff4c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x77ff4c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x77ff4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x77ff5c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x77ff5c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77ff5c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x77ff5c` | **INT_ADD** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (register, 0x40a0, 8)` | Integer addition |
| 66 | `0x77ff5c` | **CAST** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000029c, 8)` | Type cast without changing bit representation |
| 67 | `0x77ff5c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000385, 8)` | Type cast without changing bit representation |
| 68 | `0x77ff64` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x77ff64` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x77ff64` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x77ff64` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x77ff64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x77ff6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 74 | `0x77ff7c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 75 | `0x77ff84` | **CBRANCH** | `` | `(ram, 0x77ff8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x77ff84` | **COPY** | `(unique, 0x1000034c, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 77 | `0x77ff88` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x77ff88` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x77ff88` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x77ff88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x77ff8c` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(unique, 0x1000034c, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x77ff8c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x77ffa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 84 | `0x77ffa4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x77ffa8` | **CBRANCH** | `` | `(ram, 0x780014, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 86 | `0x77ffb4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x51e0, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than |
| 87 | `0x77ffb4` | **CBRANCH** | `` | `(ram, 0x780014, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x77ffbc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 89 | `0x77ffc4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than |
| 90 | `0x77ffc4` | **CBRANCH** | `` | `(ram, 0x780014, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x77ffd0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than |
| 92 | `0x77ffd0` | **CBRANCH** | `` | `(ram, 0x77ffec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x77ffd0` | **COPY** | `(unique, 0x10000350, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 94 | `0x77ffd8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x77ffdc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 96 | `0x77ffdc` | **CBRANCH** | `` | `(ram, 0x77ffec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 97 | `0x77ffe0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point subtraction |
| 98 | `0x77ffe4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 99 | `0x77ffe8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 100 | `0x77ffec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 101 | `0x77ffec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000350, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x77fff0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 103 | `0x77fff4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 104 | `0x77fff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4)` | Store value to memory address |
| 105 | `0x77fff8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x77fff8` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x77fff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x77fffc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 109 | `0x77fffc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x780000` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 111 | `0x780000` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x780004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x780004` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x780004` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x780004` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x780004` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x780004` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x780004` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x1000033c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x780004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x780008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 121 | `0x780008` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x780008` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x780008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x78000c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 125 | `0x78000c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 126 | `0x78000c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x78000c` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x78000c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x78000c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x78000c` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x78000c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000244, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x780010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x27, 1)` | Store value to memory address |
| 133 | `0x780010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x780010` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x780014` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 136 | `0x780018` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x78001c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 138 | `0x780020` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x780024` | **CBRANCH** | `` | `(ram, 0x77ff38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x78004c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 369 | 721 | 352 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 369 | 1495 | 1126 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 106 | 721 | 615 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 93 | 1441 | 1348 |
| pfVar5 | (unique, 0x23700, 8) | ? | — | 724 | 1434 | 710 |
| pfVar5 | (unique, 0x23700, 8) | ? | — | 724 | 1462 | 738 |
| pfVar5 | (register, 0x40b0, 8) | ? | — | 173 | 1462 | 1289 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 726 | 1435 | 709 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 726 | 1463 | 737 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 726 | 1513 | 787 |
| fVar7 | (register, 0x5040, 4) | ? | — | 319 | 477 | 158 |
| z | (register, 0x5040, 4) | ? | — | 226 | 481 | 255 |
| fVar8 | (unique, 0x1000034c, 4) | ? | — | 1188 | 1517 | 329 |
| fVar8 | (unique, 0x10000350, 4) | ? | — | 1246 | 1518 | 272 |
| fVar8 | (register, 0x5020, 4) | ? | — | 347 | 1246 | 899 |
| fVar8 | (register, 0x5020, 4) | ? | — | 1246 | 1248 | 2 |
| fVar8 | (register, 0x5020, 4) | ? | — | 331 | 1246 | 915 |
| fVar8 | (register, 0x51e0, 4) | ? | — | 251 | 1188 | 937 |
| fVar8 | (register, 0x51e0, 4) | ? | — | 207 | 1188 | 981 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 139 | 480 | 341 |
| this | (register, 0x4000, 8) | ? | — | 1428 | 1520 | 92 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 126 | 1518 | 1392 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1350 | 1350 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1350 | 1355 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1351 | 1355 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1351 | 1352 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1352 | 1353 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 251 | 1355 | 1104 |
| bVar1 | (register, 0x4000, 1) | ? | — | 226 | 231 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 89 | 1433 | 1344 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 168 | 484 | 316 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x77ff38 | INT_ADD@0x77ff40, INT_ADD@0x77ff5c, INT_ADD@0x780014 |
| pfVar5 | (register, 0x40b0, 8) | 0x77ff38 | LOAD@0x77ff6c, STORE@0x77fff4, PTRADD@0x780018 |
| pCVar6 | (register, 0x40b8, 8) | 0x77ff38 | PTRSUB@0x77ff88, PTRSUB@0x77fff8, PTRSUB@0x780004, PTRSUB@0x780004, PTRSUB@0x780008, PT... |
| fVar8 | (register, 0x5020, 4) | 0x77ffec | STORE@0x77fff4, FLOAT_MULT@0x77fffc, FLOAT_MULT@0x780000 |
| fVar8 | (register, 0x51e0, 4) | 0x77ff8c | FLOAT_LESS@0x77ffb4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x77ff38 | INDIRECT@0x77ff44 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 97

## Decompiler AST

Nodes: 297 | Edges: 296

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77feb8 | — |
| block_1 | BlockNode | B1 | 0x77fefc | — |
| block_2 | BlockNode | B2 | 0x77ff04 | — |
| block_3 | BlockNode | B3 | 0x77ff38 | — |
| block_4 | BlockNode | B4 | 0x77ff88 | — |
| block_5 | BlockNode | B5 | 0x77ff8c | — |
| block_6 | BlockNode | B6 | 0x77ffac | — |
| block_7 | BlockNode | B7 | 0x77ffb8 | — |
| block_8 | BlockNode | B8 | 0x77ffc8 | — |
| block_9 | BlockNode | B9 | 0x77ffd4 | — |
| block_10 | BlockNode | B10 | 0x77ffe0 | — |
| block_11 | BlockNode | B11 | 0x77ffec | — |
| block_12 | BlockNode | B12 | 0x780014 | — |
| block_13 | BlockNode | B13 | 0x780028 | — |
| stmt_0 | StmtNode | load | 0x77fee4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77fee4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77fee4 | 2 |
| expr_5 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77fee4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77fee4 | 4 |
| expr_9 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77fee4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d4, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x77fef0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77fef0 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77fef4 | 8 |
| expr_17 | ExprNode | (register, 0x100, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x77fef8 | 9 |
| expr_19 | ExprNode | None (ram, 0x780028, 1), (register, 0x100, 1) | — | — |
| stmt_20 | StmtNode | load | 0x77fefc | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77fefc | 11 |
| expr_23 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77fefc | 12 |
| expr_25 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000a4, 8), (const, 0x568, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77fefc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bc, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77ff00 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000073, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x77ff00 | 15 |
| expr_31 | ExprNode | None (ram, 0x780028, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x77ff00 | 16 |
| expr_33 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000354, 1), (const, 0x6, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x77ff00 | 17 |
| expr_35 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000072, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x77ff00 | 18 |
| expr_37 | ExprNode | (unique, 0x10000354, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | call | 0x77ff08 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000355, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x77ff08 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x77ff08 | 21 |
| expr_43 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | load | 0x77ff14 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x77ff14 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x77ff18 | 24 |
| expr_49 | ExprNode | (register, 0x51c0, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x77ff20 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77ff24 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77ff28 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x77ff34 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3f7fff58, 4) | — | — |
| stmt_58 | StmtNode | load | 0x77ff38 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000035d, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x77ff38 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x77ff38 | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77ff38 | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77ff38 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x77ff38 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x77ff38 | 35 |
| expr_71 | ExprNode | (unique, 0x1000035d, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | load | 0x77ff3c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x77ff3c | 37 |
| expr_75 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x77ff3c | 38 |
| expr_77 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x77ff3c | 39 |
| expr_79 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001cc, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x77ff3c | 40 |
| expr_81 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x77ff3c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e4, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77ff40 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77ff40 | 43 |
| expr_87 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77ff40 | 44 |
| expr_89 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x77ff40 | 45 |
| expr_91 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000365, 8), (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x77ff40 | 46 |
| expr_93 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x77ff40 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000036d, 8) | — | — |
| stmt_96 | StmtNode | call | 0x77ff44 | 48 |
| expr_97 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x241... | — | — |
| stmt_98 | StmtNode | assignment | 0x77ff44 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x77ff44 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x77ff44 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x77ff44 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8b, 4) | — | — |
| stmt_106 | StmtNode | load | 0x77ff48 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000375, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x77ff48 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x77ff48 | 55 |
| expr_111 | ExprNode | (unique, 0x10000375, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | load | 0x77ff4c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77ff4c | 57 |
| expr_115 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x77ff4c | 58 |
| expr_117 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x77ff4c | 59 |
| expr_119 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x77ff4c | 60 |
| expr_121 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x77ff4c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f4, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77ff5c | 62 |
| expr_125 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77ff5c | 63 |
| expr_127 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77ff5c | 64 |
| expr_129 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x77ff5c | 65 |
| expr_131 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (register, 0x40a0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77ff5c | 66 |
| expr_133 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000029c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77ff5c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000385, 8) | — | — |
| stmt_136 | StmtNode | call | 0x77ff64 | 68 |
| expr_137 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_138 | StmtNode | assignment | 0x77ff64 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x77ff64 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x77ff64 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x77ff64 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4) | — | — |
| stmt_146 | StmtNode | load | 0x77ff6c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x77ff7c | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x77ff84 | 75 |
| expr_151 | ExprNode | None (ram, 0x77ff8c, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x77ff84 | 76 |
| expr_153 | ExprNode | (unique, 0x1000034c, 4) (register, 0x51c0, 4) | — | — |
| stmt_154 | StmtNode | load | 0x77ff88 | 77 |
| expr_155 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x77ff88 | 78 |
| expr_157 | ExprNode | (unique, 0x1000012c, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x77ff88 | 79 |
| expr_159 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x77ff88 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020c, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x77ff8c | 81 |
| expr_163 | ExprNode | (register, 0x51e0, 4) (unique, 0x1000034c, 4), (register, 0x51e0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x77ff8c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_166 | StmtNode | call | 0x77ffa4 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x77ffa4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe2, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x77ffa8 | 85 |
| expr_171 | ExprNode | None (ram, 0x780014, 1), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x77ffb4 | 86 |
| expr_173 | ExprNode | (unique, 0x2b00, 1) (register, 0x51e0, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x77ffb4 | 87 |
| expr_175 | ExprNode | None (ram, 0x780014, 1), (unique, 0x2b00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x77ffbc | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0xbf800000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x77ffc4 | 89 |
| expr_179 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x77ffc4 | 90 |
| expr_181 | ExprNode | None (ram, 0x780014, 1), (unique, 0x2b00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x77ffd0 | 91 |
| expr_183 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x77ffd0 | 92 |
| expr_185 | ExprNode | None (ram, 0x77ffec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x77ffd0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000350, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x77ffd8 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x77ffdc | 95 |
| expr_191 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x77ffdc | 96 |
| expr_193 | ExprNode | None (ram, 0x77ffec, 1), (unique, 0x2800, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x77ffe0 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x77ffe4 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x77ffe8 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x77ffec | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x77ffec | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (unique, 0x10000350, 4), (register, 0x5020, 4), (regist... | — | — |
| stmt_204 | StmtNode | assignment | 0x77fff0 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | store | 0x77fff4 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5020, 4) | — | — |
| stmt_208 | StmtNode | store | 0x77fff8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x77fff8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000144, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x77fff8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x77fff8 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021c, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x77fffc | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x77fffc | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x780000 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x780000 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | store | 0x780004 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032c, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x780004 | 113 |
| expr_227 | ExprNode | (unique, 0x1000031c, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x780004 | 114 |
| expr_229 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x780004 | 115 |
| expr_231 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x780004 | 116 |
| expr_233 | ExprNode | (unique, 0x10000334, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x780004 | 117 |
| expr_235 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x780004 | 118 |
| expr_237 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000033c, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | store | 0x780004 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | store | 0x780008 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x780008 | 121 |
| expr_243 | ExprNode | (unique, 0x10000164, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x780008 | 122 |
| expr_245 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x780008 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022c, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | store | 0x78000c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c4, 8), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | store | 0x78000c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x78000c | 126 |
| expr_253 | ExprNode | (unique, 0x10000174, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x78000c | 127 |
| expr_255 | ExprNode | (unique, 0x1000017c, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x78000c | 128 |
| expr_257 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x78000c | 129 |
| expr_259 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x78000c | 130 |
| expr_261 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x78000c | 131 |
| expr_263 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000244, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | store | 0x780010 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x27, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x780010 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x23, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x780010 | 134 |
| expr_269 | ExprNode | (unique, 0x10000194, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x780014 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x780018 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x78001c | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x780020 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2c, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x780024 | 139 |
| expr_279 | ExprNode | None (ram, 0x77ff38, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | return | 0x78004c | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77fee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x77fee4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x77fee4 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77fee4 | (unique, 0x10000254, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77fee4 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 5 | 0x77fee4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d4, 8), (const, 0x18, 8) | inferred |
| 6 | 0x77fef0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x77fef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 8 | 0x77fef4 | (register, 0x100, 1) = float_lessequal((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x77fef8 | if ((register, 0x100, 1)) goto (ram, 0x780028, 1) |  | (ram, 0x780028, 1), (register, 0x100, 1) | inferred |
| 10 | 0x77fefc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x77fefc | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x77fefc | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x568, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000a4, 8), (const, 0x568, 8) | inferred |
| 13 | 0x77fefc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bc, 8), (const, 0x3, 8) | inferred |
| 14 | 0x77ff00 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000073, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000073, 1), (const, 0x0, 1) | inferred |
| 15 | 0x77ff00 | if ((unique, 0x30c00, 1)) goto (ram, 0x780028, 1) |  | (ram, 0x780028, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x77ff00 | (unique, 0x10000072, 1) = int_right((unique, 0x10000354, 1), (const, 0x6, 4)) | (unique, 0x10000072, 1) | (unique, 0x10000354, 1), (const, 0x6, 4) | inferred |
| 17 | 0x77ff00 | (unique, 0x10000073, 1) = int_and((unique, 0x10000072, 1), (const, 0x1, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000072, 1), (const, 0x1, 1) | inferred |
| 18 | 0x77ff00 | (unique, 0x10000354, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000354, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x77ff08 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000355, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000355, 8) | inferred |
| 20 | 0x77ff08 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x59, 4) | inferred |
| 21 | 0x77ff08 | (unique, 0x10000355, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x77ff14 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x77ff14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x77ff18 | (register, 0x51c0, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x51c0, 4) | (const, 0xc2c80000, 4) | inferred |
| 25 | 0x77ff20 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x77ff24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 27 | 0x77ff28 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 28 | 0x77ff34 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3f7fff58, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3f7fff58, 4) | inferred |
| 29 | 0x77ff38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035d, 8) | exact |
| 30 | 0x77ff38 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x77ff38 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x77ff38 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x77ff38 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 34 | 0x77ff38 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 35 | 0x77ff38 | (unique, 0x1000035d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000035d, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 36 | 0x77ff3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x77ff3c | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x77ff3c | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x77ff3c | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001cc, 8), (const, 0x0, 8) | inferred |
| 40 | 0x77ff3c | (unique, 0x100002e4, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 41 | 0x77ff3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e4, 8), (const, 0x18, 8) | inferred |
| 42 | 0x77ff40 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x77ff40 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 44 | 0x77ff40 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 45 | 0x77ff40 | (unique, 0x1000036d, 8) = (unique, 0x10000365, 8) + (register, 0x40a0, 8) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (register, 0x40a0, 8) | exact |
| 46 | 0x77ff40 | (unique, 0x10000365, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000027c, 8) | inferred |
| 47 | 0x77ff40 | (unique, 0x24100, 8) = cast((unique, 0x1000036d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000036d, 8) | inferred |
| 48 | 0x77ff44 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x77ff44 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 50 | 0x77ff44 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 51 | 0x77ff44 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 52 | 0x77ff44 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8b, 4) | inferred |
| 53 | 0x77ff48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000375, 8) | exact |
| 54 | 0x77ff48 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 55 | 0x77ff48 | (unique, 0x10000375, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000375, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 56 | 0x77ff4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x77ff4c | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x77ff4c | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 59 | 0x77ff4c | (unique, 0x1000028c, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 60 | 0x77ff4c | (unique, 0x100002f4, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 61 | 0x77ff4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f4, 8), (const, 0x18, 8) | inferred |
| 62 | 0x77ff5c | (unique, 0x1000011c, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000011c, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 63 | 0x77ff5c | (unique, 0x100001fc, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 64 | 0x77ff5c | (unique, 0x1000029c, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 65 | 0x77ff5c | (unique, 0x10000385, 8) = (unique, 0x1000037d, 8) + (register, 0x40a0, 8) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (register, 0x40a0, 8) | exact |
| 66 | 0x77ff5c | (unique, 0x1000037d, 8) = cast((unique, 0x1000029c, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000029c, 8) | inferred |
| 67 | 0x77ff5c | (unique, 0x23700, 8) = cast((unique, 0x10000385, 8)) | (unique, 0x23700, 8) | (unique, 0x10000385, 8) | inferred |
| 68 | 0x77ff64 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x77ff64 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 70 | 0x77ff64 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 71 | 0x77ff64 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 72 | 0x77ff64 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4) | inferred |
| 73 | 0x77ff6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 74 | 0x77ff7c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 75 | 0x77ff84 | if ((register, 0x100, 1)) goto (ram, 0x77ff8c, 1) |  | (ram, 0x77ff8c, 1), (register, 0x100, 1) | inferred |
| 76 | 0x77ff84 | (unique, 0x1000034c, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000034c, 4) | (register, 0x51c0, 4) | inferred |
| 77 | 0x77ff88 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x77ff88 | (unique, 0x1000012c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 79 | 0x77ff88 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 80 | 0x77ff88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020c, 8), (const, 0x8, 8) | inferred |
| 81 | 0x77ff8c | (register, 0x51e0, 4) = phi((unique, 0x1000034c, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (unique, 0x1000034c, 4), (register, 0x51e0, 4) | inferred |
| 82 | 0x77ff8c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 83 | 0x77ffa4 | (register, 0x4000, 1) = (ram, 0x31ba60, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 84 | 0x77ffa4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe2, 4) | inferred |
| 85 | 0x77ffa8 | if ((register, 0x4000, 1)) goto (ram, 0x780014, 1) |  | (ram, 0x780014, 1), (register, 0x4000, 1) | inferred |
| 86 | 0x77ffb4 | (unique, 0x2b00, 1) = float_less((register, 0x51e0, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x2b00, 1) | (register, 0x51e0, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 87 | 0x77ffb4 | if ((unique, 0x2b00, 1)) goto (ram, 0x780014, 1) |  | (ram, 0x780014, 1), (unique, 0x2b00, 1) | inferred |
| 88 | 0x77ffbc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 89 | 0x77ffc4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 90 | 0x77ffc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x780014, 1) |  | (ram, 0x780014, 1), (unique, 0x2b00, 1) | inferred |
| 91 | 0x77ffd0 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 92 | 0x77ffd0 | if ((unique, 0x2b00, 1)) goto (ram, 0x77ffec, 1) |  | (ram, 0x77ffec, 1), (unique, 0x2b00, 1) | inferred |
| 93 | 0x77ffd0 | (unique, 0x10000350, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000350, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 94 | 0x77ffd8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x77ffdc | (unique, 0x2800, 1) = float_lessequal((stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffffbc, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x77ffdc | if ((unique, 0x2800, 1)) goto (ram, 0x77ffec, 1) |  | (ram, 0x77ffec, 1), (unique, 0x2800, 1) | inferred |
| 97 | 0x77ffe0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (stack, 0xffffffffffffffbc, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 98 | 0x77ffe4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x77ffe8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 100 | 0x77ffec | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x77ffec | (register, 0x5020, 4) = phi((unique, 0x10000350, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000350, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x77fff0 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x77fff4 | *((register, 0x40b0, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x5020, 4) | exact |
| 104 | 0x77fff8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffbc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffbc, 4) | exact |
| 105 | 0x77fff8 | (unique, 0x10000144, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 106 | 0x77fff8 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 107 | 0x77fff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021c, 8), (const, 0x8, 8) | inferred |
| 108 | 0x77fffc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x77fffc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x780000 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 111 | 0x780000 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x780004 | *((unique, 0x1000032c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032c, 8), (const, 0x0, 4) | exact |
| 113 | 0x780004 | (unique, 0x1000031c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x1000031c, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 114 | 0x780004 | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 115 | 0x780004 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 116 | 0x780004 | (unique, 0x10000334, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x10000334, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 117 | 0x780004 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 118 | 0x780004 | (unique, 0x10000344, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x4, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000033c, 8), (const, 0x4, 8) | inferred |
| 119 | 0x780004 | *((unique, 0x10000344, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x0, 4) | exact |
| 120 | 0x780008 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 121 | 0x780008 | (unique, 0x10000164, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x10000164, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 122 | 0x780008 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 123 | 0x780008 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022c, 8), (const, 0x8, 8) | inferred |
| 124 | 0x78000c | *((unique, 0x100002c4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c4, 8), (register, 0x5000, 4) | exact |
| 125 | 0x78000c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 126 | 0x78000c | (unique, 0x10000174, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 127 | 0x78000c | (unique, 0x1000017c, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 128 | 0x78000c | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 129 | 0x78000c | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 130 | 0x78000c | (unique, 0x100002c4, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 131 | 0x78000c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000244, 8), (const, 0x4, 8) | inferred |
| 132 | 0x780010 | *((unique, 0x10000194, 8)) = (const, 0x27, 1) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x27, 1) | exact |
| 133 | 0x780010 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x23, 8) | inferred |
| 134 | 0x780010 | (unique, 0x10000194, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 135 | 0x780014 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | exact |
| 136 | 0x780018 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 137 | 0x78001c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 138 | 0x780020 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 139 | 0x780024 | if ((register, 0x108, 1)) goto (ram, 0x77ff38, 1) |  | (ram, 0x77ff38, 1), (register, 0x108, 1) | inferred |
| 140 | 0x78004c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x77feb8\n0x77fef8"]
    BB1["Block 1\n0x77fefc\n0x77ff00"]
    BB2["Block 2\n0x77ff04\n0x77ff34"]
    BB3["Block 3\n0x77ff38\n0x77ff84"]
    BB4["Block 4\n0x77ff88\n0x77ff88"]
    BB5["Block 5\n0x77ff8c\n0x77ffa8"]
    BB6["Block 6\n0x77ffac\n0x77ffb4"]
    BB7["Block 7\n0x77ffb8\n0x77ffc4"]
    BB8["Block 8\n0x77ffc8\n0x77ffd0"]
    BB9["Block 9\n0x77ffd4\n0x77ffdc"]
    BB10["Block 10\n0x77ffe0\n0x77ffe8"]
    BB11["Block 11\n0x77ffec\n0x780010"]
    BB12["Block 12\n0x780014\n0x780024"]
    BB13["Block 13\n0x780028\n0x78004c"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77feb8 | 0x77fef8 | 0 | 2 |
| 1 | 0x77fefc | 0x77ff00 | 1 | 2 |
| 2 | 0x77ff04 | 0x77ff34 | 1 | 1 |
| 3 | 0x77ff38 | 0x77ff84 | 2 | 2 |
| 4 | 0x77ff88 | 0x77ff88 | 1 | 1 |
| 5 | 0x77ff8c | 0x77ffa8 | 2 | 2 |
| 6 | 0x77ffac | 0x77ffb4 | 1 | 2 |
| 7 | 0x77ffb8 | 0x77ffc4 | 1 | 2 |
| 8 | 0x77ffc8 | 0x77ffd0 | 1 | 2 |
| 9 | 0x77ffd4 | 0x77ffdc | 1 | 2 |
| 10 | 0x77ffe0 | 0x77ffe8 | 1 | 1 |
| 11 | 0x77ffec | 0x780010 | 3 | 1 |
| 12 | 0x780014 | 0x780024 | 4 | 2 |
| 13 | 0x780028 | 0x78004c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x77feb8\n0x77fefb"]
    BB1["Block 1\n0x77fefc\n0x77ff03"]
    BB2["Block 2\n0x77ff04\n0x77ff37"]
    BB3["Block 3\n0x77ff38\n0x77ff87"]
    BB4["Block 4\n0x77ff88\n0x77ff8b"]
    BB5["Block 5\n0x77ff8c\n0x77ffab"]
    BB6["Block 6\n0x77ffac\n0x77ffb7"]
    BB7["Block 7\n0x77ffb8\n0x77ffc7"]
    BB8["Block 8\n0x77ffc8\n0x77ffd3"]
    BB9["Block 9\n0x77ffd4\n0x77ffdf"]
    BB10["Block 10\n0x77ffe0\n0x77ffeb"]
    BB11["Block 11\n0x77ffec\n0x780013"]
    BB12["Block 12\n0x780014\n0x780027"]
    BB13["Block 13\n0x780028\n0x78004f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77feb8 | 0x77fefb | 17 |
| 1 | 0x77fefc | 0x77ff03 | 2 |
| 2 | 0x77ff04 | 0x77ff37 | 13 |
| 3 | 0x77ff38 | 0x77ff87 | 20 |
| 4 | 0x77ff88 | 0x77ff8b | 1 |
| 5 | 0x77ff8c | 0x77ffab | 8 |
| 6 | 0x77ffac | 0x77ffb7 | 3 |
| 7 | 0x77ffb8 | 0x77ffc7 | 4 |
| 8 | 0x77ffc8 | 0x77ffd3 | 3 |
| 9 | 0x77ffd4 | 0x77ffdf | 3 |
| 10 | 0x77ffe0 | 0x77ffeb | 3 |
| 11 | 0x77ffec | 0x780013 | 10 |
| 12 | 0x780014 | 0x780027 | 5 |
| 13 | 0x780028 | 0x78004f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 5 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000032c, 8) |
| global_write | addr: (unique, 0x10000344, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002c4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoHoverSuspensionRatios["DoHoverSuspensionRatios"]
    GetColModel_callee["GetColModel"]
    DoHoverSuspensionRatios -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    DoHoverSuspensionRatios -->|"call"| operator__callee
    operator__callee["operator*"]
    DoHoverSuspensionRatios -->|"call"| operator__callee
    GetWaterLevel_callee["GetWaterLevel"]
    DoHoverSuspensionRatios -->|"call"| GetWaterLevel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x77ff08` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x77ff44` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x77ff64` | No | Yes | operator* |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x77ffa4` | No | Yes | GetWaterLevel |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b88` | — | — | INDIRECTION | No | Yes |
| `0x9034f0` | — | — | DATA | No | Yes |
| `0x93d038` | — | — | DATA | No | Yes |
| `0x93bd80` | — | — | DATA | No | Yes |
| `0x93c6f8` | — | — | DATA | No | Yes |
| `0x93c948` | — | — | DATA | No | Yes |
| `0x93cb98` | — | — | DATA | No | Yes |
| `0x93cde8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CAutomobile::DoHoverSuspensionRatios | CAutomobile | WRITE | Yes | Yes |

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
