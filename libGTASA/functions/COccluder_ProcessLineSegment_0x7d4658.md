# Function: `ProcessLineSegment`

> **Qualified Name:** `COccluder::ProcessLineSegment`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d4658` |
| **Signature** | `bool ProcessLineSegment(COccluder * this, Int32 Pnt1, Int32 Pnt2, CActiveOccluder * pActive)` |
| **Return Type** | `bool` |
| **Namespace** | `COccluder` |
| **Class** | `COccluder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 264 |
| **Body Range** | `0x7d4658` .. `0x7d4a77` |

## Function Metadata

**Comment:**

occlusion.cpp:805
DWARF DIE: 12480ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessLineSegment(COccluder * this, Int32 Pnt1, Int32 Pnt2, CActiveOccluder * pActive)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d4658
 * Qualified namespace: COccluder
 * Class / struct (namespace): COccluder
 * Signature: bool ProcessLineSegment(COccluder * this, Int32 Pnt1, Int32 Pnt2, CActiveOccluder * pActive)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: COccluder * | COccluder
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CActiveOccluder * | CActiveOccluder
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* occlusion.cpp:805
   DWARF DIE: 12480ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessLineSegment(COccluder * this, Int32 Pnt1, Int32 Pnt2,
   CActiveOccluder * pActive) */

bool __thiscall
COccluder::ProcessLineSegment(COccluder *this,Int32 Pnt1,Int32 Pnt2,CActiveOccluder *pActive)

