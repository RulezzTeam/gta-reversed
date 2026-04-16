# Function: `FindPlaneCreationCoors`

> **Qualified Name:** `CPlane::FindPlaneCreationCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79c41c` |
| **Signature** | `void FindPlaneCreationCoors(CVector * pCoors, CVector * pTargetCoors, float * pPlaneOrientation, float * pFlightHeight, bool bBigPlane)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 173 |
| **Body Range** | `0x79c41c` .. `0x79c6cf` |

## Function Metadata

**Comment:**

Planes.cpp:1825
DWARF DIE: 1168ec6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79c41c
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void FindPlaneCreationCoors(CVector * pCoors, CVector * pTargetCoors, float * pPlaneOrientation, float * pFlightHeight, bool bBigPlane)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: CheckCameraCollisionBuildings @ 0x326150 | CCollision
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: float * | float
 * TYPE: int | int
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
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:1825
   DWARF DIE: 1168ec6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlane::FindPlaneCreationCoors
               (CVector *pCoors,CVector *pTargetCoors,float *pPlaneOrientation,float *pFlightHeight,
               bool bBigPlane)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  CColSphere CStack_d8;
  CColBox CStack_c0;
  CVector local_a0;
  
                    /* Unresolved local var: Int32 IncreasedHeight@[???]
                       Unresolved local var: float BaseHeight@[???]
                       Unresolved local var: float CreateDist@[???]
                       Unresolved local var: bool bClearRun@[???] */
  fVar7 = 200.0;
  iVar5 = 0;
  bVar1 = false;
  fVar10 = 340.0;
  if (!bBigPlane) {
    fVar7 = 25.0;
    fVar10 = 140.0;
  }
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: float RandomAngle@[???]
                       Unresolved local var: CColSphere Sphere@[???]
                       Unresolved local var: CVector VecEnd@[???]
                       Unresolved local var: CColBox NotUsed@[???] */
    iVar3 = rand();
    fVar9 = ((float)(iVar3 % 0x168) * 3.1415927) / 180.0;
    CVar11 = FindPlayerCoors(-1);
    (pCoors->super_RwV3d).x = CVar11.super_RwV3d.x;
    (pCoors->super_RwV3d).y = CVar11.super_RwV3d.y;
    (pCoors->super_RwV3d).z = CVar11.super_RwV3d.z;
    uVar4 = rand();
    *pFlightHeight = fVar7 + (float)(uVar4 & 0xf) + (float)iVar5;
                    /* Begin: inline float Cos(float f) */
    fVar6 = cosf(fVar9);
    (pCoors->super_RwV3d).x = (pCoors->super_RwV3d).x + fVar6 * fVar10;
                    /* Begin: inline float Sin(float f) */
    fVar6 = sinf(fVar9);
    (pCoors->super_RwV3d).y = (pCoors->super_RwV3d).y + fVar6 * fVar10;
    (pCoors->super_RwV3d).z = *pFlightHeight + (pCoors->super_RwV3d).z;
    CVar11 = FindPlayerCoors(-1);
    (pTargetCoors->super_RwV3d).x = CVar11.super_RwV3d.x;
    (pTargetCoors->super_RwV3d).y = CVar11.super_RwV3d.y;
    (pTargetCoors->super_RwV3d).z = CVar11.super_RwV3d.z;
    uVar4 = rand();
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar8 = (float)((uVar4 & 0x1f) + 0x14);
    fVar6 = (pTargetCoors->super_RwV3d).x + fVar8 * TheCamera.m_cameraMatrix.xy;
    fVar9 = (pTargetCoors->super_RwV3d).y + fVar8 * TheCamera.m_cameraMatrix.yy;
    fVar8 = (pTargetCoors->super_RwV3d).z + fVar8 * TheCamera.m_cameraMatrix.zy;
    (pTargetCoors->super_RwV3d).x = fVar6;
    (pTargetCoors->super_RwV3d).y = fVar9;
    (pTargetCoors->super_RwV3d).z = fVar8;
    (pTargetCoors->super_RwV3d).z = fVar8 + *pFlightHeight;
    fVar6 = CGeneral::GetATanOfXY(fVar6 - (pCoors->super_RwV3d).x,fVar9 - (pCoors->super_RwV3d).y);
    *pPlaneOrientation = fVar6;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_a0.super_RwV3d.x = (pTargetCoors->super_RwV3d).x;
    local_a0.super_RwV3d.y = (pTargetCoors->super_RwV3d).y;
    local_a0.super_RwV3d.z = (pTargetCoors->super_RwV3d).z;
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_a0.super_RwV3d.x =
         local_a0.super_RwV3d.x + (local_a0.super_RwV3d.x - (pCoors->super_RwV3d).x);
    local_a0.super_RwV3d.y =
         local_a0.super_RwV3d.y + (local_a0.super_RwV3d.y - (pCoors->super_RwV3d).y);
    local_a0.super_RwV3d.z =
         local_a0.super_RwV3d.z + (local_a0.super_RwV3d.z - (pCoors->super_RwV3d).z);
    if (CWorld::ms_nCurrentScanCode == 0xffff) {
      CWorld::ClearScanCodes();
      CWorld::ms_nCurrentScanCode = 1;
    }
    else {
      CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
    }
    CColSphere::Set(&CStack_d8,15.0,pCoors,'\0','\0',0xff);
    bVar2 = CWorld::GetIsLineOfSightClear(pCoors,&local_a0,true,false,false,false,false,false,false)
    ;
    if ((!bVar2) ||
       (bVar2 = CCollision::CheckCameraCollisionBuildings
                          ((int)(pCoors->super_RwV3d).x,(int)(pCoors->super_RwV3d).y,&CStack_c0,
                           &CStack_d8,&CStack_d8,&CStack_d8), bVar2)) {
      iVar5 = iVar5 + 10;
    }
    else {
      bVar1 = true;
    }
  } while ((iVar5 < 500) && (!bVar1));
  *pFlightHeight = *pFlightHeight + 20.0;
  (pTargetCoors->super_RwV3d).z = (pTargetCoors->super_RwV3d).z + 20.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79c454` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43480000, 4)` | Direct copy/assignment of a value |
| 1 | `0x79c45c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x430c0000, 4)` | Direct copy/assignment of a value |
| 2 | `0x79c464` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x43aa0000, 4)` | Direct copy/assignment of a value |
| 3 | `0x79c498` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x79c49c` | **COPY** | `(unique, 0x100000c3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x79c4a4` | **CBRANCH** | `` | `(ram, 0x79c4a8, 1), (unique, 0x100000bd, 1)` | Conditional branch based on boolean condition |
| 6 | `0x79c4a4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| 7 | `0x79c4a4` | **BOOL_NEGATE** | `(unique, 0x100000bd, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 8 | `0x79c4a4` | **COPY** | `(unique, 0x100003a8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 9 | `0x79c4ac` | **COPY** | `(unique, 0x100003ac, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 10 | `0x79c4b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 11 | `0x79c4b4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100000c5, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x79c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x79c4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100000ce, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x79c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x79c4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100000d2, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x79c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x79c4b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000d6, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x79c4b4` | **MULTIEQUAL** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000da, 1), (unique, 0x100000c3, 1), (unique, 0x100000c3...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x79c4b4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x79c4b4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x79c4b4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x79c4b4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x79c4b4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x79c4b4` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x79c4b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x79c4b4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x79c4b4` | **MULTIEQUAL** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000b9, 4), (register, 0x5020, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x79c4b4` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x100003a4, 4), (unique, 0x100003a8, 4), (unique, 0x100003ac...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x79c4d4` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x168, 4)` | Signed integer remainder / modulo |
| 30 | `0x79c4d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 31 | `0x79c4dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 32 | `0x79c4e4` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 33 | `0x79c4e8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 34 | `0x79c4e8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x79c4e8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x79c4e8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x79c4e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x79c4e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x79c4e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x79c4e8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x79c4e8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x79c4e8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x79c4e8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x79c4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x79c4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 46 | `0x79c4ec` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x79c4ec` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x79c4ec` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x79c4ec` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x79c4ec` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x79c4ec` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x79c4ec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x79c4ec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x79c4ec` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x79c4ec` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x79c4ec` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x79c4ec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79c4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 59 | `0x79c4f0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x79c4f0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x79c4f0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x79c4f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x79c4f0` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x79c4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x79c4f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 66 | `0x79c4f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x79c4f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x79c4f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x79c4f4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x79c4f4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x79c4f4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x79c4f4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x79c4f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 74 | `0x79c4fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 75 | `0x79c500` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000b9, 4), (register, 0x5000, 4)` | Floating-point addition |
| 76 | `0x79c504` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 77 | `0x79c508` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 78 | `0x79c50c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 79 | `0x79c50c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x79c50c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x79c50c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x79c50c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x79c514` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 84 | `0x79c514` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x79c514` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x79c514` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x79c514` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x79c514` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x79c514` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x79c514` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x79c518` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8)` | Load value from memory address |
| 92 | `0x79c518` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x79c518` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x79c51c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 95 | `0x79c51c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x79c520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 97 | `0x79c520` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x79c520` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x79c520` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x79c520` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x79c520` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x79c520` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x79c528` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 104 | `0x79c528` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x79c528` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x79c528` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x79c528` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x79c528` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x79c528` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x79c528` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x79c52c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 112 | `0x79c52c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x79c52c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x79c52c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x79c52c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000113, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x79c52c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000123, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x79c534` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 118 | `0x79c534` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x79c538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 120 | `0x79c538` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x79c538` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x79c538` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x79c538` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x79c538` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x79c538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x79c53c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 127 | `0x79c540` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 128 | `0x79c544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x79c544` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x79c544` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x79c544` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x79c544` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x79c544` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x79c544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x79c548` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 136 | `0x79c548` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x79c548` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x79c548` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x79c548` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x79c548` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x79c548` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x79c548` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x79c548` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x79c548` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x79c548` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x79c54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 147 | `0x79c54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 148 | `0x79c54c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x79c54c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x79c54c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x79c54c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x79c54c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x79c54c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x79c54c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x79c54c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x79c54c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x79c54c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x79c54c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x79c54c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000015b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x79c550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 161 | `0x79c550` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x79c550` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x79c550` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x79c550` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x79c550` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x79c550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x79c554` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 168 | `0x79c554` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x79c554` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x79c554` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x79c554` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x79c554` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x79c554` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x79c554` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x79c564` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 176 | `0x79c564` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 177 | `0x79c564` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x79c564` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x79c564` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x79c564` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000183, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x79c568` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x79c568` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x79c568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000193, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x79c56c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 185 | `0x79c570` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x14, 4)` | Integer addition |
| 186 | `0x79c574` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 187 | `0x79c578` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xcbb250, 4)` | Floating-point multiplication |
| 188 | `0x79c578` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x79c57c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xcbb254, 4)` | Floating-point multiplication |
| 190 | `0x79c57c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x79c580` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xcbb258, 4)` | Floating-point multiplication |
| 192 | `0x79c580` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 193 | `0x79c584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000324, 8), (register, 0x5000, 4)` | Store value to memory address |
| 194 | `0x79c584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 195 | `0x79c584` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x79c584` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x79c584` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x79c584` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x79c584` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x79c584` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x79c584` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x79c584` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x79c584` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x79c584` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x79c584` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x79c584` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x79c588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 208 | `0x79c588` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x79c588` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x79c588` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x79c588` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x79c588` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x79c588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x79c58c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 215 | `0x79c590` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 216 | `0x79c594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 217 | `0x79c594` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x79c594` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x79c594` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x79c594` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x79c594` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x79c594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x79c598` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000344, 8)` | Load value from memory address |
| 224 | `0x79c598` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 225 | `0x79c598` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x79c598` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x79c598` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x79c598` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x79c59c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 230 | `0x79c5a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 231 | `0x79c5a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 232 | `0x79c5a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x79c5a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x79c5a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x79c5a4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x79c5a4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x79c5a4` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x79c5a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x79c5a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 240 | `0x79c5a8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x79c5a8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x79c5a8` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x79c5a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x79c5ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000354, 8)` | Load value from memory address |
| 245 | `0x79c5ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 246 | `0x79c5ac` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x79c5ac` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x79c5ac` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x79c5ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x79c5b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000364, 8)` | Load value from memory address |
| 251 | `0x79c5b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 252 | `0x79c5b0` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x79c5b0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x79c5b0` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x79c5b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000213, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x79c5b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x79c5b4` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x79c5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x79c5b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x79c5b8` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x79c5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000233, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x79c5c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 263 | `0x79c5c4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 264 | `0x79c5c8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 265 | `0x79c5cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 266 | `0x79c5d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 267 | `0x79c5d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 268 | `0x79c5d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 269 | `0x79c5e4` | **CBRANCH** | `` | `(ram, 0x79c5f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x79c5e8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 271 | `0x79c5ec` | **BRANCH** | `` | `(ram, 0x79c5f8, 1)` | Unconditional jump to target address |
| 272 | `0x79c5f0` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 273 | `0x79c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x79c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x79c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x79c5f0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x79c5f0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x79c5f0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x79c5f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x79c5f4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 281 | `0x79c5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x79c5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x79c5f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x79c5f8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x79c5f8` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x79c5f8` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x79c5f8` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x79c5f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x79c614` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x41700000, 4), (re...` | Direct function call |
| 290 | `0x79c614` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x79c614` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x79c614` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x79c614` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x79c614` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x79c614` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x79c614` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x79c618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x79c63c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 299 | `0x79c63c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x79c63c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x79c63c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x79c63c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x79c63c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x79c63c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x79c63c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x79c640` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 307 | `0x79c640` | **CBRANCH** | `` | `(ram, 0x79c668, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x79c644` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000384, 8)` | Load value from memory address |
| 309 | `0x79c644` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 310 | `0x79c644` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x79c644` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x79c644` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x79c644` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000025b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x79c648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x79c64c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x79c650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x79c654` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 318 | `0x79c658` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 319 | `0x79c65c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x79c660` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326150, 8), (register, 0x4000, 4), (register, 0x4008, 4), (un...` | Direct function call |
| 321 | `0x79c660` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x79c660` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x79c660` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x79c660` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x79c660` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x79c660` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x79c660` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x79c664` | **CBRANCH** | `` | `(ram, 0x79c67c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 329 | `0x79c668` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0xa, 4)` | Integer addition |
| 330 | `0x79c668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x79c668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x79c668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x79c668` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x79c668` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x79c668` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x79c668` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x79c670` | **INT_SLESS** | `(unique, 0x100000c9, 1)` | `(unique, 0x100000c5, 4), (const, 0x1f4, 4)` | Signed integer less-than (<) |
| 338 | `0x79c670` | **CBRANCH** | `` | `(ram, 0x79c688, 1), (unique, 0x100000c9, 1)` | Conditional branch based on boolean condition |
| 339 | `0x79c670` | **MULTIEQUAL** | `(unique, 0x100000c5, 4)` | `(unique, 0x22f00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x79c670` | **MULTIEQUAL** | `(unique, 0x100000ce, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x79c670` | **MULTIEQUAL** | `(unique, 0x100000d2, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x79c670` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x79c670` | **MULTIEQUAL** | `(unique, 0x100000da, 1)` | `(unique, 0x100000c2, 1), (unique, 0x100000c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x79c670` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x79c670` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x79c670` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x79c670` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x79c674` | **CBRANCH** | `` | `(ram, 0x79c4b4, 1), (unique, 0x100000c0, 1)` | Conditional branch based on boolean condition |
| 349 | `0x79c674` | **BOOL_NEGATE** | `(unique, 0x100000c0, 1)` | `(unique, 0x100000da, 1)` | Boolean NOT (logical negation) |
| 350 | `0x79c674` | **COPY** | `(unique, 0x100003a4, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 351 | `0x79c67c` | **COPY** | `(unique, 0x100000c1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 352 | `0x79c688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 353 | `0x79c690` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 354 | `0x79c694` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 355 | `0x79c694` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x79c694` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x79c694` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x79c694` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x79c698` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x79c698` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x79c698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x79c69c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 363 | `0x79c6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 364 | `0x79c6a0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x79c6a0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x79c6a0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x79c6a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x79c6a0` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x79c6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x79c6cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 371 | `0x79c6cc` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 372 | `0x79c6cc` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 373 | `0x79c6cc` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 374 | `0x79c6cc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| FLOAT_ADD | Floating-point addition |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCoors | (register, 0x4000, 8) | ? | — | 508 | 3042 | 2534 |
| bVar2 | (register, 0x4000, 1) | ? | — | 533 | 536 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 584 | 589 | 5 |
| pPlaneOrientation | (register, 0x4010, 8) | ? | — | 392 | 392 | 0 |
| iVar3 | (register, 0x4000, 4) | ? | — | 153 | 180 | 27 |
| local_a0 | (unique, 0x100000ce, 4) | ? | — | 2495 | 2852 | 357 |
| local_a0 | (register, 0x5000, 4) | ? | — | 456 | 2496 | 2040 |
| local_a0 | (register, 0x5000, 4) | ? | — | 394 | 456 | 62 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2495 | 2495 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2480 | 2481 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2480 | 2495 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2481 | 2482 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2482 | 2483 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2483 | 2484 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2484 | 2485 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2485 | 2486 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2486 | 2487 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2487 | 2487 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2488 | 2496 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2489 | 2496 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2489 | 2490 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2490 | 2492 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2491 | 2852 | 361 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 2492 | 2852 | 360 |
| pTargetCoors | (register, 0x4008, 8) | ? | — | 3009 | 3050 | 41 |
| bBigPlane | (register, 0x4020, 1) | ? | — | 2837 | 2837 | 0 |
| bVar1 | (unique, 0x100000c1, 1) | ? | — | 2845 | 2855 | 10 |
| bVar1 | (unique, 0x100000c2, 1) | ? | — | 2846 | 2855 | 9 |
| bVar1 | (unique, 0x100000c3, 1) | ? | — | 2846 | 2847 | 1 |
| bVar1 | (unique, 0x100000da, 1) | ? | — | 2844 | 2855 | 11 |
| pFlightHeight | (register, 0x4018, 8) | ? | — | 231 | 634 | 403 |
| fVar6 | (register, 0x5000, 4) | ? | — | 236 | 243 | 7 |
| fVar6 | (register, 0x5000, 4) | ? | — | 251 | 265 | 14 |
| fVar6 | (register, 0x5000, 4) | ? | — | 343 | 379 | 36 |
| fVar6 | (register, 0x5000, 4) | ? | — | 390 | 392 | 2 |
| fVar7 | (unique, 0x100000b9, 4) | ? | — | 215 | 2992 | 2777 |
| fVar7 | (register, 0x5020, 4) | ? | — | 60 | 2992 | 2932 |
| fVar7 | (register, 0x5160, 4) | ? | — | 2370 | 2992 | 622 |
| uVar4 | (register, 0x4000, 4) | ? | — | 207 | 208 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 291 | 328 | 37 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 593 | 2849 | 2256 |
| iVar5 | (unique, 0x100000c5, 4) | ? | — | 609 | 2849 | 2240 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 220 | 2849 | 2629 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 2358 | 2359 | 1 |
| fVar10 | (unique, 0x100003a4, 4) | ? | — | 2993 | 3084 | 91 |
| fVar10 | (unique, 0x100003a8, 4) | ? | — | 2993 | 3085 | 92 |
| fVar10 | (unique, 0x100003ac, 4) | ? | — | 2993 | 3086 | 93 |
| fVar10 | (register, 0x51a0, 4) | ? | — | 243 | 3084 | 2841 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 199 | 773 | 574 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 283 | 777 | 494 |
| fVar8 | (register, 0x5040, 4) | ? | — | 347 | 360 | 13 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 337 | 346 | 9 |
| fVar9 | (register, 0x5020, 4) | ? | — | 345 | 384 | 39 |
| fVar9 | (register, 0x5120, 4) | ? | — | 193 | 251 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCoors | CVector * | 1 |
| pPlaneOrientation | float * | 1 |
| pTargetCoors | CVector * | 1 |
| bBigPlane | bool | 1 |
| pFlightHeight | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (unique, 0x100000ce, 4) | 0x79c670 | MULTIEQUAL@0x79c4b4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x79c4b4 | INDIRECT@0x79c4b4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x79c5f8 | INDIRECT@0x79c614 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x79c668 | MULTIEQUAL@0x79c670 |
| bVar1 | (unique, 0x100000c2, 1) | 0x79c4b4 | MULTIEQUAL@0x79c670 |
| bVar1 | (unique, 0x100000da, 1) | 0x79c670 | MULTIEQUAL@0x79c4b4, BOOL_NEGATE@0x79c674 |
| fVar7 | (unique, 0x100000b9, 4) | 0x79c4b4 | MULTIEQUAL@0x79c4b4, FLOAT_ADD@0x79c500 |
| iVar5 | (unique, 0x100000c5, 4) | 0x79c670 | MULTIEQUAL@0x79c4b4, INT_SLESS@0x79c670 |
| iVar5 | (register, 0x40b8, 4) | 0x79c4b4 | INT2FLOAT@0x79c504, INT_ADD@0x79c668, MULTIEQUAL@0x79c670 |
| fVar10 | (register, 0x51a0, 4) | 0x79c4b4 | FLOAT_MULT@0x79c51c, FLOAT_MULT@0x79c534, COPY@0x79c674 |

### SSA Def-Use Graph

Nodes: 54 | Edges: 160

## Decompiler AST

Nodes: 763 | Edges: 762

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79c41c | — |
| block_1 | BlockNode | B1 | 0x79c4a4 | — |
| block_2 | BlockNode | B2 | 0x79c4b4 | — |
| block_3 | BlockNode | B3 | 0x79c5f0 | — |
| block_4 | BlockNode | B4 | 0x79c5e8 | — |
| block_5 | BlockNode | B5 | 0x79c5f8 | — |
| block_6 | BlockNode | B6 | 0x79c644 | — |
| block_7 | BlockNode | B7 | 0x79c668 | — |
| block_8 | BlockNode | B8 | 0x79c67c | — |
| block_9 | BlockNode | B9 | 0x79c670 | — |
| block_10 | BlockNode | B10 | 0x79c674 | — |
| block_11 | BlockNode | B11 | 0x79c688 | — |
| stmt_0 | StmtNode | assignment | 0x79c454 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x43480000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x79c45c | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x430c0000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x79c464 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (const, 0x43aa0000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x79c498 | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x79c49c | 4 |
| expr_9 | ExprNode | (unique, 0x100000c3, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x79c4a4 | 5 |
| expr_11 | ExprNode | None (ram, 0x79c4a8, 1), (unique, 0x100000bd, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x79c4a4 | 6 |
| expr_13 | ExprNode | (register, 0x5160, 4) (const, 0x41c80000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x79c4a4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000bd, 1) (register, 0x4020, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x79c4a4 | 8 |
| expr_17 | ExprNode | (unique, 0x100003a8, 4) (register, 0x5060, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x79c4ac | 9 |
| expr_19 | ExprNode | (unique, 0x100003ac, 4) (register, 0x5040, 4) | — | — |
| stmt_20 | StmtNode | call | 0x79c4b4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79c4b4 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 4) (unique, 0x100000c5, 4), (register, 0x40b8, 4), (regist... | — | — |
| stmt_24 | StmtNode | assignment | 0x79c4b4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x99, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x79c4b4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x100000ce, 4), (stack, 0xfffffffffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x79c4b4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x99, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x79c4b4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x100000d2, 4), (stack, 0xfffffffffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x79c4b4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x99, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x79c4b4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x100000d6, 4), (stack, 0xfffffffffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x79c4b4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x100000da, 1), (unique, 0x100000c3, 1), (un... | — | — |
| stmt_38 | StmtNode | assignment | 0x79c4b4 | 19 |
| expr_39 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x99, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x79c4b4 | 20 |
| expr_41 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x79c4b4 | 21 |
| expr_43 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x99, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x79c4b4 | 22 |
| expr_45 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x79c4b4 | 23 |
| expr_47 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x99, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x79c4b4 | 24 |
| expr_49 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x79c4b4 | 25 |
| expr_51 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x99, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x79c4b4 | 26 |
| expr_53 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x79c4b4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b9, 4) (unique, 0x100000b9, 4), (register, 0x5020, 4), (regi... | — | — |
| stmt_56 | StmtNode | assignment | 0x79c4b4 | 28 |
| expr_57 | ExprNode | (register, 0x51a0, 4) (unique, 0x100003a4, 4), (unique, 0x100003a8, 4), (uniq... | — | — |
| stmt_58 | StmtNode | assignment | 0x79c4d4 | 29 |
| expr_59 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x168, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x79c4d8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x79c4dc | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x79c4e4 | 32 |
| expr_65 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_66 | StmtNode | call | 0x79c4e8 | 33 |
| expr_67 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x79c4e8 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x79c4e8 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x79c4e8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x79c4e8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xc7, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x79c4e8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xc7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x79c4e8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc7, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x79c4e8 | 40 |
| expr_81 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xc7, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x79c4e8 | 41 |
| expr_83 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xc7, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x79c4e8 | 42 |
| expr_85 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xc7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x79c4e8 | 43 |
| expr_87 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc7, 4) | — | — |
| stmt_88 | StmtNode | store | 0x79c4ec | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | store | 0x79c4ec | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x79c4ec | 46 |
| expr_93 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xc9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x79c4ec | 47 |
| expr_95 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xcb, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x79c4ec | 48 |
| expr_97 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xc9, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x79c4ec | 49 |
| expr_99 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xcb, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x79c4ec | 50 |
| expr_101 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xc9, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x79c4ec | 51 |
| expr_103 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xcb, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x79c4ec | 52 |
| expr_105 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x79c4ec | 53 |
| expr_107 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xcb, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x79c4ec | 54 |
| expr_109 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x79c4ec | 55 |
| expr_111 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79c4ec | 56 |
| expr_113 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79c4ec | 57 |
| expr_115 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e3, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x79c4f0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x79c4f0 | 59 |
| expr_119 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xcd, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x79c4f0 | 60 |
| expr_121 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xcd, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x79c4f0 | 61 |
| expr_123 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xcd, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x79c4f0 | 62 |
| expr_125 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xcd, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x79c4f0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x79c4f0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x79c4f4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79c4f4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xcf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x79c4f4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xcf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x79c4f4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xcf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x79c4f4 | 69 |
| expr_139 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xcf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x79c4f4 | 70 |
| expr_141 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xcf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x79c4f4 | 71 |
| expr_143 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xcf, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x79c4f4 | 72 |
| expr_145 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xcf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x79c4f8 | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x79c4fc | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x79c500 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b9, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x79c504 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x40b8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x79c508 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | store | 0x79c50c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x79c50c | 79 |
| expr_159 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xe7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x79c50c | 80 |
| expr_161 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xe7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x79c50c | 81 |
| expr_163 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xe7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x79c50c | 82 |
| expr_165 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xe7, 4) | — | — |
| stmt_166 | StmtNode | call | 0x79c514 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x79c514 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xec, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x79c514 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xec, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x79c514 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xec, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x79c514 | 87 |
| expr_175 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xec, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x79c514 | 88 |
| expr_177 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xec, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x79c514 | 89 |
| expr_179 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xec, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x79c514 | 90 |
| expr_181 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xec, 4) | — | — |
| stmt_182 | StmtNode | load | 0x79c518 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002c4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79c518 | 92 |
| expr_185 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x79c518 | 93 |
| expr_187 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x79c51c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x79c51c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | store | 0x79c520 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x79c520 | 97 |
| expr_195 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xf6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x79c520 | 98 |
| expr_197 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xf6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x79c520 | 99 |
| expr_199 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xf6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x79c520 | 100 |
| expr_201 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x79c520 | 101 |
| expr_203 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x79c520 | 102 |
| expr_205 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x79c528 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79c528 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xfb, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x79c528 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xfb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79c528 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xfb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x79c528 | 107 |
| expr_215 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xfb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x79c528 | 108 |
| expr_217 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xfb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x79c528 | 109 |
| expr_219 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0xfb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x79c528 | 110 |
| expr_221 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xfb, 4) | — | — |
| stmt_222 | StmtNode | load | 0x79c52c | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_224 | StmtNode | load | 0x79c52c | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x79c52c | 113 |
| expr_227 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x79c52c | 114 |
| expr_229 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x79c52c | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000113, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x79c52c | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000123, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x79c534 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x79c534 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | store | 0x79c538 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x79c538 | 120 |
| expr_241 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x10c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x79c538 | 121 |
| expr_243 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x10c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x79c538 | 122 |
| expr_245 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x10c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x79c538 | 123 |
| expr_247 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x10c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x79c538 | 124 |
| expr_249 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x79c538 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | load | 0x79c53c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x79c540 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | store | 0x79c544 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x79c544 | 129 |
| expr_259 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x119, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x79c544 | 130 |
| expr_261 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x119, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x79c544 | 131 |
| expr_263 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x119, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x79c544 | 132 |
| expr_265 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x119, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x79c544 | 133 |
| expr_267 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x79c544 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x79c548 | 135 |
| expr_271 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x79c548 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x79c548 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x79c548 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x79c548 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x11b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x79c548 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x11b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x79c548 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x11b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x79c548 | 142 |
| expr_285 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x11b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x79c548 | 143 |
| expr_287 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x11b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x79c548 | 144 |
| expr_289 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x11b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x79c548 | 145 |
| expr_291 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x11b, 4) | — | — |
| stmt_292 | StmtNode | store | 0x79c54c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f4, 8), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | store | 0x79c54c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x79c54c | 148 |
| expr_297 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x11d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x79c54c | 149 |
| expr_299 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x11f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x79c54c | 150 |
| expr_301 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x11d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x79c54c | 151 |
| expr_303 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x11f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x79c54c | 152 |
| expr_305 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x11d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x79c54c | 153 |
| expr_307 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x11f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x79c54c | 154 |
| expr_309 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x11d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x79c54c | 155 |
| expr_311 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x11f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x79c54c | 156 |
| expr_313 | ExprNode | (unique, 0x10000153, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x79c54c | 157 |
| expr_315 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x79c54c | 158 |
| expr_317 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x79c54c | 159 |
| expr_319 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000015b, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | store | 0x79c550 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x79c550 | 161 |
| expr_323 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x121, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x79c550 | 162 |
| expr_325 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x121, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x79c550 | 163 |
| expr_327 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x121, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x79c550 | 164 |
| expr_329 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x121, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x79c550 | 165 |
| expr_331 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x79c550 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | call | 0x79c554 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x79c554 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x123, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x79c554 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x123, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x79c554 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x123, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x79c554 | 171 |
| expr_343 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x123, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x79c554 | 172 |
| expr_345 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x123, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x79c554 | 173 |
| expr_347 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x123, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x79c554 | 174 |
| expr_349 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x123, 4) | — | — |
| stmt_350 | StmtNode | load | 0x79c564 | 175 |
| expr_351 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000030c, 8) | — | — |
| stmt_352 | StmtNode | load | 0x79c564 | 176 |
| expr_353 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x79c564 | 177 |
| expr_355 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x79c564 | 178 |
| expr_357 | ExprNode | (unique, 0x10000183, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x79c564 | 179 |
| expr_359 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x79c564 | 180 |
| expr_361 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000183, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | load | 0x79c568 | 181 |
| expr_363 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x79c568 | 182 |
| expr_365 | ExprNode | (unique, 0x10000193, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x79c568 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000193, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x79c56c | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x79c570 | 185 |
| expr_371 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x14, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x79c574 | 186 |
| expr_373 | ExprNode | (register, 0x50c0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x79c578 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x79c578 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x79c57c | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x79c57c | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x79c580 | 191 |
| expr_383 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (ram, 0xcbb258, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x79c580 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_386 | StmtNode | store | 0x79c584 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000324, 8), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | store | 0x79c584 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x79c584 | 195 |
| expr_391 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x15d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x79c584 | 196 |
| expr_393 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x15f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x79c584 | 197 |
| expr_395 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x15d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x79c584 | 198 |
| expr_397 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x15f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x79c584 | 199 |
| expr_399 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x15d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x79c584 | 200 |
| expr_401 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x15f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x79c584 | 201 |
| expr_403 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x15d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x79c584 | 202 |
| expr_405 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x15f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x79c584 | 203 |
| expr_407 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x79c584 | 204 |
| expr_409 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x79c584 | 205 |
| expr_411 | ExprNode | (unique, 0x10000324, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x79c584 | 206 |
| expr_413 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001ab, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | store | 0x79c588 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x79c588 | 208 |
| expr_417 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x161, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x79c588 | 209 |
| expr_419 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x161, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x79c588 | 210 |
| expr_421 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x161, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x79c588 | 211 |
| expr_423 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x161, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x79c588 | 212 |
| expr_425 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x79c588 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | load | 0x79c58c | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x79c590 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_432 | StmtNode | store | 0x79c594 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x79c594 | 217 |
| expr_435 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x16e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x79c594 | 218 |
| expr_437 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x16e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x79c594 | 219 |
| expr_439 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x16e, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x79c594 | 220 |
| expr_441 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x16e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x79c594 | 221 |
| expr_443 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x79c594 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | load | 0x79c598 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000344, 8) | — | — |
| stmt_448 | StmtNode | load | 0x79c598 | 224 |
| expr_449 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x79c598 | 225 |
| expr_451 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x79c598 | 226 |
| expr_453 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x79c598 | 227 |
| expr_455 | ExprNode | (unique, 0x10000344, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x79c598 | 228 |
| expr_457 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e3, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x79c59c | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x79c5a0 | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_462 | StmtNode | call | 0x79c5a4 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_464 | StmtNode | assignment | 0x79c5a4 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x186, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x79c5a4 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x186, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x79c5a4 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x186, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x79c5a4 | 235 |
| expr_471 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x186, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x79c5a4 | 236 |
| expr_473 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x186, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x79c5a4 | 237 |
| expr_475 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x186, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x79c5a4 | 238 |
| expr_477 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x186, 4) | — | — |
| stmt_478 | StmtNode | store | 0x79c5a8 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x79c5a8 | 240 |
| expr_481 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x188, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x79c5a8 | 241 |
| expr_483 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x188, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x79c5a8 | 242 |
| expr_485 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x188, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x79c5a8 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79c454 | (register, 0x5020, 4) = copy((const, 0x43480000, 4)) | (register, 0x5020, 4) | (const, 0x43480000, 4) | inferred |
| 1 | 0x79c45c | (register, 0x5040, 4) = copy((const, 0x430c0000, 4)) | (register, 0x5040, 4) | (const, 0x430c0000, 4) | inferred |
| 2 | 0x79c464 | (register, 0x5060, 4) = copy((const, 0x43aa0000, 4)) | (register, 0x5060, 4) | (const, 0x43aa0000, 4) | inferred |
| 3 | 0x79c498 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x79c49c | (unique, 0x100000c3, 1) = copy((const, 0x0, 1)) | (unique, 0x100000c3, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x79c4a4 | if ((unique, 0x100000bd, 1)) goto (ram, 0x79c4a8, 1) |  | (ram, 0x79c4a8, 1), (unique, 0x100000bd, 1) | inferred |
| 6 | 0x79c4a4 | (register, 0x5160, 4) = copy((const, 0x41c80000, 4)) | (register, 0x5160, 4) | (const, 0x41c80000, 4) | inferred |
| 7 | 0x79c4a4 | (unique, 0x100000bd, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x100000bd, 1) | (register, 0x4020, 1) | inferred |
| 8 | 0x79c4a4 | (unique, 0x100003a8, 4) = copy((register, 0x5060, 4)) | (unique, 0x100003a8, 4) | (register, 0x5060, 4) | inferred |
| 9 | 0x79c4ac | (unique, 0x100003ac, 4) = copy((register, 0x5040, 4)) | (unique, 0x100003ac, 4) | (register, 0x5040, 4) | inferred |
| 10 | 0x79c4b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 11 | 0x79c4b4 | (register, 0x40b8, 4) = phi((unique, 0x100000c5, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x100000c5, 4), (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 12 | 0x79c4b4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x99, 4) | inferred |
| 13 | 0x79c4b4 | (stack, 0xffffffffffffff60, 4) = phi((unique, 0x100000ce, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x100000ce, 4), (stack, 0xffffffffffffff60, 4), (stack, 0x... | inferred |
| 14 | 0x79c4b4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x99, 4) | inferred |
| 15 | 0x79c4b4 | (stack, 0xffffffffffffff64, 4) = phi((unique, 0x100000d2, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100000d2, 4), (stack, 0xffffffffffffff64, 4), (stack, 0x... | inferred |
| 16 | 0x79c4b4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x99, 4) | inferred |
| 17 | 0x79c4b4 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x100000d6, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100000d6, 4), (stack, 0xffffffffffffff68, 4), (stack, 0x... | inferred |
| 18 | 0x79c4b4 | (unique, 0x100000c2, 1) = phi((unique, 0x100000da, 1), (unique, 0x100000c3, 1), (unique, 0x100000c3, 1)) | (unique, 0x100000c2, 1) | (unique, 0x100000da, 1), (unique, 0x100000c3, 1), (unique, 0x100000... | inferred |
| 19 | 0x79c4b4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x99, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x99, 4) | inferred |
| 20 | 0x79c4b4 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 21 | 0x79c4b4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x99, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x99, 4) | inferred |
| 22 | 0x79c4b4 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 23 | 0x79c4b4 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x99, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x99, 4) | inferred |
| 24 | 0x79c4b4 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 25 | 0x79c4b4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x99, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x99, 4) | inferred |
| 26 | 0x79c4b4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 27 | 0x79c4b4 | (unique, 0x100000b9, 4) = phi((unique, 0x100000b9, 4), (register, 0x5020, 4), (register, 0x5160, 4)) | (unique, 0x100000b9, 4) | (unique, 0x100000b9, 4), (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 28 | 0x79c4b4 | (register, 0x51a0, 4) = phi((unique, 0x100003a4, 4), (unique, 0x100003a8, 4), (unique, 0x100003ac, 4)) | (register, 0x51a0, 4) | (unique, 0x100003a4, 4), (unique, 0x100003a8, 4), (unique, 0x100003... | inferred |
| 29 | 0x79c4d4 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x168, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x168, 4) | inferred |
| 30 | 0x79c4d8 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 31 | 0x79c4dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 32 | 0x79c4e4 | (register, 0x5120, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 33 | 0x79c4e8 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 34 | 0x79c4e8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 35 | 0x79c4e8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 36 | 0x79c4e8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 37 | 0x79c4e8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xc7, 4) | inferred |
| 38 | 0x79c4e8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xc7, 4) | inferred |
| 39 | 0x79c4e8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc7, 4) | inferred |
| 40 | 0x79c4e8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xc7, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xc7, 4) | inferred |
| 41 | 0x79c4e8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xc7, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xc7, 4) | inferred |
| 42 | 0x79c4e8 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xc7, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xc7, 4) | inferred |
| 43 | 0x79c4e8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc7, 4) | inferred |
| 44 | 0x79c4ec | *((unique, 0x100002ac, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x5000, 4) | exact |
| 45 | 0x79c4ec | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 46 | 0x79c4ec | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xc9, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xc9, 4) | inferred |
| 47 | 0x79c4ec | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xcb, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xcb, 4) | inferred |
| 48 | 0x79c4ec | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xc9, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xc9, 4) | inferred |
| 49 | 0x79c4ec | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xcb, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xcb, 4) | inferred |
| 50 | 0x79c4ec | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xc9, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xc9, 4) | inferred |
| 51 | 0x79c4ec | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xcb, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xcb, 4) | inferred |
| 52 | 0x79c4ec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc9, 4) | inferred |
| 53 | 0x79c4ec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xcb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xcb, 4) | inferred |
| 54 | 0x79c4ec | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x79c4ec | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x79c4ec | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 57 | 0x79c4ec | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e3, 8), (const, 0x4, 8) | inferred |
| 58 | 0x79c4f0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 59 | 0x79c4f0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xcd, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xcd, 4) | inferred |
| 60 | 0x79c4f0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xcd, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xcd, 4) | inferred |
| 61 | 0x79c4f0 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xcd, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xcd, 4) | inferred |
| 62 | 0x79c4f0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xcd, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xcd, 4) | inferred |
| 63 | 0x79c4f0 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x79c4f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 65 | 0x79c4f4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 66 | 0x79c4f4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xcf, 4) | inferred |
| 67 | 0x79c4f4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xcf, 4) | inferred |
| 68 | 0x79c4f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xcf, 4) | inferred |
| 69 | 0x79c4f4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xcf, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xcf, 4) | inferred |
| 70 | 0x79c4f4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xcf, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xcf, 4) | inferred |
| 71 | 0x79c4f4 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xcf, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xcf, 4) | inferred |
| 72 | 0x79c4f4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xcf, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xcf, 4) | inferred |
| 73 | 0x79c4f8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 74 | 0x79c4fc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 75 | 0x79c500 | (register, 0x5000, 4) = float_add((unique, 0x100000b9, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100000b9, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x79c504 | (register, 0x5020, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5020, 4) | (register, 0x40b8, 4) | inferred |
| 77 | 0x79c508 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x79c50c | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 79 | 0x79c50c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xe7, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xe7, 4) | inferred |
| 80 | 0x79c50c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xe7, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xe7, 4) | inferred |
| 81 | 0x79c50c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xe7, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xe7, 4) | inferred |
| 82 | 0x79c50c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xe7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xe7, 4) | inferred |
| 83 | 0x79c514 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 84 | 0x79c514 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xec, 4) | inferred |
| 85 | 0x79c514 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xec, 4) | inferred |
| 86 | 0x79c514 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xec, 4) | inferred |
| 87 | 0x79c514 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xec, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xec, 4) | inferred |
| 88 | 0x79c514 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xec, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xec, 4) | inferred |
| 89 | 0x79c514 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xec, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xec, 4) | inferred |
| 90 | 0x79c514 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xec, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xec, 4) | inferred |
| 91 | 0x79c518 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002c4, 8) | exact |
| 92 | 0x79c518 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x79c518 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 94 | 0x79c51c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 95 | 0x79c51c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x79c520 | *((unique, 0x100002cc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (register, 0x5000, 4) | exact |
| 97 | 0x79c520 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xf6, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xf6, 4) | inferred |
| 98 | 0x79c520 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xf6, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xf6, 4) | inferred |
| 99 | 0x79c520 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xf6, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xf6, 4) | inferred |
| 100 | 0x79c520 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf6, 4) | inferred |
| 101 | 0x79c520 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x79c520 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 103 | 0x79c528 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 104 | 0x79c528 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xfb, 4) | inferred |
| 105 | 0x79c528 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfb, 4) | inferred |
| 106 | 0x79c528 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfb, 4) | inferred |
| 107 | 0x79c528 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xfb, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xfb, 4) | inferred |
| 108 | 0x79c528 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xfb, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xfb, 4) | inferred |
| 109 | 0x79c528 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0xfb, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0xfb, 4) | inferred |
| 110 | 0x79c528 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xfb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xfb, 4) | inferred |
| 111 | 0x79c52c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 112 | 0x79c52c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x79c52c | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x79c52c | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x79c52c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000113, 8), (const, 0x4, 8) | inferred |
| 116 | 0x79c52c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000123, 8), (const, 0x8, 8) | inferred |
| 117 | 0x79c534 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 118 | 0x79c534 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x79c538 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 120 | 0x79c538 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x10c, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x10c, 4) | inferred |
| 121 | 0x79c538 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x10c, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x10c, 4) | inferred |
| 122 | 0x79c538 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x10c, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x10c, 4) | inferred |
| 123 | 0x79c538 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x10c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x10c, 4) | inferred |
| 124 | 0x79c538 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x79c538 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (const, 0x4, 8) | inferred |
| 126 | 0x79c53c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 127 | 0x79c540 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x79c544 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 129 | 0x79c544 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x119, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x119, 4) | inferred |
| 130 | 0x79c544 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x119, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x119, 4) | inferred |
| 131 | 0x79c544 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x119, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x119, 4) | inferred |
| 132 | 0x79c544 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x119, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x119, 4) | inferred |
| 133 | 0x79c544 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x79c544 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 135 | 0x79c548 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 136 | 0x79c548 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 137 | 0x79c548 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 138 | 0x79c548 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 139 | 0x79c548 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x11b, 4) | inferred |
| 140 | 0x79c548 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x11b, 4) | inferred |
| 141 | 0x79c548 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11b, 4) | inferred |
| 142 | 0x79c548 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x11b, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x11b, 4) | inferred |
| 143 | 0x79c548 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x11b, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x11b, 4) | inferred |
| 144 | 0x79c548 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x11b, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x11b, 4) | inferred |
| 145 | 0x79c548 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x11b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x11b, 4) | inferred |
| 146 | 0x79c54c | *((unique, 0x100002f4, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (register, 0x5000, 4) | exact |
| 147 | 0x79c54c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 148 | 0x79c54c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x11d, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x11d, 4) | inferred |
| 149 | 0x79c54c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x11f, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x11f, 4) | inferred |
| 150 | 0x79c54c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x11d, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x11d, 4) | inferred |
| 151 | 0x79c54c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x11f, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x11f, 4) | inferred |
| 152 | 0x79c54c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x11d, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x11d, 4) | inferred |
| 153 | 0x79c54c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x11f, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x11f, 4) | inferred |
| 154 | 0x79c54c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x11d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x11d, 4) | inferred |
| 155 | 0x79c54c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x11f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x11f, 4) | inferred |
| 156 | 0x79c54c | (unique, 0x10000153, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 157 | 0x79c54c | (unique, 0x1000015b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 158 | 0x79c54c | (unique, 0x100002f4, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 159 | 0x79c54c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000015b, 8), (const, 0x4, 8) | inferred |
| 160 | 0x79c550 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 161 | 0x79c550 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x121, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x121, 4) | inferred |
| 162 | 0x79c550 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x121, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x121, 4) | inferred |
| 163 | 0x79c550 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x121, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x121, 4) | inferred |
| 164 | 0x79c550 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x121, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x121, 4) | inferred |
| 165 | 0x79c550 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 166 | 0x79c550 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 167 | 0x79c554 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 168 | 0x79c554 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x123, 4) | inferred |
| 169 | 0x79c554 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x123, 4) | inferred |
| 170 | 0x79c554 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x123, 4) | inferred |
| 171 | 0x79c554 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x123, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x123, 4) | inferred |
| 172 | 0x79c554 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x123, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x123, 4) | inferred |
| 173 | 0x79c554 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x123, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x123, 4) | inferred |
| 174 | 0x79c554 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x123, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x123, 4) | inferred |
| 175 | 0x79c564 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 176 | 0x79c564 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 177 | 0x79c564 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 178 | 0x79c564 | (unique, 0x10000183, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 179 | 0x79c564 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 180 | 0x79c564 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000183, 8), (const, 0x4, 8) | inferred |
| 181 | 0x79c568 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x79c568 | (unique, 0x10000193, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x79c568 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000193, 8), (const, 0x8, 8) | inferred |
| 184 | 0x79c56c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 185 | 0x79c570 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x14, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x14, 4) | exact |
| 186 | 0x79c574 | (register, 0x50c0, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x50c0, 4) | (unique, 0x22f00, 4) | inferred |
| 187 | 0x79c578 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (ram, 0xcbb250, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (ram, 0xcbb250, 4) | inferred |
| 188 | 0x79c578 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x79c57c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (ram, 0xcbb254, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (ram, 0xcbb254, 4) | inferred |
| 190 | 0x79c57c | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x79c580 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (ram, 0xcbb258, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (ram, 0xcbb258, 4) | inferred |
| 192 | 0x79c580 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 193 | 0x79c584 | *((unique, 0x10000324, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000324, 8), (register, 0x5000, 4) | exact |
| 194 | 0x79c584 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 195 | 0x79c584 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x15d, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x15d, 4) | inferred |
| 196 | 0x79c584 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x15f, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x15f, 4) | inferred |
| 197 | 0x79c584 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x15d, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x15d, 4) | inferred |
| 198 | 0x79c584 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x15f, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x15f, 4) | inferred |
| 199 | 0x79c584 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x15d, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x15d, 4) | inferred |
| 200 | 0x79c584 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x15f, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x15f, 4) | inferred |
| 201 | 0x79c584 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x15d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x15d, 4) | inferred |
| 202 | 0x79c584 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x15f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x15f, 4) | inferred |
| 203 | 0x79c584 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 204 | 0x79c584 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 205 | 0x79c584 | (unique, 0x10000324, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 206 | 0x79c584 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001ab, 8), (const, 0x4, 8) | inferred |
| 207 | 0x79c588 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 208 | 0x79c588 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x161, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x161, 4) | inferred |
| 209 | 0x79c588 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x161, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x161, 4) | inferred |
| 210 | 0x79c588 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x161, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x161, 4) | inferred |
| 211 | 0x79c588 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x161, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x161, 4) | inferred |
| 212 | 0x79c588 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 213 | 0x79c588 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 214 | 0x79c58c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 215 | 0x79c590 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 216 | 0x79c594 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 217 | 0x79c594 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x16e, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x16e, 4) | inferred |
| 218 | 0x79c594 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x16e, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x16e, 4) | inferred |
| 219 | 0x79c594 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x16e, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x16e, 4) | inferred |
| 220 | 0x79c594 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x16e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x16e, 4) | inferred |
| 221 | 0x79c594 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 222 | 0x79c594 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 223 | 0x79c598 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000344, 8) | exact |
| 224 | 0x79c598 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 225 | 0x79c598 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x79c598 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x79c598 | (unique, 0x10000344, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 228 | 0x79c598 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e3, 8), (const, 0x4, 8) | inferred |
| 229 | 0x79c59c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 230 | 0x79c5a0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 231 | 0x79c5a4 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 232 | 0x79c5a4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x186, 4) | inferred |
| 233 | 0x79c5a4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x186, 4) | inferred |
| 234 | 0x79c5a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x186, 4) | inferred |
| 235 | 0x79c5a4 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x186, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x186, 4) | inferred |
| 236 | 0x79c5a4 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x186, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x186, 4) | inferred |
| 237 | 0x79c5a4 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x186, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x186, 4) | inferred |
| 238 | 0x79c5a4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x186, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x186, 4) | inferred |
| 239 | 0x79c5a8 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 240 | 0x79c5a8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x188, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x188, 4) | inferred |
| 241 | 0x79c5a8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x188, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x188, 4) | inferred |
| 242 | 0x79c5a8 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x188, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x188, 4) | inferred |
| 243 | 0x79c5a8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x188, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x188, 4) | inferred |
| 244 | 0x79c5ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000354, 8) | exact |
| 245 | 0x79c5ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 246 | 0x79c5ac | (unique, 0x100001f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 247 | 0x79c5ac | (unique, 0x100001fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 248 | 0x79c5ac | (unique, 0x10000354, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 249 | 0x79c5ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001fb, 8), (const, 0x4, 8) | inferred |
| 250 | 0x79c5b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000364, 8) | exact |
| 251 | 0x79c5b0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 252 | 0x79c5b0 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x79c5b0 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x79c5b0 | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 255 | 0x79c5b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000213, 8), (const, 0x4, 8) | inferred |
| 256 | 0x79c5b4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x79c5b4 | (unique, 0x10000223, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 258 | 0x79c5b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000223, 8), (const, 0x8, 8) | inferred |
| 259 | 0x79c5b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x79c5b8 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x79c5b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000233, 8), (const, 0x8, 8) | inferred |
| 262 | 0x79c5c0 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 263 | 0x79c5c4 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 264 | 0x79c5c8 | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 265 | 0x79c5cc | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 266 | 0x79c5d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 267 | 0x79c5d4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 268 | 0x79c5d8 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 269 | 0x79c5e4 | if ((register, 0x108, 1)) goto (ram, 0x79c5f0, 1) |  | (ram, 0x79c5f0, 1), (register, 0x108, 1) | inferred |
| 270 | 0x79c5e8 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 271 | 0x79c5ec | branch((ram, 0x79c5f8, 1)) |  | (ram, 0x79c5f8, 1) | inferred |
| 272 | 0x79c5f0 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 273 | 0x79c5f0 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x2e2, 4) | inferred |
| 274 | 0x79c5f0 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x2e2, 4) | inferred |
| 275 | 0x79c5f0 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5040, 4), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (const, 0x2e2, 4) | inferred |
| 276 | 0x79c5f0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x2e2, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x2e2, 4) | inferred |
| 277 | 0x79c5f0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x2e2, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x2e2, 4) | inferred |
| 278 | 0x79c5f0 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x2e2, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x2e2, 4) | inferred |
| 279 | 0x79c5f0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2e2, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2e2, 4) | inferred |
| 280 | 0x79c5f4 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 281 | 0x79c5f8 | (stack, 0xffffffffffffff60, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 282 | 0x79c5f8 | (stack, 0xffffffffffffff64, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 283 | 0x79c5f8 | (stack, 0xffffffffffffff68, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 284 | 0x79c5f8 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 285 | 0x79c5f8 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 286 | 0x79c5f8 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 287 | 0x79c5f8 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 288 | 0x79c5f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 289 | 0x79c614 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (const, 0x41700000, 4), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (const, 0x41700000, 4), (... | inferred |
| 290 | 0x79c614 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1fc, 4) | inferred |
| 291 | 0x79c614 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1fc, 4) | inferred |
| 292 | 0x79c614 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1fc, 4) | inferred |
| 293 | 0x79c614 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x1fc, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x1fc, 4) | inferred |
| 294 | 0x79c614 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x1fc, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x1fc, 4) | inferred |
| 295 | 0x79c614 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x1fc, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x1fc, 4) | inferred |
| 296 | 0x79c614 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0x1fc, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0x1fc, 4) | inferred |
| 297 | 0x79c618 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 298 | 0x79c63c | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 299 | 0x79c63c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x215, 4) | inferred |
| 300 | 0x79c63c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x215, 4) | inferred |
| 301 | 0x79c63c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x215, 4) | inferred |
| 302 | 0x79c63c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x215, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x215, 4) | inferred |
| 303 | 0x79c63c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x215, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x215, 4) | inferred |
| 304 | 0x79c63c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x215, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x215, 4) | inferred |
| 305 | 0x79c63c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x215, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x215, 4) | inferred |
| 306 | 0x79c640 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 307 | 0x79c640 | if ((unique, 0x30c00, 1)) goto (ram, 0x79c668, 1) |  | (ram, 0x79c668, 1), (unique, 0x30c00, 1) | inferred |
| 308 | 0x79c644 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000384, 8) | exact |
| 309 | 0x79c644 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 310 | 0x79c644 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x79c644 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x79c644 | (unique, 0x10000384, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 313 | 0x79c644 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000025b, 8), (const, 0x4, 8) | inferred |
| 314 | 0x79c648 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 315 | 0x79c64c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 316 | 0x79c650 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 317 | 0x79c654 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 318 | 0x79c658 | (register, 0x4008, 4) = trunc((register, 0x5020, 4)) | (register, 0x4008, 4) | (register, 0x5020, 4) | inferred |
| 319 | 0x79c65c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 320 | 0x79c660 | (register, 0x4000, 1) = (ram, 0x326150, 8)((register, 0x4000, 4), (register, 0x4008, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x326150, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 321 | 0x79c660 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x248, 4) | inferred |
| 322 | 0x79c660 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x248, 4) | inferred |
| 323 | 0x79c660 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x248, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x248, 4) | inferred |
| 324 | 0x79c660 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x248, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x248, 4) | inferred |
| 325 | 0x79c660 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x248, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x248, 4) | inferred |
| 326 | 0x79c660 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x248, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x248, 4) | inferred |
| 327 | 0x79c660 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x248, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x248, 4) | inferred |
| 328 | 0x79c664 | if ((register, 0x4000, 1)) goto (ram, 0x79c67c, 1) |  | (ram, 0x79c67c, 1), (register, 0x4000, 1) | inferred |
| 329 | 0x79c668 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0xa, 4) | exact |
| 330 | 0x79c668 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 331 | 0x79c668 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 332 | 0x79c668 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 333 | 0x79c668 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 334 | 0x79c668 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 335 | 0x79c668 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 336 | 0x79c668 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 337 | 0x79c670 | (unique, 0x100000c9, 1) = int_sless((unique, 0x100000c5, 4), (const, 0x1f4, 4)) | (unique, 0x100000c9, 1) | (unique, 0x100000c5, 4), (const, 0x1f4, 4) | inferred |
| 338 | 0x79c670 | if ((unique, 0x100000c9, 1)) goto (ram, 0x79c688, 1) |  | (ram, 0x79c688, 1), (unique, 0x100000c9, 1) | inferred |
| 339 | 0x79c670 | (unique, 0x100000c5, 4) = phi((unique, 0x22f00, 4), (register, 0x40b8, 4)) | (unique, 0x100000c5, 4) | (unique, 0x22f00, 4), (register, 0x40b8, 4) | inferred |
| 340 | 0x79c670 | (unique, 0x100000ce, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x100000ce, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 341 | 0x79c670 | (unique, 0x100000d2, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x100000d2, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 342 | 0x79c670 | (unique, 0x100000d6, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x100000d6, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 343 | 0x79c670 | (unique, 0x100000da, 1) = phi((unique, 0x100000c2, 1), (unique, 0x100000c1, 1)) | (unique, 0x100000da, 1) | (unique, 0x100000c2, 1), (unique, 0x100000c1, 1) | inferred |
| 344 | 0x79c670 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 345 | 0x79c670 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 346 | 0x79c670 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 347 | 0x79c670 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 348 | 0x79c674 | if ((unique, 0x100000c0, 1)) goto (ram, 0x79c4b4, 1) |  | (ram, 0x79c4b4, 1), (unique, 0x100000c0, 1) | inferred |
| 349 | 0x79c674 | (unique, 0x100000c0, 1) = bool_negate((unique, 0x100000da, 1)) | (unique, 0x100000c0, 1) | (unique, 0x100000da, 1) | inferred |
| 350 | 0x79c674 | (unique, 0x100003a4, 4) = copy((register, 0x51a0, 4)) | (unique, 0x100003a4, 4) | (register, 0x51a0, 4) | inferred |
| 351 | 0x79c67c | (unique, 0x100000c1, 1) = copy((const, 0x1, 1)) | (unique, 0x100000c1, 1) | (const, 0x1, 1) | inferred |
| 352 | 0x79c688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 353 | 0x79c690 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 354 | 0x79c694 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 355 | 0x79c694 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x27a, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x27a, 4) | inferred |
| 356 | 0x79c694 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x27a, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x27a, 4) | inferred |
| 357 | 0x79c694 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x27a, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x27a, 4) | inferred |
| 358 | 0x79c694 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x27a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x27a, 4) | inferred |
| 359 | 0x79c698 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x79c698 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 361 | 0x79c698 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028b, 8), (const, 0x8, 8) | inferred |
| 362 | 0x79c69c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 363 | 0x79c6a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 364 | 0x79c6a0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x287, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x287, 4) | inferred |
| 365 | 0x79c6a0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x287, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x287, 4) | inferred |
| 366 | 0x79c6a0 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x287, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x287, 4) | inferred |
| 367 | 0x79c6a0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x287, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x287, 4) | inferred |
| 368 | 0x79c6a0 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 369 | 0x79c6a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8), (const, 0x8, 8) | inferred |
| 370 | 0x79c6cc | return  |  | (const, 0x0, 8) | inferred |
| 371 | 0x79c6cc | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 372 | 0x79c6cc | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 373 | 0x79c6cc | (ram, 0xcbb258, 4) = copy((ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4) | inferred |
| 374 | 0x79c6cc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x79c41c\n0x79c4a4"]
    BB1["Block 1\n0x79c4a4\n0x79c4ac"]
    BB2["Block 2\n0x79c4b4\n0x79c5e4"]
    BB3["Block 3\n0x79c5f0\n0x79c5f4"]
    BB4["Block 4\n0x79c5e8\n0x79c5ec"]
    BB5["Block 5\n0x79c5f8\n0x79c640"]
    BB6["Block 6\n0x79c644\n0x79c664"]
    BB7["Block 7\n0x79c668\n0x79c670"]
    BB8["Block 8\n0x79c67c\n0x79c684"]
    BB9["Block 9\n0x79c670\n0x79c670"]
    BB10["Block 10\n0x79c674\n0x79c674"]
    BB11["Block 11\n0x79c688\n0x79c6cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79c41c | 0x79c4a4 | 0 | 2 |
| 1 | 0x79c4a4 | 0x79c4ac | 1 | 1 |
| 2 | 0x79c4b4 | 0x79c5e4 | 3 | 2 |
| 3 | 0x79c5f0 | 0x79c5f4 | 1 | 1 |
| 4 | 0x79c5e8 | 0x79c5ec | 1 | 1 |
| 5 | 0x79c5f8 | 0x79c640 | 2 | 2 |
| 6 | 0x79c644 | 0x79c664 | 1 | 2 |
| 7 | 0x79c668 | 0x79c670 | 2 | 1 |
| 8 | 0x79c67c | 0x79c684 | 1 | 1 |
| 9 | 0x79c670 | 0x79c670 | 2 | 2 |
| 10 | 0x79c674 | 0x79c674 | 1 | 2 |
| 11 | 0x79c688 | 0x79c6cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x79c41c\n0x79c4b3"]
    BB1["Block 1\n0x79c4b4\n0x79c5e7"]
    BB2["Block 2\n0x79c5e8\n0x79c5ef"]
    BB3["Block 3\n0x79c5f0\n0x79c5f7"]
    BB4["Block 4\n0x79c5f8\n0x79c643"]
    BB5["Block 5\n0x79c644\n0x79c667"]
    BB6["Block 6\n0x79c668\n0x79c673"]
    BB7["Block 7\n0x79c674\n0x79c677"]
    BB8["Block 8\n0x79c678\n0x79c67b"]
    BB9["Block 9\n0x79c67c\n0x79c687"]
    BB10["Block 10\n0x79c688\n0x79c6cf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79c41c | 0x79c4b3 | 38 |
| 1 | 0x79c4b4 | 0x79c5e7 | 77 |
| 2 | 0x79c5e8 | 0x79c5ef | 2 |
| 3 | 0x79c5f0 | 0x79c5f7 | 2 |
| 4 | 0x79c5f8 | 0x79c643 | 19 |
| 5 | 0x79c644 | 0x79c667 | 9 |
| 6 | 0x79c668 | 0x79c673 | 3 |
| 7 | 0x79c674 | 0x79c677 | 1 |
| 8 | 0x79c678 | 0x79c67b | 1 |
| 9 | 0x79c67c | 0x79c687 | 3 |
| 10 | 0x79c688 | 0x79c6cf | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCoors | CVector * |
| parameter | pPlaneOrientation | float * |
| parameter | pTargetCoors | CVector * |
| parameter | bBigPlane | bool |
| parameter | pFlightHeight | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x100002cc, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (unique, 0x100002f4, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000324, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x326150, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindPlaneCreationCoors["FindPlaneCreationCoors"]
    DoPlaneGenerationAndRemoval_caller["DoPlaneGenerationAndRemoval"]
    DoPlaneGenerationAndRemoval_caller --> FindPlaneCreationCoors
    rand_callee["rand"]
    FindPlaneCreationCoors -->|"call"| rand_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    FindPlaneCreationCoors -->|"call"| FindPlayerCoors_callee
    rand_callee["rand"]
    FindPlaneCreationCoors -->|"call"| rand_callee
    cosf_callee["cosf"]
    FindPlaneCreationCoors -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FindPlaneCreationCoors -->|"call"| sinf_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    FindPlaneCreationCoors -->|"call"| FindPlayerCoors_callee
    rand_callee["rand"]
    FindPlaneCreationCoors -->|"call"| rand_callee
    GetATanOfXY_callee["GetATanOfXY"]
    FindPlaneCreationCoors -->|"call"| GetATanOfXY_callee
    ClearScanCodes_callee["ClearScanCodes"]
    FindPlaneCreationCoors -->|"call"| ClearScanCodes_callee
    Set_callee["Set"]
    FindPlaneCreationCoors -->|"call"| Set_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    FindPlaneCreationCoors -->|"call"| GetIsLineOfSightClear_callee
    CheckCameraCollisionBuildings_callee["CheckCameraCollisionBuildings"]
    FindPlaneCreationCoors -->|"call"| CheckCameraCollisionBuildings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoPlaneGenerationAndRemoval` | `CPlane` | `0x79c8f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79c4b4` | No | Yes | rand |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x79c4e8` | No | Yes | FindPlayerCoors |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79c4f4` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x79c514` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x79c528` | No | Yes | sinf |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x79c548` | No | Yes | FindPlayerCoors |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x79c554` | No | Yes | rand |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x79c5a4` | No | Yes | GetATanOfXY |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x79c5f0` | No | Yes | ClearScanCodes |
| `Set` | `CColSphere` | `0x32b450` | `0x79c614` | No | Yes | Set |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x79c63c` | No | Yes | GetIsLineOfSightClear |
| `CheckCameraCollisionBuildings` | `CCollision` | `0x326150` | `0x79c660` | No | Yes | CheckCameraCollisionBuildings |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885430` | — | — | INDIRECTION | No | Yes |
| `0x9058c8` | — | — | DATA | No | Yes |
| `0x79cd3c` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79cf50` | CPlane::DoPlaneGenerationAndRemoval | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
