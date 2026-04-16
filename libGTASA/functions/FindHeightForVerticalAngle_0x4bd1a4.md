# Function: `FindHeightForVerticalAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bd1a4` |
| **Signature** | `bool FindHeightForVerticalAngle(CPlane * pPlane, float Angle, float Orientation, float * pResult)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x4bd1a4` .. `0x4bd2ef` |

## Function Metadata

**Comment:**

carctrl.cpp:10388
DWARF DIE: 501b6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bd1a4
 * Signature: bool FindHeightForVerticalAngle(CPlane * pPlane, float Angle, float Orientation, float * pResult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * TYPE: CPlane * | CPlane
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10388
   DWARF DIE: 501b6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool FindHeightForVerticalAngle(CPlane *pPlane,float Angle,float Orientation,float *pResult)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwReal RVar4;
  bool bVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CVector local_c0;
  CVector local_b0;
  CVector local_a0;
  CColPoint CStack_90;
  CEntity *pCStack_18;
  
                    /* Unresolved local var: CVector Forward@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint colPoint@[???]
                       Unresolved local var: CVector TargetPos@[???]
                       Unresolved local var: CVector Pos@[???]
                       Unresolved local var: CVector Dir@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
           .m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  pCVar1 = &(pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
            super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar9 = (pCVar1->m_translate).super_RwV3d.x +
          (pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x *
          50.0;
  fVar10 = (pCVar1->m_translate).super_RwV3d.y +
           (pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y *
           50.0;
  fVar11 = (pCVar1->m_translate).super_RwV3d.z +
           (pPlane->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z *
           50.0;
  local_a0.super_RwV3d.x = fVar9;
  local_a0.super_RwV3d.y = fVar10;
  local_a0.super_RwV3d.z = fVar11;
                    /* Begin: inline float Cos(float f) */
  fVar7 = cosf(Orientation);
                    /* Begin: inline float Sin(float f) */
  local_b0.super_RwV3d.y = sinf(Orientation);
  local_b0.super_RwV3d.z = 0.0;
  local_b0.super_RwV3d.x = fVar7;
  CVector::Normalise(&local_b0);
                    /* Begin: inline float Cos(float f) */
  fVar7 = cosf(Angle);
  RVar4 = local_b0.super_RwV3d.z;
  RVar3 = local_b0.super_RwV3d.y;
  RVar2 = local_b0.super_RwV3d.x;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float Sin(float f) */
  fVar8 = sinf(Angle);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_c0.super_RwV3d.x = fVar9 + (fVar8 * 0.0 + RVar2 * fVar7) * 200.0;
  local_c0.super_RwV3d.y = fVar10 + (fVar8 * 0.0 + RVar3 * fVar7) * 200.0;
  local_c0.super_RwV3d.z = fVar11 + (fVar8 + RVar4 * fVar7) * 200.0;
  bVar5 = CWorld::ProcessLineOfSight
                    (&local_a0,&local_c0,&CStack_90,&pCStack_18,true,false,false,false,false,false,
                     false,true);
  if (bVar5) {
    *pResult = CStack_90.m_vecPosition.super_RwV3d.z;
  }
  return bVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bd1c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4bd1c4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bd1c4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bd1c4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bd1c4` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bd1c4` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bd1c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000254, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4bd1cc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bd1cc` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bd1cc` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bd1cc` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4bd1cc` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4bd1cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000264, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4bd1d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4bd1d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4bd1dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4bd1dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002c0, 8), (unique, 0x100002c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4bd1dc` | **COPY** | `(unique, 0x100002c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x4bd1dc` | **COPY** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002e0, 8)` | Direct copy/assignment of a value |
| 19 | `0x4bd1dc` | **CAST** | `(unique, 0x100002e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x4bd1e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 21 | `0x4bd1e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x4bd1e8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4bd1e8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bd1e8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4bd1e8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4bd1e8` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4bd1e8` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bd1e8` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4bd1e8` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4bd1e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4bd1e8` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x100001d4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4bd1e8` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4bd1e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000274, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4bd1ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x4bd1ec` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4bd1ec` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4bd1ec` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4bd1ec` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x100001e4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4bd1ec` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4bd1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4bd1f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8)` | Load value from memory address |
| 42 | `0x4bd1f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x4bd1f0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4bd1f0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bd1f0` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bd1f0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4bd1f0` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4bd1f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000184, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bd1f4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x4bd1f4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4bd1f4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4bd1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4bd1fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 54 | `0x4bd1fc` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x4bd200` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 56 | `0x4bd200` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x4bd204` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 58 | `0x4bd204` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x4bd214` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5020, 4)` | Direct function call |
| 60 | `0x4bd214` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100002d4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4bd214` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100002d8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4bd214` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100002dc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4bd214` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4bd214` | **COPY** | `(unique, 0x100002d4, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 65 | `0x4bd214` | **COPY** | `(unique, 0x100002d8, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 66 | `0x4bd214` | **COPY** | `(unique, 0x100002dc, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 67 | `0x4bd220` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5020, 4)` | Direct function call |
| 68 | `0x4bd220` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4bd220` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4bd220` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4bd220` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4bd224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4bd22c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x4bd230` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 75 | `0x4bd230` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100002d0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4bd230` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4bd230` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4bd230` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4bd230` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4bd230` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4bd230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4bd230` | **COPY** | `(unique, 0x100002d0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 83 | `0x4bd238` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 84 | `0x4bd238` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4bd238` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4bd238` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4bd238` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4bd238` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4bd238` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4bd238` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4bd238` | **COPY** | `(unique, 0x100002b4, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 92 | `0x4bd238` | **COPY** | `(unique, 0x100002b8, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 93 | `0x4bd238` | **COPY** | `(unique, 0x100002bc, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 94 | `0x4bd24c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 95 | `0x4bd24c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4bd24c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4bd24c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4bd24c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4bd24c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4bd24c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4bd24c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4bd25c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002bc, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 103 | `0x4bd25c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x4bd260` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 105 | `0x4bd264` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002b4, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x4bd264` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x4bd268` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002b8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x4bd268` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x4bd26c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 110 | `0x4bd26c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x4bd270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 112 | `0x4bd270` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x4bd274` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 114 | `0x4bd274` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x4bd27c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4bd280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4bd284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4bd288` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4bd2b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 120 | `0x4bd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5020, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4bd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4bd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4bd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4bd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4bd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4bd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4bd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4bd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4bd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4bd2c0` | **CBRANCH** | `` | `(ram, 0x4bd2d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4bd2cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 132 | `0x4bd2ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 133 | `0x4bd2ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlane | (register, 0x4000, 8) | ? | — | 1115 | 1125 | 10 |
| Orientation | (register, 0x5020, 4) | ? | — | 128 | 136 | 8 |
| Angle | (register, 0x5000, 4) | ? | — | 157 | 183 | 26 |
| pResult | (register, 0x4008, 8) | ? | — | 280 | 280 | 0 |
| fVar9 | (register, 0x5160, 4) | ? | — | 113 | 1193 | 1080 |
| fVar10 | (register, 0x5180, 4) | ? | — | 115 | 1194 | 1079 |
| fVar7 | (register, 0x5000, 4) | ? | — | 128 | 1192 | 1064 |
| fVar7 | (register, 0x5000, 4) | ? | — | 157 | 206 | 49 |
| fVar8 | (register, 0x5000, 4) | ? | — | 183 | 199 | 16 |
| local_c0 | (register, 0x5000, 4) | ? | — | 211 | 998 | 787 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 998 | 998 | 0 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 117 | 1195 | 1078 |
| local_a0 | (unique, 0x100002d4, 4) | ? | — | 1023 | 1193 | 170 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1023 | 1024 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1024 | 1025 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1025 | 1026 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1026 | 1027 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1027 | 1028 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1028 | 1028 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 375 | 1130 | 755 |
| pCVar1 | (unique, 0x100002c0, 8) | ? | — | 375 | 1190 | 815 |
| pCVar1 | (unique, 0x100002c8, 8) | ? | — | 375 | 1191 | 816 |
| RVar2 | (unique, 0x100002b4, 4) | ? | — | 204 | 1187 | 983 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1041 | 1041 | 0 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1041 | 1042 | 1 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1042 | 1043 | 1 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1043 | 1044 | 1 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1044 | 1045 | 1 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1045 | 1046 | 1 |
| CStack_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 280 | 1046 | 766 |
| local_b0 | (unique, 0x100002d0, 4) | ? | — | 1007 | 1192 | 185 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1007 | 1008 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1008 | 1187 | 179 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1009 | 1010 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1010 | 1010 | 0 |
| bVar5 | (register, 0x4000, 1) | ? | — | 266 | 435 | 169 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 33 | 1119 | 1086 |
| RVar3 | (unique, 0x100002b8, 4) | ? | — | 206 | 1188 | 982 |
| RVar4 | (unique, 0x100002bc, 4) | ? | — | 197 | 1189 | 992 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlane | CPlane * | 1 |
| Orientation | float | 1 |
| Angle | float | 1 |
| pResult | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bd1dc | PTRSUB@0x4bd1f0, PTRSUB@0x4bd1f0, PTRSUB@0x4bd1f4 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 87

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bd1a4 | — |
| block_1 | BlockNode | B1 | 0x4bd1dc | — |
| block_2 | BlockNode | B2 | 0x4bd1dc | — |
| block_3 | BlockNode | B3 | 0x4bd2c4 | — |
| block_4 | BlockNode | B4 | 0x4bd2d0 | — |
| stmt_0 | StmtNode | load | 0x4bd1c4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bd1c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bd1c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bd1c4 | 3 |
| expr_7 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bd1c4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bd1c4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bd1c4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000254, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bd1cc | 7 |
| expr_15 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bd1cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bd1cc | 9 |
| expr_19 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bd1cc | 10 |
| expr_21 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bd1cc | 11 |
| expr_23 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bd1cc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000264, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bd1d4 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bd1d8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4bd1dc | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bd1dc | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002c0, 8), (unique, 0x100002c8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bd1dc | 17 |
| expr_35 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bd1dc | 18 |
| expr_37 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bd1dc | 19 |
| expr_39 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4bd1e8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4bd1e8 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bd1e8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bd1e8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ac, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bd1e8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bd1e8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bd1e8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bd1e8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bd1e8 | 28 |
| expr_57 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bd1e8 | 29 |
| expr_59 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bd1e8 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c4, 8), (const, 0x68, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bd1e8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100001d4, 8), (const, 0x68, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bd1e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bd1e8 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000274, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4bd1ec | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bd1ec | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bd1ec | 36 |
| expr_73 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bd1ec | 37 |
| expr_75 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bd1ec | 38 |
| expr_77 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001e4, 8), (const, 0x68, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bd1ec | 39 |
| expr_79 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bd1ec | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4bd1f0 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001f4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4bd1f0 | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bd1f0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bd1f0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bd1f0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bd1f0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bd1f0 | 47 |
| expr_95 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bd1f0 | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000184, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4bd1f4 | 49 |
| expr_99 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bd1f4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bd1f4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bd1f4 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bd1fc | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bd1fc | 54 |
| expr_109 | ExprNode | (register, 0x5160, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bd200 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bd200 | 56 |
| expr_113 | ExprNode | (register, 0x5180, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bd204 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bd204 | 58 |
| expr_117 | ExprNode | (register, 0x51a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | call | 0x4bd214 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bd214 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x100002d4, 4), (const, 0x80, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bd214 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x100002d8, 4), (const, 0x80, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bd214 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x100002dc, 4), (const, 0x80, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bd214 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x80, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bd214 | 64 |
| expr_129 | ExprNode | (unique, 0x100002d4, 4) (register, 0x5160, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bd214 | 65 |
| expr_131 | ExprNode | (unique, 0x100002d8, 4) (register, 0x5180, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bd214 | 66 |
| expr_133 | ExprNode | (unique, 0x100002dc, 4) (register, 0x51a0, 4) | — | — |
| stmt_134 | StmtNode | call | 0x4bd220 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bd220 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x88, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bd220 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x88, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bd220 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x88, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bd220 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x88, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bd224 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bd22c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x4bd230 | 74 |
| expr_149 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bd230 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x100002d0, 4), (const, 0x98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bd230 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5000, 4), (const, 0x98, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bd230 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x98, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bd230 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x98, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bd230 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x98, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bd230 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x98, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bd230 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x98, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bd230 | 82 |
| expr_165 | ExprNode | (unique, 0x100002d0, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | call | 0x4bd238 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bd238 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x9d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bd238 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x9d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bd238 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bd238 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x9d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bd238 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x9d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bd238 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bd238 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x9d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bd238 | 91 |
| expr_183 | ExprNode | (unique, 0x100002b4, 4) (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bd238 | 92 |
| expr_185 | ExprNode | (unique, 0x100002b8, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bd238 | 93 |
| expr_187 | ExprNode | (unique, 0x100002bc, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_188 | StmtNode | call | 0x4bd24c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bd24c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bd24c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bd24c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bd24c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bd24c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bd24c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bd24c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bd25c | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (unique, 0x100002bc, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bd25c | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bd260 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bd264 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (unique, 0x100002b4, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bd264 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bd268 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (unique, 0x100002b8, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bd268 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bd26c | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x43480000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bd26c | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bd270 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43480000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bd270 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bd274 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x43480000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bd274 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bd27c | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bd280 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bd284 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bd288 | 118 |
| expr_237 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_238 | StmtNode | call | 0x4bd2b4 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_240 | StmtNode | assignment | 0x4bd2b4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5020, 4), (const, 0x10a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bd2b4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5000, 4), (const, 0x10a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bd2b4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5040, 4), (const, 0x10a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bd2b4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x10a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bd2b4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x10a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bd2b4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x10a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bd2b4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x10a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bd2b4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x10a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bd2b4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x10a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bd2b4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10a, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x4bd2c0 | 130 |
| expr_261 | ExprNode | None (ram, 0x4bd2d0, 1), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | store | 0x4bd2cc | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_264 | StmtNode | return | 0x4bd2ec | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4bd2ec | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bd1c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4bd1c4 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bd1c4 | (unique, 0x10000124, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4bd1c4 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4bd1c4 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4bd1c4 | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4bd1c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000254, 8), (const, 0x18, 8) | inferred |
| 7 | 0x4bd1cc | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4bd1cc | (unique, 0x10000134, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4bd1cc | (unique, 0x100001b4, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4bd1cc | (unique, 0x1000021c, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4bd1cc | (unique, 0x10000264, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4bd1cc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000264, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4bd1d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x4bd1d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4bd1dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4bd1dc | (unique, 0x3b500, 8) = phi((unique, 0x100002c0, 8), (unique, 0x100002c8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002c0, 8), (unique, 0x100002c8, 8) | inferred |
| 17 | 0x4bd1dc | (unique, 0x100002c0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c0, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x4bd1dc | (unique, 0x100002c8, 8) = copy((unique, 0x100002e0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002e0, 8) | inferred |
| 19 | 0x4bd1dc | (unique, 0x100002e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e0, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4bd1e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 21 | 0x4bd1e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x4bd1e8 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4bd1e8 | (unique, 0x100000ac, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4bd1e8 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4bd1e8 | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4bd1e8 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4bd1e8 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4bd1e8 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4bd1e8 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4bd1e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c4, 8), (const, 0x68, 8) | inferred |
| 31 | 0x4bd1e8 | (unique, 0x10000234, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x68, 8)) | (unique, 0x10000234, 8) | (unique, 0x100001d4, 8), (const, 0x68, 8) | inferred |
| 32 | 0x4bd1e8 | (unique, 0x10000274, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4bd1e8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000274, 8), (const, 0x4, 8) | inferred |
| 34 | 0x4bd1ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x4bd1ec | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4bd1ec | (unique, 0x1000016c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4bd1ec | (unique, 0x100001e4, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4bd1ec | (unique, 0x10000244, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x68, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001e4, 8), (const, 0x68, 8) | inferred |
| 39 | 0x4bd1ec | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4bd1ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4bd1f0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001f4, 8) | exact |
| 42 | 0x4bd1f0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x4bd1f0 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4bd1f0 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4bd1f0 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4bd1f0 | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4bd1f0 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4bd1f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000184, 8), (const, 0x4, 8) | inferred |
| 49 | 0x4bd1f4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x4bd1f4 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4bd1f4 | (unique, 0x10000194, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4bd1f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 53 | 0x4bd1fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 54 | 0x4bd1fc | (register, 0x5160, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x4bd200 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 56 | 0x4bd200 | (register, 0x5180, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x4bd204 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 58 | 0x4bd204 | (register, 0x51a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x4bd214 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5020, 4) | inferred |
| 60 | 0x4bd214 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x100002d4, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x100002d4, 4), (const, 0x80, 4) | inferred |
| 61 | 0x4bd214 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x100002d8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100002d8, 4), (const, 0x80, 4) | inferred |
| 62 | 0x4bd214 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100002dc, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100002dc, 4), (const, 0x80, 4) | inferred |
| 63 | 0x4bd214 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x80, 4) | inferred |
| 64 | 0x4bd214 | (unique, 0x100002d4, 4) = copy((register, 0x5160, 4)) | (unique, 0x100002d4, 4) | (register, 0x5160, 4) | inferred |
| 65 | 0x4bd214 | (unique, 0x100002d8, 4) = copy((register, 0x5180, 4)) | (unique, 0x100002d8, 4) | (register, 0x5180, 4) | inferred |
| 66 | 0x4bd214 | (unique, 0x100002dc, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100002dc, 4) | (register, 0x51a0, 4) | inferred |
| 67 | 0x4bd220 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5020, 4) | inferred |
| 68 | 0x4bd220 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x88, 4) | inferred |
| 69 | 0x4bd220 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x88, 4) | inferred |
| 70 | 0x4bd220 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x88, 4) | inferred |
| 71 | 0x4bd220 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x88, 4) | inferred |
| 72 | 0x4bd224 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 73 | 0x4bd22c | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x4bd230 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x4bd230 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100002d0, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100002d0, 4), (const, 0x98, 4) | inferred |
| 76 | 0x4bd230 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5000, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5000, 4), (const, 0x98, 4) | inferred |
| 77 | 0x4bd230 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x98, 4) | inferred |
| 78 | 0x4bd230 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x98, 4) | inferred |
| 79 | 0x4bd230 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x98, 4) | inferred |
| 80 | 0x4bd230 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x98, 4) | inferred |
| 81 | 0x4bd230 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x98, 4) | inferred |
| 82 | 0x4bd230 | (unique, 0x100002d0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002d0, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x4bd238 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 84 | 0x4bd238 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x9d, 4) | inferred |
| 85 | 0x4bd238 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x9d, 4) | inferred |
| 86 | 0x4bd238 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9d, 4) | inferred |
| 87 | 0x4bd238 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x9d, 4) | inferred |
| 88 | 0x4bd238 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x9d, 4) | inferred |
| 89 | 0x4bd238 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9d, 4) | inferred |
| 90 | 0x4bd238 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x9d, 4) | inferred |
| 91 | 0x4bd238 | (unique, 0x100002b4, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x100002b4, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 92 | 0x4bd238 | (unique, 0x100002b8, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x100002b8, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 93 | 0x4bd238 | (unique, 0x100002bc, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x100002bc, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 94 | 0x4bd24c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 95 | 0x4bd24c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb7, 4) | inferred |
| 96 | 0x4bd24c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb7, 4) | inferred |
| 97 | 0x4bd24c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb7, 4) | inferred |
| 98 | 0x4bd24c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb7, 4) | inferred |
| 99 | 0x4bd24c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb7, 4) | inferred |
| 100 | 0x4bd24c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb7, 4) | inferred |
| 101 | 0x4bd24c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb7, 4) | inferred |
| 102 | 0x4bd25c | (unique, 0x176400, 4) = float_mult((unique, 0x100002bc, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x100002bc, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x4bd25c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x4bd260 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 105 | 0x4bd264 | (unique, 0x176400, 4) = float_mult((unique, 0x100002b4, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x100002b4, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x4bd264 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x4bd268 | (unique, 0x176400, 4) = float_mult((unique, 0x100002b8, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x100002b8, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x4bd268 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x4bd26c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x43480000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x43480000, 4) | inferred |
| 110 | 0x4bd26c | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x4bd270 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43480000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 112 | 0x4bd270 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x4bd274 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x43480000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x43480000, 4) | inferred |
| 114 | 0x4bd274 | (register, 0x5040, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x4bd27c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 116 | 0x4bd280 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 117 | 0x4bd284 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 118 | 0x4bd288 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 119 | 0x4bd2b4 | (register, 0x4000, 1) = (ram, 0x324b40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x324b40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 120 | 0x4bd2b4 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5020, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5020, 4), (const, 0x10a, 4) | inferred |
| 121 | 0x4bd2b4 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5000, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5000, 4), (const, 0x10a, 4) | inferred |
| 122 | 0x4bd2b4 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x10a, 4) | inferred |
| 123 | 0x4bd2b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x10a, 4) | inferred |
| 124 | 0x4bd2b4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x10a, 4) | inferred |
| 125 | 0x4bd2b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x10a, 4) | inferred |
| 126 | 0x4bd2b4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x10a, 4) | inferred |
| 127 | 0x4bd2b4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x10a, 4) | inferred |
| 128 | 0x4bd2b4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x10a, 4) | inferred |
| 129 | 0x4bd2b4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10a, 4) | inferred |
| 130 | 0x4bd2c0 | if ((register, 0x4000, 1)) goto (ram, 0x4bd2d0, 1) |  | (ram, 0x4bd2d0, 1), (register, 0x4000, 1) | inferred |
| 131 | 0x4bd2cc | *((register, 0x4008, 8)) = (stack, 0xffffffffffffff78, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff7... | exact |
| 132 | 0x4bd2ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 133 | 0x4bd2ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4bd1a4\n0x4bd1dc"]
    BB1["Block 1\n0x4bd1dc\n0x4bd1dc"]
    BB2["Block 2\n0x4bd1dc\n0x4bd2c0"]
    BB3["Block 3\n0x4bd2c4\n0x4bd2cc"]
    BB4["Block 4\n0x4bd2d0\n0x4bd2ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bd1a4 | 0x4bd1dc | 0 | 2 |
| 1 | 0x4bd1dc | 0x4bd1dc | 1 | 1 |
| 2 | 0x4bd1dc | 0x4bd2c0 | 2 | 2 |
| 3 | 0x4bd2c4 | 0x4bd2cc | 1 | 1 |
| 4 | 0x4bd2d0 | 0x4bd2ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4bd1a4\n0x4bd2c3"]
    BB1["Block 1\n0x4bd2c4\n0x4bd2cf"]
    BB2["Block 2\n0x4bd2d0\n0x4bd2ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bd1a4 | 0x4bd2c3 | 72 |
| 1 | 0x4bd2c4 | 0x4bd2cf | 3 |
| 2 | 0x4bd2d0 | 0x4bd2ef | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlane | CPlane * |
| parameter | Orientation | float |
| parameter | Angle | float |
| parameter | pResult | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x324b40, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindHeightForVerticalAngle["FindHeightForVerticalAngle"]
    FindFlightHeight_caller["FindFlightHeight"]
    FindFlightHeight_caller --> FindHeightForVerticalAngle
    cosf_callee["cosf"]
    FindHeightForVerticalAngle -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FindHeightForVerticalAngle -->|"call"| sinf_callee
    Normalise_callee["Normalise"]
    FindHeightForVerticalAngle -->|"call"| Normalise_callee
    cosf_callee["cosf"]
    FindHeightForVerticalAngle -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FindHeightForVerticalAngle -->|"call"| sinf_callee
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    FindHeightForVerticalAngle -->|"call"| ProcessLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindFlightHeight` | `—` | `0x4bd2f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4bd214` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4bd220` | No | Yes | sinf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4bd230` | No | Yes | Normalise |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4bd238` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4bd24c` | No | Yes | sinf |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` | `0x4bd2b4` | No | Yes | ProcessLineOfSight |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871550` | — | — | INDIRECTION | No | Yes |
| `0x8b3430` | — | — | DATA | No | Yes |
| `0x4bd318` | FindFlightHeight | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd340` | FindFlightHeight | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd368` | FindFlightHeight | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd38c` | FindFlightHeight | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd3b0` | FindFlightHeight | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd3d4` | FindFlightHeight | — | UNCONDITIONAL_CALL | Yes | Yes |