{
  char cVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  CVector CVar15;
  CVector local_90;
  CVector local_80;
  
                    /* Unresolved local var: float Diff1@[???]
                       Unresolved local var: float Diff2@[???]
                       Unresolved local var: float Interp@[???]
                       Unresolved local var: COccVector CoorsPoint1@[???]
                       Unresolved local var: COccVector CoorsPoint2@[???]
                       Unresolved local var: float DeltaX@[???]
                       Unresolved local var: float DeltaY@[???]
                       Unresolved local var: float BaseX@[???]
                       Unresolved local var: float BaseY@[???]
                       Unresolved local var: COccVector CoorsPoint1OnScreen@[???]
                       Unresolved local var: COccVector CoorsPoint2OnScreen@[???]
                       Unresolved local var: float ScaleX@[???]
                       Unresolved local var: float ScaleY@[???] */
  if (gOccluderCoorsValid[Pnt1] == false) {
    if (gOccluderCoorsValid[Pnt2] != false) {
      CVar14 = operator*(&TheCamera.m_viewMatrix,gOccluderCoors + Pnt1);
      CVar15 = operator*(&TheCamera.m_viewMatrix,gOccluderCoors + Pnt2);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar11 = ABS(CVar15.super_RwV3d.z + -1.1);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar11 = fVar11 / (ABS(CVar14.super_RwV3d.z + -1.1) + fVar11);
      fVar12 = 1.0 - fVar11;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_80.super_RwV3d.x =
           gOccluderCoors[Pnt2].super_RwV3d.x * fVar12 + fVar11 * gOccluderCoors[Pnt1].super_RwV3d.x
      ;
      local_80.super_RwV3d.y =
           gOccluderCoors[Pnt2].super_RwV3d.y * fVar12 + fVar11 * gOccluderCoors[Pnt1].super_RwV3d.y
      ;
      local_80.super_RwV3d.z =
           gOccluderCoors[Pnt2].super_RwV3d.z * fVar12 + fVar11 * gOccluderCoors[Pnt1].super_RwV3d.z
      ;
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult,
                       float * pScaleX, float * pScaleY) */
      CVar14 = operator*(&TheCamera.m_viewMatrix,&local_80);
      if (1.0 < CVar14.super_RwV3d.z) {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: float recipZ@[???] */
        fVar12 = 1.0 / CVar14.super_RwV3d.z;
        fVar11 = CVar14.super_RwV3d.x * fVar12 * (float)RsGlobal.screenWidth;
        fVar12 = CVar14.super_RwV3d.y * fVar12 * (float)RsGlobal.screenHeight;
        cVar1 = gOccluderCoorsValid[Pnt2];
        goto joined_r0x007d47a8;
      }
    }
LAB_007d4a50:
    bVar2 = true;
  }
  else {
    fVar11 = gOccluderCoorsOnScreen[Pnt1].super_RwV3d.x;
    fVar12 = gOccluderCoorsOnScreen[Pnt1].super_RwV3d.y;
    cVar1 = gOccluderCoorsValid[Pnt2];
joined_r0x007d47a8:
    if (cVar1 == '\0') {
      CVar14 = operator*(&TheCamera.m_viewMatrix,gOccluderCoors + Pnt1);
      CVar15 = operator*(&TheCamera.m_viewMatrix,gOccluderCoors + Pnt2);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar3 = ABS(CVar15.super_RwV3d.z + -1.1);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      fVar3 = fVar3 / (ABS(CVar14.super_RwV3d.z + -1.1) + fVar3);
      fVar4 = 1.0 - fVar3;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_90.super_RwV3d.x =
           gOccluderCoors[Pnt2].super_RwV3d.x * fVar4 + fVar3 * gOccluderCoors[Pnt1].super_RwV3d.x;
      local_90.super_RwV3d.y =
           gOccluderCoors[Pnt2].super_RwV3d.y * fVar4 + fVar3 * gOccluderCoors[Pnt1].super_RwV3d.y;
      local_90.super_RwV3d.z =
           gOccluderCoors[Pnt2].super_RwV3d.z * fVar4 + fVar3 * gOccluderCoors[Pnt1].super_RwV3d.z;
                    /* Begin: inline bool CalcScreenCoors(COccVector * In, COccVector * pResult,
                       float * pScaleX, float * pScaleY) */
      CVar14 = operator*(&TheCamera.m_viewMatrix,&local_90);
      if (CVar14.super_RwV3d.z <= 1.0) goto LAB_007d4a50;
                    /* Begin: lexical_block_11_0
                       Unresolved local var: float recipZ@[???] */
      fVar4 = 1.0 / CVar14.super_RwV3d.z;
      fVar3 = CVar14.super_RwV3d.x * fVar4 * (float)RsGlobal.screenWidth;
      fVar4 = CVar14.super_RwV3d.y * fVar4 * (float)RsGlobal.screenHeight;
    }
    else {
      fVar3 = gOccluderCoorsOnScreen[Pnt2].super_RwV3d.x;
      fVar4 = gOccluderCoorsOnScreen[Pnt2].super_RwV3d.y;
    }
    uVar5 = NEON_fminnm(gMinXInOccluder,fVar11);
    gMinXInOccluder = (float)NEON_fminnm(uVar5,fVar3);
    if (gMaxXInOccluder <= fVar11) {
      gMaxXInOccluder = fVar11;
    }
    if (gMaxXInOccluder <= fVar3) {
      gMaxXInOccluder = fVar3;
    }
    uVar5 = NEON_fminnm(gMinYInOccluder,fVar12);
    gMinYInOccluder = (float)NEON_fminnm(uVar5,fVar4);
    fVar3 = fVar3 - fVar11;
    if (gMaxYInOccluder <= fVar12) {
      gMaxYInOccluder = fVar12;
    }
    if (gMaxYInOccluder <= fVar4) {
      gMaxYInOccluder = fVar4;
    }
    fVar4 = fVar4 - fVar12;
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
    if (fVar4 * (gCenterOnScreen.super_RwV3d.x - fVar11) -
        fVar3 * (gCenterOnScreen.super_RwV3d.y - fVar12) < 0.0) {
      fVar11 = fVar11 + fVar3;
      fVar12 = fVar12 + fVar4;
      fVar3 = -fVar3;
      fVar4 = -fVar4;
    }
    pActive->Lines[pActive->LinesUsed].Length = SQRT(fVar3 * fVar3 + fVar4 * fVar4);
    cVar1 = pActive->LinesUsed;
                    /* Begin: inline bool DoesInfiniteLineTouchScreen(float BaseX, float BaseY,
                       float DeltaX, float DeltaY) */
    pActive->Lines[cVar1].BaseX = fVar11;
    fVar6 = pActive->Lines[cVar1].Length;
    pActive->Lines[pActive->LinesUsed].BaseY = fVar12;
    fVar3 = fVar3 / fVar6;
    fVar4 = fVar4 / fVar6;
    pActive->Lines[pActive->LinesUsed].DeltaX = fVar3;
    pActive->Lines[pActive->LinesUsed].DeltaY = fVar4;
    fVar6 = (float)RsGlobal.screenWidth;
    if ((((fVar12 <= 0.0) || (fVar11 <= 0.0)) || (fVar6 <= fVar11)) ||
       ((float)RsGlobal.screenHeight <= fVar12)) {
                    /* Begin: inline bool DoesInfiniteLineCrossFiniteLine(float Finite1X, float
                       Finite1Y, float Finite2X, float Finite2Y, float BaseX, float BaseY, float
                       DeltaX, float DeltaY) */
      fVar8 = fVar4 * (fVar6 - fVar11);
      fVar9 = (0.0 - fVar11) * fVar4;
      fVar7 = (0.0 - fVar12) * fVar3;
      fVar10 = fVar9 - fVar7;
      fVar7 = fVar8 - fVar7;
      if (0.0 <= fVar10 * fVar7) {
                    /* Begin: inline bool DoesInfiniteLineCrossFiniteLine(float Finite1X, float
                       Finite1Y, float Finite2X, float Finite2Y, float BaseX, float BaseY, float
                       DeltaX, float DeltaY) */
        fVar13 = fVar3 * ((float)RsGlobal.screenHeight - fVar12);
        fVar9 = fVar9 - fVar13;
                    /* Begin: inline bool DoesInfiniteLineCrossFiniteLine(float Finite1X, float
                       Finite1Y, float Finite2X, float Finite2Y, float BaseX, float BaseY, float
                       DeltaX, float DeltaY) */
                    /* Begin: inline bool DoesInfiniteLineCrossFiniteLine(float Finite1X, float
                       Finite1Y, float Finite2X, float Finite2Y, float BaseX, float BaseY, float
                       DeltaX, float DeltaY) */
        if (((0.0 <= fVar10 * fVar9) && (fVar8 = fVar8 - fVar13, 0.0 <= fVar7 * fVar8)) &&
           (0.0 <= fVar9 * fVar8)) {
                    /* Begin: inline bool IsPointInsideLine(float LineBaseX, float LineBaseY, float
                       LineDeltaX, float LineDeltaY, float TestPointX, float TestPointY, float
                       Radius) */
          return fVar4 * (fVar6 * 0.5 - fVar11) -
                 fVar3 * ((float)RsGlobal.screenHeight * 0.5 - fVar12) < 0.0;
        }
      }
    }
    bVar2 = false;
    pActive->LinesUsed = pActive->LinesUsed + '\x01';
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d4658` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7d4684` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7d4684` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7d4684` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7d4684` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7d4684` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7d4684` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x7d4684` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x7d4684` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7d4684` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x7d468c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x7d468c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x7d468c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x7d468c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7d468c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x7d468c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x7d468c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x7d468c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x7d468c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x7d468c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x7d468c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x7d4690` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000200, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7d4690` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x7d4690` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xde9bbc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7d4694` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x7d4694` | **CBRANCH** | `` | `(ram, 0x7d46cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7d46a4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0xde9b5c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7d46a4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001d0, 8), (register, 0x40c0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7d46a8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000578, 8)` | Load value from memory address |
| 29 | `0x7d46a8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x7d46a8` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xde9b5c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7d46a8` | **PTRADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100001e0, 8), (register, 0x40c0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7d46a8` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7d46a8` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7d46a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7d46a8` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7d46ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000208, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7d46ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x7d46ac` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0xde9bbc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7d46c0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xde9b5c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7d46c0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001d8, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7d46c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000580, 8)` | Load value from memory address |
| 42 | `0x7d46c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x7d46c4` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0xde9b5c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7d46c4` | **PTRADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x100001f0, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7d46c4` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7d46c4` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7d46c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7d46c4` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7d46c8` | **BRANCH** | `` | `(ram, 0x7d487c, 1)` | Unconditional jump to target address |
| 50 | `0x7d46cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000210, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7d46cc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x7d46cc` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xde9bbc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7d46d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x7d46d0` | **CBRANCH** | `` | `(ram, 0x7d4a50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7d46e8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7d46e8` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000130, 8), (register, 0x40c0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7d46f8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x100000d8, 8), (register, 0x40a0, 8)` | Direct function call |
| 58 | `0x7d46f8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x7d46f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d46f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d46f8` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d46f8` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d46f8` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d46f8` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d46f8` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d46f8` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d46f8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7d46f8` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7d4708` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7d4708` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000138, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7d4714` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbf8ccccd, 4)` | Floating-point addition |
| 72 | `0x7d4718` | **FLOAT_ABS** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 73 | `0x7d471c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x100000e8, 8), (register, 0x40b0, 8)` | Direct function call |
| 74 | `0x7d471c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x7d471c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d471c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d471c` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d471c` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d471c` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d471c` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d471c` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d471c` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d471c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7d471c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7d4720` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbf8ccccd, 4)` | Floating-point addition |
| 86 | `0x7d4724` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8)` | Load value from memory address |
| 87 | `0x7d4724` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x7d4724` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7d4724` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7d4724` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000150, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7d4724` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7d4724` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7d4724` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7d4728` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x7d4728` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7d4728` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000190, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7d4728` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7d4728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7d472c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 100 | `0x7d4730` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8)` | Load value from memory address |
| 101 | `0x7d4730` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x7d4730` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7d4730` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7d4730` | **PTRADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000160, 8), (register, 0x40c0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7d4730` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7d4730` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7d4730` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000418, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7d4734` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x7d4734` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7d4734` | **PTRADD** | `(unique, 0x10000428, 8)` | `(unique, 0x100001a0, 8), (register, 0x40c0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7d4734` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7d4734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000430, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7d4738` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 114 | `0x7d4740` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 115 | `0x7d4744` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 116 | `0x7d4748` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 117 | `0x7d474c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 118 | `0x7d4750` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 119 | `0x7d4754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 120 | `0x7d4754` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x7d4758` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 122 | `0x7d4758` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x7d475c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 124 | `0x7d475c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x7d4760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7d4770` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x100000f8, 8), (unique, 0x23700, 8)` | Direct function call |
| 127 | `0x7d4770` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x7d4770` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x7d4770` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x7d4770` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7d4770` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5040, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d4770` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d4770` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d4770` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7d4770` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7d4770` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d4770` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d4770` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d4770` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d4770` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d4770` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7d4770` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7d4778` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 144 | `0x7d4778` | **CBRANCH** | `` | `(ram, 0x7d4a50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7d4784` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 146 | `0x7d478c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 147 | `0x7d4790` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 148 | `0x7d4794` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 149 | `0x7d4798` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 150 | `0x7d479c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 151 | `0x7d47a0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 152 | `0x7d47a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000218, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x7d47a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 154 | `0x7d47a4` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0xde9bbc, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7d47a8` | **INT_EQUAL** | `(unique, 0x100000c3, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 156 | `0x7d47a8` | **CBRANCH** | `` | `(ram, 0x7d46b4, 1), (unique, 0x100000c3, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7d47a8` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7d47a8` | **MULTIEQUAL** | `(unique, 0x100000bf, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7d47a8` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7d47a8` | **MULTIEQUAL** | `(unique, 0x100000c8, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7d47a8` | **MULTIEQUAL** | `(unique, 0x100000cc, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7d47a8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7d47a8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7d47a8` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7d47a8` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7d47a8` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7d47a8` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7d47a8` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7d47a8` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7d47a8` | **MULTIEQUAL** | `(unique, 0x4a300, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7d47c0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7d47c0` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000140, 8), (register, 0x40c0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x7d47d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000108, 8), (register, 0x40a0, 8)` | Direct function call |
| 174 | `0x7d47d0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x7d47d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000c4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7d47d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100000c8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7d47d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000cc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7d47d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7d47d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7d47d0` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7d47d0` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7d47d0` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7d47d0` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7d47d0` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7d47d0` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d47d0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7d47d0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7d47e0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7d47e0` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000148, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x7d47ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbf8ccccd, 4)` | Floating-point addition |
| 191 | `0x7d47f0` | **FLOAT_ABS** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 192 | `0x7d47f4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000118, 8), (register, 0x40b0, 8)` | Direct function call |
| 193 | `0x7d47f4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x7d47f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7d47f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7d47f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7d47f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d47f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d47f4` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7d47f4` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7d47f4` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d47f4` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d47f4` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7d47f4` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7d47f4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7d47f4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7d47f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbf8ccccd, 4)` | Floating-point addition |
| 208 | `0x7d47fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f0, 8)` | Load value from memory address |
| 209 | `0x7d47fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 210 | `0x7d47fc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7d47fc` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7d47fc` | **PTRADD** | `(unique, 0x10000440, 8)` | `(unique, 0x10000170, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x7d47fc` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7d47fc` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7d47fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000448, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7d4800` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x7d4800` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7d4800` | **PTRADD** | `(unique, 0x10000458, 8)` | `(unique, 0x100001b0, 8), (register, 0x40b8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7d4800` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7d4800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000460, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7d4804` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 222 | `0x7d4808` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000508, 8)` | Load value from memory address |
| 223 | `0x7d4808` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 224 | `0x7d4808` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7d4808` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7d4808` | **PTRADD** | `(unique, 0x10000470, 8)` | `(unique, 0x10000180, 8), (register, 0x40c0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x7d4808` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7d4808` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7d4808` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000478, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7d480c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x7d480c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0xde9af0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7d480c` | **PTRADD** | `(unique, 0x10000488, 8)` | `(unique, 0x100001c0, 8), (register, 0x40c0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x7d480c` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7d480c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000490, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7d4810` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 236 | `0x7d4818` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 237 | `0x7d481c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 238 | `0x7d4820` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 239 | `0x7d4824` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 240 | `0x7d4828` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 241 | `0x7d482c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 242 | `0x7d482c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 243 | `0x7d4830` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 244 | `0x7d4830` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x7d4834` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 246 | `0x7d4834` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 247 | `0x7d4848` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000128, 8), (register, 0x8, 8)` | Direct function call |
| 248 | `0x7d4848` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x7d4848` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x7d4848` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x7d4848` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7d4848` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5040, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7d4848` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7d4848` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7d4848` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7d4848` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7d4848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7d4848` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7d4848` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7d4848` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7d4848` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d4848` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7d4848` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7d4848` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7d4848` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7d4848` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7d4850` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 268 | `0x7d4850` | **CBRANCH** | `` | `(ram, 0x7d4a50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7d485c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 270 | `0x7d4864` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 271 | `0x7d4868` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 272 | `0x7d486c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 273 | `0x7d4870` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 274 | `0x7d4874` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 275 | `0x7d4878` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 276 | `0x7d487c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7d487c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7d487c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7d487c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7d487c` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7d487c` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7d487c` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x7d487c` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7d487c` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7d487c` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7d4890` | **CALLOTHER** | `(register, 0x5040, 4)` | `(const, 0xa9, 4), (ram, 0xde9bc4, 4), (unique, 0x100000bb, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 287 | `0x7d4894` | **CALLOTHER** | `(unique, 0x100005a8, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 288 | `0x7d4894` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| 289 | `0x7d48a8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xde9bc8, 4), (unique, 0x100000bb, 4)` | Floating-point less-than-or-equal |
| 290 | `0x7d48a8` | **CBRANCH** | `` | `(ram, 0x7d48ac, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x7d48a8` | **COPY** | `(unique, 0x100005a0, 4)` | `(ram, 0xde9bc8, 4)` | Direct copy/assignment of a value |
| 292 | `0x7d48a8` | **COPY** | `(unique, 0x100005a4, 4)` | `(unique, 0x100000bb, 4)` | Direct copy/assignment of a value |
| 293 | `0x7d48ac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100005a0, 4), (unique, 0x100005a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7d48b0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 295 | `0x7d48b0` | **CBRANCH** | `` | `(ram, 0x7d48b4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x7d48b0` | **COPY** | `(unique, 0x10000598, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 297 | `0x7d48b0` | **COPY** | `(unique, 0x1000059c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 298 | `0x7d48b4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000598, 4), (unique, 0x1000059c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7d48bc` | **CALLOTHER** | `(register, 0x5040, 4)` | `(const, 0xa9, 4), (ram, 0xde9bcc, 4), (unique, 0x100000bf, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 300 | `0x7d48c0` | **CALLOTHER** | `(unique, 0x100005ac, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 301 | `0x7d48c0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| 302 | `0x7d48d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100000bb, 4)` | Floating-point subtraction |
| 303 | `0x7d48e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0xde9bd0, 4), (unique, 0x100000bf, 4)` | Floating-point less-than-or-equal |
| 304 | `0x7d48e0` | **CBRANCH** | `` | `(ram, 0x7d48e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 305 | `0x7d48e0` | **COPY** | `(unique, 0x10000590, 4)` | `(ram, 0xde9bd0, 4)` | Direct copy/assignment of a value |
| 306 | `0x7d48e0` | **COPY** | `(unique, 0x10000594, 4)` | `(unique, 0x100000bf, 4)` | Direct copy/assignment of a value |
| 307 | `0x7d48e4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 308 | `0x7d48e4` | **CBRANCH** | `` | `(ram, 0x7d48e8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 309 | `0x7d48e4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000590, 4), (unique, 0x10000594, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7d48e4` | **COPY** | `(unique, 0x10000588, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 311 | `0x7d48e4` | **COPY** | `(unique, 0x1000058c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 312 | `0x7d48e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100000bf, 4)` | Floating-point subtraction |
| 313 | `0x7d48e8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000588, 4), (unique, 0x1000058c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7d48ec` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(ram, 0xde9b54, 4), (unique, 0x100000bf, 4)` | Floating-point subtraction |
| 315 | `0x7d48f0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(ram, 0xde9b50, 4), (unique, 0x100000bb, 4)` | Floating-point subtraction |
| 316 | `0x7d48f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 317 | `0x7d48f8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 318 | `0x7d48f8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 319 | `0x7d48fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 320 | `0x7d4904` | **CBRANCH** | `` | `(ram, 0x7d4918, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 321 | `0x7d4908` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x100000bb, 4), (register, 0x5000, 4)` | Floating-point addition |
| 322 | `0x7d490c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x100000bf, 4), (register, 0x5020, 4)` | Floating-point addition |
| 323 | `0x7d4910` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 324 | `0x7d4914` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 325 | `0x7d4918` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 326 | `0x7d4918` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 327 | `0x7d4918` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7d4918` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7d4918` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100000bb, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7d4918` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100000bf, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7d4918` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7d491c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 333 | `0x7d4924` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 334 | `0x7d4924` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 335 | `0x7d4928` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 336 | `0x7d4930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 337 | `0x7d4930` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7d4930` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7d4930` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7d4930` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7d4930` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(register, 0x5040, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7d4930` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(register, 0x5060, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7d4930` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(register, 0x5040, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7d4930` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(register, 0x5040, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7d4930` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7d4930` | **PTRADD** | `(unique, 0x10000520, 8)` | `(unique, 0x10000310, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x7d4930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000520, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7d4934` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x7d4934` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 350 | `0x7d4934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7d493c` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7d493c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000328, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x7d4940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000538, 8), (register, 0x5100, 4)` | Store value to memory address |
| 354 | `0x7d4940` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7d4940` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7d4940` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7d4940` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7d4940` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7d4940` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7d4940` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7d4940` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7d4940` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7d4944` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 364 | `0x7d4944` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 365 | `0x7d4944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7d4948` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x7d4948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7d4954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 369 | `0x7d4954` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7d4954` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7d4954` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7d4954` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7d4954` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7d4954` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7d4954` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7d4954` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7d4954` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7d4954` | **PTRADD** | `(unique, 0x10000548, 8)` | `(unique, 0x10000350, 8), (register, 0x4050, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x7d4954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000548, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7d4958` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x7d4958` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 382 | `0x7d4958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7d495c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 384 | `0x7d4960` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 385 | `0x7d4968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 386 | `0x7d4968` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7d4968` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7d4968` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7d4968` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7d4968` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7d4968` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7d4968` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7d4968` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7d4968` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7d4968` | **PTRADD** | `(unique, 0x10000558, 8)` | `(unique, 0x10000370, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x7d4968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000558, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7d496c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 398 | `0x7d496c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 399 | `0x7d496c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7d4978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 401 | `0x7d4978` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7d4978` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7d4978` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7d4978` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7d4978` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7d4978` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7d4978` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7d4978` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7d4978` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7d4978` | **PTRADD** | `(unique, 0x10000568, 8)` | `(unique, 0x10000390, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x7d4978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000568, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7d4988` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 413 | `0x7d498c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 414 | `0x7d498c` | **CBRANCH** | `` | `(ram, 0x7d49b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 415 | `0x7d4994` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 416 | `0x7d4994` | **CBRANCH** | `` | `(ram, 0x7d49b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 417 | `0x7d4998` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 418 | `0x7d499c` | **CBRANCH** | `` | `(ram, 0x7d49b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 419 | `0x7d49a4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 420 | `0x7d49a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 421 | `0x7d49ac` | **CBRANCH** | `` | `(ram, 0x7d4a3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 422 | `0x7d49b4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 423 | `0x7d49b8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 424 | `0x7d49bc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 425 | `0x7d49c0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 426 | `0x7d49c4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 427 | `0x7d49c8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 428 | `0x7d49cc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 429 | `0x7d49d0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 430 | `0x7d49d4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 431 | `0x7d49d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 432 | `0x7d49dc` | **CBRANCH** | `` | `(ram, 0x7d4a3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 433 | `0x7d49e4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 434 | `0x7d49e8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 435 | `0x7d49ec` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 436 | `0x7d49f0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 437 | `0x7d49f4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 438 | `0x7d49f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 439 | `0x7d49fc` | **CBRANCH** | `` | `(ram, 0x7d4a3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 440 | `0x7d4a00` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 441 | `0x7d4a04` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 442 | `0x7d4a08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 443 | `0x7d4a0c` | **CBRANCH** | `` | `(ram, 0x7d4a3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 444 | `0x7d4a10` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 445 | `0x7d4a14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 446 | `0x7d4a18` | **CBRANCH** | `` | `(ram, 0x7d4a3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 447 | `0x7d4a20` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 448 | `0x7d4a20` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 449 | `0x7d4a24` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 450 | `0x7d4a24` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 451 | `0x7d4a28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 452 | `0x7d4a2c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 453 | `0x7d4a2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 454 | `0x7d4a30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 455 | `0x7d4a3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 456 | `0x7d4a3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7d4a40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 458 | `0x7d4a44` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 459 | `0x7d4a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 460 | `0x7d4a48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7d4a48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7d4a48` | **INDIRECT** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7d4a48` | **INDIRECT** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7d4a48` | **INDIRECT** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7d4a48` | **INDIRECT** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7d4a48` | **INDIRECT** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7d4a48` | **INDIRECT** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7d4a48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7d4a4c` | **BRANCH** | `` | `(ram, 0x7d4a54, 1)` | Unconditional jump to target address |
| 470 | `0x7d4a50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 471 | `0x7d4a50` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7d4a50` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7d4a50` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7d4a50` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7d4a50` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7d4a50` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7d4a50` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7d4a50` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7d4a54` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7d4a54` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7d4a54` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7d4a54` | **MULTIEQUAL** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4), (ram, 0xde9b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7d4a54` | **MULTIEQUAL** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4), (ram, 0xde9b54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7d4a54` | **MULTIEQUAL** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7d4a54` | **MULTIEQUAL** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7d4a54` | **MULTIEQUAL** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7d4a54` | **MULTIEQUAL** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x7d4a74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 489 | `0x7d4a74` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 490 | `0x7d4a74` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 491 | `0x7d4a74` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 492 | `0x7d4a74` | **COPY** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4)` | Direct copy/assignment of a value |
| 493 | `0x7d4a74` | **COPY** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4)` | Direct copy/assignment of a value |
| 494 | `0x7d4a74` | **COPY** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4)` | Direct copy/assignment of a value |
| 495 | `0x7d4a74` | **COPY** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4)` | Direct copy/assignment of a value |
| 496 | `0x7d4a74` | **COPY** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4)` | Direct copy/assignment of a value |
| 497 | `0x7d4a74` | **COPY** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4)` | Direct copy/assignment of a value |
| 498 | `0x7d4a74` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 499 | `0x7d4a74` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 500 | `0x7d4a74` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 501 | `0x7d4a74` | **COPY** | `(ram, 0xde9b50, 4)` | `(ram, 0xde9b50, 4)` | Direct copy/assignment of a value |
| 502 | `0x7d4a74` | **COPY** | `(ram, 0xde9b54, 4)` | `(ram, 0xde9b54, 4)` | Direct copy/assignment of a value |
| 503 | `0x7d4a74` | **COPY** | `(ram, 0xde9bc4, 4)` | `(ram, 0xde9bc4, 4)` | Direct copy/assignment of a value |
| 504 | `0x7d4a74` | **COPY** | `(ram, 0xde9bc8, 4)` | `(ram, 0xde9bc8, 4)` | Direct copy/assignment of a value |
| 505 | `0x7d4a74` | **COPY** | `(ram, 0xde9bcc, 4)` | `(ram, 0xde9bcc, 4)` | Direct copy/assignment of a value |
| 506 | `0x7d4a74` | **COPY** | `(ram, 0xde9bd0, 4)` | `(ram, 0xde9bd0, 4)` | Direct copy/assignment of a value |
| 507 | `0x7d4a74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5080, 4) | ? | — | 547 | 572 | 25 |
| fVar8 | (register, 0x5080, 4) | ? | — | 456 | 547 | 91 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar9 | (register, 0x50c0, 4) | ? | — | 522 | 572 | 50 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 461 | 522 | 61 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 471 | 527 | 56 |
| fVar11 | (unique, 0x100000bb, 4) | ? | — | 121 | 3125 | 3004 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1028 | 1057 | 29 |
| fVar11 | (register, 0x5000, 4) | ? | — | 995 | 1028 | 33 |
| fVar11 | (register, 0x5100, 4) | ? | — | 325 | 2496 | 2171 |
| fVar11 | (register, 0x5100, 4) | ? | — | 266 | 2434 | 2168 |
| fVar11 | (register, 0x5100, 4) | ? | — | 1130 | 2785 | 1655 |
| fVar11 | (register, 0x5100, 4) | ? | — | 69 | 2785 | 2716 |
| local_80 | (unique, 0x100000c4, 4) | ? | — | 2572 | 2788 | 216 |
| local_80 | (register, 0x5020, 4) | ? | — | 1054 | 2571 | 1517 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2788 | 2788 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2571 | 2788 | 217 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2572 | 2573 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2573 | 2574 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2574 | 2574 | 0 |
| fVar12 | (unique, 0x100000bf, 4) | ? | — | 167 | 3121 | 2954 |
| fVar12 | (register, 0x5040, 4) | ? | — | 1093 | 1125 | 32 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 1033 | 1048 | 15 |
| fVar12 | (register, 0x5120, 4) | ? | — | 338 | 2500 | 2162 |
| fVar12 | (register, 0x5120, 4) | ? | — | 271 | 2442 | 2171 |
| fVar12 | (register, 0x5120, 4) | ? | — | 1135 | 2786 | 1651 |
| fVar12 | (register, 0x5120, 4) | ? | — | 75 | 2786 | 2711 |
| fVar13 | (register, 0x5200, 4) | ? | — | 517 | 547 | 30 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 948 | 1162 | 214 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 1074 | 1173 | 99 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 732 | 1174 | 442 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 852 | 1185 | 333 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 971 | 1166 | 195 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 755 | 1178 | 423 |
| Pnt1 | (register, 0x4008, 4) | ? | — | 3098 | 3106 | 8 |
| pActive | (register, 0x4018, 8) | ? | — | 2998 | 3019 | 21 |
| Pnt2 | (register, 0x4010, 4) | ? | — | 3107 | 3117 | 10 |
| cVar1 | (unique, 0x4a300, 1) | ? | — | 1146 | 2927 | 1781 |
| cVar1 | (unique, 0x4a300, 1) | ? | — | 1144 | 2927 | 1783 |
| cVar1 | (unique, 0x4a300, 1) | ? | — | 84 | 2927 | 2843 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 307 | 308 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1490 | 2520 | 1030 |
| bVar2 | (register, 0x4000, 1) | ? | — | 2520 | 2522 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 2520 | 2521 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 812 | 841 | 29 |
| fVar3 | (register, 0x5000, 4) | ? | — | 779 | 812 | 33 |
| fVar3 | (register, 0x5000, 4) | ? | — | 342 | 609 | 267 |
| fVar3 | (register, 0x5000, 4) | ? | — | 289 | 1615 | 1326 |
| fVar3 | (register, 0x5000, 4) | ? | — | 182 | 1615 | 1433 |
| fVar3 | (register, 0x5000, 4) | ? | — | 276 | 1615 | 1339 |
| fVar3 | (register, 0x5000, 4) | ? | — | 122 | 3123 | 3001 |
| fVar3 | (register, 0x5000, 4) | ? | — | 97 | 1616 | 1519 |
| fVar3 | (register, 0x5000, 4) | ? | — | 908 | 1616 | 708 |
| fVar4 | (register, 0x5020, 4) | ? | — | 347 | 614 | 267 |
| fVar4 | (register, 0x5020, 4) | ? | — | 295 | 1675 | 1380 |
| fVar4 | (register, 0x5020, 4) | ? | — | 223 | 1675 | 1452 |
| fVar4 | (register, 0x5020, 4) | ? | — | 281 | 1675 | 1394 |
| fVar4 | (register, 0x5020, 4) | ? | — | 168 | 3119 | 2951 |
| fVar4 | (register, 0x5020, 4) | ? | — | 103 | 1676 | 1573 |
| fVar4 | (register, 0x5020, 4) | ? | — | 913 | 1676 | 763 |
| fVar4 | (register, 0x5040, 4) | ? | — | 871 | 903 | 32 |
| fVar4 | (register, 0x50e0, 4) | ? | — | 817 | 832 | 15 |
| local_90 | (register, 0x5000, 4) | ? | — | 842 | 2563 | 1721 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 2563 | 2563 | 0 |
| uVar5 | (register, 0x5040, 4) | ? | — | 121 | 122 | 1 |
| uVar5 | (register, 0x5040, 4) | ? | — | 167 | 168 | 1 |
| fVar6 | (register, 0x5040, 4) | ? | — | 330 | 347 | 17 |
| fVar6 | (register, 0x5040, 4) | ? | — | 372 | 2496 | 2124 |
| fVar7 | (register, 0x5060, 4) | ? | — | 466 | 476 | 10 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 476 | 552 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COccluder * | 1 |
| Pnt1 | typedef Int32 sdword | 1 |
| pActive | CActiveOccluder * | 1 |
| Pnt2 | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (unique, 0x100000bb, 4) | 0x7d47a8 | CALLOTHER@0x7d4890, FLOAT_LESSEQUAL@0x7d48a8, COPY@0x7d48a8, FLOAT_SUB@0x7d48d8, FLOAT_... |
| fVar11 | (register, 0x5100, 4) | 0x7d4918 | STORE@0x7d4940, FLOAT_LESSEQUAL@0x7d4994, FLOAT_LESSEQUAL@0x7d4998, FLOAT_SUB@0x7d49b4,... |
| local_80 | (unique, 0x100000c4, 4) | 0x7d47a8 | INDIRECT@0x7d47d0 |
| fVar12 | (unique, 0x100000bf, 4) | 0x7d47a8 | CALLOTHER@0x7d48bc, FLOAT_LESSEQUAL@0x7d48e0, COPY@0x7d48e0, FLOAT_SUB@0x7d48e8, FLOAT_... |
| fVar12 | (register, 0x5120, 4) | 0x7d4918 | STORE@0x7d4954, FLOAT_LESSEQUAL@0x7d498c, FLOAT_LESSEQUAL@0x7d49a8, FLOAT_SUB@0x7d49bc,... |
| cVar1 | (unique, 0x4a300, 1) | 0x7d47a8 | INT_EQUAL@0x7d47a8 |
| bVar2 | (register, 0x4000, 1) | 0x7d4a54 | COPY@0x7d4a74 |
| fVar3 | (register, 0x5000, 4) | 0x7d4918 | FLOAT_MULT@0x7d491c, FLOAT_MULT@0x7d491c, FLOAT_DIV@0x7d495c |
| fVar3 | (register, 0x5000, 4) | 0x7d487c | CALLOTHER@0x7d4894, FLOAT_LESSEQUAL@0x7d48b0, COPY@0x7d48b0, FLOAT_SUB@0x7d48d8 |
| fVar4 | (register, 0x5020, 4) | 0x7d4918 | FLOAT_MULT@0x7d4924, FLOAT_MULT@0x7d4924, FLOAT_DIV@0x7d4960 |
| fVar4 | (register, 0x5020, 4) | 0x7d487c | CALLOTHER@0x7d48c0, FLOAT_LESSEQUAL@0x7d48e4, COPY@0x7d48e4, FLOAT_SUB@0x7d48e8 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 234

## Decompiler AST

Nodes: 1048 | Edges: 1047

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d4658 | — |
| block_1 | BlockNode | B1 | 0x7d46cc | — |
| block_2 | BlockNode | B2 | 0x7d46d4 | — |
| block_3 | BlockNode | B3 | 0x7d477c | — |
| block_4 | BlockNode | B4 | 0x7d4698 | — |
| block_5 | BlockNode | B5 | 0x7d47a8 | — |
| block_6 | BlockNode | B6 | 0x7d47ac | — |
| block_7 | BlockNode | B7 | 0x7d4a50 | — |
| block_8 | BlockNode | B8 | 0x7d4854 | — |
| block_9 | BlockNode | B9 | 0x7d46b4 | — |
| block_10 | BlockNode | B10 | 0x7d487c | — |
| block_11 | BlockNode | B11 | 0x7d48a8 | — |
| block_12 | BlockNode | B12 | 0x7d48ac | — |
| block_13 | BlockNode | B13 | 0x7d48b0 | — |
| block_14 | BlockNode | B14 | 0x7d48b4 | — |
| block_15 | BlockNode | B15 | 0x7d48e0 | — |
| block_16 | BlockNode | B16 | 0x7d48e4 | — |
| block_17 | BlockNode | B17 | 0x7d48e4 | — |
| block_18 | BlockNode | B18 | 0x7d48e8 | — |
| block_19 | BlockNode | B19 | 0x7d4908 | — |
| block_20 | BlockNode | B20 | 0x7d4918 | — |
| block_21 | BlockNode | B21 | 0x7d4990 | — |
| block_22 | BlockNode | B22 | 0x7d4998 | — |
| block_23 | BlockNode | B23 | 0x7d49a0 | — |
| block_24 | BlockNode | B24 | 0x7d49b0 | — |
| block_25 | BlockNode | B25 | 0x7d49e0 | — |
| block_26 | BlockNode | B26 | 0x7d4a00 | — |
| block_27 | BlockNode | B27 | 0x7d4a10 | — |
| block_28 | BlockNode | B28 | 0x7d4a1c | — |
| block_29 | BlockNode | B29 | 0x7d4a3c | — |
| block_30 | BlockNode | B30 | 0x7d4a54 | — |
| stmt_0 | StmtNode | assignment | 0x7d4658 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d4684 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d4684 | 2 |
| expr_5 | ExprNode | (register, 0x40c0, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d4684 | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d4684 | 4 |
| expr_9 | ExprNode | (register, 0x40c0, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d4684 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d4684 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d4684 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d4684 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d4684 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d468c | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d468c | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d468c | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d468c | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d468c | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d468c | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d468c | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d468c | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d468c | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d468c | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d468c | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d4690 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000200, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x7d4690 | 22 |
| expr_45 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d4690 | 23 |
| expr_47 | ExprNode | (unique, 0x10000200, 8) (const, 0x0, 8), (const, 0xde9bbc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d4694 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x7d4694 | 25 |
| expr_51 | ExprNode | None (ram, 0x7d46cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d46a4 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d0, 8) (const, 0x0, 8), (const, 0xde9b5c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d46a4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d0, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_56 | StmtNode | load | 0x7d46a8 | 28 |
| expr_57 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000578, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7d46a8 | 29 |
| expr_59 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d46a8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0xde9b5c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d46a8 | 31 |
| expr_63 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100001e0, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x7d46a8 | 32 |
| expr_65 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d46a8 | 33 |
| expr_67 | ExprNode | (unique, 0x100004a0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d46a8 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003b8, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d46a8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000578, 8) (unique, 0x100004a0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d46ac | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000208, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | load | 0x7d46ac | 37 |
| expr_75 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d46ac | 38 |
| expr_77 | ExprNode | (unique, 0x10000208, 8) (const, 0x0, 8), (const, 0xde9bbc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d46c0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d8, 8) (const, 0x0, 8), (const, 0xde9b5c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d46c0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_82 | StmtNode | load | 0x7d46c4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000580, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7d46c4 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d46c4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0xde9b5c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d46c4 | 44 |
| expr_89 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100001f0, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x7d46c4 | 45 |
| expr_91 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d46c4 | 46 |
| expr_93 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d46c4 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003d0, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d46c4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000580, 8) (unique, 0x100004b0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x7d46c8 | 49 |
| expr_99 | ExprNode | None (ram, 0x7d487c, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d46cc | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000210, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | load | 0x7d46cc | 51 |
| expr_103 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d46cc | 52 |
| expr_105 | ExprNode | (unique, 0x10000210, 8) (const, 0x0, 8), (const, 0xde9bbc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d46d0 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x7d46d0 | 54 |
| expr_109 | ExprNode | None (ram, 0x7d4a50, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d46e8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0xde9af0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d46e8 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000130, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_114 | StmtNode | call | 0x7d46f8 | 57 |
| expr_115 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x100000d8, 8), (register, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x7d46f8 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d46f8 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3b4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d46f8 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3b4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d46f8 | 61 |
| expr_123 | ExprNode | (ram, 0xde9b50, 4) (ram, 0xde9b50, 4), (const, 0x3b4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d46f8 | 62 |
| expr_125 | ExprNode | (ram, 0xde9b54, 4) (ram, 0xde9b54, 4), (const, 0x3b4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d46f8 | 63 |
| expr_127 | ExprNode | (ram, 0xde9bc4, 4) (ram, 0xde9bc4, 4), (const, 0x3b4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d46f8 | 64 |
| expr_129 | ExprNode | (ram, 0xde9bc8, 4) (ram, 0xde9bc8, 4), (const, 0x3b4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d46f8 | 65 |
| expr_131 | ExprNode | (ram, 0xde9bcc, 4) (ram, 0xde9bcc, 4), (const, 0x3b4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d46f8 | 66 |
| expr_133 | ExprNode | (ram, 0xde9bd0, 4) (ram, 0xde9bd0, 4), (const, 0x3b4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d46f8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d46f8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0xa10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d4708 | 69 |
| expr_139 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0xde9af0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d4708 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000138, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_142 | StmtNode | assignment | 0x7d4714 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0xbf8ccccd, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d4718 | 72 |
| expr_145 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | call | 0x7d471c | 73 |
| expr_147 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x100000e8, 8), (register, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x7d471c | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d471c | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3cb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d471c | 76 |
| expr_153 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3cb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d471c | 77 |
| expr_155 | ExprNode | (ram, 0xde9b50, 4) (ram, 0xde9b50, 4), (const, 0x3cb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d471c | 78 |
| expr_157 | ExprNode | (ram, 0xde9b54, 4) (ram, 0xde9b54, 4), (const, 0x3cb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d471c | 79 |
| expr_159 | ExprNode | (ram, 0xde9bc4, 4) (ram, 0xde9bc4, 4), (const, 0x3cb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d471c | 80 |
| expr_161 | ExprNode | (ram, 0xde9bc8, 4) (ram, 0xde9bc8, 4), (const, 0x3cb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d471c | 81 |
| expr_163 | ExprNode | (ram, 0xde9bcc, 4) (ram, 0xde9bcc, 4), (const, 0x3cb, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d471c | 82 |
| expr_165 | ExprNode | (ram, 0xde9bd0, 4) (ram, 0xde9bd0, 4), (const, 0x3cb, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d471c | 83 |
| expr_167 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d471c | 84 |
| expr_169 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0xa10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d4720 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0xbf8ccccd, 4) | — | — |
| stmt_172 | StmtNode | load | 0x7d4724 | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100004c0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7d4724 | 87 |
| expr_175 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d4724 | 88 |
| expr_177 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xde9af0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d4724 | 89 |
| expr_179 | ExprNode | (unique, 0x10000268, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d4724 | 90 |
| expr_181 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000150, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x7d4724 | 91 |
| expr_183 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003e0, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d4724 | 92 |
| expr_185 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d4724 | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003e8, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7d4728 | 94 |
| expr_189 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d4728 | 95 |
| expr_191 | ExprNode | (unique, 0x10000190, 8) (const, 0x0, 8), (const, 0xde9af0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d4728 | 96 |
| expr_193 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000190, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x7d4728 | 97 |
| expr_195 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d4728 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000400, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d472c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | load | 0x7d4730 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004d8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7d4730 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d4730 | 102 |
| expr_205 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xde9af0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d4730 | 103 |
| expr_207 | ExprNode | (unique, 0x10000280, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d4730 | 104 |
| expr_209 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000160, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x7d4730 | 105 |
| expr_211 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d4730 | 106 |
| expr_213 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d4730 | 107 |
| expr_215 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000418, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x7d4734 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d4734 | 109 |
| expr_219 | ExprNode | (unique, 0x100001a0, 8) (const, 0x0, 8), (const, 0xde9af0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d4734 | 110 |
| expr_221 | ExprNode | (unique, 0x10000428, 8) (unique, 0x100001a0, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x7d4734 | 111 |
| expr_223 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000428, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d4734 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000430, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d4738 | 113 |
| expr_227 | ExprNode | (register, 0x50e0, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d4740 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d4744 | 115 |
| expr_231 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d4748 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d474c | 117 |
| expr_235 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d4750 | 118 |
| expr_237 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d4754 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d4754 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d4758 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d4758 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d475c | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d475c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d4760 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_252 | StmtNode | call | 0x7d4770 | 126 |
| expr_253 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x100000f8, 8), (unique, 0x2... | — | — |
| stmt_254 | StmtNode | assignment | 0x7d4770 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d4770 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d4770 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d4770 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5020, 4), (const, 0x432, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d4770 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5040, 4), (const, 0x432, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d4770 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x432, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d4770 | 133 |
| expr_267 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x432, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d4770 | 134 |
| expr_269 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x432, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d4770 | 135 |
| expr_271 | ExprNode | (ram, 0xde9b50, 4) (ram, 0xde9b50, 4), (const, 0x432, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d4770 | 136 |
| expr_273 | ExprNode | (ram, 0xde9b54, 4) (ram, 0xde9b54, 4), (const, 0x432, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d4770 | 137 |
| expr_275 | ExprNode | (ram, 0xde9bc4, 4) (ram, 0xde9bc4, 4), (const, 0x432, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d4770 | 138 |
| expr_277 | ExprNode | (ram, 0xde9bc8, 4) (ram, 0xde9bc8, 4), (const, 0x432, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d4770 | 139 |
| expr_279 | ExprNode | (ram, 0xde9bcc, 4) (ram, 0xde9bcc, 4), (const, 0x432, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d4770 | 140 |
| expr_281 | ExprNode | (ram, 0xde9bd0, 4) (ram, 0xde9bd0, 4), (const, 0x432, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d4770 | 141 |
| expr_283 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d4770 | 142 |
| expr_285 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0xa10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d4778 | 143 |
| expr_287 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x7d4778 | 144 |
| expr_289 | ExprNode | None (ram, 0x7d4a50, 1), (unique, 0x2b00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d4784 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d478c | 146 |
| expr_293 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d4790 | 147 |
| expr_295 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d4794 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d4798 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d479c | 150 |
| expr_301 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d47a0 | 151 |
| expr_303 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d47a4 | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000218, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | load | 0x7d47a4 | 153 |
| expr_307 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d47a4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000218, 8) (const, 0x0, 8), (const, 0xde9bbc, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d47a8 | 155 |
| expr_311 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x7d47a8 | 156 |
| expr_313 | ExprNode | None (ram, 0x7d46b4, 1), (unique, 0x100000c3, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d47a8 | 157 |
| expr_315 | ExprNode | (unique, 0x100000bb, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d47a8 | 158 |
| expr_317 | ExprNode | (unique, 0x100000bf, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d47a8 | 159 |
| expr_319 | ExprNode | (unique, 0x100000c4, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xfffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x7d47a8 | 160 |
| expr_321 | ExprNode | (unique, 0x100000c8, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x7d47a8 | 161 |
| expr_323 | ExprNode | (unique, 0x100000cc, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x7d47a8 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d47a8 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d47a8 | 164 |
| expr_329 | ExprNode | (ram, 0xde9b50, 4) (ram, 0xde9b50, 4), (ram, 0xde9b50, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d47a8 | 165 |
| expr_331 | ExprNode | (ram, 0xde9b54, 4) (ram, 0xde9b54, 4), (ram, 0xde9b54, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d47a8 | 166 |
| expr_333 | ExprNode | (ram, 0xde9bc4, 4) (ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d47a8 | 167 |
| expr_335 | ExprNode | (ram, 0xde9bc8, 4) (ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d47a8 | 168 |
| expr_337 | ExprNode | (ram, 0xde9bcc, 4) (ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d47a8 | 169 |
| expr_339 | ExprNode | (ram, 0xde9bd0, 4) (ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d47a8 | 170 |
| expr_341 | ExprNode | (unique, 0x4a300, 1) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d47c0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xde9af0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d47c0 | 172 |
| expr_345 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000140, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_346 | StmtNode | call | 0x7d47d0 | 173 |
| expr_347 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x10000108, 8), (register, 0... | — | — |
| stmt_348 | StmtNode | assignment | 0x7d47d0 | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d47d0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100000c4, 4), (const, 0x2dc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d47d0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100000c8, 4), (const, 0x2dc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d47d0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100000cc, 4), (const, 0x2dc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d47d0 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2dc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d47d0 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2dc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d47d0 | 180 |
| expr_361 | ExprNode | (ram, 0xde9b50, 4) (ram, 0xde9b50, 4), (const, 0x2dc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d47d0 | 181 |
| expr_363 | ExprNode | (ram, 0xde9b54, 4) (ram, 0xde9b54, 4), (const, 0x2dc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d47d0 | 182 |
| expr_365 | ExprNode | (ram, 0xde9bc4, 4) (ram, 0xde9bc4, 4), (const, 0x2dc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d47d0 | 183 |
| expr_367 | ExprNode | (ram, 0xde9bc8, 4) (ram, 0xde9bc8, 4), (const, 0x2dc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d47d0 | 184 |
| expr_369 | ExprNode | (ram, 0xde9bcc, 4) (ram, 0xde9bcc, 4), (const, 0x2dc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d47d0 | 185 |
| expr_371 | ExprNode | (ram, 0xde9bd0, 4) (ram, 0xde9bd0, 4), (const, 0x2dc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d47d0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d47d0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0xa10, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d47e0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000148, 8) (const, 0x0, 8), (const, 0xde9af0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d47e0 | 189 |
| expr_379 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000148, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_380 | StmtNode | assignment | 0x7d47ec | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0xbf8ccccd, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d47f0 | 191 |
| expr_383 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | call | 0x7d47f4 | 192 |
| expr_385 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x10000118, 8), (register, 0... | — | — |
| stmt_386 | StmtNode | assignment | 0x7d47f4 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d47f4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x2f3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d47f4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x2f3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d47f4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2f3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d47f4 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2f3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d47f4 | 198 |
| expr_397 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2f3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d47f4 | 199 |
| expr_399 | ExprNode | (ram, 0xde9b50, 4) (ram, 0xde9b50, 4), (const, 0x2f3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d47f4 | 200 |
| expr_401 | ExprNode | (ram, 0xde9b54, 4) (ram, 0xde9b54, 4), (const, 0x2f3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d47f4 | 201 |
| expr_403 | ExprNode | (ram, 0xde9bc4, 4) (ram, 0xde9bc4, 4), (const, 0x2f3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d47f4 | 202 |
| expr_405 | ExprNode | (ram, 0xde9bc8, 4) (ram, 0xde9bc8, 4), (const, 0x2f3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d47f4 | 203 |
| expr_407 | ExprNode | (ram, 0xde9bcc, 4) (ram, 0xde9bcc, 4), (const, 0x2f3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d47f4 | 204 |
| expr_409 | ExprNode | (ram, 0xde9bd0, 4) (ram, 0xde9bd0, 4), (const, 0x2f3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d47f4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d47f4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0xa10, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d47f8 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0xbf8ccccd, 4) | — | — |
| stmt_416 | StmtNode | load | 0x7d47fc | 208 |
| expr_417 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100004f0, 8) | — | — |
| stmt_418 | StmtNode | load | 0x7d47fc | 209 |
| expr_419 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d47fc | 210 |
| expr_421 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0xde9af0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d47fc | 211 |
| expr_423 | ExprNode | (unique, 0x100002c8, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d47fc | 212 |
| expr_425 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000170, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_426 | StmtNode | assignment | 0x7d47fc | 213 |
| expr_427 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d47fc | 214 |
| expr_429 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d47fc | 215 |
| expr_431 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000448, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | load | 0x7d4800 | 216 |
| expr_433 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d4800 | 217 |
| expr_435 | ExprNode | (unique, 0x100001b0, 8) (const, 0x0, 8), (const, 0xde9af0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d4800 | 218 |
| expr_437 | ExprNode | (unique, 0x10000458, 8) (unique, 0x100001b0, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_438 | StmtNode | assignment | 0x7d4800 | 219 |
| expr_439 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000458, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d4800 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000460, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d4804 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | load | 0x7d4808 | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000508, 8) | — | — |
| stmt_446 | StmtNode | load | 0x7d4808 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d4808 | 224 |
| expr_449 | ExprNode | (unique, 0x10000180, 8) (const, 0x0, 8), (const, 0xde9af0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d4808 | 225 |
| expr_451 | ExprNode | (unique, 0x100002e0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d4808 | 226 |
| expr_453 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000180, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_454 | StmtNode | assignment | 0x7d4808 | 227 |
| expr_455 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000470, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d4808 | 228 |
| expr_457 | ExprNode | (unique, 0x10000508, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d4808 | 229 |
| expr_459 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000478, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | load | 0x7d480c | 230 |
| expr_461 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7d480c | 231 |
| expr_463 | ExprNode | (unique, 0x100001c0, 8) (const, 0x0, 8), (const, 0xde9af0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7d480c | 232 |
| expr_465 | ExprNode | (unique, 0x10000488, 8) (unique, 0x100001c0, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_466 | StmtNode | assignment | 0x7d480c | 233 |
| expr_467 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000488, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d4658 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x7d4684 | (register, 0x40c0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c0, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x7d4684 | (register, 0x40c0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c0, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x7d4684 | (register, 0x40c0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c0, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x7d4684 | (register, 0x40c0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c0, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x7d4684 | (register, 0x40c0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c0, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x7d4684 | (register, 0x40c0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c0, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x7d4684 | (register, 0x40c0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c0, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x7d4684 | (register, 0x40c0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c0, 8) | (register, 0x4008, 4) | inferred |
| 9 | 0x7d4684 | (register, 0x40c0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40c0, 8) | (register, 0x4008, 4) | inferred |
| 10 | 0x7d468c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 11 | 0x7d468c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 12 | 0x7d468c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 13 | 0x7d468c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 14 | 0x7d468c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 15 | 0x7d468c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 16 | 0x7d468c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 17 | 0x7d468c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 18 | 0x7d468c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 19 | 0x7d468c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 20 | 0x7d468c | (register, 0x40b8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 21 | 0x7d4690 | (unique, 0xe300, 8) = ptradd((unique, 0x10000200, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000200, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 22 | 0x7d4690 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x7d4690 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0xde9bbc, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0xde9bbc, 8) | inferred |
| 24 | 0x7d4694 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 25 | 0x7d4694 | if ((unique, 0x31500, 1)) goto (ram, 0x7d46cc, 1) |  | (ram, 0x7d46cc, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x7d46a4 | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0xde9b5c, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0xde9b5c, 8) | inferred |
| 27 | 0x7d46a4 | (register, 0x4040, 8) = ptradd((unique, 0x100001d0, 8), (register, 0x40c0, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100001d0, 8), (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 28 | 0x7d46a8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000578, 8) | exact |
| 29 | 0x7d46a8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x7d46a8 | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0xde9b5c, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0xde9b5c, 8) | inferred |
| 31 | 0x7d46a8 | (unique, 0x100003b0, 8) = ptradd((unique, 0x100001e0, 8), (register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100001e0, 8), (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 32 | 0x7d46a8 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7d46a8 | (unique, 0x100004a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7d46a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003b8, 8), (const, 0x4, 8) | inferred |
| 35 | 0x7d46a8 | (unique, 0x10000578, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7d46ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000208, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000208, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 37 | 0x7d46ac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x7d46ac | (unique, 0x10000208, 8) = ptrsub((const, 0x0, 8), (const, 0xde9bbc, 8)) | (unique, 0x10000208, 8) | (const, 0x0, 8), (const, 0xde9bbc, 8) | inferred |
| 39 | 0x7d46c0 | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0xde9b5c, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0xde9b5c, 8) | inferred |
| 40 | 0x7d46c0 | (register, 0x4040, 8) = ptradd((unique, 0x100001d8, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x100001d8, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 41 | 0x7d46c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000580, 8) | exact |
| 42 | 0x7d46c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x7d46c4 | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0xde9b5c, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0xde9b5c, 8) | inferred |
| 44 | 0x7d46c4 | (unique, 0x100003c8, 8) = ptradd((unique, 0x100001f0, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100001f0, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 45 | 0x7d46c4 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7d46c4 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7d46c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003d0, 8), (const, 0x4, 8) | inferred |
| 48 | 0x7d46c4 | (unique, 0x10000580, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7d46c8 | branch((ram, 0x7d487c, 1)) |  | (ram, 0x7d487c, 1) | inferred |
| 50 | 0x7d46cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000210, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000210, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 51 | 0x7d46cc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x7d46cc | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0xde9bbc, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0xde9bbc, 8) | inferred |
| 53 | 0x7d46d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 54 | 0x7d46d0 | if ((unique, 0x31500, 1)) goto (ram, 0x7d4a50, 1) |  | (ram, 0x7d4a50, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x7d46e8 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xde9af0, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xde9af0, 8) | inferred |
| 56 | 0x7d46e8 | (register, 0x40a0, 8) = ptradd((unique, 0x10000130, 8), (register, 0x40c0, 8), (const, 0xc, 8)) | (register, 0x40a0, 8) | (unique, 0x10000130, 8), (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 57 | 0x7d46f8 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x100000d8, 8), (register, 0x40a0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x100000d8, 8), (register, 0x40a0, 8) | inferred |
| 58 | 0x7d46f8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 59 | 0x7d46f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3b4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3b4, 4) | inferred |
| 60 | 0x7d46f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3b4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3b4, 4) | inferred |
| 61 | 0x7d46f8 | (ram, 0xde9b50, 4) = indirect((ram, 0xde9b50, 4), (const, 0x3b4, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (const, 0x3b4, 4) | inferred |
| 62 | 0x7d46f8 | (ram, 0xde9b54, 4) = indirect((ram, 0xde9b54, 4), (const, 0x3b4, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (const, 0x3b4, 4) | inferred |
| 63 | 0x7d46f8 | (ram, 0xde9bc4, 4) = indirect((ram, 0xde9bc4, 4), (const, 0x3b4, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (const, 0x3b4, 4) | inferred |
| 64 | 0x7d46f8 | (ram, 0xde9bc8, 4) = indirect((ram, 0xde9bc8, 4), (const, 0x3b4, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (const, 0x3b4, 4) | inferred |
| 65 | 0x7d46f8 | (ram, 0xde9bcc, 4) = indirect((ram, 0xde9bcc, 4), (const, 0x3b4, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (const, 0x3b4, 4) | inferred |
| 66 | 0x7d46f8 | (ram, 0xde9bd0, 4) = indirect((ram, 0xde9bd0, 4), (const, 0x3b4, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (const, 0x3b4, 4) | inferred |
| 67 | 0x7d46f8 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 68 | 0x7d46f8 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0xa10, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0xa10, 8) | inferred |
| 69 | 0x7d4708 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xde9af0, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xde9af0, 8) | inferred |
| 70 | 0x7d4708 | (register, 0x40b0, 8) = ptradd((unique, 0x10000138, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (register, 0x40b0, 8) | (unique, 0x10000138, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 71 | 0x7d4714 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0xbf8ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0xbf8ccccd, 4) | inferred |
| 72 | 0x7d4718 | (register, 0x5120, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 73 | 0x7d471c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x100000e8, 8), (register, 0x40b0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x100000e8, 8), (register, 0x40b0, 8) | inferred |
| 74 | 0x7d471c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 75 | 0x7d471c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3cb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3cb, 4) | inferred |
| 76 | 0x7d471c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3cb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3cb, 4) | inferred |
| 77 | 0x7d471c | (ram, 0xde9b50, 4) = indirect((ram, 0xde9b50, 4), (const, 0x3cb, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (const, 0x3cb, 4) | inferred |
| 78 | 0x7d471c | (ram, 0xde9b54, 4) = indirect((ram, 0xde9b54, 4), (const, 0x3cb, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (const, 0x3cb, 4) | inferred |
| 79 | 0x7d471c | (ram, 0xde9bc4, 4) = indirect((ram, 0xde9bc4, 4), (const, 0x3cb, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (const, 0x3cb, 4) | inferred |
| 80 | 0x7d471c | (ram, 0xde9bc8, 4) = indirect((ram, 0xde9bc8, 4), (const, 0x3cb, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (const, 0x3cb, 4) | inferred |
| 81 | 0x7d471c | (ram, 0xde9bcc, 4) = indirect((ram, 0xde9bcc, 4), (const, 0x3cb, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (const, 0x3cb, 4) | inferred |
| 82 | 0x7d471c | (ram, 0xde9bd0, 4) = indirect((ram, 0xde9bd0, 4), (const, 0x3cb, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (const, 0x3cb, 4) | inferred |
| 83 | 0x7d471c | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 84 | 0x7d471c | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0xa10, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0xa10, 8) | inferred |
| 85 | 0x7d4720 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0xbf8ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0xbf8ccccd, 4) | inferred |
| 86 | 0x7d4724 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004c0, 8) | exact |
| 87 | 0x7d4724 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x7d4724 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xde9af0, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xde9af0, 8) | inferred |
| 89 | 0x7d4724 | (unique, 0x10000268, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7d4724 | (unique, 0x100003e0, 8) = ptradd((unique, 0x10000150, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000150, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 91 | 0x7d4724 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7d4724 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7d4724 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003e8, 8), (const, 0x4, 8) | inferred |
| 94 | 0x7d4728 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x7d4728 | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0xde9af0, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0xde9af0, 8) | inferred |
| 96 | 0x7d4728 | (unique, 0x100003f8, 8) = ptradd((unique, 0x10000190, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000190, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 97 | 0x7d4728 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7d4728 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000400, 8), (const, 0x8, 8) | inferred |
| 99 | 0x7d472c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x7d4730 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004d8, 8) | exact |
| 101 | 0x7d4730 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x7d4730 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xde9af0, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xde9af0, 8) | inferred |
| 103 | 0x7d4730 | (unique, 0x10000280, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7d4730 | (unique, 0x10000410, 8) = ptradd((unique, 0x10000160, 8), (register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000160, 8), (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 105 | 0x7d4730 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7d4730 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7d4730 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000418, 8), (const, 0x4, 8) | inferred |
| 108 | 0x7d4734 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x7d4734 | (unique, 0x100001a0, 8) = ptrsub((const, 0x0, 8), (const, 0xde9af0, 8)) | (unique, 0x100001a0, 8) | (const, 0x0, 8), (const, 0xde9af0, 8) | inferred |
| 110 | 0x7d4734 | (unique, 0x10000428, 8) = ptradd((unique, 0x100001a0, 8), (register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0x10000428, 8) | (unique, 0x100001a0, 8), (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 111 | 0x7d4734 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7d4734 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000430, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7d4738 | (register, 0x50e0, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x7d4740 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 115 | 0x7d4744 | (register, 0x50e0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x7d4748 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 117 | 0x7d474c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 118 | 0x7d4750 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 119 | 0x7d4754 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x7d4754 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x7d4758 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 122 | 0x7d4758 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x7d475c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 124 | 0x7d475c | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x7d4760 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 126 | 0x7d4770 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x100000f8, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x100000f8, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x7d4770 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 128 | 0x7d4770 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 129 | 0x7d4770 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 130 | 0x7d4770 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5020, 4), (const, 0x432, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5020, 4), (const, 0x432, 4) | inferred |
| 131 | 0x7d4770 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5040, 4), (const, 0x432, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5040, 4), (const, 0x432, 4) | inferred |
| 132 | 0x7d4770 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x432, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x432, 4) | inferred |
| 133 | 0x7d4770 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x432, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x432, 4) | inferred |
| 134 | 0x7d4770 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x432, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x432, 4) | inferred |
| 135 | 0x7d4770 | (ram, 0xde9b50, 4) = indirect((ram, 0xde9b50, 4), (const, 0x432, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (const, 0x432, 4) | inferred |
| 136 | 0x7d4770 | (ram, 0xde9b54, 4) = indirect((ram, 0xde9b54, 4), (const, 0x432, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (const, 0x432, 4) | inferred |
| 137 | 0x7d4770 | (ram, 0xde9bc4, 4) = indirect((ram, 0xde9bc4, 4), (const, 0x432, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (const, 0x432, 4) | inferred |
| 138 | 0x7d4770 | (ram, 0xde9bc8, 4) = indirect((ram, 0xde9bc8, 4), (const, 0x432, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (const, 0x432, 4) | inferred |
| 139 | 0x7d4770 | (ram, 0xde9bcc, 4) = indirect((ram, 0xde9bcc, 4), (const, 0x432, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (const, 0x432, 4) | inferred |
| 140 | 0x7d4770 | (ram, 0xde9bd0, 4) = indirect((ram, 0xde9bd0, 4), (const, 0x432, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (const, 0x432, 4) | inferred |
| 141 | 0x7d4770 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 142 | 0x7d4770 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0xa10, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0xa10, 8) | inferred |
| 143 | 0x7d4778 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 144 | 0x7d4778 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d4a50, 1) |  | (ram, 0x7d4a50, 1), (unique, 0x2b00, 1) | inferred |
| 145 | 0x7d4784 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 146 | 0x7d478c | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 147 | 0x7d4790 | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 148 | 0x7d4794 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 149 | 0x7d4798 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 150 | 0x7d479c | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 151 | 0x7d47a0 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 152 | 0x7d47a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000218, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000218, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 153 | 0x7d47a4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 154 | 0x7d47a4 | (unique, 0x10000218, 8) = ptrsub((const, 0x0, 8), (const, 0xde9bbc, 8)) | (unique, 0x10000218, 8) | (const, 0x0, 8), (const, 0xde9bbc, 8) | inferred |
| 155 | 0x7d47a8 | (unique, 0x100000c3, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x100000c3, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 156 | 0x7d47a8 | if ((unique, 0x100000c3, 1)) goto (ram, 0x7d46b4, 1) |  | (ram, 0x7d46b4, 1), (unique, 0x100000c3, 1) | inferred |
| 157 | 0x7d47a8 | (unique, 0x100000bb, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x100000bb, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 158 | 0x7d47a8 | (unique, 0x100000bf, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x100000bf, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 159 | 0x7d47a8 | (unique, 0x100000c4, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x100000c4, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 160 | 0x7d47a8 | (unique, 0x100000c8, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x100000c8, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 161 | 0x7d47a8 | (unique, 0x100000cc, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x100000cc, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 162 | 0x7d47a8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 163 | 0x7d47a8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 164 | 0x7d47a8 | (ram, 0xde9b50, 4) = phi((ram, 0xde9b50, 4), (ram, 0xde9b50, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (ram, 0xde9b50, 4) | inferred |
| 165 | 0x7d47a8 | (ram, 0xde9b54, 4) = phi((ram, 0xde9b54, 4), (ram, 0xde9b54, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (ram, 0xde9b54, 4) | inferred |
| 166 | 0x7d47a8 | (ram, 0xde9bc4, 4) = phi((ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4) | inferred |
| 167 | 0x7d47a8 | (ram, 0xde9bc8, 4) = phi((ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4) | inferred |
| 168 | 0x7d47a8 | (ram, 0xde9bcc, 4) = phi((ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4) | inferred |
| 169 | 0x7d47a8 | (ram, 0xde9bd0, 4) = phi((ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4) | inferred |
| 170 | 0x7d47a8 | (unique, 0x4a300, 1) = phi((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x4a300, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 171 | 0x7d47c0 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xde9af0, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xde9af0, 8) | inferred |
| 172 | 0x7d47c0 | (register, 0x40a0, 8) = ptradd((unique, 0x10000140, 8), (register, 0x40c0, 8), (const, 0xc, 8)) | (register, 0x40a0, 8) | (unique, 0x10000140, 8), (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 173 | 0x7d47d0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000108, 8), (register, 0x40a0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000108, 8), (register, 0x40a0, 8) | inferred |
| 174 | 0x7d47d0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 175 | 0x7d47d0 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100000c4, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100000c4, 4), (const, 0x2dc, 4) | inferred |
| 176 | 0x7d47d0 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100000c8, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100000c8, 4), (const, 0x2dc, 4) | inferred |
| 177 | 0x7d47d0 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100000cc, 4), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100000cc, 4), (const, 0x2dc, 4) | inferred |
| 178 | 0x7d47d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2dc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2dc, 4) | inferred |
| 179 | 0x7d47d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2dc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2dc, 4) | inferred |
| 180 | 0x7d47d0 | (ram, 0xde9b50, 4) = indirect((ram, 0xde9b50, 4), (const, 0x2dc, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (const, 0x2dc, 4) | inferred |
| 181 | 0x7d47d0 | (ram, 0xde9b54, 4) = indirect((ram, 0xde9b54, 4), (const, 0x2dc, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (const, 0x2dc, 4) | inferred |
| 182 | 0x7d47d0 | (ram, 0xde9bc4, 4) = indirect((ram, 0xde9bc4, 4), (const, 0x2dc, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (const, 0x2dc, 4) | inferred |
| 183 | 0x7d47d0 | (ram, 0xde9bc8, 4) = indirect((ram, 0xde9bc8, 4), (const, 0x2dc, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (const, 0x2dc, 4) | inferred |
| 184 | 0x7d47d0 | (ram, 0xde9bcc, 4) = indirect((ram, 0xde9bcc, 4), (const, 0x2dc, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (const, 0x2dc, 4) | inferred |
| 185 | 0x7d47d0 | (ram, 0xde9bd0, 4) = indirect((ram, 0xde9bd0, 4), (const, 0x2dc, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (const, 0x2dc, 4) | inferred |
| 186 | 0x7d47d0 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 187 | 0x7d47d0 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0xa10, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0xa10, 8) | inferred |
| 188 | 0x7d47e0 | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xde9af0, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xde9af0, 8) | inferred |
| 189 | 0x7d47e0 | (register, 0x40b0, 8) = ptradd((unique, 0x10000148, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (register, 0x40b0, 8) | (unique, 0x10000148, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 190 | 0x7d47ec | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0xbf8ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0xbf8ccccd, 4) | inferred |
| 191 | 0x7d47f0 | (register, 0x5160, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4) | inferred |
| 192 | 0x7d47f4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000118, 8), (register, 0x40b0, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000118, 8), (register, 0x40b0, 8) | inferred |
| 193 | 0x7d47f4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 194 | 0x7d47f4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2f3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2f3, 4) | inferred |
| 195 | 0x7d47f4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2f3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2f3, 4) | inferred |
| 196 | 0x7d47f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2f3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2f3, 4) | inferred |
| 197 | 0x7d47f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2f3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2f3, 4) | inferred |
| 198 | 0x7d47f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2f3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2f3, 4) | inferred |
| 199 | 0x7d47f4 | (ram, 0xde9b50, 4) = indirect((ram, 0xde9b50, 4), (const, 0x2f3, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (const, 0x2f3, 4) | inferred |
| 200 | 0x7d47f4 | (ram, 0xde9b54, 4) = indirect((ram, 0xde9b54, 4), (const, 0x2f3, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (const, 0x2f3, 4) | inferred |
| 201 | 0x7d47f4 | (ram, 0xde9bc4, 4) = indirect((ram, 0xde9bc4, 4), (const, 0x2f3, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (const, 0x2f3, 4) | inferred |
| 202 | 0x7d47f4 | (ram, 0xde9bc8, 4) = indirect((ram, 0xde9bc8, 4), (const, 0x2f3, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (const, 0x2f3, 4) | inferred |
| 203 | 0x7d47f4 | (ram, 0xde9bcc, 4) = indirect((ram, 0xde9bcc, 4), (const, 0x2f3, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (const, 0x2f3, 4) | inferred |
| 204 | 0x7d47f4 | (ram, 0xde9bd0, 4) = indirect((ram, 0xde9bd0, 4), (const, 0x2f3, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (const, 0x2f3, 4) | inferred |
| 205 | 0x7d47f4 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 206 | 0x7d47f4 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0xa10, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0xa10, 8) | inferred |
| 207 | 0x7d47f8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0xbf8ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0xbf8ccccd, 4) | inferred |
| 208 | 0x7d47fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004f0, 8) | exact |
| 209 | 0x7d47fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 210 | 0x7d47fc | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xde9af0, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xde9af0, 8) | inferred |
| 211 | 0x7d47fc | (unique, 0x100002c8, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7d47fc | (unique, 0x10000440, 8) = ptradd((unique, 0x10000170, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000170, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 213 | 0x7d47fc | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7d47fc | (unique, 0x100004f0, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 215 | 0x7d47fc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000448, 8), (const, 0x4, 8) | inferred |
| 216 | 0x7d4800 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x7d4800 | (unique, 0x100001b0, 8) = ptrsub((const, 0x0, 8), (const, 0xde9af0, 8)) | (unique, 0x100001b0, 8) | (const, 0x0, 8), (const, 0xde9af0, 8) | inferred |
| 218 | 0x7d4800 | (unique, 0x10000458, 8) = ptradd((unique, 0x100001b0, 8), (register, 0x40b8, 8), (const, 0xc, 8)) | (unique, 0x10000458, 8) | (unique, 0x100001b0, 8), (register, 0x40b8, 8), (const, 0xc, 8) | inferred |
| 219 | 0x7d4800 | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7d4800 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000460, 8), (const, 0x8, 8) | inferred |
| 221 | 0x7d4804 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 222 | 0x7d4808 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000508, 8) | exact |
| 223 | 0x7d4808 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 224 | 0x7d4808 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xde9af0, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xde9af0, 8) | inferred |
| 225 | 0x7d4808 | (unique, 0x100002e0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7d4808 | (unique, 0x10000470, 8) = ptradd((unique, 0x10000180, 8), (register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000180, 8), (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 227 | 0x7d4808 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7d4808 | (unique, 0x10000508, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7d4808 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000478, 8), (const, 0x4, 8) | inferred |
| 230 | 0x7d480c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x7d480c | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0xde9af0, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0xde9af0, 8) | inferred |
| 232 | 0x7d480c | (unique, 0x10000488, 8) = ptradd((unique, 0x100001c0, 8), (register, 0x40c0, 8), (const, 0xc, 8)) | (unique, 0x10000488, 8) | (unique, 0x100001c0, 8), (register, 0x40c0, 8), (const, 0xc, 8) | inferred |
| 233 | 0x7d480c | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7d480c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000490, 8), (const, 0x8, 8) | inferred |
| 235 | 0x7d4810 | (register, 0x50e0, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x7d4818 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 237 | 0x7d481c | (register, 0x50e0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x7d4820 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 239 | 0x7d4824 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 240 | 0x7d4828 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 241 | 0x7d482c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 242 | 0x7d482c | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 243 | 0x7d4830 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 244 | 0x7d4830 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x7d4834 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 246 | 0x7d4834 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 247 | 0x7d4848 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000128, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000128, 8), (register, 0x8, 8) | inferred |
| 248 | 0x7d4848 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 249 | 0x7d4848 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 250 | 0x7d4848 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 251 | 0x7d4848 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5020, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5020, 4), (const, 0x354, 4) | inferred |
| 252 | 0x7d4848 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5040, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5040, 4), (const, 0x354, 4) | inferred |
| 253 | 0x7d4848 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x354, 4) | inferred |
| 254 | 0x7d4848 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x354, 4) | inferred |
| 255 | 0x7d4848 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x354, 4) | inferred |
| 256 | 0x7d4848 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x354, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x354, 4) | inferred |
| 257 | 0x7d4848 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x354, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x354, 4) | inferred |
| 258 | 0x7d4848 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x354, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x354, 4) | inferred |
| 259 | 0x7d4848 | (ram, 0xde9b50, 4) = indirect((ram, 0xde9b50, 4), (const, 0x354, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (const, 0x354, 4) | inferred |
| 260 | 0x7d4848 | (ram, 0xde9b54, 4) = indirect((ram, 0xde9b54, 4), (const, 0x354, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (const, 0x354, 4) | inferred |
| 261 | 0x7d4848 | (ram, 0xde9bc4, 4) = indirect((ram, 0xde9bc4, 4), (const, 0x354, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (const, 0x354, 4) | inferred |
| 262 | 0x7d4848 | (ram, 0xde9bc8, 4) = indirect((ram, 0xde9bc8, 4), (const, 0x354, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (const, 0x354, 4) | inferred |
| 263 | 0x7d4848 | (ram, 0xde9bcc, 4) = indirect((ram, 0xde9bcc, 4), (const, 0x354, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (const, 0x354, 4) | inferred |
| 264 | 0x7d4848 | (ram, 0xde9bd0, 4) = indirect((ram, 0xde9bd0, 4), (const, 0x354, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (const, 0x354, 4) | inferred |
| 265 | 0x7d4848 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 266 | 0x7d4848 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000120, 8), (const, 0xa10, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0xa10, 8) | inferred |
| 267 | 0x7d4850 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 268 | 0x7d4850 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d4a50, 1) |  | (ram, 0x7d4a50, 1), (unique, 0x2b00, 1) | inferred |
| 269 | 0x7d485c | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 270 | 0x7d4864 | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 271 | 0x7d4868 | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 272 | 0x7d486c | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 273 | 0x7d4870 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 274 | 0x7d4874 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 275 | 0x7d4878 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 276 | 0x7d487c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 277 | 0x7d487c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 278 | 0x7d487c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 279 | 0x7d487c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 280 | 0x7d487c | (ram, 0xde9b50, 4) = phi((ram, 0xde9b50, 4), (ram, 0xde9b50, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (ram, 0xde9b50, 4) | inferred |
| 281 | 0x7d487c | (ram, 0xde9b54, 4) = phi((ram, 0xde9b54, 4), (ram, 0xde9b54, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (ram, 0xde9b54, 4) | inferred |
| 282 | 0x7d487c | (ram, 0xde9bc4, 4) = phi((ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4) | inferred |
| 283 | 0x7d487c | (ram, 0xde9bc8, 4) = phi((ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4) | inferred |
| 284 | 0x7d487c | (ram, 0xde9bcc, 4) = phi((ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4) | inferred |
| 285 | 0x7d487c | (ram, 0xde9bd0, 4) = phi((ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4) | inferred |
| 286 | 0x7d4890 | (register, 0x5040, 4) = (const, 0xa9, 4)((ram, 0xde9bc4, 4), (unique, 0x100000bb, 4)) | (register, 0x5040, 4) | (const, 0xa9, 4), (ram, 0xde9bc4, 4), (unique, 0x100000bb, 4) | inferred |
| 287 | 0x7d4894 | (unique, 0x100005a8, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x100005a8, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x7d4894 | (register, 0x5040, 4) = cast((unique, 0x100005a8, 4)) | (register, 0x5040, 4) | (unique, 0x100005a8, 4) | inferred |
| 289 | 0x7d48a8 | (unique, 0x177b00, 1) = float_lessequal((ram, 0xde9bc8, 4), (unique, 0x100000bb, 4)) | (unique, 0x177b00, 1) | (ram, 0xde9bc8, 4), (unique, 0x100000bb, 4) | inferred |
| 290 | 0x7d48a8 | if ((unique, 0x177b00, 1)) goto (ram, 0x7d48ac, 1) |  | (ram, 0x7d48ac, 1), (unique, 0x177b00, 1) | inferred |
| 291 | 0x7d48a8 | (unique, 0x100005a0, 4) = copy((ram, 0xde9bc8, 4)) | (unique, 0x100005a0, 4) | (ram, 0xde9bc8, 4) | inferred |
| 292 | 0x7d48a8 | (unique, 0x100005a4, 4) = copy((unique, 0x100000bb, 4)) | (unique, 0x100005a4, 4) | (unique, 0x100000bb, 4) | inferred |
| 293 | 0x7d48ac | (register, 0x5060, 4) = phi((unique, 0x100005a0, 4), (unique, 0x100005a4, 4)) | (register, 0x5060, 4) | (unique, 0x100005a0, 4), (unique, 0x100005a4, 4) | inferred |
| 294 | 0x7d48b0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 295 | 0x7d48b0 | if ((unique, 0x177b00, 1)) goto (ram, 0x7d48b4, 1) |  | (ram, 0x7d48b4, 1), (unique, 0x177b00, 1) | inferred |
| 296 | 0x7d48b0 | (unique, 0x10000598, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000598, 4) | (register, 0x5060, 4) | inferred |
| 297 | 0x7d48b0 | (unique, 0x1000059c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000059c, 4) | (register, 0x5000, 4) | inferred |
| 298 | 0x7d48b4 | (register, 0x5060, 4) = phi((unique, 0x10000598, 4), (unique, 0x1000059c, 4)) | (register, 0x5060, 4) | (unique, 0x10000598, 4), (unique, 0x1000059c, 4) | inferred |
| 299 | 0x7d48bc | (register, 0x5040, 4) = (const, 0xa9, 4)((ram, 0xde9bcc, 4), (unique, 0x100000bf, 4)) | (register, 0x5040, 4) | (const, 0xa9, 4), (ram, 0xde9bcc, 4), (unique, 0x100000bf, 4) | inferred |
| 300 | 0x7d48c0 | (unique, 0x100005ac, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x100005ac, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 301 | 0x7d48c0 | (register, 0x5040, 4) = cast((unique, 0x100005ac, 4)) | (register, 0x5040, 4) | (unique, 0x100005ac, 4) | inferred |
| 302 | 0x7d48d8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100000bb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100000bb, 4) | inferred |
| 303 | 0x7d48e0 | (unique, 0x177b00, 1) = float_lessequal((ram, 0xde9bd0, 4), (unique, 0x100000bf, 4)) | (unique, 0x177b00, 1) | (ram, 0xde9bd0, 4), (unique, 0x100000bf, 4) | inferred |
| 304 | 0x7d48e0 | if ((unique, 0x177b00, 1)) goto (ram, 0x7d48e4, 1) |  | (ram, 0x7d48e4, 1), (unique, 0x177b00, 1) | inferred |
| 305 | 0x7d48e0 | (unique, 0x10000590, 4) = copy((ram, 0xde9bd0, 4)) | (unique, 0x10000590, 4) | (ram, 0xde9bd0, 4) | inferred |
| 306 | 0x7d48e0 | (unique, 0x10000594, 4) = copy((unique, 0x100000bf, 4)) | (unique, 0x10000594, 4) | (unique, 0x100000bf, 4) | inferred |
| 307 | 0x7d48e4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 308 | 0x7d48e4 | if ((unique, 0x177b00, 1)) goto (ram, 0x7d48e8, 1) |  | (ram, 0x7d48e8, 1), (unique, 0x177b00, 1) | inferred |
| 309 | 0x7d48e4 | (register, 0x5040, 4) = phi((unique, 0x10000590, 4), (unique, 0x10000594, 4)) | (register, 0x5040, 4) | (unique, 0x10000590, 4), (unique, 0x10000594, 4) | inferred |
| 310 | 0x7d48e4 | (unique, 0x10000588, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000588, 4) | (register, 0x5040, 4) | inferred |
| 311 | 0x7d48e4 | (unique, 0x1000058c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000058c, 4) | (register, 0x5020, 4) | inferred |
| 312 | 0x7d48e8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x100000bf, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100000bf, 4) | inferred |
| 313 | 0x7d48e8 | (register, 0x5040, 4) = phi((unique, 0x10000588, 4), (unique, 0x1000058c, 4)) | (register, 0x5040, 4) | (unique, 0x10000588, 4), (unique, 0x1000058c, 4) | inferred |
| 314 | 0x7d48ec | (register, 0x5080, 4) = float_sub((ram, 0xde9b54, 4), (unique, 0x100000bf, 4)) | (register, 0x5080, 4) | (ram, 0xde9b54, 4), (unique, 0x100000bf, 4) | inferred |
| 315 | 0x7d48f0 | (register, 0x5060, 4) = float_sub((ram, 0xde9b50, 4), (unique, 0x100000bb, 4)) | (register, 0x5060, 4) | (ram, 0xde9b50, 4), (unique, 0x100000bb, 4) | inferred |
| 316 | 0x7d48f4 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 317 | 0x7d48f8 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 318 | 0x7d48f8 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 319 | 0x7d48fc | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 320 | 0x7d4904 | if ((register, 0x100, 1)) goto (ram, 0x7d4918, 1) |  | (ram, 0x7d4918, 1), (register, 0x100, 1) | inferred |
| 321 | 0x7d4908 | (register, 0x5100, 4) = float_add((unique, 0x100000bb, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (unique, 0x100000bb, 4), (register, 0x5000, 4) | inferred |
| 322 | 0x7d490c | (register, 0x5120, 4) = float_add((unique, 0x100000bf, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (unique, 0x100000bf, 4), (register, 0x5020, 4) | inferred |
| 323 | 0x7d4910 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 324 | 0x7d4914 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 325 | 0x7d4918 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 326 | 0x7d4918 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 327 | 0x7d4918 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 328 | 0x7d4918 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 329 | 0x7d4918 | (register, 0x5100, 4) = phi((unique, 0x100000bb, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100000bb, 4), (register, 0x5100, 4) | inferred |
| 330 | 0x7d4918 | (register, 0x5120, 4) = phi((unique, 0x100000bf, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x100000bf, 4), (register, 0x5120, 4) | inferred |
| 331 | 0x7d4918 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x7a, 8) | inferred |
| 332 | 0x7d491c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 333 | 0x7d4924 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 334 | 0x7d4924 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 335 | 0x7d4928 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 336 | 0x7d4930 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 337 | 0x7d4930 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x131, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x131, 4) | inferred |
| 338 | 0x7d4930 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x131, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x131, 4) | inferred |
| 339 | 0x7d4930 | (ram, 0xde9b50, 4) = indirect((ram, 0xde9b50, 4), (const, 0x131, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (const, 0x131, 4) | inferred |
| 340 | 0x7d4930 | (ram, 0xde9b54, 4) = indirect((ram, 0xde9b54, 4), (const, 0x131, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (const, 0x131, 4) | inferred |
| 341 | 0x7d4930 | (ram, 0xde9bc4, 4) = indirect((register, 0x5040, 4), (const, 0x131, 4)) | (ram, 0xde9bc4, 4) | (register, 0x5040, 4), (const, 0x131, 4) | inferred |
| 342 | 0x7d4930 | (ram, 0xde9bc8, 4) = indirect((register, 0x5060, 4), (const, 0x131, 4)) | (ram, 0xde9bc8, 4) | (register, 0x5060, 4), (const, 0x131, 4) | inferred |
| 343 | 0x7d4930 | (ram, 0xde9bcc, 4) = indirect((register, 0x5040, 4), (const, 0x131, 4)) | (ram, 0xde9bcc, 4) | (register, 0x5040, 4), (const, 0x131, 4) | inferred |
| 344 | 0x7d4930 | (ram, 0xde9bd0, 4) = indirect((register, 0x5040, 4), (const, 0x131, 4)) | (ram, 0xde9bd0, 4) | (register, 0x5040, 4), (const, 0x131, 4) | inferred |
| 345 | 0x7d4930 | (unique, 0x10000310, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 346 | 0x7d4930 | (unique, 0x10000520, 8) = ptradd((unique, 0x10000310, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000310, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 347 | 0x7d4930 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000520, 8), (const, 0x10, 8) | inferred |
| 348 | 0x7d4934 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x7d4934 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 350 | 0x7d4934 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x7a, 8) | inferred |
| 351 | 0x7d493c | (unique, 0x10000328, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 352 | 0x7d493c | (register, 0x4040, 8) = ptradd((unique, 0x10000328, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x10000328, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 353 | 0x7d4940 | *((unique, 0x10000538, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000538, 8), (register, 0x5100, 4) | exact |
| 354 | 0x7d4940 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x145, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x145, 4) | inferred |
| 355 | 0x7d4940 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x145, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x145, 4) | inferred |
| 356 | 0x7d4940 | (ram, 0xde9b50, 4) = indirect((ram, 0xde9b50, 4), (const, 0x145, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (const, 0x145, 4) | inferred |
| 357 | 0x7d4940 | (ram, 0xde9b54, 4) = indirect((ram, 0xde9b54, 4), (const, 0x145, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (const, 0x145, 4) | inferred |
| 358 | 0x7d4940 | (ram, 0xde9bc4, 4) = indirect((ram, 0xde9bc4, 4), (const, 0x145, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (const, 0x145, 4) | inferred |
| 359 | 0x7d4940 | (ram, 0xde9bc8, 4) = indirect((ram, 0xde9bc8, 4), (const, 0x145, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (const, 0x145, 4) | inferred |
| 360 | 0x7d4940 | (ram, 0xde9bcc, 4) = indirect((ram, 0xde9bcc, 4), (const, 0x145, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (const, 0x145, 4) | inferred |
| 361 | 0x7d4940 | (ram, 0xde9bd0, 4) = indirect((ram, 0xde9bd0, 4), (const, 0x145, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (const, 0x145, 4) | inferred |
| 362 | 0x7d4940 | (unique, 0x10000538, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 363 | 0x7d4944 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 364 | 0x7d4944 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 365 | 0x7d4944 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x7a, 8) | inferred |
| 366 | 0x7d4948 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x7d4948 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 368 | 0x7d4954 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 369 | 0x7d4954 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x152, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x152, 4) | inferred |
| 370 | 0x7d4954 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x152, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x152, 4) | inferred |
| 371 | 0x7d4954 | (ram, 0xde9b50, 4) = indirect((ram, 0xde9b50, 4), (const, 0x152, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (const, 0x152, 4) | inferred |
| 372 | 0x7d4954 | (ram, 0xde9b54, 4) = indirect((ram, 0xde9b54, 4), (const, 0x152, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (const, 0x152, 4) | inferred |
| 373 | 0x7d4954 | (ram, 0xde9bc4, 4) = indirect((ram, 0xde9bc4, 4), (const, 0x152, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (const, 0x152, 4) | inferred |
| 374 | 0x7d4954 | (ram, 0xde9bc8, 4) = indirect((ram, 0xde9bc8, 4), (const, 0x152, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (const, 0x152, 4) | inferred |
| 375 | 0x7d4954 | (ram, 0xde9bcc, 4) = indirect((ram, 0xde9bcc, 4), (const, 0x152, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (const, 0x152, 4) | inferred |
| 376 | 0x7d4954 | (ram, 0xde9bd0, 4) = indirect((ram, 0xde9bd0, 4), (const, 0x152, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (const, 0x152, 4) | inferred |
| 377 | 0x7d4954 | (unique, 0x10000350, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 378 | 0x7d4954 | (unique, 0x10000548, 8) = ptradd((unique, 0x10000350, 8), (register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000350, 8), (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 379 | 0x7d4954 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000548, 8), (const, 0x4, 8) | inferred |
| 380 | 0x7d4958 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x7d4958 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 382 | 0x7d4958 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x7a, 8) | inferred |
| 383 | 0x7d495c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 384 | 0x7d4960 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 385 | 0x7d4968 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 386 | 0x7d4968 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x163, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x163, 4) | inferred |
| 387 | 0x7d4968 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x163, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x163, 4) | inferred |
| 388 | 0x7d4968 | (ram, 0xde9b50, 4) = indirect((ram, 0xde9b50, 4), (const, 0x163, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (const, 0x163, 4) | inferred |
| 389 | 0x7d4968 | (ram, 0xde9b54, 4) = indirect((ram, 0xde9b54, 4), (const, 0x163, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (const, 0x163, 4) | inferred |
| 390 | 0x7d4968 | (ram, 0xde9bc4, 4) = indirect((ram, 0xde9bc4, 4), (const, 0x163, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (const, 0x163, 4) | inferred |
| 391 | 0x7d4968 | (ram, 0xde9bc8, 4) = indirect((ram, 0xde9bc8, 4), (const, 0x163, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (const, 0x163, 4) | inferred |
| 392 | 0x7d4968 | (ram, 0xde9bcc, 4) = indirect((ram, 0xde9bcc, 4), (const, 0x163, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (const, 0x163, 4) | inferred |
| 393 | 0x7d4968 | (ram, 0xde9bd0, 4) = indirect((ram, 0xde9bd0, 4), (const, 0x163, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (const, 0x163, 4) | inferred |
| 394 | 0x7d4968 | (unique, 0x10000370, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7d4968 | (unique, 0x10000558, 8) = ptradd((unique, 0x10000370, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000370, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 396 | 0x7d4968 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000558, 8), (const, 0x8, 8) | inferred |
| 397 | 0x7d496c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 398 | 0x7d496c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 399 | 0x7d496c | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x7a, 8) | inferred |
| 400 | 0x7d4978 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 401 | 0x7d4978 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16a, 4) | inferred |
| 402 | 0x7d4978 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16a, 4) | inferred |
| 403 | 0x7d4978 | (ram, 0xde9b50, 4) = indirect((ram, 0xde9b50, 4), (const, 0x16a, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (const, 0x16a, 4) | inferred |
| 404 | 0x7d4978 | (ram, 0xde9b54, 4) = indirect((ram, 0xde9b54, 4), (const, 0x16a, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (const, 0x16a, 4) | inferred |
| 405 | 0x7d4978 | (ram, 0xde9bc4, 4) = indirect((ram, 0xde9bc4, 4), (const, 0x16a, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (const, 0x16a, 4) | inferred |
| 406 | 0x7d4978 | (ram, 0xde9bc8, 4) = indirect((ram, 0xde9bc8, 4), (const, 0x16a, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (const, 0x16a, 4) | inferred |
| 407 | 0x7d4978 | (ram, 0xde9bcc, 4) = indirect((ram, 0xde9bcc, 4), (const, 0x16a, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (const, 0x16a, 4) | inferred |
| 408 | 0x7d4978 | (ram, 0xde9bd0, 4) = indirect((ram, 0xde9bd0, 4), (const, 0x16a, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (const, 0x16a, 4) | inferred |
| 409 | 0x7d4978 | (unique, 0x10000390, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 410 | 0x7d4978 | (unique, 0x10000568, 8) = ptradd((unique, 0x10000390, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000390, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 411 | 0x7d4978 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000568, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000568, 8), (const, 0xc, 8) | inferred |
| 412 | 0x7d4988 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 413 | 0x7d498c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 414 | 0x7d498c | if ((unique, 0x2b00, 1)) goto (ram, 0x7d49b0, 1) |  | (ram, 0x7d49b0, 1), (unique, 0x2b00, 1) | inferred |
| 415 | 0x7d4994 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 416 | 0x7d4994 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d49b0, 1) |  | (ram, 0x7d49b0, 1), (unique, 0x2b00, 1) | inferred |
| 417 | 0x7d4998 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 418 | 0x7d499c | if ((register, 0x100, 1)) goto (ram, 0x7d49b0, 1) |  | (ram, 0x7d49b0, 1), (register, 0x100, 1) | inferred |
| 419 | 0x7d49a4 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 420 | 0x7d49a8 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5120, 4) | inferred |
| 421 | 0x7d49ac | if ((register, 0x100, 1)) goto (ram, 0x7d4a3c, 1) |  | (ram, 0x7d4a3c, 1), (register, 0x100, 1) | inferred |
| 422 | 0x7d49b4 | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 423 | 0x7d49b8 | (register, 0x50a0, 4) = float_sub((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 424 | 0x7d49bc | (register, 0x5060, 4) = float_sub((const, 0x0, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (const, 0x0, 4), (register, 0x5120, 4) | inferred |
| 425 | 0x7d49c0 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 426 | 0x7d49c4 | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 427 | 0x7d49c8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 428 | 0x7d49cc | (register, 0x50e0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 429 | 0x7d49d0 | (register, 0x50a0, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 430 | 0x7d49d4 | (register, 0x5060, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 431 | 0x7d49d8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 432 | 0x7d49dc | if ((register, 0x100, 1)) goto (ram, 0x7d4a3c, 1) |  | (ram, 0x7d4a3c, 1), (register, 0x100, 1) | inferred |
| 433 | 0x7d49e4 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 434 | 0x7d49e8 | (register, 0x5200, 4) = float_sub((register, 0x5060, 4), (register, 0x5120, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x5120, 4) | inferred |
| 435 | 0x7d49ec | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 436 | 0x7d49f0 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 437 | 0x7d49f4 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 438 | 0x7d49f8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 439 | 0x7d49fc | if ((register, 0x100, 1)) goto (ram, 0x7d4a3c, 1) |  | (ram, 0x7d4a3c, 1), (register, 0x100, 1) | inferred |
| 440 | 0x7d4a00 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 441 | 0x7d4a04 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 442 | 0x7d4a08 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 443 | 0x7d4a0c | if ((register, 0x100, 1)) goto (ram, 0x7d4a3c, 1) |  | (ram, 0x7d4a3c, 1), (register, 0x100, 1) | inferred |
| 444 | 0x7d4a10 | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 445 | 0x7d4a14 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 446 | 0x7d4a18 | if ((register, 0x100, 1)) goto (ram, 0x7d4a3c, 1) |  | (ram, 0x7d4a3c, 1), (register, 0x100, 1) | inferred |
| 447 | 0x7d4a20 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 448 | 0x7d4a20 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5120, 4) | inferred |
| 449 | 0x7d4a24 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 450 | 0x7d4a24 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5100, 4) | inferred |
| 451 | 0x7d4a28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 452 | 0x7d4a2c | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 453 | 0x7d4a2c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 454 | 0x7d4a30 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 455 | 0x7d4a3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 456 | 0x7d4a3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x7a, 8) | inferred |
| 457 | 0x7d4a40 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 458 | 0x7d4a44 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 459 | 0x7d4a48 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 460 | 0x7d4a48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2c5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2c5, 4) | inferred |
| 461 | 0x7d4a48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2c5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2c5, 4) | inferred |
| 462 | 0x7d4a48 | (ram, 0xde9b50, 4) = indirect((ram, 0xde9b50, 4), (const, 0x2c5, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (const, 0x2c5, 4) | inferred |
| 463 | 0x7d4a48 | (ram, 0xde9b54, 4) = indirect((ram, 0xde9b54, 4), (const, 0x2c5, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (const, 0x2c5, 4) | inferred |
| 464 | 0x7d4a48 | (ram, 0xde9bc4, 4) = indirect((ram, 0xde9bc4, 4), (const, 0x2c5, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (const, 0x2c5, 4) | inferred |
| 465 | 0x7d4a48 | (ram, 0xde9bc8, 4) = indirect((ram, 0xde9bc8, 4), (const, 0x2c5, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (const, 0x2c5, 4) | inferred |
| 466 | 0x7d4a48 | (ram, 0xde9bcc, 4) = indirect((ram, 0xde9bcc, 4), (const, 0x2c5, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (const, 0x2c5, 4) | inferred |
| 467 | 0x7d4a48 | (ram, 0xde9bd0, 4) = indirect((ram, 0xde9bd0, 4), (const, 0x2c5, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (const, 0x2c5, 4) | inferred |
| 468 | 0x7d4a48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x7a, 8) | inferred |
| 469 | 0x7d4a4c | branch((ram, 0x7d4a54, 1)) |  | (ram, 0x7d4a54, 1) | inferred |
| 470 | 0x7d4a50 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 471 | 0x7d4a50 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 472 | 0x7d4a50 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 473 | 0x7d4a50 | (ram, 0xde9b50, 4) = phi((ram, 0xde9b50, 4), (ram, 0xde9b50, 4), (ram, 0xde9b50, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (ram, 0xde9b50, 4), (ram, 0xde9b50, 4) | inferred |
| 474 | 0x7d4a50 | (ram, 0xde9b54, 4) = phi((ram, 0xde9b54, 4), (ram, 0xde9b54, 4), (ram, 0xde9b54, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (ram, 0xde9b54, 4), (ram, 0xde9b54, 4) | inferred |
| 475 | 0x7d4a50 | (ram, 0xde9bc4, 4) = phi((ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4) | inferred |
| 476 | 0x7d4a50 | (ram, 0xde9bc8, 4) = phi((ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4) | inferred |
| 477 | 0x7d4a50 | (ram, 0xde9bcc, 4) = phi((ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4) | inferred |
| 478 | 0x7d4a50 | (ram, 0xde9bd0, 4) = phi((ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4) | inferred |
| 479 | 0x7d4a54 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 480 | 0x7d4a54 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 481 | 0x7d4a54 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 482 | 0x7d4a54 | (ram, 0xde9b50, 4) = phi((ram, 0xde9b50, 4), (ram, 0xde9b50, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4), (ram, 0xde9b50, 4) | inferred |
| 483 | 0x7d4a54 | (ram, 0xde9b54, 4) = phi((ram, 0xde9b54, 4), (ram, 0xde9b54, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4), (ram, 0xde9b54, 4) | inferred |
| 484 | 0x7d4a54 | (ram, 0xde9bc4, 4) = phi((ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4), (ram, 0xde9bc4, 4) | inferred |
| 485 | 0x7d4a54 | (ram, 0xde9bc8, 4) = phi((ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4), (ram, 0xde9bc8, 4) | inferred |
| 486 | 0x7d4a54 | (ram, 0xde9bcc, 4) = phi((ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4), (ram, 0xde9bcc, 4) | inferred |
| 487 | 0x7d4a54 | (ram, 0xde9bd0, 4) = phi((ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4), (ram, 0xde9bd0, 4) | inferred |
| 488 | 0x7d4a74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 489 | 0x7d4a74 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 490 | 0x7d4a74 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 491 | 0x7d4a74 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 492 | 0x7d4a74 | (ram, 0xde9b50, 4) = copy((ram, 0xde9b50, 4)) | (ram, 0xde9b50, 4) | (ram, 0xde9b50, 4) | inferred |
| 493 | 0x7d4a74 | (ram, 0xde9b54, 4) = copy((ram, 0xde9b54, 4)) | (ram, 0xde9b54, 4) | (ram, 0xde9b54, 4) | inferred |
| 494 | 0x7d4a74 | (ram, 0xde9bc4, 4) = copy((ram, 0xde9bc4, 4)) | (ram, 0xde9bc4, 4) | (ram, 0xde9bc4, 4) | inferred |
| 495 | 0x7d4a74 | (ram, 0xde9bc8, 4) = copy((ram, 0xde9bc8, 4)) | (ram, 0xde9bc8, 4) | (ram, 0xde9bc8, 4) | inferred |
| 496 | 0x7d4a74 | (ram, 0xde9bcc, 4) = copy((ram, 0xde9bcc, 4)) | (ram, 0xde9bcc, 4) | (ram, 0xde9bcc, 4) | inferred |
| 497 | 0x7d4a74 | (ram, 0xde9bd0, 4) = copy((ram, 0xde9bd0, 4)) | (ram, 0xde9bd0, 4) | (ram, 0xde9bd0, 4) | inferred |
| 498 | 0x7d4a74 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 499 | 0x7d4a74 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x7d4658\n0x7d4694"]
    BB1["Block 1\n0x7d46cc\n0x7d46d0"]
    BB2["Block 2\n0x7d46d4\n0x7d4778"]
    BB3["Block 3\n0x7d477c\n0x7d47a8"]
    BB4["Block 4\n0x7d4698\n0x7d46b0"]
    BB5["Block 5\n0x7d47a8\n0x7d47a8"]
    BB6["Block 6\n0x7d47ac\n0x7d4850"]
    BB7["Block 7\n0x7d4a50\n0x7d4a50"]
    BB8["Block 8\n0x7d4854\n0x7d4878"]
    BB9["Block 9\n0x7d46b4\n0x7d46c8"]
    BB10["Block 10\n0x7d487c\n0x7d48a8"]
    BB11["Block 11\n0x7d48a8\n0x7d48a8"]
    BB12["Block 12\n0x7d48ac\n0x7d48b0"]
    BB13["Block 13\n0x7d48b0\n0x7d48b0"]
    BB14["Block 14\n0x7d48b4\n0x7d48e0"]
    BB15["Block 15\n0x7d48e0\n0x7d48e0"]
    BB16["Block 16\n0x7d48e4\n0x7d48e4"]
    BB17["Block 17\n0x7d48e4\n0x7d48e4"]
    BB18["Block 18\n0x7d48e8\n0x7d4904"]
    BB19["Block 19\n0x7d4908\n0x7d4914"]
    BB20["Block 20\n0x7d4918\n0x7d498c"]
    BB21["Block 21\n0x7d4990\n0x7d4994"]
    BB22["Block 22\n0x7d4998\n0x7d499c"]
    BB23["Block 23\n0x7d49a0\n0x7d49ac"]
    BB24["Block 24\n0x7d49b0\n0x7d49dc"]
    BB25["Block 25\n0x7d49e0\n0x7d49fc"]
    BB26["Block 26\n0x7d4a00\n0x7d4a0c"]
    BB27["Block 27\n0x7d4a10\n0x7d4a18"]
    BB28["Block 28\n0x7d4a1c\n0x7d4a74"]
    BB29["Block 29\n0x7d4a3c\n0x7d4a4c"]
    BB30["Block 30\n0x7d4a54\n0x7d4a74"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB30
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d4658 | 0x7d4694 | 0 | 2 |
| 1 | 0x7d46cc | 0x7d46d0 | 1 | 2 |
| 2 | 0x7d46d4 | 0x7d4778 | 1 | 2 |
| 3 | 0x7d477c | 0x7d47a8 | 1 | 1 |
| 4 | 0x7d4698 | 0x7d46b0 | 1 | 1 |
| 5 | 0x7d47a8 | 0x7d47a8 | 2 | 2 |
| 6 | 0x7d47ac | 0x7d4850 | 1 | 2 |
| 7 | 0x7d4a50 | 0x7d4a50 | 3 | 1 |
| 8 | 0x7d4854 | 0x7d4878 | 1 | 1 |
| 9 | 0x7d46b4 | 0x7d46c8 | 1 | 1 |
| 10 | 0x7d487c | 0x7d48a8 | 2 | 2 |
| 11 | 0x7d48a8 | 0x7d48a8 | 1 | 1 |
| 12 | 0x7d48ac | 0x7d48b0 | 2 | 2 |
| 13 | 0x7d48b0 | 0x7d48b0 | 1 | 1 |
| 14 | 0x7d48b4 | 0x7d48e0 | 2 | 2 |
| 15 | 0x7d48e0 | 0x7d48e0 | 1 | 1 |
| 16 | 0x7d48e4 | 0x7d48e4 | 2 | 2 |
| 17 | 0x7d48e4 | 0x7d48e4 | 1 | 1 |
| 18 | 0x7d48e8 | 0x7d4904 | 2 | 2 |
| 19 | 0x7d4908 | 0x7d4914 | 1 | 1 |
| 20 | 0x7d4918 | 0x7d498c | 2 | 2 |
| 21 | 0x7d4990 | 0x7d4994 | 1 | 2 |
| 22 | 0x7d4998 | 0x7d499c | 1 | 2 |
| 23 | 0x7d49a0 | 0x7d49ac | 1 | 2 |
| 24 | 0x7d49b0 | 0x7d49dc | 4 | 2 |
| 25 | 0x7d49e0 | 0x7d49fc | 1 | 2 |
| 26 | 0x7d4a00 | 0x7d4a0c | 1 | 2 |
| 27 | 0x7d4a10 | 0x7d4a18 | 1 | 2 |
| 28 | 0x7d4a1c | 0x7d4a74 | 1 | 0 |
| 29 | 0x7d4a3c | 0x7d4a4c | 5 | 1 |
| 30 | 0x7d4a54 | 0x7d4a74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7d4658\n0x7d4697"]
    BB1["Block 1\n0x7d4698\n0x7d46b3"]
    BB2["Block 2\n0x7d46b4\n0x7d46cb"]
    BB3["Block 3\n0x7d46cc\n0x7d46d3"]
    BB4["Block 4\n0x7d46d4\n0x7d477b"]
    BB5["Block 5\n0x7d477c\n0x7d47ab"]
    BB6["Block 6\n0x7d47ac\n0x7d4853"]
    BB7["Block 7\n0x7d4854\n0x7d487b"]
    BB8["Block 8\n0x7d487c\n0x7d4907"]
    BB9["Block 9\n0x7d4908\n0x7d4917"]
    BB10["Block 10\n0x7d4918\n0x7d498f"]
    BB11["Block 11\n0x7d4990\n0x7d4997"]
    BB12["Block 12\n0x7d4998\n0x7d499f"]
    BB13["Block 13\n0x7d49a0\n0x7d49af"]
    BB14["Block 14\n0x7d49b0\n0x7d49df"]
    BB15["Block 15\n0x7d49e0\n0x7d49ff"]
    BB16["Block 16\n0x7d4a00\n0x7d4a0f"]
    BB17["Block 17\n0x7d4a10\n0x7d4a1b"]
    BB18["Block 18\n0x7d4a1c\n0x7d4a3b"]
    BB19["Block 19\n0x7d4a3c\n0x7d4a4f"]
    BB20["Block 20\n0x7d4a50\n0x7d4a53"]
    BB21["Block 21\n0x7d4a54\n0x7d4a77"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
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
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d4658 | 0x7d4697 | 16 |
| 1 | 0x7d4698 | 0x7d46b3 | 7 |
| 2 | 0x7d46b4 | 0x7d46cb | 6 |
| 3 | 0x7d46cc | 0x7d46d3 | 2 |
| 4 | 0x7d46d4 | 0x7d477b | 42 |
| 5 | 0x7d477c | 0x7d47ab | 12 |
| 6 | 0x7d47ac | 0x7d4853 | 42 |
| 7 | 0x7d4854 | 0x7d487b | 10 |
| 8 | 0x7d487c | 0x7d4907 | 35 |
| 9 | 0x7d4908 | 0x7d4917 | 4 |
| 10 | 0x7d4918 | 0x7d498f | 30 |
| 11 | 0x7d4990 | 0x7d4997 | 2 |
| 12 | 0x7d4998 | 0x7d499f | 2 |
| 13 | 0x7d49a0 | 0x7d49af | 4 |
| 14 | 0x7d49b0 | 0x7d49df | 12 |
| 15 | 0x7d49e0 | 0x7d49ff | 8 |
| 16 | 0x7d4a00 | 0x7d4a0f | 4 |
| 17 | 0x7d4a10 | 0x7d4a1b | 3 |
| 18 | 0x7d4a1c | 0x7d4a3b | 8 |
| 19 | 0x7d4a3c | 0x7d4a4f | 5 |
| 20 | 0x7d4a50 | 0x7d4a53 | 1 |
| 21 | 0x7d4a54 | 0x7d4a77 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |
| 6 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 20 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COccluder * |
| parameter | Pnt1 | typedef Int32 sdword |
| parameter | pActive | CActiveOccluder * |
| parameter | Pnt2 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000538, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessLineSegment["ProcessLineSegment"]
    ProcessOneOccluder_caller["ProcessOneOccluder"]
    ProcessOneOccluder_caller --> ProcessLineSegment
    operator__callee["operator*"]
    ProcessLineSegment -->|"call"| operator__callee
    operator__callee["operator*"]
    ProcessLineSegment -->|"call"| operator__callee
    operator__callee["operator*"]
    ProcessLineSegment -->|"call"| operator__callee
    operator__callee["operator*"]
    ProcessLineSegment -->|"call"| operator__callee
    operator__callee["operator*"]
    ProcessLineSegment -->|"call"| operator__callee
    operator__callee["operator*"]
    ProcessLineSegment -->|"call"| operator__callee
    None_callee[""]
    ProcessLineSegment -->|"call"| None_callee
    None_callee[""]
    ProcessLineSegment -->|"call"| None_callee
    None_callee[""]
    ProcessLineSegment -->|"call"| None_callee
    None_callee[""]
    ProcessLineSegment -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessOneOccluder` | `COccluder` | `0x7d37fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x7d46f8` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d471c` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d4770` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d47d0` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d47f4` | No | Yes | operator* |
| `operator*` | `—` | `0x3272a0` | `0x7d4848` | No | Yes | operator* |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d4890` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d4894` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d48bc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d48c0` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886660` | — | — | INDIRECTION | No | Yes |
| `0x90a970` | — | — | DATA | No | Yes |
| `0x7d4290` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d42b4` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d42d0` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d42f0` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4310` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d432c` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4348` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4364` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4380` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d43a0` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d43bc` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d43d8` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3d1c` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3d34` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3d48` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3d5c` | COccluder::ProcessOneOccluder | COccluder | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `COccluder`

```mermaid
classDiagram
    class COccluder {
        Int16 iCenterX
        Int16 iCenterY
        Int16 iCenterZ
        Int16 iLength
        Int16 iWidth
        NearCamera()
        ProcessOneOccluder()
        ProcessLineSegment()
    }
    note "No inheritance relations found"
```

