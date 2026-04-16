# Function: `GetPositionRelativeToCamera`

> **Qualified Name:** `CAEAudioEnvironment::GetPositionRelativeToCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56c2e0` |
| **Signature** | `void GetPositionRelativeToCamera(CVector * pRelativePosition, CVector * pOriginalPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioEnvironment` |
| **Class** | `CAEAudioEnvironment` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x56c2e0` .. `0x56c4bf` |

## Function Metadata

**Comment:**

AEAudioEnvironment.cpp:101
DWARF DIE: 86f64b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56c2e0
 * Qualified namespace: CAEAudioEnvironment
 * Class / struct (namespace): CAEAudioEnvironment
 * Signature: void GetPositionRelativeToCamera(CVector * pRelativePosition, CVector * pOriginalPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEAudioEnvironment.cpp:101
   DWARF DIE: 86f64b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEAudioEnvironment::GetPositionRelativeToCamera
               (CVector *pRelativePosition,CVector *pOriginalPosition)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  CPlayerPed *pCVar6;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CMatrix local_80;
  
                    /* Unresolved local var: CMatrix CameraMatrix@[???]
                       Unresolved local var: float fDistToPlayer@[???]
                       Unresolved local var: float fBoomMikeLength@[???]
                       Unresolved local var: CVector TranslatedPosition@[???]
                       Unresolved local var: CVector CamToPlayer@[???]
                       Unresolved local var: CVector MikePosition@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  local_80.m_pRwMat = (RwMatrix *)0x0;
  local_80.m_owner = 0;
  if (pOriginalPosition != (CVector *)0x0) {
    uVar3 = TheCamera.Cams[TheCamera.ActiveCam].Mode;
    if ((uVar3 < 0x11) && ((1 << (ulong)((int)(short)uVar3 & 0x1f) & 0x10180U) != 0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
      CMatrix::operator=(&local_80,&TheCamera.m_cameraMatrix);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      pCVar2 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar10 = (pCVar2->m_translate).super_RwV3d.x - local_80.xy * 2.0;
      fVar8 = (pCVar2->m_translate).super_RwV3d.y - local_80.yy * 2.0;
      fVar9 = (pCVar2->m_translate).super_RwV3d.z - local_80.zy * 2.0;
    }
    else {
      pCVar6 = FindPlayerPed(-1);
      fVar9 = 0.0;
      if (pCVar6 != (CPlayerPed *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pCVar6->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar2 = &(pCVar6->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar7->tx;
        }
        pCVar1 = &TheCamera.super_CPlaceable.m_transform;
        if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar8 = (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
        fVar9 = (pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar10 = (pCVar2->m_translate).super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float Sqrt(float f) */
        fVar9 = SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10) + -0.5;
      }
      fVar8 = fVar9;
      if (0.5 <= fVar9) {
        fVar8 = 0.5;
      }
      bVar4 = false;
      bVar5 = false;
      if (fVar9 < 0.0) {
        bVar4 = false;
        bVar5 = true;
        if (!NAN(fVar9)) {
          bVar4 = fVar9 < 0.5;
          bVar5 = false;
        }
      }
      fVar9 = 0.0;
      if (bVar4 == bVar5) {
        fVar9 = fVar8;
      }
      CMatrix::operator=(&local_80,&TheCamera.m_cameraMatrix);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      pCVar2 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar10 = (pCVar2->m_translate).super_RwV3d.x + fVar9 * local_80.xy;
      fVar8 = (pCVar2->m_translate).super_RwV3d.y + local_80.yy * fVar9;
      fVar9 = (pCVar2->m_translate).super_RwV3d.z + local_80.zy * fVar9;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar10 = (pOriginalPosition->super_RwV3d).x - fVar10;
    fVar8 = (pOriginalPosition->super_RwV3d).y - fVar8;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar9 = (pOriginalPosition->super_RwV3d).z - fVar9;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    (pRelativePosition->super_RwV3d).x =
         -(fVar9 * local_80.zx) - (fVar8 * local_80.yx + local_80.xx * fVar10);
    (pRelativePosition->super_RwV3d).y =
         fVar8 * local_80.yy + local_80.xy * fVar10 + local_80.zy * fVar9;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    (pRelativePosition->super_RwV3d).z =
         fVar8 * local_80.yz + local_80.xz * fVar10 + local_80.zz * fVar9;
  }
  CMatrix::~CMatrix(&local_80);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56c2e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56c2e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56c2e0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56c300` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x56c304` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x56c308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x56c308` | **CBRANCH** | `` | `(ram, 0x56c4a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x56c318` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x56c324` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x56c324` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56c324` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x10000086, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56c324` | **PTRADD** | `(unique, 0x10000216, 8)` | `(unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x56c324` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000216, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56c32c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4bb00, 2), (const, 0x11, 2)` | Unsigned integer less-than (<) |
| 14 | `0x56c32c` | **CBRANCH** | `` | `(ram, 0x56c38c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x56c334` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16 | `0x56c334` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x56c334` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 18 | `0x56c334` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x100004a2, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x56c334` | **CAST** | `(unique, 0x100004a2, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 20 | `0x56c340` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x10180, 4)` | Bitwise AND |
| 21 | `0x56c344` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x56c344` | **CBRANCH** | `` | `(ram, 0x56c38c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x56c350` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x8, 8), (unique, 0x1000009e, 8)` | Direct function call |
| 24 | `0x56c350` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x56c350` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x56c350` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x56c350` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x56c350` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x56c350` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56c350` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x56c350` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x56c350` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x56c350` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x56c350` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x56c350` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x56c350` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x56c350` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x56c350` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x56c358` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x56c358` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x56c358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x56c364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x56c368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x56c36c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x56c36c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000486, 8), (unique, 0x1000048e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x56c36c` | **COPY** | `(unique, 0x10000486, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x56c36c` | **COPY** | `(unique, 0x1000048e, 8)` | `(unique, 0x100004bc, 8)` | Direct copy/assignment of a value |
| 48 | `0x56c36c` | **CAST** | `(unique, 0x100004bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x56c370` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 50 | `0x56c370` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x56c370` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x56c370` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x56c370` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x56c370` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x56c370` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x1000032e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x56c370` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000336, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x56c374` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x56c374` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x56c374` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x56c374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000346, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x56c37c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 62 | `0x56c37c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 63 | `0x56c380` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 64 | `0x56c380` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 65 | `0x56c384` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 66 | `0x56c384` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 67 | `0x56c388` | **BRANCH** | `` | `(ram, 0x56c450, 1)` | Unconditional jump to target address |
| 68 | `0x56c390` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 69 | `0x56c390` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x56c390` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x56c390` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x56c390` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x56c390` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x56c390` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x56c390` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x56c390` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x56c390` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x56c390` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x56c390` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x56c390` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x56c390` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x56c398` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x56c39c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x56c39c` | **CBRANCH** | `` | `(ram, 0x56c3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x56c3a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x56c3a0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x56c3a0` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x56c3a0` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x56c3a0` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x56c3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x56c3a8` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x56c3a8` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x56c3a8` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x56c3a8` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x56c3a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000406, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x56c3ac` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x56c3ac` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x56c3ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000126, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x56c3b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x56c3b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x56c3b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x56c3b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000476, 8), (unique, 0x1000047e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x56c3b8` | **COPY** | `(unique, 0x10000476, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 104 | `0x56c3b8` | **COPY** | `(unique, 0x1000047e, 8)` | `(unique, 0x100004a4, 8)` | Direct copy/assignment of a value |
| 105 | `0x56c3b8` | **CAST** | `(unique, 0x100004a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 106 | `0x56c3bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x56c3c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x56c3c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x56c3c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000466, 8), (unique, 0x1000046e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x56c3c4` | **COPY** | `(unique, 0x10000466, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 111 | `0x56c3c4` | **COPY** | `(unique, 0x1000046e, 8)` | `(unique, 0x100004ac, 8)` | Direct copy/assignment of a value |
| 112 | `0x56c3c4` | **CAST** | `(unique, 0x100004ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x56c3c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000376, 8)` | Load value from memory address |
| 114 | `0x56c3c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x56c3c8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x56c3c8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x56c3c8` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x56c3c8` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x56c3c8` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x56c3c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000286, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x56c3cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000416, 8)` | Load value from memory address |
| 122 | `0x56c3cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 123 | `0x56c3cc` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x56c3cc` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x56c3cc` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x56c3cc` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x56c3cc` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x56c3cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000038e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x56c3d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x56c3d0` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x56c3d0` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x56c3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x56c3d4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x56c3d4` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x56c3d4` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x56c3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x56c3d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 138 | `0x56c3dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 139 | `0x56c3e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 140 | `0x56c3e4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 141 | `0x56c3e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 142 | `0x56c3e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x56c3ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 144 | `0x56c3ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x56c3f0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 146 | `0x56c3f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 147 | `0x56c3fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x56c400` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 149 | `0x56c404` | **CBRANCH** | `` | `(ram, 0x56c408, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 150 | `0x56c404` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 151 | `0x56c404` | **COPY** | `(unique, 0x10000496, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 152 | `0x56c408` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000496, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x56c408` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 154 | `0x56c40c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 155 | `0x56c40c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x56c40c` | **CBRANCH** | `` | `(ram, 0x56c410, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 157 | `0x56c40c` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 158 | `0x56c40c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 159 | `0x56c40c` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 160 | `0x56c40c` | **CBRANCH** | `` | `(ram, 0x56c410, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 161 | `0x56c40c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 162 | `0x56c40c` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 163 | `0x56c40c` | **BOOL_NEGATE** | `(unique, 0x1000006b, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 164 | `0x56c410` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x56c410` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x56c418` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 167 | `0x56c418` | **CBRANCH** | `` | `(ram, 0x56c41c, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x56c418` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x56c418` | **COPY** | `(unique, 0x1000049a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 170 | `0x56c418` | **COPY** | `(unique, 0x1000049e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 171 | `0x56c41c` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x8, 8), (unique, 0x100000ae, 8)` | Direct function call |
| 172 | `0x56c41c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000049a, 4), (unique, 0x1000049e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x56c41c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x56c41c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x56c41c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x56c41c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x56c41c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x56c41c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x56c41c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x56c41c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x56c41c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x56c41c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x56c41c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x56c41c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x56c41c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x56c41c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x56c41c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x56c424` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x56c424` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x56c424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x56c430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x56c434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x56c438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x56c438` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000456, 8), (unique, 0x1000045e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x56c438` | **COPY** | `(unique, 0x10000456, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 196 | `0x56c438` | **COPY** | `(unique, 0x1000045e, 8)` | `(unique, 0x100004b4, 8)` | Direct copy/assignment of a value |
| 197 | `0x56c438` | **CAST** | `(unique, 0x100004b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 198 | `0x56c43c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8)` | Load value from memory address |
| 199 | `0x56c43c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 200 | `0x56c43c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x56c43c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x56c43c` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x56c43c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x56c43c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x56c43c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x56c440` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x56c440` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x56c440` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x56c440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x56c444` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 211 | `0x56c444` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x56c448` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 213 | `0x56c448` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x56c44c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 215 | `0x56c44c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 216 | `0x56c450` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 217 | `0x56c450` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 218 | `0x56c450` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x56c450` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x56c450` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x56c450` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x56c450` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x56c450` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x56c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x56c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x56c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x56c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x56c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x56c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x56c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x56c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x56c450` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x56c450` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x56c450` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x56c450` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x56c450` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x56c450` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x56c454` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x56c454` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x56c454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x56c458` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 242 | `0x56c45c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 243 | `0x56c464` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 244 | `0x56c46c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 245 | `0x56c470` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 246 | `0x56c474` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 247 | `0x56c474` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 248 | `0x56c478` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 249 | `0x56c478` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x56c47c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 251 | `0x56c47c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 252 | `0x56c47c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199500, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 253 | `0x56c480` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 254 | `0x56c480` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x56c484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000316, 8), (register, 0x5040, 4)` | Store value to memory address |
| 256 | `0x56c484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 257 | `0x56c484` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x56c484` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x56c484` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x56c484` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x56c484` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x56c484` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x56c484` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x56c484` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x56c490` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point multiplication |
| 266 | `0x56c494` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 267 | `0x56c494` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 268 | `0x56c498` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 269 | `0x56c498` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 270 | `0x56c49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 271 | `0x56c49c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x56c49c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x56c49c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x56c49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x56c4a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x56c4a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x56c4a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x56c4a0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x56c4a4` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 280 | `0x56c4a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x56c4a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x56c4a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x56c4a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x56c4bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 285 | `0x56c4bc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 286 | `0x56c4bc` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (unique, 0x10000496, 4) | ? | — | 947 | 1476 | 529 |
| fVar8 | (register, 0x5040, 4) | ? | — | 411 | 421 | 10 |
| fVar8 | (register, 0x5060, 4) | ? | — | 947 | 1478 | 531 |
| fVar8 | (register, 0x5060, 4) | ? | — | 475 | 947 | 472 |
| fVar8 | (register, 0x5060, 4) | ? | — | 183 | 256 | 73 |
| fVar8 | (register, 0x5060, 4) | ? | — | 183 | 946 | 763 |
| fVar8 | (register, 0x5060, 4) | ? | — | 156 | 946 | 790 |
| fVar8 | (register, 0x5060, 4) | ? | — | 608 | 946 | 338 |
| fVar9 | (unique, 0x1000049a, 4) | ? | — | 1202 | 1477 | 275 |
| fVar9 | (unique, 0x1000049e, 4) | ? | — | 1202 | 1478 | 276 |
| fVar9 | (register, 0x5020, 4) | ? | — | 508 | 1476 | 968 |
| fVar9 | (register, 0x5020, 4) | ? | — | 308 | 877 | 569 |
| fVar9 | (register, 0x5020, 4) | ? | — | 445 | 877 | 432 |
| fVar9 | (register, 0x5020, 4) | ? | — | 416 | 431 | 15 |
| fVar9 | (register, 0x5080, 4) | ? | — | 200 | 263 | 63 |
| fVar9 | (register, 0x5080, 4) | ? | — | 200 | 986 | 786 |
| fVar9 | (register, 0x5080, 4) | ? | — | 158 | 986 | 828 |
| fVar9 | (register, 0x5080, 4) | ? | — | 610 | 986 | 376 |
| fVar9 | (register, 0x5100, 4) | ? | — | 605 | 1202 | 597 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 300 | 1364 | 1064 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 316 | 1368 | 1052 |
| pOriginalPosition | (register, 0x4008, 8) | ? | — | 32 | 1386 | 1354 |
| local_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 28 | 1265 | 1237 |
| local_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1262 | 1264 | 2 |
| local_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1260 | 1261 | 1 |
| local_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1261 | 1264 | 3 |
| local_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1264 | 1265 | 1 |
| local_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1263 | 1265 | 2 |
| local_80 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1263 | 1263 | 0 |
| pRelativePosition | (register, 0x4000, 8) | ? | — | 1388 | 1391 | 3 |
| fVar10 | (register, 0x5060, 4) | ? | — | 426 | 433 | 7 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 178 | 261 | 83 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 178 | 1021 | 843 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 154 | 1021 | 867 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 606 | 1021 | 415 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 681 | 1417 | 736 |
| pCVar1 | (unique, 0x10000466, 8) | ? | — | 681 | 1470 | 789 |
| pCVar1 | (unique, 0x1000046e, 8) | ? | — | 681 | 1471 | 790 |
| bVar4 | (register, 0x100, 1) | ? | — | 524 | 727 | 203 |
| bVar4 | (register, 0x100, 1) | ? | — | 496 | 727 | 231 |
| bVar4 | (register, 0x100, 1) | ? | — | 504 | 727 | 223 |
| bVar4 | (register, 0x100, 1) | ? | — | 512 | 727 | 215 |
| bVar5 | (register, 0x103, 1) | ? | — | 524 | 757 | 233 |
| bVar5 | (register, 0x103, 1) | ? | — | 502 | 757 | 255 |
| bVar5 | (register, 0x103, 1) | ? | — | 507 | 757 | 250 |
| bVar5 | (register, 0x103, 1) | ? | — | 515 | 757 | 242 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 683 | 1374 | 691 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 679 | 1423 | 744 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 684 | 1402 | 718 |
| pCVar2 | (unique, 0x10000456, 8) | ? | — | 679 | 1468 | 789 |
| pCVar2 | (unique, 0x1000045e, 8) | ? | — | 679 | 1469 | 790 |
| pCVar2 | (unique, 0x10000476, 8) | ? | — | 683 | 1472 | 789 |
| pCVar2 | (unique, 0x1000047e, 8) | ? | — | 683 | 1473 | 790 |
| pCVar2 | (unique, 0x10000486, 8) | ? | — | 684 | 1474 | 790 |
| pCVar2 | (unique, 0x1000048e, 8) | ? | — | 684 | 1475 | 791 |
| uVar3 | (unique, 0x4bb00, 2) | ? | — | 44 | 1479 | 1435 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOriginalPosition | CVector * | 1 |
| pRelativePosition | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5060, 4) | 0x56c408 | COPY@0x56c418 |
| fVar8 | (register, 0x5060, 4) | 0x56c450 | FLOAT_SUB@0x56c45c |
| fVar9 | (register, 0x5020, 4) | 0x56c3fc | FLOAT_LESSEQUAL@0x56c400, COPY@0x56c404, FLOAT_LESS@0x56c408, FLOAT_NAN@0x56c40c, FLOAT... |
| fVar9 | (register, 0x5080, 4) | 0x56c450 | FLOAT_SUB@0x56c464 |
| fVar9 | (register, 0x5100, 4) | 0x56c41c | FLOAT_MULT@0x56c444, FLOAT_MULT@0x56c448, FLOAT_MULT@0x56c44c |
| local_80 | (stack, 0xffffffffffffffc0, 8) | 0x56c450 | MULTIEQUAL@0x56c4a0 |
| local_80 | (stack, 0xffffffffffffffc0, 8) | 0x56c4a0 | INDIRECT@0x56c4a4 |
| fVar10 | (register, 0x50a0, 4) | 0x56c450 | FLOAT_SUB@0x56c458 |
| pCVar1 | (unique, 0x3b500, 8) | 0x56c3c4 | PTRSUB@0x56c3cc, PTRSUB@0x56c3cc, PTRSUB@0x56c3d4 |
| bVar4 | (register, 0x100, 1) | 0x56c410 | INT_EQUAL@0x56c418 |
| bVar5 | (register, 0x103, 1) | 0x56c410 | INT_EQUAL@0x56c418 |
| pCVar2 | (unique, 0x3b500, 8) | 0x56c3b8 | PTRSUB@0x56c3c8, PTRSUB@0x56c3c8, PTRSUB@0x56c3d0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x56c438 | PTRSUB@0x56c43c, PTRSUB@0x56c43c, PTRSUB@0x56c440 |
| pCVar2 | (unique, 0x3b500, 8) | 0x56c36c | PTRSUB@0x56c370, PTRSUB@0x56c370, PTRSUB@0x56c374 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 143

## Decompiler AST

Nodes: 599 | Edges: 598

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56c2e0 | — |
| block_1 | BlockNode | B1 | 0x56c30c | — |
| block_2 | BlockNode | B2 | 0x56c330 | — |
| block_3 | BlockNode | B3 | 0x56c38c | — |
| block_4 | BlockNode | B4 | 0x56c3a0 | — |
| block_5 | BlockNode | B5 | 0x56c3b8 | — |
| block_6 | BlockNode | B6 | 0x56c3b8 | — |
| block_7 | BlockNode | B7 | 0x56c3c4 | — |
| block_8 | BlockNode | B8 | 0x56c3c4 | — |
| block_9 | BlockNode | B9 | 0x56c3fc | — |
| block_10 | BlockNode | B10 | 0x56c404 | — |
| block_11 | BlockNode | B11 | 0x56c408 | — |
| block_12 | BlockNode | B12 | 0x56c40c | — |
| block_13 | BlockNode | B13 | 0x56c40c | — |
| block_14 | BlockNode | B14 | 0x56c410 | — |
| block_15 | BlockNode | B15 | 0x56c418 | — |
| block_16 | BlockNode | B16 | 0x56c41c | — |
| block_17 | BlockNode | B17 | 0x56c438 | — |
| block_18 | BlockNode | B18 | 0x56c438 | — |
| block_19 | BlockNode | B19 | 0x56c348 | — |
| block_20 | BlockNode | B20 | 0x56c36c | — |
| block_21 | BlockNode | B21 | 0x56c36c | — |
| block_22 | BlockNode | B22 | 0x56c450 | — |
| block_23 | BlockNode | B23 | 0x56c4a0 | — |
| stmt_0 | StmtNode | assignment | 0x56c2e0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56c2e0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56c2e0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56c300 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56c304 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56c308 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x56c308 | 6 |
| expr_13 | ExprNode | None (ram, 0x56c4a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x56c318 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_16 | StmtNode | load | 0x56c324 | 8 |
| expr_17 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56c324 | 9 |
| expr_19 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56c324 | 10 |
| expr_21 | ExprNode | (unique, 0x10000206, 8) (unique, 0x10000086, 8), (const, 0x178, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56c324 | 11 |
| expr_23 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000206, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x56c324 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000216, 8), (const, 0xe, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56c32c | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4bb00, 2), (const, 0x11, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x56c32c | 14 |
| expr_29 | ExprNode | None (ram, 0x56c38c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x56c334 | 15 |
| expr_31 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56c334 | 16 |
| expr_33 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56c334 | 17 |
| expr_35 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56c334 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x100004a2, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x56c334 | 19 |
| expr_39 | ExprNode | (unique, 0x100004a2, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x56c340 | 20 |
| expr_41 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x10180, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56c344 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x56c344 | 22 |
| expr_45 | ExprNode | None (ram, 0x56c38c, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x56c350 | 23 |
| expr_47 | ExprNode | None (ram, 0x323730, 8), (register, 0x8, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56c350 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56c350 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56c350 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56c350 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x56c350 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56c350 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56c350 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56c350 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56c350 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x56c350 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x51, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x56c350 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x51, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56c350 | 35 |
| expr_71 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x51, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x56c350 | 36 |
| expr_73 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x56c350 | 37 |
| expr_75 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56c350 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x970, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56c358 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56c358 | 40 |
| expr_81 | ExprNode | (unique, 0x100000de, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56c358 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x56c364 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56c368 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x56c36c | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x56c36c | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000486, 8), (unique, 0x1000048e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56c36c | 46 |
| expr_93 | ExprNode | (unique, 0x10000486, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x56c36c | 47 |
| expr_95 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x100004bc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56c36c | 48 |
| expr_97 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x56c370 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003de, 8) | — | — |
| stmt_100 | StmtNode | load | 0x56c370 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x56c370 | 51 |
| expr_103 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56c370 | 52 |
| expr_105 | ExprNode | (unique, 0x10000236, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x56c370 | 53 |
| expr_107 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56c370 | 54 |
| expr_109 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x56c370 | 55 |
| expr_111 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000032e, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56c370 | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000336, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x56c374 | 57 |
| expr_115 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x56c374 | 58 |
| expr_117 | ExprNode | (unique, 0x10000246, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x56c374 | 59 |
| expr_119 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56c374 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000346, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x56c37c | 61 |
| expr_123 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff90, 4), (const, 0x40000000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x56c37c | 62 |
| expr_125 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x56c380 | 63 |
| expr_127 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff94, 4), (const, 0x40000000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x56c380 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56c384 | 65 |
| expr_131 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffff98, 4), (const, 0x40000000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x56c384 | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x56c388 | 67 |
| expr_135 | ExprNode | None (ram, 0x56c450, 1) | — | — |
| stmt_136 | StmtNode | call | 0x56c390 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x56c390 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x12c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x56c390 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x12c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x56c390 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x12c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x56c390 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x12c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56c390 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x12c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x56c390 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x12c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x56c390 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x12c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x56c390 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x12c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x56c390 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x12c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x56c390 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x12c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x56c390 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x56c390 | 80 |
| expr_161 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x12c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x56c390 | 81 |
| expr_163 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x12c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x56c398 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x56c39c | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x56c39c | 84 |
| expr_169 | ExprNode | None (ram, 0x56c3fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | load | 0x56c3a0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x56c3a0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x56c3a0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x56c3a0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x56c3a0 | 89 |
| expr_179 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x10000356, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x56c3a0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f6, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x56c3a8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x56c3a8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x56c3a8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000366, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x56c3a8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000406, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x56c3a8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000406, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x56c3ac | 96 |
| expr_193 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x56c3ac | 97 |
| expr_195 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x56c3ac | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000126, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x56c3b0 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x56c3b4 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x56c3b8 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x56c3b8 | 102 |
| expr_205 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000476, 8), (unique, 0x1000047e, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x56c3b8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000476, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x56c3b8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x100004a4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x56c3b8 | 105 |
| expr_211 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x56c3bc | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x56c3c0 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x56c3c4 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x56c3c4 | 109 |
| expr_219 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000466, 8), (unique, 0x1000046e, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x56c3c4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000466, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x56c3c4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x100004ac, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x56c3c4 | 112 |
| expr_225 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | load | 0x56c3c8 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000376, 8) | — | — |
| stmt_228 | StmtNode | load | 0x56c3c8 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x56c3c8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000146, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x56c3c8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x56c3c8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x56c3c8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x56c3c8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000376, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x56c3c8 | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000286, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | load | 0x56c3cc | 121 |
| expr_243 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000416, 8) | — | — |
| stmt_244 | StmtNode | load | 0x56c3cc | 122 |
| expr_245 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x56c3cc | 123 |
| expr_247 | ExprNode | (unique, 0x10000296, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x56c3cc | 124 |
| expr_249 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x56c3cc | 125 |
| expr_251 | ExprNode | (unique, 0x10000386, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x56c3cc | 126 |
| expr_253 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x56c3cc | 127 |
| expr_255 | ExprNode | (unique, 0x10000416, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x56c3cc | 128 |
| expr_257 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000038e, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x56c3d0 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x56c3d0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000166, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x56c3d0 | 131 |
| expr_263 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x56c3d0 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x56c3d4 | 133 |
| expr_267 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x56c3d4 | 134 |
| expr_269 | ExprNode | (unique, 0x100002be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x56c3d4 | 135 |
| expr_271 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x56c3d4 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a6, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x56c3d8 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x56c3dc | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x56c3e0 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x56c3e4 | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x56c3e8 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x56c3e8 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x56c3ec | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x56c3ec | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x56c3f0 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x56c3f8 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf000000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x56c3fc | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x56c400 | 148 |
| expr_297 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (register, 0x5020, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x56c404 | 149 |
| expr_299 | ExprNode | None (ram, 0x56c408, 1), (register, 0x100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x56c404 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (const, 0x3f000000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x56c404 | 151 |
| expr_303 | ExprNode | (unique, 0x10000496, 4) (register, 0x5020, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x56c408 | 152 |
| expr_305 | ExprNode | (register, 0x5060, 4) (unique, 0x10000496, 4), (register, 0x5060, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x56c408 | 153 |
| expr_307 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x56c40c | 154 |
| expr_309 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x56c40c | 155 |
| expr_311 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x56c40c | 156 |
| expr_313 | ExprNode | None (ram, 0x56c410, 1), (register, 0x100, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x56c40c | 157 |
| expr_315 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x56c40c | 158 |
| expr_317 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x56c40c | 159 |
| expr_319 | ExprNode | (unique, 0x1b500, 1) (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x56c40c | 160 |
| expr_321 | ExprNode | None (ram, 0x56c410, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x56c40c | 161 |
| expr_323 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x56c40c | 162 |
| expr_325 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x56c40c | 163 |
| expr_327 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x1b500, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x56c410 | 164 |
| expr_329 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x56c410 | 165 |
| expr_331 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_332 | StmtNode | assignment | 0x56c418 | 166 |
| expr_333 | ExprNode | (unique, 0x3d00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x56c418 | 167 |
| expr_335 | ExprNode | None (ram, 0x56c41c, 1), (unique, 0x3d00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x56c418 | 168 |
| expr_337 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x56c418 | 169 |
| expr_339 | ExprNode | (unique, 0x1000049a, 4) (register, 0x5100, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x56c418 | 170 |
| expr_341 | ExprNode | (unique, 0x1000049e, 4) (register, 0x5060, 4) | — | — |
| stmt_342 | StmtNode | call | 0x56c41c | 171 |
| expr_343 | ExprNode | None (ram, 0x323730, 8), (register, 0x8, 8), (unique, 0x100000ae, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x56c41c | 172 |
| expr_345 | ExprNode | (register, 0x5100, 4) (unique, 0x1000049a, 4), (unique, 0x1000049e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x56c41c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x21a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x56c41c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x21a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x56c41c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x21a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x56c41c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x21a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x56c41c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x21a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x56c41c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x21a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x56c41c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x21a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x56c41c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x21a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x56c41c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x21a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x56c41c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x21a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x56c41c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x21a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x56c41c | 184 |
| expr_369 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x21a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x56c41c | 185 |
| expr_371 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x21a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x56c41c | 186 |
| expr_373 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x56c41c | 187 |
| expr_375 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8), (const, 0x970, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x56c424 | 188 |
| expr_377 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x56c424 | 189 |
| expr_379 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x56c424 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000186, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x56c430 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x56c434 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x56c438 | 193 |
| expr_387 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x56c438 | 194 |
| expr_389 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000456, 8), (unique, 0x1000045e, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x56c438 | 195 |
| expr_391 | ExprNode | (unique, 0x10000456, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x56c438 | 196 |
| expr_393 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x100004b4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x56c438 | 197 |
| expr_395 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | load | 0x56c43c | 198 |
| expr_397 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000042e, 8) | — | — |
| stmt_398 | StmtNode | load | 0x56c43c | 199 |
| expr_399 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x56c43c | 200 |
| expr_401 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x56c43c | 201 |
| expr_403 | ExprNode | (unique, 0x100002de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x56c43c | 202 |
| expr_405 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x56c43c | 203 |
| expr_407 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x56c43c | 204 |
| expr_409 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x56c43c | 205 |
| expr_411 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003be, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | load | 0x56c440 | 206 |
| expr_413 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x56c440 | 207 |
| expr_415 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x56c440 | 208 |
| expr_417 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x56c440 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ce, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x56c444 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x56c444 | 211 |
| expr_423 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x56c448 | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff94, 4), (register, 0x5100, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x56c448 | 213 |
| expr_427 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x56c44c | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5100, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x56c44c | 215 |
| expr_431 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_432 | StmtNode | load | 0x56c450 | 216 |
| expr_433 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_434 | StmtNode | load | 0x56c450 | 217 |
| expr_435 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x56c450 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x56c450 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x56c450 | 220 |
| expr_441 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x56c450 | 221 |
| expr_443 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x56c450 | 222 |
| expr_445 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x56c450 | 223 |
| expr_447 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x56c450 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x56c450 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x56c450 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x56c450 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x56c450 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x56c450 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x56c450 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x56c450 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x56c450 | 232 |
| expr_465 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x56c450 | 233 |
| expr_467 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x56c450 | 234 |
| expr_469 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x56c450 | 235 |
| expr_471 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x56c450 | 236 |
| expr_473 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x56c450 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56c2e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x56c2e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x56c2e0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x56c300 | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x56c304 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x56c308 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x56c308 | if ((unique, 0x31600, 1)) goto (ram, 0x56c4a0, 1) |  | (ram, 0x56c4a0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x56c318 | (register, 0x4040, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4040, 8) | (ram, 0xcba92f, 1) | inferred |
| 8 | 0x56c324 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x56c324 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 10 | 0x56c324 | (unique, 0x10000206, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x178, 8)) | (unique, 0x10000206, 8) | (unique, 0x10000086, 8), (const, 0x178, 8) | inferred |
| 11 | 0x56c324 | (unique, 0x10000216, 8) = ptradd((unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0x228, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000206, 8), (register, 0x4040, 8), (const, 0x228, 8) | inferred |
| 12 | 0x56c324 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000216, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000216, 8), (const, 0xe, 8) | inferred |
| 13 | 0x56c32c | (unique, 0x1d00, 1) = int_less((unique, 0x4bb00, 2), (const, 0x11, 2)) | (unique, 0x1d00, 1) | (unique, 0x4bb00, 2), (const, 0x11, 2) | inferred |
| 14 | 0x56c32c | if ((unique, 0x1d00, 1)) goto (ram, 0x56c38c, 1) |  | (ram, 0x56c38c, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x56c334 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 16 | 0x56c334 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 17 | 0x56c334 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 18 | 0x56c334 | (register, 0x4040, 4) = int_sext((unique, 0x100004a2, 2)) | (register, 0x4040, 4) | (unique, 0x100004a2, 2) | inferred |
| 19 | 0x56c334 | (unique, 0x100004a2, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x100004a2, 2) | (unique, 0x4bb00, 2) | inferred |
| 20 | 0x56c340 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x10180, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x10180, 4) | inferred |
| 21 | 0x56c344 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 22 | 0x56c344 | if ((unique, 0x31500, 1)) goto (ram, 0x56c38c, 1) |  | (ram, 0x56c38c, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x56c350 | (ram, 0x323730, 8)((register, 0x8, 8), (unique, 0x1000009e, 8)) |  | (ram, 0x323730, 8), (register, 0x8, 8), (unique, 0x1000009e, 8) | inferred |
| 24 | 0x56c350 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x51, 4) | inferred |
| 25 | 0x56c350 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x51, 4) | inferred |
| 26 | 0x56c350 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x51, 4) | inferred |
| 27 | 0x56c350 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x51, 4) | inferred |
| 28 | 0x56c350 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x51, 4) | inferred |
| 29 | 0x56c350 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x51, 4) | inferred |
| 30 | 0x56c350 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x51, 4) | inferred |
| 31 | 0x56c350 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x51, 4) | inferred |
| 32 | 0x56c350 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x51, 4) | inferred |
| 33 | 0x56c350 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x51, 4) | inferred |
| 34 | 0x56c350 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x51, 4) | inferred |
| 35 | 0x56c350 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x51, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x51, 4) | inferred |
| 36 | 0x56c350 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x51, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x51, 4) | inferred |
| 37 | 0x56c350 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 38 | 0x56c350 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x970, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x970, 8) | inferred |
| 39 | 0x56c358 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 40 | 0x56c358 | (unique, 0x100000de, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 41 | 0x56c358 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 42 | 0x56c364 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 43 | 0x56c368 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x56c36c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x56c36c | (unique, 0x3b500, 8) = phi((unique, 0x10000486, 8), (unique, 0x1000048e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000486, 8), (unique, 0x1000048e, 8) | inferred |
| 46 | 0x56c36c | (unique, 0x10000486, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000486, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x56c36c | (unique, 0x1000048e, 8) = copy((unique, 0x100004bc, 8)) | (unique, 0x1000048e, 8) | (unique, 0x100004bc, 8) | inferred |
| 48 | 0x56c36c | (unique, 0x100004bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004bc, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x56c370 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 50 | 0x56c370 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x56c370 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x56c370 | (unique, 0x10000236, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x56c370 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 54 | 0x56c370 | (unique, 0x10000336, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 55 | 0x56c370 | (unique, 0x100003de, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000032e, 8), (const, 0x0, 8) | inferred |
| 56 | 0x56c370 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000336, 8), (const, 0x4, 8) | inferred |
| 57 | 0x56c374 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x56c374 | (unique, 0x10000246, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x56c374 | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 60 | 0x56c374 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000346, 8), (const, 0x8, 8) | inferred |
| 61 | 0x56c37c | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff90, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x40000000, 4) | inferred |
| 62 | 0x56c37c | (register, 0x50a0, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 63 | 0x56c380 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff94, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x40000000, 4) | inferred |
| 64 | 0x56c380 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 65 | 0x56c384 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffff98, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x40000000, 4) | inferred |
| 66 | 0x56c384 | (register, 0x5080, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 67 | 0x56c388 | branch((ram, 0x56c450, 1)) |  | (ram, 0x56c450, 1) | inferred |
| 68 | 0x56c390 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 69 | 0x56c390 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x12c, 4) | inferred |
| 70 | 0x56c390 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x12c, 4) | inferred |
| 71 | 0x56c390 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x12c, 4) | inferred |
| 72 | 0x56c390 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x12c, 4) | inferred |
| 73 | 0x56c390 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x12c, 4) | inferred |
| 74 | 0x56c390 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12c, 4) | inferred |
| 75 | 0x56c390 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x12c, 4) | inferred |
| 76 | 0x56c390 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x12c, 4) | inferred |
| 77 | 0x56c390 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12c, 4) | inferred |
| 78 | 0x56c390 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x12c, 4) | inferred |
| 79 | 0x56c390 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4) | inferred |
| 80 | 0x56c390 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12c, 4) | inferred |
| 81 | 0x56c390 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x12c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x12c, 4) | inferred |
| 82 | 0x56c398 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x56c39c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x56c39c | if ((unique, 0x31600, 1)) goto (ram, 0x56c3fc, 1) |  | (ram, 0x56c3fc, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x56c3a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x56c3a0 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x56c3a0 | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 88 | 0x56c3a0 | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 89 | 0x56c3a0 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 90 | 0x56c3a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f6, 8), (const, 0x18, 8) | inferred |
| 91 | 0x56c3a8 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x56c3a8 | (unique, 0x10000266, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 93 | 0x56c3a8 | (unique, 0x10000366, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 94 | 0x56c3a8 | (unique, 0x10000406, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 95 | 0x56c3a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000406, 8), (const, 0x8, 8) | inferred |
| 96 | 0x56c3ac | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 97 | 0x56c3ac | (unique, 0x10000126, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 98 | 0x56c3ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000126, 8), (const, 0x8, 8) | inferred |
| 99 | 0x56c3b0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x56c3b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 101 | 0x56c3b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x56c3b8 | (unique, 0x3b500, 8) = phi((unique, 0x10000476, 8), (unique, 0x1000047e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000476, 8), (unique, 0x1000047e, 8) | inferred |
| 103 | 0x56c3b8 | (unique, 0x10000476, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000476, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x56c3b8 | (unique, 0x1000047e, 8) = copy((unique, 0x100004a4, 8)) | (unique, 0x1000047e, 8) | (unique, 0x100004a4, 8) | inferred |
| 105 | 0x56c3b8 | (unique, 0x100004a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a4, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x56c3bc | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 107 | 0x56c3c0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x56c3c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x56c3c4 | (unique, 0x3b500, 8) = phi((unique, 0x10000466, 8), (unique, 0x1000046e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000466, 8), (unique, 0x1000046e, 8) | inferred |
| 110 | 0x56c3c4 | (unique, 0x10000466, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000466, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x56c3c4 | (unique, 0x1000046e, 8) = copy((unique, 0x100004ac, 8)) | (unique, 0x1000046e, 8) | (unique, 0x100004ac, 8) | inferred |
| 112 | 0x56c3c4 | (unique, 0x100004ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ac, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x56c3c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000376, 8) | exact |
| 114 | 0x56c3c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x56c3c8 | (unique, 0x10000146, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x56c3c8 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x56c3c8 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 118 | 0x56c3c8 | (unique, 0x10000286, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 119 | 0x56c3c8 | (unique, 0x10000376, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 120 | 0x56c3c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000286, 8), (const, 0x4, 8) | inferred |
| 121 | 0x56c3cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000416, 8) | exact |
| 122 | 0x56c3cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 123 | 0x56c3cc | (unique, 0x10000296, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x56c3cc | (unique, 0x1000029e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 125 | 0x56c3cc | (unique, 0x10000386, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 126 | 0x56c3cc | (unique, 0x1000038e, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 127 | 0x56c3cc | (unique, 0x10000416, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 128 | 0x56c3cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000038e, 8), (const, 0x4, 8) | inferred |
| 129 | 0x56c3d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x56c3d0 | (unique, 0x10000166, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 131 | 0x56c3d0 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 132 | 0x56c3d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 133 | 0x56c3d4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x56c3d4 | (unique, 0x100002be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x56c3d4 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 136 | 0x56c3d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a6, 8), (const, 0x8, 8) | inferred |
| 137 | 0x56c3d8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 138 | 0x56c3dc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 139 | 0x56c3e0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 140 | 0x56c3e4 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 141 | 0x56c3e8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x56c3e8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x56c3ec | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 144 | 0x56c3ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x56c3f0 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 146 | 0x56c3f8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf000000, 4) | inferred |
| 147 | 0x56c3fc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x56c400 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5020, 4) | inferred |
| 149 | 0x56c404 | if ((register, 0x100, 1)) goto (ram, 0x56c408, 1) |  | (ram, 0x56c408, 1), (register, 0x100, 1) | inferred |
| 150 | 0x56c404 | (register, 0x5060, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5060, 4) | (const, 0x3f000000, 4) | inferred |
| 151 | 0x56c404 | (unique, 0x10000496, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000496, 4) | (register, 0x5020, 4) | inferred |
| 152 | 0x56c408 | (register, 0x5060, 4) = phi((unique, 0x10000496, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000496, 4), (register, 0x5060, 4) | inferred |
| 153 | 0x56c408 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 154 | 0x56c40c | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 155 | 0x56c40c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x56c40c | if ((register, 0x100, 1)) goto (ram, 0x56c410, 1) |  | (ram, 0x56c410, 1), (register, 0x100, 1) | inferred |
| 157 | 0x56c40c | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 158 | 0x56c40c | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 159 | 0x56c40c | (unique, 0x1b500, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b500, 1) | (register, 0x5020, 4) | inferred |
| 160 | 0x56c40c | if ((unique, 0x1000006b, 1)) goto (ram, 0x56c410, 1) |  | (ram, 0x56c410, 1), (unique, 0x1000006b, 1) | inferred |
| 161 | 0x56c40c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 162 | 0x56c40c | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 163 | 0x56c40c | (unique, 0x1000006b, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000006b, 1) | (unique, 0x1b500, 1) | inferred |
| 164 | 0x56c410 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 165 | 0x56c410 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 166 | 0x56c418 | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 167 | 0x56c418 | if ((unique, 0x3d00, 1)) goto (ram, 0x56c41c, 1) |  | (ram, 0x56c41c, 1), (unique, 0x3d00, 1) | inferred |
| 168 | 0x56c418 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 169 | 0x56c418 | (unique, 0x1000049a, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000049a, 4) | (register, 0x5100, 4) | inferred |
| 170 | 0x56c418 | (unique, 0x1000049e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000049e, 4) | (register, 0x5060, 4) | inferred |
| 171 | 0x56c41c | (ram, 0x323730, 8)((register, 0x8, 8), (unique, 0x100000ae, 8)) |  | (ram, 0x323730, 8), (register, 0x8, 8), (unique, 0x100000ae, 8) | inferred |
| 172 | 0x56c41c | (register, 0x5100, 4) = phi((unique, 0x1000049a, 4), (unique, 0x1000049e, 4)) | (register, 0x5100, 4) | (unique, 0x1000049a, 4), (unique, 0x1000049e, 4) | inferred |
| 173 | 0x56c41c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x21a, 4) | inferred |
| 174 | 0x56c41c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x21a, 4) | inferred |
| 175 | 0x56c41c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x21a, 4) | inferred |
| 176 | 0x56c41c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x21a, 4) | inferred |
| 177 | 0x56c41c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x21a, 4) | inferred |
| 178 | 0x56c41c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21a, 4) | inferred |
| 179 | 0x56c41c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x21a, 4) | inferred |
| 180 | 0x56c41c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x21a, 4) | inferred |
| 181 | 0x56c41c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x21a, 4) | inferred |
| 182 | 0x56c41c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x21a, 4) | inferred |
| 183 | 0x56c41c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x21a, 4) | inferred |
| 184 | 0x56c41c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21a, 4) | inferred |
| 185 | 0x56c41c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x21a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x21a, 4) | inferred |
| 186 | 0x56c41c | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 187 | 0x56c41c | (unique, 0x100000ae, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x970, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8), (const, 0x970, 8) | inferred |
| 188 | 0x56c424 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 189 | 0x56c424 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 190 | 0x56c424 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000186, 8), (const, 0x8, 8) | inferred |
| 191 | 0x56c430 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 192 | 0x56c434 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 193 | 0x56c438 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 194 | 0x56c438 | (unique, 0x3b500, 8) = phi((unique, 0x10000456, 8), (unique, 0x1000045e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000456, 8), (unique, 0x1000045e, 8) | inferred |
| 195 | 0x56c438 | (unique, 0x10000456, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000456, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x56c438 | (unique, 0x1000045e, 8) = copy((unique, 0x100004b4, 8)) | (unique, 0x1000045e, 8) | (unique, 0x100004b4, 8) | inferred |
| 197 | 0x56c438 | (unique, 0x100004b4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004b4, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x56c43c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000042e, 8) | exact |
| 199 | 0x56c43c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 200 | 0x56c43c | (unique, 0x100002d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 201 | 0x56c43c | (unique, 0x100002de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 202 | 0x56c43c | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 203 | 0x56c43c | (unique, 0x100003be, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 204 | 0x56c43c | (unique, 0x1000042e, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 205 | 0x56c43c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003be, 8), (const, 0x4, 8) | inferred |
| 206 | 0x56c440 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x56c440 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 208 | 0x56c440 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 209 | 0x56c440 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ce, 8), (const, 0x8, 8) | inferred |
| 210 | 0x56c444 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 211 | 0x56c444 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x56c448 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff94, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x5100, 4) | inferred |
| 213 | 0x56c448 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x56c44c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5100, 4) | inferred |
| 215 | 0x56c44c | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 216 | 0x56c450 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 217 | 0x56c450 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 218 | 0x56c450 | (register, 0x5000, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 219 | 0x56c450 | (register, 0x5020, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 220 | 0x56c450 | (register, 0x5040, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 221 | 0x56c450 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 222 | 0x56c450 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 223 | 0x56c450 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 224 | 0x56c450 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 225 | 0x56c450 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 226 | 0x56c450 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 227 | 0x56c450 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 228 | 0x56c450 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 229 | 0x56c450 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 230 | 0x56c450 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 231 | 0x56c450 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 232 | 0x56c450 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 233 | 0x56c450 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 234 | 0x56c450 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 235 | 0x56c450 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 236 | 0x56c450 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 237 | 0x56c450 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b6, 8), (const, 0x4, 8) | inferred |
| 238 | 0x56c454 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x56c454 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 240 | 0x56c454 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 241 | 0x56c458 | (register, 0x50a0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 242 | 0x56c45c | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 243 | 0x56c464 | (register, 0x5080, 4) = float_sub((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 244 | 0x56c46c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x56c470 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 246 | 0x56c474 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x50a0, 4) | inferred |
| 247 | 0x56c474 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 248 | 0x56c478 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 249 | 0x56c478 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x56c47c | (unique, 0x199400, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x199400, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 251 | 0x56c47c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 252 | 0x56c47c | (register, 0x5040, 4) = float_sub((unique, 0x199500, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (unique, 0x199500, 4), (register, 0x50c0, 4) | inferred |
| 253 | 0x56c480 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 254 | 0x56c480 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x56c484 | *((unique, 0x10000316, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000316, 8), (register, 0x5040, 4) | exact |
| 256 | 0x56c484 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 257 | 0x56c484 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xeb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xeb, 4) | inferred |
| 258 | 0x56c484 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xed, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xed, 4) | inferred |
| 259 | 0x56c484 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xeb, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xeb, 4) | inferred |
| 260 | 0x56c484 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xed, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xed, 4) | inferred |
| 261 | 0x56c484 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x56c484 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x56c484 | (unique, 0x10000316, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 264 | 0x56c484 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001de, 8), (const, 0x4, 8) | inferred |
| 265 | 0x56c490 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 266 | 0x56c494 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x50a0, 4) | inferred |
| 267 | 0x56c494 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 268 | 0x56c498 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5080, 4) | inferred |
| 269 | 0x56c498 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 270 | 0x56c49c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 271 | 0x56c49c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10a, 4) | inferred |
| 272 | 0x56c49c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10a, 4) | inferred |
| 273 | 0x56c49c | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x56c49c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 275 | 0x56c4a0 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 276 | 0x56c4a0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 277 | 0x56c4a0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 278 | 0x56c4a0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 279 | 0x56c4a4 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 280 | 0x56c4a4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x10d, 4) | inferred |
| 281 | 0x56c4a4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10d, 4) | inferred |
| 282 | 0x56c4a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10d, 4) | inferred |
| 283 | 0x56c4a4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10d, 4) | inferred |
| 284 | 0x56c4bc | return  |  | (const, 0x0, 8) | inferred |
| 285 | 0x56c4bc | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 286 | 0x56c4bc | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x56c2e0\n0x56c308"]
    BB1["Block 1\n0x56c30c\n0x56c32c"]
    BB2["Block 2\n0x56c330\n0x56c344"]
    BB3["Block 3\n0x56c38c\n0x56c39c"]
    BB4["Block 4\n0x56c3a0\n0x56c3b8"]
    BB5["Block 5\n0x56c3b8\n0x56c3b8"]
    BB6["Block 6\n0x56c3b8\n0x56c3c4"]
    BB7["Block 7\n0x56c3c4\n0x56c3c4"]
    BB8["Block 8\n0x56c3c4\n0x56c3f8"]
    BB9["Block 9\n0x56c3fc\n0x56c404"]
    BB10["Block 10\n0x56c404\n0x56c404"]
    BB11["Block 11\n0x56c408\n0x56c40c"]
    BB12["Block 12\n0x56c40c\n0x56c40c"]
    BB13["Block 13\n0x56c40c\n0x56c40c"]
    BB14["Block 14\n0x56c410\n0x56c418"]
    BB15["Block 15\n0x56c418\n0x56c418"]
    BB16["Block 16\n0x56c41c\n0x56c438"]
    BB17["Block 17\n0x56c438\n0x56c438"]
    BB18["Block 18\n0x56c438\n0x56c44c"]
    BB19["Block 19\n0x56c348\n0x56c36c"]
    BB20["Block 20\n0x56c36c\n0x56c36c"]
    BB21["Block 21\n0x56c36c\n0x56c388"]
    BB22["Block 22\n0x56c450\n0x56c49c"]
    BB23["Block 23\n0x56c4a0\n0x56c4bc"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56c2e0 | 0x56c308 | 0 | 2 |
| 1 | 0x56c30c | 0x56c32c | 1 | 2 |
| 2 | 0x56c330 | 0x56c344 | 1 | 2 |
| 3 | 0x56c38c | 0x56c39c | 2 | 2 |
| 4 | 0x56c3a0 | 0x56c3b8 | 1 | 2 |
| 5 | 0x56c3b8 | 0x56c3b8 | 1 | 1 |
| 6 | 0x56c3b8 | 0x56c3c4 | 2 | 2 |
| 7 | 0x56c3c4 | 0x56c3c4 | 1 | 1 |
| 8 | 0x56c3c4 | 0x56c3f8 | 2 | 1 |
| 9 | 0x56c3fc | 0x56c404 | 2 | 2 |
| 10 | 0x56c404 | 0x56c404 | 1 | 1 |
| 11 | 0x56c408 | 0x56c40c | 2 | 2 |
| 12 | 0x56c40c | 0x56c40c | 1 | 2 |
| 13 | 0x56c40c | 0x56c40c | 1 | 1 |
| 14 | 0x56c410 | 0x56c418 | 3 | 2 |
| 15 | 0x56c418 | 0x56c418 | 1 | 1 |
| 16 | 0x56c41c | 0x56c438 | 2 | 2 |
| 17 | 0x56c438 | 0x56c438 | 1 | 1 |
| 18 | 0x56c438 | 0x56c44c | 2 | 1 |
| 19 | 0x56c348 | 0x56c36c | 1 | 2 |
| 20 | 0x56c36c | 0x56c36c | 1 | 1 |
| 21 | 0x56c36c | 0x56c388 | 2 | 1 |
| 22 | 0x56c450 | 0x56c49c | 2 | 1 |
| 23 | 0x56c4a0 | 0x56c4bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x56c2e0\n0x56c30b"]
    BB1["Block 1\n0x56c30c\n0x56c32f"]
    BB2["Block 2\n0x56c330\n0x56c347"]
    BB3["Block 3\n0x56c348\n0x56c38b"]
    BB4["Block 4\n0x56c38c\n0x56c39f"]
    BB5["Block 5\n0x56c3a0\n0x56c3fb"]
    BB6["Block 6\n0x56c3fc\n0x56c44f"]
    BB7["Block 7\n0x56c450\n0x56c49f"]
    BB8["Block 8\n0x56c4a0\n0x56c4bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56c2e0 | 0x56c30b | 11 |
| 1 | 0x56c30c | 0x56c32f | 9 |
| 2 | 0x56c330 | 0x56c347 | 6 |
| 3 | 0x56c348 | 0x56c38b | 17 |
| 4 | 0x56c38c | 0x56c39f | 5 |
| 5 | 0x56c3a0 | 0x56c3fb | 23 |
| 6 | 0x56c3fc | 0x56c44f | 21 |
| 7 | 0x56c450 | 0x56c49f | 20 |
| 8 | 0x56c4a0 | 0x56c4bf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 9 | 10 |
| 9 | 11 |
| 14 | 15 |
| 14 | 16 |
| 2 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOriginalPosition | CVector * |
| parameter | pRelativePosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| global_write | addr: (unique, 0x10000316, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetPositionRelativeToCamera["GetPositionRelativeToCamera"]
    GetPositionRelativeToCamera_caller["GetPositionRelativeToCamera"]
    GetPositionRelativeToCamera_caller --> GetPositionRelativeToCamera
    GetPositionRelativeToCamera_caller["GetPositionRelativeToCamera"]
    GetPositionRelativeToCamera_caller --> GetPositionRelativeToCamera
    operator__callee["operator="]
    GetPositionRelativeToCamera -->|"call"| operator__callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetPositionRelativeToCamera -->|"call"| FindPlayerPed_callee
    operator__callee["operator="]
    GetPositionRelativeToCamera -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    GetPositionRelativeToCamera -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x56c4c0` |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31abb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CMatrix` | `0x323730` | `0x56c350` | No | Yes | operator= |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x56c390` | No | Yes | FindPlayerPed |
| `operator=` | `CMatrix` | `0x323730` | `0x56c41c` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x56c4a4` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e688` | — | — | DATA | No | Yes |
| `0x31abbc` | CAEAudioEnvironment::GetPositionRelativeToCamera | CAEAudioEnvironment | COMPUTED_CALL | Yes | Yes |
| `0x8762b8` | — | — | INDIRECTION | No | Yes |
| `0x8c6810` | — | — | DATA | No | Yes |
| `0x56c4d4` | CAEAudioEnvironment::GetPositionRelativeToCamera | CAEAudioEnvironment | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEAudioEnvironment`

```mermaid
classDiagram
    class CAEAudioEnvironment {
        undefined ?
        GetPositionRelativeToCamera()
        GetPositionRelativeToCamera()
        GetDistanceAttenuation()
        GetDopplerRelativeFrequency()
        GetDirectionalMikeAttenuation()
    }
    note "No inheritance relations found"
```

