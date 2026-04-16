# Function: `CalculateCachedSinCos`

> **Qualified Name:** `CRadar::CalculateCachedSinCos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6237ec` |
| **Signature** | `void CalculateCachedSinCos(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x6237ec` .. `0x6239c7` |

## Function Metadata

**Comment:**

Radar.cpp:2021
DWARF DIE: b277ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6237ec
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void CalculateCachedSinCos(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLookDirection @ 0x321e40 | CCamera
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Radar.cpp:2021
   DWARF DIE: b277ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::CalculateCachedSinCos(void)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  ulong uVar3;
  CMatrix *pCVar4;
  CEntity *pCVar5;
  float fVar6;
  RwV3d local_40;
  
                    /* Unresolved local var: float OriginalHeadingAngle@[???]
                       Unresolved local var: CVector OriginalFrontVect@[???] */
  if (gMobileMenu.DisplayingMap) {
    gTransformSin = 0.0;
    gTransformCos = 1.0;
  }
  else {
    iVar2 = CCamera::GetLookDirection(&TheCamera);
    if (iVar2 == 3) {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      fVar6 = TheCamera.super_CPlaceable.m_transform.m_heading;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar6 = atan2f(-(TheCamera.super_CPlaceable.m_pMat)->xy,
                       (TheCamera.super_CPlaceable.m_pMat)->yy);
      }
      gTransformHeading = fVar6;
                    /* Begin: inline float Sin(float f) */
      gTransformSin = sinf(fVar6);
                    /* Begin: inline float Cos(float f) */
      gTransformCos = cosf(fVar6);
    }
    else {
      uVar3 = (ulong)TheCamera.ActiveCam;
      pCVar5 = TheCamera.Cams[uVar3].CamTargetEntity;
      pCVar4 = (pCVar5->super_CPlaceable).m_pMat;
      if (TheCamera.Cams[uVar3].Mode == 0x10) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        if (pCVar4 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar5->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar5->super_CPlaceable).m_transform,(pCVar5->super_CPlaceable).m_pMat);
          pCVar4 = (pCVar5->super_CPlaceable).m_pMat;
        }
        local_40.z = pCVar4->zy;
        local_40.x = pCVar4->xy;
        local_40.y = pCVar4->yy;
        CVector::Normalise((CVector *)&local_40);
      }
      else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar1 = &(pCVar5->super_CPlaceable).m_transform;
        if (pCVar4 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar4->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_40.y = (pCVar1->m_translate).super_RwV3d.y -
                     TheCamera.Cams[uVar3].SourceBeforeLookBehind.super_RwV3d.y;
        local_40.x = (pCVar1->m_translate).super_RwV3d.x -
                     TheCamera.Cams[uVar3].SourceBeforeLookBehind.super_RwV3d.x;
        local_40.z = (pCVar1->m_translate).super_RwV3d.z -
                     TheCamera.Cams[uVar3].SourceBeforeLookBehind.super_RwV3d.z;
      }
      iVar2 = CCamera::GetLookDirection(&TheCamera);
      if (iVar2 == 0) {
        pCVar5 = TheCamera.Cams[TheCamera.ActiveCam].CamTargetEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar4 = (pCVar5->super_CPlaceable).m_pMat;
        if (pCVar4 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar5->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar5->super_CPlaceable).m_transform,(pCVar5->super_CPlaceable).m_pMat);
          pCVar4 = (pCVar5->super_CPlaceable).m_pMat;
        }
        local_40.z = pCVar4->zy;
        local_40.x = pCVar4->xy;
        local_40.y = pCVar4->yy;
        CVector::Normalise((CVector *)&local_40);
      }
                    /* Begin: inline float ATan2(float y, float x) */
      fVar6 = atan2f(-local_40.x,local_40.y);
      gTransformSin = sinf(fVar6);
                    /* Begin: inline float Cos(float f) */
      gTransformCos = cosf(fVar6);
      gTransformHeading = fVar6;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6237ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6237ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62380c` | **CBRANCH** | `` | `(ram, 0x623828, 1), (ram, 0x9be80c, 1)` | Conditional branch based on boolean condition |
| 3 | `0x62381c` | **COPY** | `(ram, 0xd24868, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x623820` | **COPY** | `(ram, 0xd24864, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x623824` | **BRANCH** | `` | `(ram, 0x6239b4, 1)` | Unconditional jump to target address |
| 6 | `0x623824` | **COPY** | `(unique, 0x1000048b, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 7 | `0x623834` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321e40, 8), (unique, 0x1000009e, 8)` | Direct function call |
| 8 | `0x623834` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x623834` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x623834` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x623834` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x623834` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x623834` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x623834` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x623834` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x623838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 17 | `0x62383c` | **CBRANCH** | `` | `(ram, 0x62385c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x623844` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x623844` | **CBRANCH** | `` | `(ram, 0x623988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x623844` | **COPY** | `(unique, 0x10000483, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 21 | `0x623848` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x623848` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x623848` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x623848` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x62384c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 26 | `0x623850` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 27 | `0x623850` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x623850` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x623850` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x623850` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x623850` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x623850` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x623850` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x623858` | **BRANCH** | `` | `(ram, 0x62398c, 1)` | Unconditional jump to target address |
| 35 | `0x623858` | **COPY** | `(unique, 0x1000047f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 36 | `0x62385c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x623868` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x623868` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x623868` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100000fe, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x623868` | **PTRADD** | `(unique, 0x10000287, 8)` | `(unique, 0x100001fe, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x623868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000287, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x62386c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x62386c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x62386c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100000ae, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x62386c` | **PTRADD** | `(unique, 0x10000297, 8)` | `(unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x62386c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000297, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x623870` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x623870` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x623870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x623874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 51 | `0x623878` | **CBRANCH** | `` | `(ram, 0x6238b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x62387c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x62387c` | **CBRANCH** | `` | `(ram, 0x623898, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x623884` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000049f, 8)` | Direct function call |
| 55 | `0x623884` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x623884` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x623884` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x623884` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x623884` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x623884` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x623884` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x623884` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x623888` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x623888` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x623888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x62388c` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x62388c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x623890` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x623890` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x623890` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x623890` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x623890` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x623890` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x623890` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x623890` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x623894` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x623894` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x623894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x623898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x623898` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x623898` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x623898` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x623898` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x623898` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x623898` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x623898` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x623898` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x623898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6238a4` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6238a4` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6238a4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 92 | `0x6238a4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044f, 8)` | Load value from memory address |
| 93 | `0x6238a4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000457, 8)` | Load value from memory address |
| 94 | `0x6238ac` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100004a7, 8)` | Direct function call |
| 95 | `0x6238ac` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6238ac` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6238ac` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6238ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6238ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6238ac` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6238ac` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6238ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6238ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6238ac` | **CAST** | `(unique, 0x100004a7, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 105 | `0x6238b0` | **BRANCH** | `` | `(ram, 0x6238f4, 1)` | Unconditional jump to target address |
| 106 | `0x6238b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6238b8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6238b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000035f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6238bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x6238c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6238c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000046f, 8), (unique, 0x10000477, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6238c4` | **COPY** | `(unique, 0x1000046f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 113 | `0x6238c4` | **COPY** | `(unique, 0x10000477, 8)` | `(unique, 0x10000497, 8)` | Direct copy/assignment of a value |
| 114 | `0x6238c4` | **CAST** | `(unique, 0x10000497, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x6238cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000417, 8)` | Load value from memory address |
| 116 | `0x6238cc` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6238cc` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100000be, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6238cc` | **PTRADD** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000022e, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6238cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a7, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6238cc` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6238cc` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6238d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000377, 8)` | Load value from memory address |
| 123 | `0x6238d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 124 | `0x6238d0` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6238d0` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6238d0` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6238d0` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6238d0` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6238d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6238d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x6238d4` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6238d4` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x100000ce, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6238d4` | **PTRADD** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000246, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6238d4` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6238d4` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6238d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000387, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6238d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x6238d8` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6238d8` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6238d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6238dc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x6238dc` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6238dc` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100000de, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6238dc` | **PTRADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x1000025e, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6238dc` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6238dc` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6238dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6238e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 149 | `0x6238e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 150 | `0x6238e8` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 151 | `0x6238e8` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 152 | `0x6238e8` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 153 | `0x6238ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 154 | `0x6238f4` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6238f4` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6238f4` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6238f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6238f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6238f4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6238f4` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6238f4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6238f4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x623900` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321e40, 8), (unique, 0x100000a6, 8)` | Direct function call |
| 164 | `0x623900` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x623900` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x623900` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x623900` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x623900` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x623900` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x623900` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x623900` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x623900` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x623900` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x623904` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x623904` | **CBRANCH** | `` | `(ram, 0x623950, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x623908` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x623914` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x623914` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x623914` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100000ee, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x623914` | **PTRADD** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000276, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x623914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030f, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x623918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x623918` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x623918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x62391c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 186 | `0x62391c` | **CBRANCH** | `` | `(ram, 0x623938, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 187 | `0x623924` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100004af, 8)` | Direct function call |
| 188 | `0x623924` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x623924` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x623924` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x623924` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x623924` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x623924` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x623924` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x623924` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x623924` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x623924` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x623928` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x623928` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x623928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x62392c` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x62392c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x623930` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 204 | `0x623930` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x623930` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x623930` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x623930` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x623930` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x623930` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x623930` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x623930` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x623930` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x623934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x623934` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x623934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x623938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x623938` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x623938` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x623938` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x623938` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x623938` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x623938` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x623938` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x623938` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x623938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x623944` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x623944` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x623944` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 229 | `0x623944` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045f, 8)` | Load value from memory address |
| 230 | `0x623944` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000467, 8)` | Load value from memory address |
| 231 | `0x62394c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x100004b7, 8)` | Direct function call |
| 232 | `0x62394c` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x62394c` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x62394c` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x62394c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x62394c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x62394c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x62394c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x62394c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x62394c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x62394c` | **CAST** | `(unique, 0x100004b7, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 242 | `0x623950` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (ram, 0xd24830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x623950` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x623950` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x623950` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 246 | `0x623950` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x623950` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x623950` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x623950` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x623950` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x623950` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x623950` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x623954` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Floating-point negation (unary minus) |
| 254 | `0x623958` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xffffffffffffffc4...` | Direct function call |
| 255 | `0x623958` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x623958` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x623958` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x623958` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x623958` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x623958` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x623958` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x623958` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x623958` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x623960` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 265 | `0x623960` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x623960` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x623960` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x623960` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x623960` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x623960` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x623960` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x623960` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x623960` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x623970` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 275 | `0x623970` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x623970` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x623970` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(register, 0x5000, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x623970` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x623970` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x623970` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x623970` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x623970` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x623970` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x623984` | **BRANCH** | `` | `(ram, 0x6239b4, 1)` | Unconditional jump to target address |
| 285 | `0x623984` | **COPY** | `(unique, 0x10000493, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 286 | `0x62398c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000047f, 4), (unique, 0x10000483, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x62398c` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x62398c` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x62398c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x62398c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x62398c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x62398c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x623998` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 294 | `0x623998` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(unique, 0x10000487, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x623998` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x623998` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x623998` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x623998` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x623998` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x623998` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x623998` | **COPY** | `(unique, 0x10000487, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 302 | `0x6239a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 303 | `0x6239a8` | **INDIRECT** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6239a8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6239a8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(register, 0x5000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6239a8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6239a8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6239a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6239a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6239b0` | **COPY** | `(unique, 0x1000048f, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 311 | `0x6239b4` | **MULTIEQUAL** | `(ram, 0xd24830, 4)` | `(unique, 0x1000048b, 4), (unique, 0x1000048f, 4), (unique, 0x10000493...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6239b4` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6239b4` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6239b4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6239b4` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6239b4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6239b4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6239c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 319 | `0x6239c4` | **COPY** | `(ram, 0xd24830, 4)` | `(ram, 0xd24830, 4)` | Direct copy/assignment of a value |
| 320 | `0x6239c4` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 321 | `0x6239c4` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 322 | `0x6239c4` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 323 | `0x6239c4` | **COPY** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4)` | Direct copy/assignment of a value |
| 324 | `0x6239c4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 325 | `0x6239c4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 451 | 1863 | 1412 |
| pCVar1 | (unique, 0x1000046f, 8) | ? | — | 451 | 1961 | 1510 |
| pCVar1 | (unique, 0x10000477, 8) | ? | — | 451 | 1962 | 1511 |
| iVar2 | (register, 0x4000, 4) | ? | — | 72 | 78 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 198 | 199 | 1 |
| uVar3 | (register, 0x4040, 8) | ? | — | 139 | 1906 | 1767 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 716 | 1957 | 1241 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 210 | 716 | 506 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 228 | 716 | 488 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 740 | 1950 | 1210 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 149 | 1856 | 1707 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 179 | 740 | 561 |
| pCVar5 | (register, 0x4098, 8) | ? | — | 208 | 1972 | 1764 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 144 | 1970 | 1826 |
| fVar6 | (unique, 0x1000047f, 4) | ? | — | 1504 | 1963 | 459 |
| fVar6 | (unique, 0x10000483, 4) | ? | — | 1504 | 1964 | 460 |
| fVar6 | (register, 0x5000, 4) | ? | — | 259 | 1968 | 1709 |
| fVar6 | (register, 0x5000, 4) | ? | — | 107 | 1963 | 1856 |
| fVar6 | (register, 0x5100, 4) | ? | — | 119 | 1965 | 1846 |
| local_40 | (register, 0x4040, 8) | ? | — | 1606 | 1958 | 352 |
| local_40 | (register, 0x4040, 8) | ? | — | 1602 | 1951 | 349 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1602 | 1617 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1598 | 1617 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1603 | 1617 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1603 | 1614 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1604 | 1605 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1605 | 1605 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1606 | 1614 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1593 | 1614 | 21 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1607 | 1608 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1608 | 1609 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1609 | 1609 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6238c4 | PTRSUB@0x6238d0, PTRSUB@0x6238d0, PTRSUB@0x6238d8 |
| pCVar4 | (register, 0x4040, 8) | 0x623938 | PTRSUB@0x623938, PTRSUB@0x623944, PTRSUB@0x623944 |
| pCVar4 | (register, 0x4048, 8) | 0x623898 | PTRSUB@0x623898, PTRSUB@0x6238a4, PTRSUB@0x6238a4 |
| fVar6 | (register, 0x5100, 4) | 0x62398c | COPY@0x623998, CALL@0x623998, CALL@0x6239a8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6238f4 | INDIRECT@0x623900 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x623950 | SUBPIECE@0x623950, SUBPIECE@0x623950, INDIRECT@0x623958 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 92

## Decompiler AST

Nodes: 672 | Edges: 671

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6237ec | — |
| block_1 | BlockNode | B1 | 0x623828 | — |
| block_2 | BlockNode | B2 | 0x62385c | — |
| block_3 | BlockNode | B3 | 0x6238b4 | — |
| block_4 | BlockNode | B4 | 0x6238c4 | — |
| block_5 | BlockNode | B5 | 0x6238c4 | — |
| block_6 | BlockNode | B6 | 0x62387c | — |
| block_7 | BlockNode | B7 | 0x623880 | — |
| block_8 | BlockNode | B8 | 0x623898 | — |
| block_9 | BlockNode | B9 | 0x6238f4 | — |
| block_10 | BlockNode | B10 | 0x623908 | — |
| block_11 | BlockNode | B11 | 0x623920 | — |
| block_12 | BlockNode | B12 | 0x623938 | — |
| block_13 | BlockNode | B13 | 0x623950 | — |
| block_14 | BlockNode | B14 | 0x623840 | — |
| block_15 | BlockNode | B15 | 0x623848 | — |
| block_16 | BlockNode | B16 | 0x62398c | — |
| block_17 | BlockNode | B17 | 0x623810 | — |
| block_18 | BlockNode | B18 | 0x6239b4 | — |
| stmt_0 | StmtNode | assignment | 0x6237ec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6237ec | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x62380c | 2 |
| expr_5 | ExprNode | None (ram, 0x623828, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x62381c | 3 |
| expr_7 | ExprNode | (ram, 0xd24868, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x623820 | 4 |
| expr_9 | ExprNode | (ram, 0xd24864, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x623824 | 5 |
| expr_11 | ExprNode | None (ram, 0x6239b4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x623824 | 6 |
| expr_13 | ExprNode | (unique, 0x1000048b, 4) (ram, 0xd24830, 4) | — | — |
| stmt_14 | StmtNode | call | 0x623834 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x321e40, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x623834 | 8 |
| expr_17 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0x48, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x623834 | 9 |
| expr_19 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x48, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x623834 | 10 |
| expr_21 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x623834 | 11 |
| expr_23 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x48, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x623834 | 12 |
| expr_25 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x623834 | 13 |
| expr_27 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x48, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x623834 | 14 |
| expr_29 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x48, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x623834 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x623838 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x62383c | 17 |
| expr_35 | ExprNode | None (ram, 0x62385c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x623844 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x623844 | 19 |
| expr_39 | ExprNode | None (ram, 0x623988, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x623844 | 20 |
| expr_41 | ExprNode | (unique, 0x10000483, 4) (ram, 0xcba8e4, 4) | — | — |
| stmt_42 | StmtNode | load | 0x623848 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x623848 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x623848 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (ram, 0xcba8e8, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x623848 | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xcba8e8, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x62384c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | call | 0x623850 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x623850 | 27 |
| expr_55 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0x6b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x623850 | 28 |
| expr_57 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x6b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x623850 | 29 |
| expr_59 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x6b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x623850 | 30 |
| expr_61 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x6b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x623850 | 31 |
| expr_63 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0x6b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x623850 | 32 |
| expr_65 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x623850 | 33 |
| expr_67 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x6b, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x623858 | 34 |
| expr_69 | ExprNode | None (ram, 0x62398c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x623858 | 35 |
| expr_71 | ExprNode | (unique, 0x1000047f, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x62385c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_74 | StmtNode | load | 0x623868 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x623868 | 38 |
| expr_77 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x623868 | 39 |
| expr_79 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100000fe, 8), (const, 0x178, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x623868 | 40 |
| expr_81 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100001fe, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x623868 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000287, 8), (const, 0x1f8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x62386c | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62386c | 43 |
| expr_87 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x62386c | 44 |
| expr_89 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100000ae, 8), (const, 0x178, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62386c | 45 |
| expr_91 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000216, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x62386c | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000297, 8), (const, 0xe, 8) | — | — |
| stmt_94 | StmtNode | load | 0x623870 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x623870 | 48 |
| expr_97 | ExprNode | (unique, 0x1000031f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x623870 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031f, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x623874 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x623878 | 51 |
| expr_103 | ExprNode | None (ram, 0x6238b4, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x62387c | 52 |
| expr_105 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x62387c | 53 |
| expr_107 | ExprNode | None (ram, 0x623898, 1), (unique, 0x31400, 1) | — | — |
| stmt_108 | StmtNode | call | 0x623884 | 54 |
| expr_109 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000049f, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x623884 | 55 |
| expr_111 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0xa6, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x623884 | 56 |
| expr_113 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xa6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x623884 | 57 |
| expr_115 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xa6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x623884 | 58 |
| expr_117 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0xa6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x623884 | 59 |
| expr_119 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xa6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x623884 | 60 |
| expr_121 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x623884 | 61 |
| expr_123 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xa6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x623884 | 62 |
| expr_125 | ExprNode | (unique, 0x1000049f, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | load | 0x623888 | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x623888 | 64 |
| expr_129 | ExprNode | (unique, 0x1000032f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x623888 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032f, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x62388c | 66 |
| expr_133 | ExprNode | (unique, 0x1000033f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62388c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033f, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x623890 | 68 |
| expr_137 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x623890 | 69 |
| expr_139 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0xb1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x623890 | 70 |
| expr_141 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xb1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x623890 | 71 |
| expr_143 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xb1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x623890 | 72 |
| expr_145 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0xb1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x623890 | 73 |
| expr_147 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xb1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x623890 | 74 |
| expr_149 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x623890 | 75 |
| expr_151 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb1, 4) | — | — |
| stmt_152 | StmtNode | load | 0x623894 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x623894 | 77 |
| expr_155 | ExprNode | (unique, 0x1000034f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x623894 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034f, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | load | 0x623898 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x623898 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x623898 | 81 |
| expr_163 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (ram, 0xd24830, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x623898 | 82 |
| expr_165 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (ram, 0xd24864, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x623898 | 83 |
| expr_167 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (ram, 0xd24868, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x623898 | 84 |
| expr_169 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x623898 | 85 |
| expr_171 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x623898 | 86 |
| expr_173 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x623898 | 87 |
| expr_175 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x623898 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6238a4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000044f, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6238a4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000457, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6238a4 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_184 | StmtNode | load | 0x6238a4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000044f, 8) | — | — |
| stmt_186 | StmtNode | load | 0x6238a4 | 93 |
| expr_187 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000457, 8) | — | — |
| stmt_188 | StmtNode | call | 0x6238ac | 94 |
| expr_189 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x100004a7, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6238ac | 95 |
| expr_191 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0xbf, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6238ac | 96 |
| expr_193 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xbf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6238ac | 97 |
| expr_195 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xbf, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6238ac | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0xbf, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6238ac | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0xbf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6238ac | 100 |
| expr_201 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0xbf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6238ac | 101 |
| expr_203 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xbf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6238ac | 102 |
| expr_205 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xbf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6238ac | 103 |
| expr_207 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xbf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6238ac | 104 |
| expr_209 | ExprNode | (unique, 0x100004a7, 8) (register, 0x8, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x6238b0 | 105 |
| expr_211 | ExprNode | None (ram, 0x6238f4, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6238b4 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6238b8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000035f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6238b8 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000035f, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6238bc | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x6238c4 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6238c4 | 111 |
| expr_223 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000046f, 8), (unique, 0x10000477, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6238c4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6238c4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000477, 8) (unique, 0x10000497, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6238c4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000497, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6238cc | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000417, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6238cc | 116 |
| expr_233 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6238cc | 117 |
| expr_235 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100000be, 8), (const, 0x178, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6238cc | 118 |
| expr_237 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000022e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x6238cc | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a7, 8), (const, 0x180, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6238cc | 120 |
| expr_241 | ExprNode | (unique, 0x1000036f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6238cc | 121 |
| expr_243 | ExprNode | (unique, 0x10000417, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6238d0 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000377, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6238d0 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6238d0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000186, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6238d0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6238d0 | 126 |
| expr_253 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6238d0 | 127 |
| expr_255 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6238d0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000377, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6238d0 | 129 |
| expr_259 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002bf, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6238d4 | 130 |
| expr_261 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6238d4 | 131 |
| expr_263 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6238d4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000246, 8) (unique, 0x100000ce, 8), (const, 0x178, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6238d4 | 133 |
| expr_267 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x10000246, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_268 | StmtNode | assignment | 0x6238d4 | 134 |
| expr_269 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002cf, 8), (const, 0x180, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6238d4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000387, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6238d4 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000387, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6238d8 | 137 |
| expr_275 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6238d8 | 138 |
| expr_277 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6238d8 | 139 |
| expr_279 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6238d8 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e7, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6238dc | 141 |
| expr_283 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6238dc | 142 |
| expr_285 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6238dc | 143 |
| expr_287 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100000de, 8), (const, 0x178, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6238dc | 144 |
| expr_289 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x1000025e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x6238dc | 145 |
| expr_291 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002f7, 8), (const, 0x180, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6238dc | 146 |
| expr_293 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6238dc | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039f, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6238e0 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6238e4 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6238e8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x6238e8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6238e8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6238ec | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6238f4 | 154 |
| expr_309 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (ram, 0xd24830, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6238f4 | 155 |
| expr_311 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (ram, 0xd24864, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6238f4 | 156 |
| expr_313 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (ram, 0xd24868, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6238f4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x6238f4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5... | — | — |
| stmt_318 | StmtNode | assignment | 0x6238f4 | 159 |
| expr_319 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6238f4 | 160 |
| expr_321 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6238f4 | 161 |
| expr_323 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6238f4 | 162 |
| expr_325 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_326 | StmtNode | call | 0x623900 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (ram, 0x321e40, 8), (unique, 0x100000a6, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x623900 | 164 |
| expr_329 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0xc6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x623900 | 165 |
| expr_331 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xc6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x623900 | 166 |
| expr_333 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xc6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x623900 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xc6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x623900 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x623900 | 169 |
| expr_339 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0xc6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x623900 | 170 |
| expr_341 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xc6, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x623900 | 171 |
| expr_343 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x623900 | 172 |
| expr_345 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xc6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x623900 | 173 |
| expr_347 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x623904 | 174 |
| expr_349 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x623904 | 175 |
| expr_351 | ExprNode | None (ram, 0x623950, 1), (unique, 0x31300, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x623908 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_354 | StmtNode | load | 0x623914 | 177 |
| expr_355 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x623914 | 178 |
| expr_357 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x623914 | 179 |
| expr_359 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100000ee, 8), (const, 0x178, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x623914 | 180 |
| expr_361 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000276, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_362 | StmtNode | assignment | 0x623914 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030f, 8), (const, 0x1f8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x623918 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x623918 | 183 |
| expr_367 | ExprNode | (unique, 0x100003af, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x623918 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003af, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x62391c | 185 |
| expr_371 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x62391c | 186 |
| expr_373 | ExprNode | None (ram, 0x623938, 1), (unique, 0x31400, 1) | — | — |
| stmt_374 | StmtNode | call | 0x623924 | 187 |
| expr_375 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100004af, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x623924 | 188 |
| expr_377 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0xd7, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x623924 | 189 |
| expr_379 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xd7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x623924 | 190 |
| expr_381 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xd7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x623924 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xd7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x623924 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x623924 | 193 |
| expr_387 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0xd7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x623924 | 194 |
| expr_389 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xd7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x623924 | 195 |
| expr_391 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x623924 | 196 |
| expr_393 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xd7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x623924 | 197 |
| expr_395 | ExprNode | (unique, 0x100004af, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | load | 0x623928 | 198 |
| expr_397 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x623928 | 199 |
| expr_399 | ExprNode | (unique, 0x100003bf, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x623928 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bf, 8), (const, 0x18, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x62392c | 201 |
| expr_403 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x62392c | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003cf, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | call | 0x623930 | 203 |
| expr_407 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x623930 | 204 |
| expr_409 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0xe2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x623930 | 205 |
| expr_411 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xe2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x623930 | 206 |
| expr_413 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xe2, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x623930 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xe2, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x623930 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x623930 | 209 |
| expr_419 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0xe2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x623930 | 210 |
| expr_421 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xe2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x623930 | 211 |
| expr_423 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x623930 | 212 |
| expr_425 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xe2, 4) | — | — |
| stmt_426 | StmtNode | load | 0x623934 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x623934 | 214 |
| expr_429 | ExprNode | (unique, 0x100003df, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x623934 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003df, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | load | 0x623938 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x623938 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x623938 | 218 |
| expr_437 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (ram, 0xd24830, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x623938 | 219 |
| expr_439 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (ram, 0xd24864, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x623938 | 220 |
| expr_441 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (ram, 0xd24868, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x623938 | 221 |
| expr_443 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x623938 | 222 |
| expr_445 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x623938 | 223 |
| expr_447 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x623938 | 224 |
| expr_449 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x623938 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x623944 | 226 |
| expr_453 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x623944 | 227 |
| expr_455 | ExprNode | (unique, 0x10000467, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x623944 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_458 | StmtNode | load | 0x623944 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000045f, 8) | — | — |
| stmt_460 | StmtNode | load | 0x623944 | 230 |
| expr_461 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000467, 8) | — | — |
| stmt_462 | StmtNode | call | 0x62394c | 231 |
| expr_463 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x100004b7, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x62394c | 232 |
| expr_465 | ExprNode | (ram, 0xd24830, 4) (ram, 0xd24830, 4), (const, 0xf0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x62394c | 233 |
| expr_467 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0xf0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x62394c | 234 |
| expr_469 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0xf0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x62394c | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0xf0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x62394c | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0xf0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x62394c | 237 |
| expr_475 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0xf0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x62394c | 238 |
| expr_477 | ExprNode | (ram, 0xcba8e4, 4) (ram, 0xcba8e4, 4), (const, 0xf0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x62394c | 239 |
| expr_479 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6237ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6237ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x62380c | if ((ram, 0x9be80c, 1)) goto (ram, 0x623828, 1) |  | (ram, 0x623828, 1), (ram, 0x9be80c, 1) | inferred |
| 3 | 0x62381c | (ram, 0xd24868, 4) = copy((const, 0x0, 4)) | (ram, 0xd24868, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x623820 | (ram, 0xd24864, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xd24864, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x623824 | branch((ram, 0x6239b4, 1)) |  | (ram, 0x6239b4, 1) | inferred |
| 6 | 0x623824 | (unique, 0x1000048b, 4) = copy((ram, 0xd24830, 4)) | (unique, 0x1000048b, 4) | (ram, 0xd24830, 4) | inferred |
| 7 | 0x623834 | (register, 0x4000, 4) = (ram, 0x321e40, 8)((unique, 0x1000009e, 8)) | (register, 0x4000, 4) | (ram, 0x321e40, 8), (unique, 0x1000009e, 8) | inferred |
| 8 | 0x623834 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x48, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x48, 4) | inferred |
| 9 | 0x623834 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x48, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x48, 4) | inferred |
| 10 | 0x623834 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x48, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x48, 4) | inferred |
| 11 | 0x623834 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x48, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x48, 4) | inferred |
| 12 | 0x623834 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x48, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x48, 4) | inferred |
| 13 | 0x623834 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x48, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x48, 4) | inferred |
| 14 | 0x623834 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x48, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x48, 4) | inferred |
| 15 | 0x623834 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 16 | 0x623838 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 17 | 0x62383c | if ((register, 0x108, 1)) goto (ram, 0x62385c, 1) |  | (ram, 0x62385c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x623844 | (unique, 0x31600, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x623844 | if ((unique, 0x31600, 1)) goto (ram, 0x623988, 1) |  | (ram, 0x623988, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x623844 | (unique, 0x10000483, 4) = copy((ram, 0xcba8e4, 4)) | (unique, 0x10000483, 4) | (ram, 0xcba8e4, 4) | inferred |
| 21 | 0x623848 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x623848 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x623848 | (unique, 0xef00, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcba8e8, 8), (const, 0x10, 8) | inferred |
| 24 | 0x623848 | (unique, 0x1a2300, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (ram, 0xcba8e8, 8), (const, 0x14, 8) | inferred |
| 25 | 0x62384c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x623850 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x623850 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x6b, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x6b, 4) | inferred |
| 28 | 0x623850 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x6b, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x6b, 4) | inferred |
| 29 | 0x623850 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x6b, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x6b, 4) | inferred |
| 30 | 0x623850 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x6b, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x6b, 4) | inferred |
| 31 | 0x623850 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x6b, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x6b, 4) | inferred |
| 32 | 0x623850 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6b, 4) | inferred |
| 33 | 0x623850 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x6b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x6b, 4) | inferred |
| 34 | 0x623858 | branch((ram, 0x62398c, 1)) |  | (ram, 0x62398c, 1) | inferred |
| 35 | 0x623858 | (unique, 0x1000047f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000047f, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x62385c | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 37 | 0x623868 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x623868 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 39 | 0x623868 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x178, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100000fe, 8), (const, 0x178, 8) | inferred |
| 40 | 0x623868 | (unique, 0x10000287, 8) = ptradd((unique, 0x100001fe, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000287, 8) | (unique, 0x100001fe, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 41 | 0x623868 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000287, 8), (const, 0x1f8, 8) | inferred |
| 42 | 0x62386c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x62386c | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 44 | 0x62386c | (unique, 0x10000216, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x178, 8)) | (unique, 0x10000216, 8) | (unique, 0x100000ae, 8), (const, 0x178, 8) | inferred |
| 45 | 0x62386c | (unique, 0x10000297, 8) = ptradd((unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000216, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 46 | 0x62386c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000297, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000297, 8), (const, 0xe, 8) | inferred |
| 47 | 0x623870 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x623870 | (unique, 0x1000031f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x623870 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031f, 8), (const, 0x18, 8) | inferred |
| 50 | 0x623874 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 51 | 0x623878 | if ((register, 0x108, 1)) goto (ram, 0x6238b4, 1) |  | (ram, 0x6238b4, 1), (register, 0x108, 1) | inferred |
| 52 | 0x62387c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 53 | 0x62387c | if ((unique, 0x31400, 1)) goto (ram, 0x623898, 1) |  | (ram, 0x623898, 1), (unique, 0x31400, 1) | inferred |
| 54 | 0x623884 | (ram, 0x325610, 8)((unique, 0x1000049f, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000049f, 8) | inferred |
| 55 | 0x623884 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0xa6, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0xa6, 4) | inferred |
| 56 | 0x623884 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xa6, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xa6, 4) | inferred |
| 57 | 0x623884 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xa6, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xa6, 4) | inferred |
| 58 | 0x623884 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xa6, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xa6, 4) | inferred |
| 59 | 0x623884 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xa6, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xa6, 4) | inferred |
| 60 | 0x623884 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa6, 4) | inferred |
| 61 | 0x623884 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa6, 4) | inferred |
| 62 | 0x623884 | (unique, 0x1000049f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000049f, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 63 | 0x623888 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x623888 | (unique, 0x1000032f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x623888 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032f, 8), (const, 0x18, 8) | inferred |
| 66 | 0x62388c | (unique, 0x1000033f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x62388c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033f, 8), (const, 0x8, 8) | inferred |
| 68 | 0x623890 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x623890 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0xb1, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0xb1, 4) | inferred |
| 70 | 0x623890 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xb1, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xb1, 4) | inferred |
| 71 | 0x623890 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xb1, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xb1, 4) | inferred |
| 72 | 0x623890 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xb1, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xb1, 4) | inferred |
| 73 | 0x623890 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xb1, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xb1, 4) | inferred |
| 74 | 0x623890 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb1, 4) | inferred |
| 75 | 0x623890 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb1, 4) | inferred |
| 76 | 0x623894 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x623894 | (unique, 0x1000034f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x623894 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034f, 8), (const, 0x18, 8) | inferred |
| 79 | 0x623898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x623898 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 81 | 0x623898 | (ram, 0xd24830, 4) = phi((ram, 0xd24830, 4), (ram, 0xd24830, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (ram, 0xd24830, 4) | inferred |
| 82 | 0x623898 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 83 | 0x623898 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 84 | 0x623898 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 85 | 0x623898 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 86 | 0x623898 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 87 | 0x623898 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 88 | 0x623898 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 89 | 0x6238a4 | (unique, 0x1000044f, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000044f, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 90 | 0x6238a4 | (unique, 0x10000457, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000457, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 91 | 0x6238a4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 92 | 0x6238a4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000044f, 8) | exact |
| 93 | 0x6238a4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000457, 8) | exact |
| 94 | 0x6238ac | (ram, 0x32b8a0, 8)((unique, 0x100004a7, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100004a7, 8) | inferred |
| 95 | 0x6238ac | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0xbf, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0xbf, 4) | inferred |
| 96 | 0x6238ac | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xbf, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xbf, 4) | inferred |
| 97 | 0x6238ac | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xbf, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xbf, 4) | inferred |
| 98 | 0x6238ac | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0xbf, 4) | inferred |
| 99 | 0x6238ac | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 100 | 0x6238ac | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xbf, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xbf, 4) | inferred |
| 101 | 0x6238ac | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xbf, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xbf, 4) | inferred |
| 102 | 0x6238ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbf, 4) | inferred |
| 103 | 0x6238ac | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xbf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xbf, 4) | inferred |
| 104 | 0x6238ac | (unique, 0x100004a7, 8) = cast((register, 0x8, 8)) | (unique, 0x100004a7, 8) | (register, 0x8, 8) | inferred |
| 105 | 0x6238b0 | branch((ram, 0x6238f4, 1)) |  | (ram, 0x6238f4, 1) | inferred |
| 106 | 0x6238b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 107 | 0x6238b8 | (unique, 0x1000035f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6238b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035f, 8), (const, 0x8, 8) | inferred |
| 109 | 0x6238bc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6238c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x6238c4 | (unique, 0x3b500, 8) = phi((unique, 0x1000046f, 8), (unique, 0x10000477, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000046f, 8), (unique, 0x10000477, 8) | inferred |
| 112 | 0x6238c4 | (unique, 0x1000046f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000046f, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x6238c4 | (unique, 0x10000477, 8) = copy((unique, 0x10000497, 8)) | (unique, 0x10000477, 8) | (unique, 0x10000497, 8) | inferred |
| 114 | 0x6238c4 | (unique, 0x10000497, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000497, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x6238cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000417, 8) | exact |
| 116 | 0x6238cc | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 117 | 0x6238cc | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x178, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100000be, 8), (const, 0x178, 8) | inferred |
| 118 | 0x6238cc | (unique, 0x100002a7, 8) = ptradd((unique, 0x1000022e, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000022e, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 119 | 0x6238cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a7, 8), (const, 0x180, 8) | inferred |
| 120 | 0x6238cc | (unique, 0x1000036f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6238cc | (unique, 0x10000417, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6238d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000377, 8) | exact |
| 123 | 0x6238d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 124 | 0x6238d0 | (unique, 0x10000186, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6238d0 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6238d0 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6238d0 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6238d0 | (unique, 0x10000377, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6238d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002bf, 8), (const, 0x4, 8) | inferred |
| 130 | 0x6238d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x6238d4 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 132 | 0x6238d4 | (unique, 0x10000246, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x178, 8)) | (unique, 0x10000246, 8) | (unique, 0x100000ce, 8), (const, 0x178, 8) | inferred |
| 133 | 0x6238d4 | (unique, 0x100002cf, 8) = ptradd((unique, 0x10000246, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000246, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 134 | 0x6238d4 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x180, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0x180, 8) | inferred |
| 135 | 0x6238d4 | (unique, 0x10000387, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6238d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000387, 8), (const, 0x4, 8) | inferred |
| 137 | 0x6238d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x6238d8 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6238d8 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6238d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e7, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6238dc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x6238dc | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 143 | 0x6238dc | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x178, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100000de, 8), (const, 0x178, 8) | inferred |
| 144 | 0x6238dc | (unique, 0x100002f7, 8) = ptradd((unique, 0x1000025e, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x100002f7, 8) | (unique, 0x1000025e, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 145 | 0x6238dc | (unique, 0x100002ff, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x180, 8)) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x180, 8) | inferred |
| 146 | 0x6238dc | (unique, 0x1000039f, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6238dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039f, 8), (const, 0x8, 8) | inferred |
| 148 | 0x6238e0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x6238e4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 150 | 0x6238e8 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 151 | 0x6238e8 | (stack, 0xffffffffffffffc4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4) | inferred |
| 152 | 0x6238e8 | (stack, 0xffffffffffffffc0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x6238ec | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 154 | 0x6238f4 | (ram, 0xd24830, 4) = phi((ram, 0xd24830, 4), (ram, 0xd24830, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (ram, 0xd24830, 4) | inferred |
| 155 | 0x6238f4 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 156 | 0x6238f4 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 157 | 0x6238f4 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 158 | 0x6238f4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5040, 4) | inferred |
| 159 | 0x6238f4 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 160 | 0x6238f4 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 161 | 0x6238f4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 162 | 0x6238f4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 163 | 0x623900 | (register, 0x4000, 4) = (ram, 0x321e40, 8)((unique, 0x100000a6, 8)) | (register, 0x4000, 4) | (ram, 0x321e40, 8), (unique, 0x100000a6, 8) | inferred |
| 164 | 0x623900 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0xc6, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0xc6, 4) | inferred |
| 165 | 0x623900 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xc6, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xc6, 4) | inferred |
| 166 | 0x623900 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xc6, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xc6, 4) | inferred |
| 167 | 0x623900 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc6, 4) | inferred |
| 168 | 0x623900 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc6, 4) | inferred |
| 169 | 0x623900 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xc6, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xc6, 4) | inferred |
| 170 | 0x623900 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xc6, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xc6, 4) | inferred |
| 171 | 0x623900 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc6, 4) | inferred |
| 172 | 0x623900 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc6, 4) | inferred |
| 173 | 0x623900 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 174 | 0x623904 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 175 | 0x623904 | if ((unique, 0x31300, 1)) goto (ram, 0x623950, 1) |  | (ram, 0x623950, 1), (unique, 0x31300, 1) | inferred |
| 176 | 0x623908 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 177 | 0x623914 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x623914 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 179 | 0x623914 | (unique, 0x10000276, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x178, 8)) | (unique, 0x10000276, 8) | (unique, 0x100000ee, 8), (const, 0x178, 8) | inferred |
| 180 | 0x623914 | (unique, 0x1000030f, 8) = ptradd((unique, 0x10000276, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000276, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 181 | 0x623914 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x1f8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030f, 8), (const, 0x1f8, 8) | inferred |
| 182 | 0x623918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x623918 | (unique, 0x100003af, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 184 | 0x623918 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003af, 8), (const, 0x18, 8) | inferred |
| 185 | 0x62391c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 186 | 0x62391c | if ((unique, 0x31400, 1)) goto (ram, 0x623938, 1) |  | (ram, 0x623938, 1), (unique, 0x31400, 1) | inferred |
| 187 | 0x623924 | (ram, 0x325610, 8)((unique, 0x100004af, 8)) |  | (ram, 0x325610, 8), (unique, 0x100004af, 8) | inferred |
| 188 | 0x623924 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0xd7, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0xd7, 4) | inferred |
| 189 | 0x623924 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xd7, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xd7, 4) | inferred |
| 190 | 0x623924 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xd7, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xd7, 4) | inferred |
| 191 | 0x623924 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xd7, 4) | inferred |
| 192 | 0x623924 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4) | inferred |
| 193 | 0x623924 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xd7, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xd7, 4) | inferred |
| 194 | 0x623924 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xd7, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xd7, 4) | inferred |
| 195 | 0x623924 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd7, 4) | inferred |
| 196 | 0x623924 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd7, 4) | inferred |
| 197 | 0x623924 | (unique, 0x100004af, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x100004af, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 198 | 0x623928 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x623928 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 200 | 0x623928 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bf, 8), (const, 0x18, 8) | inferred |
| 201 | 0x62392c | (unique, 0x100003cf, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 202 | 0x62392c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003cf, 8), (const, 0x8, 8) | inferred |
| 203 | 0x623930 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 204 | 0x623930 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0xe2, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0xe2, 4) | inferred |
| 205 | 0x623930 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xe2, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xe2, 4) | inferred |
| 206 | 0x623930 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xe2, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xe2, 4) | inferred |
| 207 | 0x623930 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xe2, 4) | inferred |
| 208 | 0x623930 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe2, 4) | inferred |
| 209 | 0x623930 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xe2, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xe2, 4) | inferred |
| 210 | 0x623930 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xe2, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xe2, 4) | inferred |
| 211 | 0x623930 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe2, 4) | inferred |
| 212 | 0x623930 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xe2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xe2, 4) | inferred |
| 213 | 0x623934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x623934 | (unique, 0x100003df, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 215 | 0x623934 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003df, 8), (const, 0x18, 8) | inferred |
| 216 | 0x623938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x623938 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 218 | 0x623938 | (ram, 0xd24830, 4) = phi((ram, 0xd24830, 4), (ram, 0xd24830, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (ram, 0xd24830, 4) | inferred |
| 219 | 0x623938 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 220 | 0x623938 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 221 | 0x623938 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 222 | 0x623938 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 223 | 0x623938 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 224 | 0x623938 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 225 | 0x623938 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 226 | 0x623944 | (unique, 0x1000045f, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000045f, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 227 | 0x623944 | (unique, 0x10000467, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000467, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 228 | 0x623944 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 229 | 0x623944 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000045f, 8) | exact |
| 230 | 0x623944 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000467, 8) | exact |
| 231 | 0x62394c | (ram, 0x32b8a0, 8)((unique, 0x100004b7, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x100004b7, 8) | inferred |
| 232 | 0x62394c | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0xf0, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0xf0, 4) | inferred |
| 233 | 0x62394c | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0xf0, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0xf0, 4) | inferred |
| 234 | 0x62394c | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0xf0, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0xf0, 4) | inferred |
| 235 | 0x62394c | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0xf0, 4) | inferred |
| 236 | 0x62394c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0xf0, 4) | inferred |
| 237 | 0x62394c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xf0, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xf0, 4) | inferred |
| 238 | 0x62394c | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0xf0, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0xf0, 4) | inferred |
| 239 | 0x62394c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf0, 4) | inferred |
| 240 | 0x62394c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf0, 4) | inferred |
| 241 | 0x62394c | (unique, 0x100004b7, 8) = cast((register, 0x8, 8)) | (unique, 0x100004b7, 8) | (register, 0x8, 8) | inferred |
| 242 | 0x623950 | (ram, 0xd24830, 4) = phi((ram, 0xd24830, 4), (ram, 0xd24830, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (ram, 0xd24830, 4) | inferred |
| 243 | 0x623950 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 244 | 0x623950 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 245 | 0x623950 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 246 | 0x623950 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | inferred |
| 247 | 0x623950 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 248 | 0x623950 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 249 | 0x623950 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 250 | 0x623950 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 251 | 0x623950 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 252 | 0x623950 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 253 | 0x623954 | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffffc0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 254 | 0x623958 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff... | inferred |
| 255 | 0x623958 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x103, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x103, 4) | inferred |
| 256 | 0x623958 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x103, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x103, 4) | inferred |
| 257 | 0x623958 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x103, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x103, 4) | inferred |
| 258 | 0x623958 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x103, 4) | inferred |
| 259 | 0x623958 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x103, 4) | inferred |
| 260 | 0x623958 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x103, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x103, 4) | inferred |
| 261 | 0x623958 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x103, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x103, 4) | inferred |
| 262 | 0x623958 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x103, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x103, 4) | inferred |
| 263 | 0x623958 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x103, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x103, 4) | inferred |
| 264 | 0x623960 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 265 | 0x623960 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x108, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x108, 4) | inferred |
| 266 | 0x623960 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x108, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x108, 4) | inferred |
| 267 | 0x623960 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x108, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x108, 4) | inferred |
| 268 | 0x623960 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x108, 4) | inferred |
| 269 | 0x623960 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x108, 4) | inferred |
| 270 | 0x623960 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x108, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x108, 4) | inferred |
| 271 | 0x623960 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x108, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x108, 4) | inferred |
| 272 | 0x623960 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x108, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x108, 4) | inferred |
| 273 | 0x623960 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x108, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x108, 4) | inferred |
| 274 | 0x623970 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 275 | 0x623970 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x110, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x110, 4) | inferred |
| 276 | 0x623970 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x110, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x110, 4) | inferred |
| 277 | 0x623970 | (ram, 0xd24868, 4) = indirect((register, 0x5000, 4), (const, 0x110, 4)) | (ram, 0xd24868, 4) | (register, 0x5000, 4), (const, 0x110, 4) | inferred |
| 278 | 0x623970 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x110, 4) | inferred |
| 279 | 0x623970 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x110, 4) | inferred |
| 280 | 0x623970 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x110, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x110, 4) | inferred |
| 281 | 0x623970 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x110, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x110, 4) | inferred |
| 282 | 0x623970 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x110, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x110, 4) | inferred |
| 283 | 0x623970 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x110, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x110, 4) | inferred |
| 284 | 0x623984 | branch((ram, 0x6239b4, 1)) |  | (ram, 0x6239b4, 1) | inferred |
| 285 | 0x623984 | (unique, 0x10000493, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000493, 4) | (register, 0x5000, 4) | inferred |
| 286 | 0x62398c | (register, 0x5100, 4) = phi((unique, 0x1000047f, 4), (unique, 0x10000483, 4)) | (register, 0x5100, 4) | (unique, 0x1000047f, 4), (unique, 0x10000483, 4) | inferred |
| 287 | 0x62398c | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 288 | 0x62398c | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 289 | 0x62398c | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 290 | 0x62398c | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 291 | 0x62398c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 292 | 0x62398c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 293 | 0x623998 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 294 | 0x623998 | (ram, 0xd24830, 4) = indirect((unique, 0x10000487, 4), (const, 0x77, 4)) | (ram, 0xd24830, 4) | (unique, 0x10000487, 4), (const, 0x77, 4) | inferred |
| 295 | 0x623998 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x77, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x77, 4) | inferred |
| 296 | 0x623998 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x77, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x77, 4) | inferred |
| 297 | 0x623998 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x77, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x77, 4) | inferred |
| 298 | 0x623998 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x77, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x77, 4) | inferred |
| 299 | 0x623998 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x77, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x77, 4) | inferred |
| 300 | 0x623998 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x77, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x77, 4) | inferred |
| 301 | 0x623998 | (unique, 0x10000487, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000487, 4) | (register, 0x5100, 4) | inferred |
| 302 | 0x6239a8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 303 | 0x6239a8 | (ram, 0xd24830, 4) = indirect((ram, 0xd24830, 4), (const, 0x7f, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4), (const, 0x7f, 4) | inferred |
| 304 | 0x6239a8 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x7f, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x7f, 4) | inferred |
| 305 | 0x6239a8 | (ram, 0xd24868, 4) = indirect((register, 0x5000, 4), (const, 0x7f, 4)) | (ram, 0xd24868, 4) | (register, 0x5000, 4), (const, 0x7f, 4) | inferred |
| 306 | 0x6239a8 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x7f, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x7f, 4) | inferred |
| 307 | 0x6239a8 | (ram, 0xcba8e4, 4) = indirect((ram, 0xcba8e4, 4), (const, 0x7f, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (const, 0x7f, 4) | inferred |
| 308 | 0x6239a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7f, 4) | inferred |
| 309 | 0x6239a8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x7f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x7f, 4) | inferred |
| 310 | 0x6239b0 | (unique, 0x1000048f, 4) = copy((ram, 0xd24830, 4)) | (unique, 0x1000048f, 4) | (ram, 0xd24830, 4) | inferred |
| 311 | 0x6239b4 | (ram, 0xd24830, 4) = phi((unique, 0x1000048b, 4), (unique, 0x1000048f, 4), (unique, 0x10000493, 4)) | (ram, 0xd24830, 4) | (unique, 0x1000048b, 4), (unique, 0x1000048f, 4), (unique, 0x100004... | inferred |
| 312 | 0x6239b4 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 313 | 0x6239b4 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 314 | 0x6239b4 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 315 | 0x6239b4 | (ram, 0xcba8e4, 4) = phi((ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4) | inferred |
| 316 | 0x6239b4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 317 | 0x6239b4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 318 | 0x6239c4 | return  |  | (const, 0x0, 8) | inferred |
| 319 | 0x6239c4 | (ram, 0xd24830, 4) = copy((ram, 0xd24830, 4)) | (ram, 0xd24830, 4) | (ram, 0xd24830, 4) | inferred |
| 320 | 0x6239c4 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 321 | 0x6239c4 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 322 | 0x6239c4 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 323 | 0x6239c4 | (ram, 0xcba8e4, 4) = copy((ram, 0xcba8e4, 4)) | (ram, 0xcba8e4, 4) | (ram, 0xcba8e4, 4) | inferred |
| 324 | 0x6239c4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 325 | 0x6239c4 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6237ec\n0x62380c"]
    BB1["Block 1\n0x623828\n0x62383c"]
    BB2["Block 2\n0x62385c\n0x623878"]
    BB3["Block 3\n0x6238b4\n0x6238c4"]
    BB4["Block 4\n0x6238c4\n0x6238c4"]
    BB5["Block 5\n0x6238c4\n0x6238f0"]
    BB6["Block 6\n0x62387c\n0x62387c"]
    BB7["Block 7\n0x623880\n0x623894"]
    BB8["Block 8\n0x623898\n0x6238b0"]
    BB9["Block 9\n0x6238f4\n0x623904"]
    BB10["Block 10\n0x623908\n0x62391c"]
    BB11["Block 11\n0x623920\n0x623934"]
    BB12["Block 12\n0x623938\n0x62394c"]
    BB13["Block 13\n0x623950\n0x623984"]
    BB14["Block 14\n0x623840\n0x623844"]
    BB15["Block 15\n0x623848\n0x623858"]
    BB16["Block 16\n0x62398c\n0x6239b0"]
    BB17["Block 17\n0x623810\n0x623824"]
    BB18["Block 18\n0x6239b4\n0x6239c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6237ec | 0x62380c | 0 | 2 |
| 1 | 0x623828 | 0x62383c | 1 | 2 |
| 2 | 0x62385c | 0x623878 | 1 | 2 |
| 3 | 0x6238b4 | 0x6238c4 | 1 | 2 |
| 4 | 0x6238c4 | 0x6238c4 | 1 | 1 |
| 5 | 0x6238c4 | 0x6238f0 | 2 | 1 |
| 6 | 0x62387c | 0x62387c | 1 | 2 |
| 7 | 0x623880 | 0x623894 | 1 | 1 |
| 8 | 0x623898 | 0x6238b0 | 2 | 1 |
| 9 | 0x6238f4 | 0x623904 | 2 | 2 |
| 10 | 0x623908 | 0x62391c | 1 | 2 |
| 11 | 0x623920 | 0x623934 | 1 | 1 |
| 12 | 0x623938 | 0x62394c | 2 | 1 |
| 13 | 0x623950 | 0x623984 | 2 | 1 |
| 14 | 0x623840 | 0x623844 | 1 | 2 |
| 15 | 0x623848 | 0x623858 | 1 | 1 |
| 16 | 0x62398c | 0x6239b0 | 2 | 1 |
| 17 | 0x623810 | 0x623824 | 1 | 1 |
| 18 | 0x6239b4 | 0x6239c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6237ec\n0x62380f"]
    BB1["Block 1\n0x623810\n0x623827"]
    BB2["Block 2\n0x623828\n0x62383f"]
    BB3["Block 3\n0x623840\n0x623847"]
    BB4["Block 4\n0x623848\n0x62385b"]
    BB5["Block 5\n0x62385c\n0x62387b"]
    BB6["Block 6\n0x62387c\n0x62387f"]
    BB7["Block 7\n0x623880\n0x623897"]
    BB8["Block 8\n0x623898\n0x6238b3"]
    BB9["Block 9\n0x6238b4\n0x6238f3"]
    BB10["Block 10\n0x6238f4\n0x623907"]
    BB11["Block 11\n0x623908\n0x62391f"]
    BB12["Block 12\n0x623920\n0x623937"]
    BB13["Block 13\n0x623938\n0x62394f"]
    BB14["Block 14\n0x623950\n0x623987"]
    BB15["Block 15\n0x623988\n0x62398b"]
    BB16["Block 16\n0x62398c\n0x6239b3"]
    BB17["Block 17\n0x6239b4\n0x6239c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB17
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6237ec | 0x62380f | 9 |
| 1 | 0x623810 | 0x623827 | 6 |
| 2 | 0x623828 | 0x62383f | 6 |
| 3 | 0x623840 | 0x623847 | 2 |
| 4 | 0x623848 | 0x62385b | 5 |
| 5 | 0x62385c | 0x62387b | 8 |
| 6 | 0x62387c | 0x62387f | 1 |
| 7 | 0x623880 | 0x623897 | 6 |
| 8 | 0x623898 | 0x6238b3 | 7 |
| 9 | 0x6238b4 | 0x6238f3 | 16 |
| 10 | 0x6238f4 | 0x623907 | 5 |
| 11 | 0x623908 | 0x62391f | 6 |
| 12 | 0x623920 | 0x623937 | 6 |
| 13 | 0x623938 | 0x62394f | 6 |
| 14 | 0x623950 | 0x623987 | 14 |
| 15 | 0x623988 | 0x62398b | 1 |
| 16 | 0x62398c | 0x6239b3 | 10 |
| 17 | 0x6239b4 | 0x6239c7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 1 | 14 |
| 14 | 15 |
| 14 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321e40, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x321e40, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateCachedSinCos["CalculateCachedSinCos"]
    InitFrontEndMap_caller["InitFrontEndMap"]
    InitFrontEndMap_caller --> CalculateCachedSinCos
    DrawMap_caller["DrawMap"]
    DrawMap_caller --> CalculateCachedSinCos
    GetLookDirection_callee["GetLookDirection"]
    CalculateCachedSinCos -->|"call"| GetLookDirection_callee
    atan2f_callee["atan2f"]
    CalculateCachedSinCos -->|"call"| atan2f_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateCachedSinCos -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateCachedSinCos -->|"call"| UpdateMatrix_callee
    Normalise_callee["Normalise"]
    CalculateCachedSinCos -->|"call"| Normalise_callee
    GetLookDirection_callee["GetLookDirection"]
    CalculateCachedSinCos -->|"call"| GetLookDirection_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalculateCachedSinCos -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalculateCachedSinCos -->|"call"| UpdateMatrix_callee
    Normalise_callee["Normalise"]
    CalculateCachedSinCos -->|"call"| Normalise_callee
    atan2f_callee["atan2f"]
    CalculateCachedSinCos -->|"call"| atan2f_callee
    sinf_callee["sinf"]
    CalculateCachedSinCos -->|"call"| sinf_callee
    cosf_callee["cosf"]
    CalculateCachedSinCos -->|"call"| cosf_callee
    sinf_callee["sinf"]
    CalculateCachedSinCos -->|"call"| sinf_callee
    cosf_callee["cosf"]
    CalculateCachedSinCos -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitFrontEndMap` | `CRadar` | `0x623d34` |
| `DrawMap` | `CRadar` | `0x623578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLookDirection` | `CCamera` | `0x321e40` | `0x623834` | No | Yes | GetLookDirection |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x623850` | No | Yes | atan2f |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x623884` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x623890` | No | Yes | UpdateMatrix |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6238ac` | No | Yes | Normalise |
| `GetLookDirection` | `CCamera` | `0x321e40` | `0x623900` | No | Yes | GetLookDirection |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x623924` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x623930` | No | Yes | UpdateMatrix |
| `Normalise` | `CVector` | `0x32b8a0` | `0x62394c` | No | Yes | Normalise |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x623958` | No | Yes | atan2f |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x623960` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x623970` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x623998` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6239a8` | No | Yes | cosf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a3b0` | — | — | INDIRECTION | No | Yes |
| `0x8d75d8` | — | — | DATA | No | Yes |
| `0x623584` | CRadar::DrawMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623d40` | CRadar::InitFrontEndMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

