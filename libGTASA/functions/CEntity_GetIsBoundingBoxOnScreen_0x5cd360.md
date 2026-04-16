# Function: `GetIsBoundingBoxOnScreen`

> **Qualified Name:** `CEntity::GetIsBoundingBoxOnScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cd360` |
| **Signature** | `bool GetIsBoundingBoxOnScreen(CEntity * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x5cd360` .. `0x5cd573` |

## Function Metadata

**Comment:**

Entity.cpp:1572
DWARF DIE: 9b4938
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetIsBoundingBoxOnScreen(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cd360
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool GetIsBoundingBoxOnScreen(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Invert @ 0x328dc0 | (global)
 * CALLEE: TransformVectors @ 0x3276c0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: Invert @ 0x31d410 | CSimpleTransform
 * CALLEE: TransformVectors @ 0x32bf60 | (global)
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * TYPE: RwReal * | RwReal
 * TYPE: float * | float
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
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: long | long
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Entity.cpp:1572
   DWARF DIE: 9b4938
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetIsBoundingBoxOnScreen(CEntity * this) */

bool __thiscall CEntity::GetIsBoundingBoxOnScreen(CEntity *this)

{
  CMatrix *pCVar1;
  CColModel *pCVar2;
  long lVar3;
  RwReal *pRVar4;
  RwReal *pRVar5;
  float *pfVar6;
  CVector CVar7;
  CMatrix local_100;
  ulonglong local_b0;
  RwReal local_a8;
  ulonglong local_a4;
  RwReal local_9c;
  RwV3d local_98;
  RwV3d local_88 [2];
  RwV3d local_70;
  
                    /* Unresolved local var: CVector[2] entitySpaceNormals@[DW_OP_breg31(sp): +120]
                       Unresolved local var: CVector[2] bbExtents@[DW_OP_breg31(sp): +80]
                       Unresolved local var: int32 NUM_REJECTION_PLANES@[???]
                       Unresolved local var: CVector nearestCorner@[???] */
                    /* Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar2 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
  local_a8 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  local_b0._0_4_ = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  local_b0._4_4_ = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  local_9c = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  local_a4._0_4_ = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  local_a4._4_4_ = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  pCVar1 = (this->super_CPlaceable).m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CSimpleTransform tInv@[???] */
    local_100.xx = 0.0;
    local_100.yx = 0.0;
    local_100.zx = 0.0;
    local_100.pad1 = 0.0;
    CSimpleTransform::Invert((CSimpleTransform *)&local_100,&(this->super_CPlaceable).m_transform);
    TransformVectors(local_88,2,(CSimpleTransform *)&local_100,
                     &TheCamera.m_vecFrustumWorldNormals[0].super_RwV3d);
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CMatrix matInv@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
    local_100.m_pRwMat = (RwMatrix *)0x0;
    local_100.m_owner = 0;
    Invert(pCVar1,&local_100);
    TransformVectors(local_88,2,&local_100,&TheCamera.m_vecFrustumWorldNormals[0].super_RwV3d);
    CMatrix::~CMatrix(&local_100);
  }
  lVar3 = -1;
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
  pRVar4 = &local_88[0].z;
  pRVar5 = &TheCamera.m_vecFrustumWorldNormals_Mirror[0].super_RwV3d.z;
  pfVar6 = TheCamera.m_fFrustumPlaneOffsets_Mirror;
  while( true ) {
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: CVector * normal@[???] */
    local_98.x = *(RwReal *)
                  ((long)&local_b0 + (ulong)((uint)((RwV3d *)(pRVar4 + -2))->x >> 0x1f) * 0xc);
    local_98.y = *(RwReal *)((long)&local_b0 + (ulong)((uint)pRVar4[-1] >> 0x1f) * 0xc + 4);
    local_98.z = (&local_a8)[(ulong)((uint)*pRVar4 >> 0x1f) * 3];
                    /* Begin: inline RwV3d TransformIntoWorldSpace(CPlaceable * this, RwV3d * vec)
                       Unresolved local var: RwV3d v@[???] */
    pCVar1 = (this->super_CPlaceable).m_pMat;
    if (pCVar1 == (CMatrix *)0x0) {
      TransformPoint((RwV3d *)&local_100,&(this->super_CPlaceable).m_transform,&local_98);
      local_98.x = local_100.xx;
      local_98.y = local_100.yx;
      local_98.z = local_100.zx;
    }
    else {
      local_70.y = local_98.y;
      local_70.x = local_98.x;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
      local_70.z = local_98.z;
      CVar7 = operator*(pCVar1,(CVector *)&local_70);
      local_100._0_8_ = CVar7.super_RwV3d._0_8_;
      local_100.zx = CVar7.super_RwV3d.z;
      local_98.x = CVar7.super_RwV3d.x;
      local_98.y = CVar7.super_RwV3d.y;
      local_98.z = CVar7.super_RwV3d.z;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if ((pfVar6[-4] <
         pRVar5[-0xd] * local_98.y + pRVar5[-0xe] * local_98.x + pRVar5[-0xc] * local_98.z) &&
       ((TheCamera.m_bMirrorActive == false ||
        (*pfVar6 < local_98.y * pRVar5[-1] + ((RwV3d *)(pRVar5 + -2))->x * local_98.x +
                   *pRVar5 * local_98.z)))) break;
    lVar3 = lVar3 + 1;
    pRVar5 = pRVar5 + 3;
    pfVar6 = pfVar6 + 1;
    pRVar4 = pRVar4 + 3;
    if (0 < lVar3) {
      return true;
    }
  }
  numBBfailed = numBBfailed + 1;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cd360` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5cd360` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cd360` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5cd360` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5cd360` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5cd360` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5cd388` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x5cd388` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5cd388` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5cd390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x5cd390` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5cd390` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5cd394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5cd394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cd398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5cd398` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5cd398` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5cd398` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5cd398` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cd398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5cd3a0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5cd3a0` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5cd3a0` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5cd3a0` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cd3a0` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5cd3a0` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5cd3a0` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5cd3a0` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5cd3a0` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5cd3a0` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 30 | `0x5cd3a0` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8)` | Load value from memory address |
| 31 | `0x5cd3a0` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8)` | Load value from memory address |
| 32 | `0x5cd3a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5cd3a8` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5cd3a8` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5cd3a8` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000031b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5cd3a8` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5cd3a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000393, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5cd3b0` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5cd3b0` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5cd3b0` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5cd3b0` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5cd3b0` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5cd3b0` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5cd3b0` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5cd3b0` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5cd3b0` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5cd3b0` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 48 | `0x5cd3b0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 49 | `0x5cd3b0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8)` | Load value from memory address |
| 50 | `0x5cd3b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x5cd3b8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5cd3b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5cd3bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x5cd3bc` | **CBRANCH** | `` | `(ram, 0x5cd3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5cd3c4` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x5cd3c8` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x5cd3d0` | **CALL** | `` | `(ram, 0x328dc0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 58 | `0x5cd3d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5cd3d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5cd3d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5cd3d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5cd3d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4048, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5cd3d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5cd3d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(register, 0x4040, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5cd3d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48f00, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5cd3d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5cd3d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5cd3d0` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5cd3d0` | **INDIRECT** | `(ram, 0xcc0fc0, 4)` | `(ram, 0xcc0fc0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5cd3dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5cd3ec` | **CALL** | `` | `(ram, 0x3276c0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (register,...` | Direct function call |
| 72 | `0x5cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5cd3ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5cd3ec` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5cd3ec` | **INDIRECT** | `(ram, 0xcc0fc0, 4)` | `(ram, 0xcc0fc0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5cd3ec` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5cd3ec` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5cd3ec` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x5cd3f4` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 88 | `0x5cd3f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5cd3f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5cd3f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5cd3f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5cd3f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5cd3f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5cd3f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5cd3f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5cd3f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5cd3f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5cd3f4` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5cd3f4` | **INDIRECT** | `(ram, 0xcc0fc0, 4)` | `(ram, 0xcc0fc0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5cd3f8` | **BRANCH** | `` | `(ram, 0x5cd42c, 1)` | Unconditional jump to target address |
| 101 | `0x5cd3fc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5cd3fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5cd408` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)` | Concatenate two values into a larger one |
| 104 | `0x5cd408` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x5cd408` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x5cd408` | **PIECE** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4)` | Concatenate two values into a larger one |
| 107 | `0x5cd408` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x5cd408` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x5cd40c` | **CALL** | `` | `(ram, 0x31d410, 8), (unique, 0x1000044f, 8), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x5cd40c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5cd40c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5cd40c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5cd40c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5cd40c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4048, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5cd40c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5cd40c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(register, 0x4040, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5cd40c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48f00, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5cd40c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5cd40c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5cd40c` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5cd40c` | **INDIRECT** | `(ram, 0xcc0fc0, 4)` | `(ram, 0xcc0fc0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5cd40c` | **CAST** | `(unique, 0x1000044f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 123 | `0x5cd418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5cd428` | **CALL** | `` | `(ram, 0x32bf60, 8), (unique, 0x23700, 8), (const, 0x2, 4), (unique, 0...` | Direct function call |
| 125 | `0x5cd428` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5cd428` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5cd428` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5cd428` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5cd428` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5cd428` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5cd428` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5cd428` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5cd428` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5cd428` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5cd428` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5cd428` | **INDIRECT** | `(ram, 0xcc0fc0, 4)` | `(ram, 0xcc0fc0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5cd428` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5cd428` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5cd428` | **CAST** | `(unique, 0x10000457, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 140 | `0x5cd428` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x5cd42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5cd42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5cd42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5cd42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5cd42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5cd42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5cd42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5cd42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5cd42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5cd42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5cd42c` | **MULTIEQUAL** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (ram, 0xcbb238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5cd42c` | **MULTIEQUAL** | `(ram, 0xcc0fc0, 4)` | `(ram, 0xcc0fc0, 4), (ram, 0xcc0fc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5cd42c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5cd42c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000151, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5cd438` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 156 | `0x5cd440` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5cd440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5cd444` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5cd444` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x100000b9, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5cd444` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5cd444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5cd448` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5cd448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c1, 8), (const, 0xbf0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5cd450` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 165 | `0x5cd450` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 166 | `0x5cd450` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5cd450` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5cd450` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5cd450` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5cd450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5cd450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5cd450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5cd450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5cd450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5cd450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5cd450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5cd450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5cd450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5cd450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5cd450` | **MULTIEQUAL** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (ram, 0xcbb238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5cd450` | **MULTIEQUAL** | `(ram, 0xcc0fc0, 4)` | `(ram, 0xcc0fc0, 4), (ram, 0xcc0fc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5cd450` | **PTRADD** | `(unique, 0x1000046f, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x5cd450` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x5cd450` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5cd450` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000046f, 8)` | Type cast without changing bit representation |
| 186 | `0x5cd454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 187 | `0x5cd458` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000477, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 188 | `0x5cd458` | **CAST** | `(unique, 0x10000477, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 189 | `0x5cd45c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000047b, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x5cd45c` | **CAST** | `(unique, 0x1000047b, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 191 | `0x5cd460` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000047f, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 192 | `0x5cd460` | **CAST** | `(unique, 0x1000047f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 193 | `0x5cd464` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 194 | `0x5cd464` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x85000, 8), (const, 0xc, 8)` | Integer multiplication |
| 195 | `0x5cd468` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x5cd468` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (const, 0xc, 8)` | Integer multiplication |
| 197 | `0x5cd46c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x5cd470` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 199 | `0x5cd470` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5cd470` | **INT_ADD** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (register, 0x4040, 8)` | Integer addition |
| 201 | `0x5cd470` | **CAST** | `(unique, 0x10000483, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 202 | `0x5cd470` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000048b, 8)` | Type cast without changing bit representation |
| 203 | `0x5cd474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x5cd474` | **INT_ADD** | `(unique, 0x10000229, 8)` | `(unique, 0x83700, 8), (const, 0x4, 8)` | Integer addition |
| 205 | `0x5cd474` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5cd474` | **INT_ADD** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000493, 8), (unique, 0x10000229, 8)` | Integer addition |
| 207 | `0x5cd474` | **CAST** | `(unique, 0x10000493, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 208 | `0x5cd474` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000049b, 8)` | Type cast without changing bit representation |
| 209 | `0x5cd478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x5cd478` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5cd478` | **INT_MULT** | `(unique, 0x100002e1, 8)` | `(unique, 0x83300, 8), (const, 0x3, 8)` | Integer multiplication |
| 212 | `0x5cd478` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000249, 8), (unique, 0x100002e1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x5cd484` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x5cd484` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5cd484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5cd488` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 217 | `0x5cd488` | **CBRANCH** | `` | `(ram, 0x5cd4b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x5cd490` | **PIECE** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000007f, 4), (unique, 0x1000007b, 4)` | Concatenate two values into a larger one |
| 219 | `0x5cd490` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 220 | `0x5cd490` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 221 | `0x5cd494` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5cd4a0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100004ab, 8)` | Direct function call |
| 223 | `0x5cd4a0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 224 | `0x5cd4a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x5cd4a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x49a00, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x48f00, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x48f00, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000007b, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5cd4a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000044b, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5cd4a0` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5cd4a0` | **INDIRECT** | `(ram, 0xcc0fc0, 4)` | `(ram, 0xcc0fc0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5cd4a0` | **COPY** | `(unique, 0x1000044b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 242 | `0x5cd4a0` | **CAST** | `(unique, 0x100004ab, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 243 | `0x5cd4a4` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x5cd4a8` | **SUBPIECE** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x5cd4a8` | **PIECE** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4)` | Concatenate two values into a larger one |
| 246 | `0x5cd4a8` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 247 | `0x5cd4ac` | **BRANCH** | `` | `(ram, 0x5cd4c8, 1)` | Unconditional jump to target address |
| 248 | `0x5cd4ac` | **COPY** | `(unique, 0x10000433, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 249 | `0x5cd4ac` | **COPY** | `(unique, 0x1000043b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 250 | `0x5cd4ac` | **COPY** | `(unique, 0x10000443, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 251 | `0x5cd4b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5cd4bc` | **CALL** | `` | `(ram, 0x323900, 8), (unique, 0x100004a3, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 253 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x49a00, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x48f00, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x48f00, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5cd4bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5cd4bc` | **INDIRECT** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5cd4bc` | **INDIRECT** | `(ram, 0xcc0fc0, 4)` | `(ram, 0xcc0fc0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5cd4bc` | **CAST** | `(unique, 0x100004a3, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 269 | `0x5cd4c0` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x5cd4c0` | **SUBPIECE** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 271 | `0x5cd4c4` | **SUBPIECE** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x5cd4c4` | **COPY** | `(unique, 0x10000437, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 273 | `0x5cd4c4` | **COPY** | `(unique, 0x1000043f, 4)` | `(stack, 0xffffffffffffff04, 4)` | Direct copy/assignment of a value |
| 274 | `0x5cd4c4` | **COPY** | `(unique, 0x10000447, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 275 | `0x5cd4c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 276 | `0x5cd4c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 277 | `0x5cd4c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000433, 4), (unique, 0x10000437, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5cd4c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000043b, 4), (unique, 0x1000043f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5cd4c8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000443, 4), (unique, 0x10000447, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5cd4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5cd4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5cd4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5cd4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5cd4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5cd4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5cd4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 8)` | `(stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5cd4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5cd4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5cd4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5cd4c8` | **MULTIEQUAL** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1), (ram, 0xcbb238, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5cd4c8` | **MULTIEQUAL** | `(ram, 0xcc0fc0, 4)` | `(ram, 0xcc0fc0, 4), (ram, 0xcc0fc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5cd4c8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x5cd4c8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x5cd4cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 295 | `0x5cd4cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x5cd4d0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 297 | `0x5cd4d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x5cd4d4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 299 | `0x5cd4d8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 300 | `0x5cd4dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 301 | `0x5cd4dc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 302 | `0x5cd4e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 303 | `0x5cd4e0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 304 | `0x5cd4e8` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 305 | `0x5cd4ec` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 306 | `0x5cd4f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 307 | `0x5cd4f0` | **CBRANCH** | `` | `(ram, 0x5cd51c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x5cd4f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcbb238, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 309 | `0x5cd4f8` | **CBRANCH** | `` | `(ram, 0x5cd53c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 310 | `0x5cd4fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 311 | `0x5cd4fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 312 | `0x5cd4fc` | **PTRADD** | `(unique, 0x100004b3, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x5cd4fc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x5cd4fc` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5cd4fc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100004b3, 8)` | Type cast without changing bit representation |
| 316 | `0x5cd500` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 317 | `0x5cd504` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 318 | `0x5cd508` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 319 | `0x5cd50c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 320 | `0x5cd50c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 321 | `0x5cd510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 322 | `0x5cd510` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 323 | `0x5cd518` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 324 | `0x5cd518` | **CBRANCH** | `` | `(ram, 0x5cd53c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 325 | `0x5cd51c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 326 | `0x5cd520` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x5cd524` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x5cd52c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x5cd530` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 330 | `0x5cd530` | **CBRANCH** | `` | `(ram, 0x5cd450, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 331 | `0x5cd54c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcc0fc0, 4), (const, 0x1, 4)` | Integer addition |
| 332 | `0x5cd554` | **COPY** | `(ram, 0xcc0fc0, 4)` | `(ram, 0xcc0fc0, 4)` | Direct copy/assignment of a value |
| 333 | `0x5cd570` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 334 | `0x5cd570` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 335 | `0x5cd570` | **COPY** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1)` | Direct copy/assignment of a value |
| 336 | `0x5cd570` | **COPY** | `(ram, 0xcc0fc0, 4)` | `(ram, 0xcc0fc0, 4)` | Direct copy/assignment of a value |
| 337 | `0x5cd570` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 338 | `0x5cd570` | **COPY** | `(ram, 0xcbb238, 1)` | `(ram, 0xcbb238, 1)` | Direct copy/assignment of a value |
| 339 | `0x5cd570` | **COPY** | `(ram, 0xcc0fc0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 340 | `0x5cd570` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 856 | 1858 | 1002 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 856 | 1821 | 965 |
| pRVar4 | (register, 0x40c0, 8) | ? | — | 169 | 1821 | 1652 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 858 | 1859 | 1001 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 858 | 1819 | 961 |
| pRVar5 | (register, 0x40c8, 8) | ? | — | 305 | 1819 | 1514 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 860 | 1800 | 940 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 860 | 1820 | 960 |
| pfVar6 | (register, 0x40d0, 8) | ? | — | 311 | 1820 | 1509 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 225 | 1339 | 1114 |
| local_98 | (unique, 0x48f00, 4) | ? | — | 195 | 1907 | 1712 |
| local_98 | (unique, 0x1000043b, 4) | ? | — | 929 | 1912 | 983 |
| local_98 | (unique, 0x1000043f, 4) | ? | — | 929 | 1913 | 984 |
| local_98 | (register, 0x5020, 4) | ? | — | 259 | 929 | 670 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1494 | 1494 | 0 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1493 | 1493 | 0 |
| local_98 | (stack, 0xffffffffffffff6c, 4) | ? | — | 281 | 281 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1784 | 1809 | 25 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 74 | 92 | 18 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 209 | 225 | 16 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 53 | 1834 | 1781 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 344 | 851 | 507 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 344 | 851 | 507 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 128 | 851 | 723 |
| local_70 | (unique, 0x1000007b, 8) | ? | — | 1471 | 1526 | 55 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1520 | 1522 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1522 | 1523 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1523 | 1524 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1524 | 1535 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1520 | 1521 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1521 | 1535 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1534 | 1535 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1525 | 1534 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1526 | 1533 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1525 | 1533 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1533 | 1534 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1342 | 1342 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1342 | 1343 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1343 | 1344 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1344 | 1355 | 11 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1340 | 1901 | 561 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1340 | 1341 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1341 | 1355 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1354 | 1355 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1345 | 1354 | 9 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1346 | 1346 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1339 | 1353 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1334 | 1353 | 19 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 1353 | 1354 | 1 |
| local_9c | (unique, 0x48f00, 4) | ? | — | 64 | 1457 | 1393 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1457 | 1458 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1458 | 1459 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1459 | 1470 | 11 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1455 | 1456 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1456 | 1470 | 14 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1469 | 1470 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1460 | 1469 | 9 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1461 | 1468 | 7 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1460 | 1468 | 8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1468 | 1469 | 1 |
| local_a4 | (register, 0x4040, 8) | ? | — | 1439 | 1898 | 459 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1441 | 1442 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1442 | 1443 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1443 | 1454 | 11 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1439 | 1440 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1440 | 1454 | 14 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1453 | 1454 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1444 | 1453 | 9 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1445 | 1452 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1444 | 1452 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | ? | — | 1452 | 1453 | 1 |
| local_a8 | (unique, 0x48f00, 4) | ? | — | 55 | 1425 | 1370 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1425 | 1426 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1426 | 1427 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1427 | 1438 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1423 | 1424 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1424 | 1438 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1437 | 1438 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1428 | 1437 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1429 | 1436 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1428 | 1436 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1436 | 1437 | 1 |
| local_b0 | (register, 0x4048, 8) | ? | — | 1407 | 1887 | 480 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1409 | 1410 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1410 | 1411 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1411 | 1422 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1407 | 1408 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1408 | 1422 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1421 | 1422 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1412 | 1421 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1413 | 1420 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1412 | 1420 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1420 | 1421 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x40c0, 8) | 0x5cd450 | PTRADD@0x5cd450, PTRADD@0x5cd450, LOAD@0x5cd454, PTRADD@0x5cd52c |
| pRVar5 | (register, 0x40c8, 8) | 0x5cd450 | PTRADD@0x5cd4c8, PTRADD@0x5cd4c8, PTRADD@0x5cd4cc, PTRADD@0x5cd4fc, PTRADD@0x5cd4fc, LO... |
| pfVar6 | (register, 0x40d0, 8) | 0x5cd450 | PTRADD@0x5cd4d0, LOAD@0x5cd504, PTRADD@0x5cd524 |
| local_98 | (register, 0x5020, 4) | 0x5cd4c8 | FLOAT_MULT@0x5cd4d8, COPY@0x5cd4e8, FLOAT_MULT@0x5cd508 |
| lVar3 | (register, 0x40b0, 8) | 0x5cd450 | INT_ADD@0x5cd51c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5cd42c | MULTIEQUAL@0x5cd450 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5cd450 | INDIRECT@0x5cd4bc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5cd4c8 | MULTIEQUAL@0x5cd450 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5cd42c | MULTIEQUAL@0x5cd450 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5cd450 | INDIRECT@0x5cd4bc, INDIRECT@0x5cd4a0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x5cd4c8 | MULTIEQUAL@0x5cd450 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x5cd42c | MULTIEQUAL@0x5cd450 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x5cd450 | INDIRECT@0x5cd4bc, INDIRECT@0x5cd4a0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x5cd4c8 | MULTIEQUAL@0x5cd450 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | 0x5cd42c | MULTIEQUAL@0x5cd450 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | 0x5cd450 | INDIRECT@0x5cd4bc, INDIRECT@0x5cd4a0 |
| local_a4 | (stack, 0xffffffffffffff5c, 8) | 0x5cd4c8 | MULTIEQUAL@0x5cd450 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5cd42c | MULTIEQUAL@0x5cd450 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5cd450 | INDIRECT@0x5cd4bc, INDIRECT@0x5cd4a0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x5cd4c8 | MULTIEQUAL@0x5cd450 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5cd42c | MULTIEQUAL@0x5cd450 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5cd450 | INDIRECT@0x5cd4bc, INDIRECT@0x5cd4a0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x5cd4c8 | MULTIEQUAL@0x5cd450 |

### SSA Def-Use Graph

Nodes: 93 | Edges: 219

## Decompiler AST

Nodes: 696 | Edges: 695

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cd360 | — |
| block_1 | BlockNode | B1 | 0x5cd3fc | — |
| block_2 | BlockNode | B2 | 0x5cd3c0 | — |
| block_3 | BlockNode | B3 | 0x5cd42c | — |
| block_4 | BlockNode | B4 | 0x5cd450 | — |
| block_5 | BlockNode | B5 | 0x5cd4b0 | — |
| block_6 | BlockNode | B6 | 0x5cd48c | — |
| block_7 | BlockNode | B7 | 0x5cd4c8 | — |
| block_8 | BlockNode | B8 | 0x5cd4f4 | — |
| block_9 | BlockNode | B9 | 0x5cd4fc | — |
| block_10 | BlockNode | B10 | 0x5cd53c | — |
| block_11 | BlockNode | B11 | 0x5cd51c | — |
| block_12 | BlockNode | B12 | 0x5cd534 | — |
| stmt_0 | StmtNode | assignment | 0x5cd360 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cd360 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cd360 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cd360 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cd360 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cd360 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5cd388 | 6 |
| expr_13 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cd388 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cd388 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5cd390 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cd390 | 10 |
| expr_21 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cd390 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x5cd394 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cd394 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5cd398 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cd398 | 15 |
| expr_31 | ExprNode | (unique, 0x10000261, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cd398 | 16 |
| expr_33 | ExprNode | (unique, 0x10000303, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cd398 | 17 |
| expr_35 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cd398 | 18 |
| expr_37 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cd398 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037b, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cd3a0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000271, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cd3a0 | 21 |
| expr_43 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cd3a0 | 22 |
| expr_45 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003b3, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cd3a0 | 23 |
| expr_47 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cd3a0 | 24 |
| expr_49 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cd3a0 | 25 |
| expr_51 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cd3a0 | 26 |
| expr_53 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cd3a0 | 27 |
| expr_55 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cd3a0 | 28 |
| expr_57 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cd3a0 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | load | 0x5cd3a0 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100003cb, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5cd3a0 | 31 |
| expr_63 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100003eb, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5cd3a8 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cd3a8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000279, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cd3a8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cd3a8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000031b, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cd3a8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000393, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cd3a8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000393, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cd3b0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000289, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cd3b0 | 39 |
| expr_79 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cd3b0 | 40 |
| expr_81 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cd3b0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cd3b0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5cd3b0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000413, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cd3b0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cd3b0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cd3b0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5cd3b0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | load | 0x5cd3b0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000040b, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5cd3b0 | 49 |
| expr_99 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000042b, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5cd3b8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cd3b8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cd3b8 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cd3bc | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5cd3bc | 54 |
| expr_109 | ExprNode | None (ram, 0x5cd3fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cd3c4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cd3c8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | call | 0x5cd3d0 | 57 |
| expr_115 | ExprNode | None (ram, 0x328dc0, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cd3d0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x5c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cd3d0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x5c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cd3d0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x5c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cd3d0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cd3d0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x4048, 8), (const, 0x5c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5cd3d0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x48f00, 4), (const, 0x5c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cd3d0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff5c, 8) (register, 0x4040, 8), (const, 0x5c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cd3d0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x48f00, 4), (const, 0x5c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5cd3d0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5cd3d0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5cd3d0 | 68 |
| expr_137 | ExprNode | (ram, 0xcbb238, 1) (ram, 0xcbb238, 1), (const, 0x5c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cd3d0 | 69 |
| expr_139 | ExprNode | (ram, 0xcc0fc0, 4) (ram, 0xcc0fc0, 4), (const, 0x5c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cd3dc | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_142 | StmtNode | call | 0x5cd3ec | 71 |
| expr_143 | ExprNode | None (ram, 0x3276c0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (register, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x5cd3ec | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x71, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cd3ec | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x71, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cd3ec | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x71, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cd3ec | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x71, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cd3ec | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x71, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cd3ec | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x71, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cd3ec | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x71, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5cd3ec | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x71, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5cd3ec | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x71, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cd3ec | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x71, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5cd3ec | 82 |
| expr_165 | ExprNode | (ram, 0xcbb238, 1) (ram, 0xcbb238, 1), (const, 0x71, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5cd3ec | 83 |
| expr_167 | ExprNode | (ram, 0xcc0fc0, 4) (ram, 0xcc0fc0, 4), (const, 0x71, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5cd3ec | 84 |
| expr_169 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cd3ec | 85 |
| expr_171 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0xb80, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5cd3ec | 86 |
| expr_173 | ExprNode | (unique, 0x10000467, 8) (unique, 0x100000a1, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | call | 0x5cd3f4 | 87 |
| expr_175 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5cd3f4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x74, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5cd3f4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x74, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5cd3f4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x74, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5cd3f4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x74, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5cd3f4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x74, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5cd3f4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x74, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5cd3f4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x74, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5cd3f4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x74, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5cd3f4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x74, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5cd3f4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x74, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cd3f4 | 98 |
| expr_197 | ExprNode | (ram, 0xcbb238, 1) (ram, 0xcbb238, 1), (const, 0x74, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5cd3f4 | 99 |
| expr_199 | ExprNode | (ram, 0xcc0fc0, 4) (ram, 0xcc0fc0, 4), (const, 0x74, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x5cd3f8 | 100 |
| expr_201 | ExprNode | None (ram, 0x5cd42c, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cd3fc | 101 |
| expr_203 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5cd3fc | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5cd408 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x5cd408 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff00, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5cd408 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff04, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5cd408 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x5cd408 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff08, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5cd408 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff0c, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | call | 0x5cd40c | 109 |
| expr_219 | ExprNode | None (ram, 0x31d410, 8), (unique, 0x1000044f, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cd40c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x1e8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5cd40c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x1e8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5cd40c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1e8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5cd40c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1e8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5cd40c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff50, 8) (register, 0x4048, 8), (const, 0x1e8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5cd40c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x48f00, 4), (const, 0x1e8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5cd40c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff5c, 8) (register, 0x4040, 8), (const, 0x1e8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5cd40c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x48f00, 4), (const, 0x1e8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5cd40c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1e8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5cd40c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1e8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5cd40c | 120 |
| expr_241 | ExprNode | (ram, 0xcbb238, 1) (ram, 0xcbb238, 1), (const, 0x1e8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cd40c | 121 |
| expr_243 | ExprNode | (ram, 0xcc0fc0, 4) (ram, 0xcc0fc0, 4), (const, 0x1e8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5cd40c | 122 |
| expr_245 | ExprNode | (unique, 0x1000044f, 8) (register, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cd418 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_248 | StmtNode | call | 0x5cd428 | 124 |
| expr_249 | ExprNode | None (ram, 0x32bf60, 8), (unique, 0x23700, 8), (const, 0x2, 4), (unique, 0x10... | — | — |
| stmt_250 | StmtNode | assignment | 0x5cd428 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x1fd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5cd428 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0x1fd, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5cd428 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1fd, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cd428 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1fd, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5cd428 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1fd, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5cd428 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5cd428 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0x1fd, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5cd428 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1fd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5cd428 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1fd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5cd428 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1fd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5cd428 | 135 |
| expr_271 | ExprNode | (ram, 0xcbb238, 1) (ram, 0xcbb238, 1), (const, 0x1fd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5cd428 | 136 |
| expr_273 | ExprNode | (ram, 0xcc0fc0, 4) (ram, 0xcc0fc0, 4), (const, 0x1fd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5cd428 | 137 |
| expr_275 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5cd428 | 138 |
| expr_277 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0xb80, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5cd428 | 139 |
| expr_279 | ExprNode | (unique, 0x10000457, 8) (register, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5cd428 | 140 |
| expr_281 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x100000b1, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5cd42c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x5cd42c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x5cd42c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x5cd42c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x5cd42c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x5cd42c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x5cd42c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x5cd42c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x5cd42c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x5cd42c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x5cd42c | 151 |
| expr_303 | ExprNode | (ram, 0xcbb238, 1) (ram, 0xcbb238, 1), (ram, 0xcbb238, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x5cd42c | 152 |
| expr_305 | ExprNode | (ram, 0xcc0fc0, 4) (ram, 0xcc0fc0, 4), (ram, 0xcc0fc0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5cd42c | 153 |
| expr_307 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5cd42c | 154 |
| expr_309 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000151, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5cd438 | 155 |
| expr_311 | ExprNode | (register, 0x40b0, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5cd440 | 156 |
| expr_313 | ExprNode | (unique, 0x100002b9, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5cd440 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b9, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5cd444 | 158 |
| expr_317 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5cd444 | 159 |
| expr_319 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000b9, 8), (const, 0xbb0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5cd444 | 160 |
| expr_321 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5cd444 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c9, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5cd448 | 162 |
| expr_325 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5cd448 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c1, 8), (const, 0xbf0, 8) | — | — |
| stmt_328 | StmtNode | load | 0x5cd450 | 164 |
| expr_329 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100002d9, 8) | — | — |
| stmt_330 | StmtNode | load | 0x5cd450 | 165 |
| expr_331 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5cd450 | 166 |
| expr_333 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5cd450 | 167 |
| expr_335 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5cd450 | 168 |
| expr_337 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5cd450 | 169 |
| expr_339 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5cd450 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x5cd450 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x5cd450 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x5cd450 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x5cd450 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x5cd450 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x5cd450 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x5cd450 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x5cd450 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x5cd450 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x5cd450 | 180 |
| expr_361 | ExprNode | (ram, 0xcbb238, 1) (ram, 0xcbb238, 1), (ram, 0xcbb238, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x5cd450 | 181 |
| expr_363 | ExprNode | (ram, 0xcc0fc0, 4) (ram, 0xcc0fc0, 4), (ram, 0xcc0fc0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5cd450 | 182 |
| expr_365 | ExprNode | (unique, 0x1000046f, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_366 | StmtNode | assignment | 0x5cd450 | 183 |
| expr_367 | ExprNode | (unique, 0x47f00, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (... | — | — |
| stmt_368 | StmtNode | assignment | 0x5cd450 | 184 |
| expr_369 | ExprNode | (unique, 0x100002d9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5cd450 | 185 |
| expr_371 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000046f, 8) | — | — |
| stmt_372 | StmtNode | load | 0x5cd454 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5cd458 | 187 |
| expr_375 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000477, 4), (const, 0x1f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5cd458 | 188 |
| expr_377 | ExprNode | (unique, 0x10000477, 4) (unique, 0x47c00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5cd45c | 189 |
| expr_379 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000047b, 4), (const, 0x1f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5cd45c | 190 |
| expr_381 | ExprNode | (unique, 0x1000047b, 4) (unique, 0x48000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5cd460 | 191 |
| expr_383 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000047f, 4), (const, 0x1f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5cd460 | 192 |
| expr_385 | ExprNode | (unique, 0x1000047f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5cd464 | 193 |
| expr_387 | ExprNode | (unique, 0x85000, 8) (unique, 0x50c00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5cd464 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (unique, 0x85000, 8), (const, 0xc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5cd468 | 195 |
| expr_391 | ExprNode | (unique, 0x83300, 8) (unique, 0x50c00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5cd468 | 196 |
| expr_393 | ExprNode | (unique, 0x83700, 8) (unique, 0x83300, 8), (const, 0xc, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5cd46c | 197 |
| expr_395 | ExprNode | (unique, 0x83300, 8) (unique, 0x50c00, 4) | — | — |
| stmt_396 | StmtNode | load | 0x5cd470 | 198 |
| expr_397 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5cd470 | 199 |
| expr_399 | ExprNode | (unique, 0x100001a1, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5cd470 | 200 |
| expr_401 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (register, 0x4040, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5cd470 | 201 |
| expr_403 | ExprNode | (unique, 0x10000483, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5cd470 | 202 |
| expr_405 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000048b, 8) | — | — |
| stmt_406 | StmtNode | load | 0x5cd474 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5cd474 | 204 |
| expr_409 | ExprNode | (unique, 0x10000229, 8) (unique, 0x83700, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5cd474 | 205 |
| expr_411 | ExprNode | (unique, 0x10000231, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5cd474 | 206 |
| expr_413 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000493, 8), (unique, 0x10000229, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5cd474 | 207 |
| expr_415 | ExprNode | (unique, 0x10000493, 8) (unique, 0x10000231, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5cd474 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000049b, 8) | — | — |
| stmt_418 | StmtNode | load | 0x5cd478 | 209 |
| expr_419 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5cd478 | 210 |
| expr_421 | ExprNode | (unique, 0x10000249, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5cd478 | 211 |
| expr_423 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x83300, 8), (const, 0x3, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5cd478 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000249, 8), (unique, 0x100002e1, 8), (const,... | — | — |
| stmt_426 | StmtNode | load | 0x5cd484 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5cd484 | 214 |
| expr_429 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5cd484 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c1, 8), (const, 0x18, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5cd488 | 216 |
| expr_433 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x5cd488 | 217 |
| expr_435 | ExprNode | None (ram, 0x5cd4b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x5cd490 | 218 |
| expr_437 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000007f, 4), (unique, 0x1000007b, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5cd490 | 219 |
| expr_439 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5cd490 | 220 |
| expr_441 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x49a00, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5cd494 | 221 |
| expr_443 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_444 | StmtNode | call | 0x5cd4a0 | 222 |
| expr_445 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_446 | StmtNode | assignment | 0x5cd4a0 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5cd4a0 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5cd4a0 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5cd4a0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0xe1, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5cd4a0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff08, 8) (stack, 0xffffffffffffff08, 8), (const, 0xe1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5cd4a0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe1, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5cd4a0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xe1, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5cd4a0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe1, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5cd4a0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe1, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5cd4a0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff5c, 8) (stack, 0xffffffffffffff5c, 8), (const, 0xe1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5cd4a0 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xe1, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5cd4a0 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x49a00, 4), (const, 0xe1, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5cd4a0 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x48f00, 4), (const, 0xe1, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5cd4a0 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x48f00, 4), (const, 0xe1, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5cd4a0 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x1000007b, 8), (const, 0xe1, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5cd4a0 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000044b, 4), (const, 0xe1, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5cd4a0 | 239 |
| expr_479 | ExprNode | (ram, 0xcbb238, 1) (ram, 0xcbb238, 1), (const, 0xe1, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5cd4a0 | 240 |
| expr_481 | ExprNode | (ram, 0xcc0fc0, 4) (ram, 0xcc0fc0, 4), (const, 0xe1, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5cd4a0 | 241 |
| expr_483 | ExprNode | (unique, 0x1000044b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5cd4a0 | 242 |
| expr_485 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cd360 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 1 | 0x5cd360 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 2 | 0x5cd360 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 3 | 0x5cd360 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 4 | 0x5cd360 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 5 | 0x5cd360 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 6 | 0x5cd388 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x5cd388 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 8 | 0x5cd388 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 9 | 0x5cd390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x5cd390 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 11 | 0x5cd390 | (unique, 0xe300, 8) = ptradd((unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000091, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5cd394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5cd394 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x5cd398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5cd398 | (unique, 0x10000261, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5cd398 | (unique, 0x10000303, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5cd398 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5cd398 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5cd398 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037b, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5cd3a0 | (unique, 0x10000271, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5cd3a0 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5cd3a0 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5cd3a0 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5cd3a0 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5cd3a0 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5cd3a0 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5cd3a0 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5cd3a0 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x4, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5cd3a0 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 30 | 0x5cd3a0 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100003cb, 8) | exact |
| 31 | 0x5cd3a0 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100003eb, 8) | exact |
| 32 | 0x5cd3a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5cd3a8 | (unique, 0x10000279, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5cd3a8 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5cd3a8 | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0xc, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000031b, 8), (const, 0xc, 8) | inferred |
| 36 | 0x5cd3a8 | (unique, 0x10000393, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5cd3a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000393, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5cd3b0 | (unique, 0x10000289, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5cd3b0 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5cd3b0 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0xc, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0xc, 8) | inferred |
| 41 | 0x5cd3b0 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5cd3b0 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5cd3b0 | (unique, 0x10000413, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5cd3b0 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000413, 8), (const, 0xc, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (const, 0xc, 8) | inferred |
| 45 | 0x5cd3b0 | (unique, 0x10000423, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5cd3b0 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x4, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (const, 0x4, 8) | inferred |
| 47 | 0x5cd3b0 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 48 | 0x5cd3b0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000040b, 8) | exact |
| 49 | 0x5cd3b0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000042b, 8) | exact |
| 50 | 0x5cd3b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x5cd3b8 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5cd3b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8), (const, 0x18, 8) | inferred |
| 53 | 0x5cd3bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5cd3bc | if ((unique, 0x31600, 1)) goto (ram, 0x5cd3fc, 1) |  | (ram, 0x5cd3fc, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x5cd3c4 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x5cd3c8 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x5cd3d0 | (ram, 0x328dc0, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x328dc0, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 58 | 0x5cd3d0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x5c, 4) | inferred |
| 59 | 0x5cd3d0 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x5c, 4) | inferred |
| 60 | 0x5cd3d0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5c, 4) | inferred |
| 61 | 0x5cd3d0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5c, 4) | inferred |
| 62 | 0x5cd3d0 | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4048, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4048, 8), (const, 0x5c, 4) | inferred |
| 63 | 0x5cd3d0 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x5c, 4) | inferred |
| 64 | 0x5cd3d0 | (stack, 0xffffffffffffff5c, 8) = indirect((register, 0x4040, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff5c, 8) | (register, 0x4040, 8), (const, 0x5c, 4) | inferred |
| 65 | 0x5cd3d0 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x48f00, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x48f00, 4), (const, 0x5c, 4) | inferred |
| 66 | 0x5cd3d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5c, 4) | inferred |
| 67 | 0x5cd3d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5c, 4) | inferred |
| 68 | 0x5cd3d0 | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0x5c, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0x5c, 4) | inferred |
| 69 | 0x5cd3d0 | (ram, 0xcc0fc0, 4) = indirect((ram, 0xcc0fc0, 4), (const, 0x5c, 4)) | (ram, 0xcc0fc0, 4) | (ram, 0xcc0fc0, 4), (const, 0x5c, 4) | inferred |
| 70 | 0x5cd3dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 71 | 0x5cd3ec | (ram, 0x3276c0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (register, 0x8, 8), (unique, 0x10000467, 8)) |  | (ram, 0x3276c0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (registe... | inferred |
| 72 | 0x5cd3ec | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x71, 4) | inferred |
| 73 | 0x5cd3ec | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x71, 4) | inferred |
| 74 | 0x5cd3ec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x71, 4) | inferred |
| 75 | 0x5cd3ec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x71, 4) | inferred |
| 76 | 0x5cd3ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x71, 4) | inferred |
| 77 | 0x5cd3ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x71, 4) | inferred |
| 78 | 0x5cd3ec | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x71, 4) | inferred |
| 79 | 0x5cd3ec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x71, 4) | inferred |
| 80 | 0x5cd3ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x71, 4) | inferred |
| 81 | 0x5cd3ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x71, 4) | inferred |
| 82 | 0x5cd3ec | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0x71, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0x71, 4) | inferred |
| 83 | 0x5cd3ec | (ram, 0xcc0fc0, 4) = indirect((ram, 0xcc0fc0, 4), (const, 0x71, 4)) | (ram, 0xcc0fc0, 4) | (ram, 0xcc0fc0, 4), (const, 0x71, 4) | inferred |
| 84 | 0x5cd3ec | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 85 | 0x5cd3ec | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0xb80, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0xb80, 8) | inferred |
| 86 | 0x5cd3ec | (unique, 0x10000467, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 4)) | (unique, 0x10000467, 8) | (unique, 0x100000a1, 8), (const, 0x0, 4) | inferred |
| 87 | 0x5cd3f4 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 88 | 0x5cd3f4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x74, 4) | inferred |
| 89 | 0x5cd3f4 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x74, 4) | inferred |
| 90 | 0x5cd3f4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x74, 4) | inferred |
| 91 | 0x5cd3f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x74, 4) | inferred |
| 92 | 0x5cd3f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x74, 4) | inferred |
| 93 | 0x5cd3f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x74, 4) | inferred |
| 94 | 0x5cd3f4 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x74, 4) | inferred |
| 95 | 0x5cd3f4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x74, 4) | inferred |
| 96 | 0x5cd3f4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x74, 4) | inferred |
| 97 | 0x5cd3f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x74, 4) | inferred |
| 98 | 0x5cd3f4 | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0x74, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0x74, 4) | inferred |
| 99 | 0x5cd3f4 | (ram, 0xcc0fc0, 4) = indirect((ram, 0xcc0fc0, 4), (const, 0x74, 4)) | (ram, 0xcc0fc0, 4) | (ram, 0xcc0fc0, 4), (const, 0x74, 4) | inferred |
| 100 | 0x5cd3f8 | branch((ram, 0x5cd42c, 1)) |  | (ram, 0x5cd42c, 1) | inferred |
| 101 | 0x5cd3fc | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5cd3fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 103 | 0x5cd408 | (stack, 0xffffffffffffff00, 8) = piece((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 104 | 0x5cd408 | (stack, 0xffffffffffffff00, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff00, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x5cd408 | (stack, 0xffffffffffffff04, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff04, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x5cd408 | (stack, 0xffffffffffffff08, 8) = piece((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 107 | 0x5cd408 | (stack, 0xffffffffffffff08, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff08, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x5cd408 | (stack, 0xffffffffffffff0c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff0c, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x5cd40c | (ram, 0x31d410, 8)((unique, 0x1000044f, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d410, 8), (unique, 0x1000044f, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x5cd40c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1e8, 4) | inferred |
| 111 | 0x5cd40c | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x1e8, 4) | inferred |
| 112 | 0x5cd40c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1e8, 4) | inferred |
| 113 | 0x5cd40c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1e8, 4) | inferred |
| 114 | 0x5cd40c | (stack, 0xffffffffffffff50, 8) = indirect((register, 0x4048, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff50, 8) | (register, 0x4048, 8), (const, 0x1e8, 4) | inferred |
| 115 | 0x5cd40c | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x1e8, 4) | inferred |
| 116 | 0x5cd40c | (stack, 0xffffffffffffff5c, 8) = indirect((register, 0x4040, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff5c, 8) | (register, 0x4040, 8), (const, 0x1e8, 4) | inferred |
| 117 | 0x5cd40c | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x48f00, 4), (const, 0x1e8, 4) | inferred |
| 118 | 0x5cd40c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1e8, 4) | inferred |
| 119 | 0x5cd40c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1e8, 4) | inferred |
| 120 | 0x5cd40c | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0x1e8, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0x1e8, 4) | inferred |
| 121 | 0x5cd40c | (ram, 0xcc0fc0, 4) = indirect((ram, 0xcc0fc0, 4), (const, 0x1e8, 4)) | (ram, 0xcc0fc0, 4) | (ram, 0xcc0fc0, 4), (const, 0x1e8, 4) | inferred |
| 122 | 0x5cd40c | (unique, 0x1000044f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000044f, 8) | (register, 0x8, 8) | inferred |
| 123 | 0x5cd418 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 124 | 0x5cd428 | (ram, 0x32bf60, 8)((unique, 0x23700, 8), (const, 0x2, 4), (unique, 0x10000457, 8), (unique, 0x1000045f, 8)) |  | (ram, 0x32bf60, 8), (unique, 0x23700, 8), (const, 0x2, 4), (unique,... | inferred |
| 125 | 0x5cd428 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1fd, 4) | inferred |
| 126 | 0x5cd428 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x1fd, 4) | inferred |
| 127 | 0x5cd428 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1fd, 4) | inferred |
| 128 | 0x5cd428 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1fd, 4) | inferred |
| 129 | 0x5cd428 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1fd, 4) | inferred |
| 130 | 0x5cd428 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4) | inferred |
| 131 | 0x5cd428 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x1fd, 4) | inferred |
| 132 | 0x5cd428 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1fd, 4) | inferred |
| 133 | 0x5cd428 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1fd, 4) | inferred |
| 134 | 0x5cd428 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1fd, 4) | inferred |
| 135 | 0x5cd428 | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0x1fd, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0x1fd, 4) | inferred |
| 136 | 0x5cd428 | (ram, 0xcc0fc0, 4) = indirect((ram, 0xcc0fc0, 4), (const, 0x1fd, 4)) | (ram, 0xcc0fc0, 4) | (ram, 0xcc0fc0, 4), (const, 0x1fd, 4) | inferred |
| 137 | 0x5cd428 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 138 | 0x5cd428 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0xb80, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0xb80, 8) | inferred |
| 139 | 0x5cd428 | (unique, 0x10000457, 8) = cast((register, 0x8, 8)) | (unique, 0x10000457, 8) | (register, 0x8, 8) | inferred |
| 140 | 0x5cd428 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 4)) | (unique, 0x1000045f, 8) | (unique, 0x100000b1, 8), (const, 0x0, 4) | inferred |
| 141 | 0x5cd42c | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 142 | 0x5cd42c | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 143 | 0x5cd42c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 144 | 0x5cd42c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 145 | 0x5cd42c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 146 | 0x5cd42c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 147 | 0x5cd42c | (stack, 0xffffffffffffff5c, 8) = phi((stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8) | inferred |
| 148 | 0x5cd42c | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 149 | 0x5cd42c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 150 | 0x5cd42c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 151 | 0x5cd42c | (ram, 0xcbb238, 1) = phi((ram, 0xcbb238, 1), (ram, 0xcbb238, 1)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (ram, 0xcbb238, 1) | inferred |
| 152 | 0x5cd42c | (ram, 0xcc0fc0, 4) = phi((ram, 0xcc0fc0, 4), (ram, 0xcc0fc0, 4)) | (ram, 0xcc0fc0, 4) | (ram, 0xcc0fc0, 4), (ram, 0xcc0fc0, 4) | inferred |
| 153 | 0x5cd42c | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5cd42c | (register, 0x40a0, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000151, 8), (const, 0x8, 8) | inferred |
| 155 | 0x5cd438 | (register, 0x40b0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40b0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 156 | 0x5cd440 | (unique, 0x100002b9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100002b9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 157 | 0x5cd440 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b9, 8), (const, 0x8, 8) | inferred |
| 158 | 0x5cd444 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 159 | 0x5cd444 | (unique, 0x10000169, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0xbb0, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000b9, 8), (const, 0xbb0, 8) | inferred |
| 160 | 0x5cd444 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5cd444 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c9, 8), (const, 0x8, 8) | inferred |
| 162 | 0x5cd448 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 163 | 0x5cd448 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0xbf0, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c1, 8), (const, 0xbf0, 8) | inferred |
| 164 | 0x5cd450 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 165 | 0x5cd450 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 166 | 0x5cd450 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 167 | 0x5cd450 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x5cd450 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 169 | 0x5cd450 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x5cd450 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 171 | 0x5cd450 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 172 | 0x5cd450 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 173 | 0x5cd450 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 174 | 0x5cd450 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 175 | 0x5cd450 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 176 | 0x5cd450 | (stack, 0xffffffffffffff5c, 8) = phi((stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8) | inferred |
| 177 | 0x5cd450 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 178 | 0x5cd450 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 179 | 0x5cd450 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 180 | 0x5cd450 | (ram, 0xcbb238, 1) = phi((ram, 0xcbb238, 1), (ram, 0xcbb238, 1)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (ram, 0xcbb238, 1) | inferred |
| 181 | 0x5cd450 | (ram, 0xcc0fc0, 4) = phi((ram, 0xcc0fc0, 4), (ram, 0xcc0fc0, 4)) | (ram, 0xcc0fc0, 4) | (ram, 0xcc0fc0, 4), (ram, 0xcc0fc0, 4) | inferred |
| 182 | 0x5cd450 | (unique, 0x1000046f, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000046f, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 183 | 0x5cd450 | (unique, 0x47f00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 184 | 0x5cd450 | (unique, 0x100002d9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5cd450 | (unique, 0xef00, 8) = cast((unique, 0x1000046f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000046f, 8) | inferred |
| 186 | 0x5cd454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 187 | 0x5cd458 | (unique, 0x50c00, 4) = int_right((unique, 0x10000477, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000477, 4), (const, 0x1f, 4) | inferred |
| 188 | 0x5cd458 | (unique, 0x10000477, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000477, 4) | (unique, 0x47c00, 4) | inferred |
| 189 | 0x5cd45c | (unique, 0x50c00, 4) = int_right((unique, 0x1000047b, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000047b, 4), (const, 0x1f, 4) | inferred |
| 190 | 0x5cd45c | (unique, 0x1000047b, 4) = cast((unique, 0x48000, 4)) | (unique, 0x1000047b, 4) | (unique, 0x48000, 4) | inferred |
| 191 | 0x5cd460 | (unique, 0x50c00, 4) = int_right((unique, 0x1000047f, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000047f, 4), (const, 0x1f, 4) | inferred |
| 192 | 0x5cd460 | (unique, 0x1000047f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000047f, 4) | (unique, 0x48f00, 4) | inferred |
| 193 | 0x5cd464 | (unique, 0x85000, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x85000, 8) | (unique, 0x50c00, 4) | inferred |
| 194 | 0x5cd464 | (register, 0x4040, 8) = int_mult((unique, 0x85000, 8), (const, 0xc, 8)) | (register, 0x4040, 8) | (unique, 0x85000, 8), (const, 0xc, 8) | inferred |
| 195 | 0x5cd468 | (unique, 0x83300, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x83300, 8) | (unique, 0x50c00, 4) | inferred |
| 196 | 0x5cd468 | (unique, 0x83700, 8) = int_mult((unique, 0x83300, 8), (const, 0xc, 8)) | (unique, 0x83700, 8) | (unique, 0x83300, 8), (const, 0xc, 8) | inferred |
| 197 | 0x5cd46c | (unique, 0x83300, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x83300, 8) | (unique, 0x50c00, 4) | inferred |
| 198 | 0x5cd470 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 199 | 0x5cd470 | (unique, 0x100001a1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100001a1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 200 | 0x5cd470 | (unique, 0x1000048b, 8) = (unique, 0x10000483, 8) + (register, 0x4040, 8) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (register, 0x4040, 8) | exact |
| 201 | 0x5cd470 | (unique, 0x10000483, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0x10000483, 8) | (unique, 0x100001a1, 8) | inferred |
| 202 | 0x5cd470 | (unique, 0xe300, 8) = cast((unique, 0x1000048b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000048b, 8) | inferred |
| 203 | 0x5cd474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x5cd474 | (unique, 0x10000229, 8) = (unique, 0x83700, 8) + (const, 0x4, 8) | (unique, 0x10000229, 8) | (unique, 0x83700, 8), (const, 0x4, 8) | exact |
| 205 | 0x5cd474 | (unique, 0x10000231, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10000231, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 206 | 0x5cd474 | (unique, 0x1000049b, 8) = (unique, 0x10000493, 8) + (unique, 0x10000229, 8) | (unique, 0x1000049b, 8) | (unique, 0x10000493, 8), (unique, 0x10000229, 8) | exact |
| 207 | 0x5cd474 | (unique, 0x10000493, 8) = cast((unique, 0x10000231, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000231, 8) | inferred |
| 208 | 0x5cd474 | (unique, 0xc000, 8) = cast((unique, 0x1000049b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049b, 8) | inferred |
| 209 | 0x5cd478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x5cd478 | (unique, 0x10000249, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10000249, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 211 | 0x5cd478 | (unique, 0x100002e1, 8) = int_mult((unique, 0x83300, 8), (const, 0x3, 8)) | (unique, 0x100002e1, 8) | (unique, 0x83300, 8), (const, 0x3, 8) | inferred |
| 212 | 0x5cd478 | (unique, 0xc000, 8) = ptradd((unique, 0x10000249, 8), (unique, 0x100002e1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000249, 8), (unique, 0x100002e1, 8), (const, 0x4, 8) | inferred |
| 213 | 0x5cd484 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x5cd484 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x5cd484 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c1, 8), (const, 0x18, 8) | inferred |
| 216 | 0x5cd488 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5cd488 | if ((unique, 0x31600, 1)) goto (ram, 0x5cd4b0, 1) |  | (ram, 0x5cd4b0, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x5cd490 | (unique, 0x1000007b, 8) = piece((unique, 0x1000007f, 4), (unique, 0x1000007b, 4)) | (unique, 0x1000007b, 8) | (unique, 0x1000007f, 4), (unique, 0x1000007b, 4) | inferred |
| 219 | 0x5cd490 | (unique, 0x1000007f, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000007f, 4) | (unique, 0x48f00, 4) | inferred |
| 220 | 0x5cd490 | (unique, 0x1000007b, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x1000007b, 4) | (unique, 0x49a00, 4) | inferred |
| 221 | 0x5cd494 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 222 | 0x5cd4a0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100004ab, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100004ab, 8) | inferred |
| 223 | 0x5cd4a0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 224 | 0x5cd4a0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 225 | 0x5cd4a0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 226 | 0x5cd4a0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xe1, 4) | inferred |
| 227 | 0x5cd4a0 | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0xe1, 4) | inferred |
| 228 | 0x5cd4a0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe1, 4) | inferred |
| 229 | 0x5cd4a0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe1, 4) | inferred |
| 230 | 0x5cd4a0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe1, 4) | inferred |
| 231 | 0x5cd4a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe1, 4) | inferred |
| 232 | 0x5cd4a0 | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0xe1, 4) | inferred |
| 233 | 0x5cd4a0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xe1, 4) | inferred |
| 234 | 0x5cd4a0 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x49a00, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x49a00, 4), (const, 0xe1, 4) | inferred |
| 235 | 0x5cd4a0 | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x48f00, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x48f00, 4), (const, 0xe1, 4) | inferred |
| 236 | 0x5cd4a0 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x48f00, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x48f00, 4), (const, 0xe1, 4) | inferred |
| 237 | 0x5cd4a0 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000007b, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000007b, 8), (const, 0xe1, 4) | inferred |
| 238 | 0x5cd4a0 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000044b, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000044b, 4), (const, 0xe1, 4) | inferred |
| 239 | 0x5cd4a0 | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0xe1, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0xe1, 4) | inferred |
| 240 | 0x5cd4a0 | (ram, 0xcc0fc0, 4) = indirect((ram, 0xcc0fc0, 4), (const, 0xe1, 4)) | (ram, 0xcc0fc0, 4) | (ram, 0xcc0fc0, 4), (const, 0xe1, 4) | inferred |
| 241 | 0x5cd4a0 | (unique, 0x1000044b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000044b, 4) | (unique, 0x48f00, 4) | inferred |
| 242 | 0x5cd4a0 | (unique, 0x100004ab, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004ab, 8) | (register, 0x4008, 8) | inferred |
| 243 | 0x5cd4a4 | (stack, 0xffffffffffffff00, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff00, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 244 | 0x5cd4a8 | (stack, 0xffffffffffffff0c, 4) = subpiece((stack, 0xffffffffffffff08, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff08, 8), (const, 0x4, 8) | inferred |
| 245 | 0x5cd4a8 | (stack, 0xffffffffffffff08, 8) = piece((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 246 | 0x5cd4a8 | (stack, 0xffffffffffffff08, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5040, 4) | inferred |
| 247 | 0x5cd4ac | branch((ram, 0x5cd4c8, 1)) |  | (ram, 0x5cd4c8, 1) | inferred |
| 248 | 0x5cd4ac | (unique, 0x10000433, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000433, 4) | (register, 0x5000, 4) | inferred |
| 249 | 0x5cd4ac | (unique, 0x1000043b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000043b, 4) | (register, 0x5020, 4) | inferred |
| 250 | 0x5cd4ac | (unique, 0x10000443, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000443, 4) | (register, 0x5040, 4) | inferred |
| 251 | 0x5cd4b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 252 | 0x5cd4bc | (ram, 0x323900, 8)((unique, 0x100004a3, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)) |  | (ram, 0x323900, 8), (unique, 0x100004a3, 8), (register, 0x40a0, 8),... | inferred |
| 253 | 0x5cd4bc | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1c3, 4) | inferred |
| 254 | 0x5cd4bc | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x1c3, 4) | inferred |
| 255 | 0x5cd4bc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1c3, 4) | inferred |
| 256 | 0x5cd4bc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1c3, 4) | inferred |
| 257 | 0x5cd4bc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1c3, 4) | inferred |
| 258 | 0x5cd4bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c3, 4) | inferred |
| 259 | 0x5cd4bc | (stack, 0xffffffffffffff5c, 8) = indirect((stack, 0xffffffffffffff5c, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (const, 0x1c3, 4) | inferred |
| 260 | 0x5cd4bc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1c3, 4) | inferred |
| 261 | 0x5cd4bc | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x49a00, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x49a00, 4), (const, 0x1c3, 4) | inferred |
| 262 | 0x5cd4bc | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x48f00, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x48f00, 4), (const, 0x1c3, 4) | inferred |
| 263 | 0x5cd4bc | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x48f00, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x48f00, 4), (const, 0x1c3, 4) | inferred |
| 264 | 0x5cd4bc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1c3, 4) | inferred |
| 265 | 0x5cd4bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4) | inferred |
| 266 | 0x5cd4bc | (ram, 0xcbb238, 1) = indirect((ram, 0xcbb238, 1), (const, 0x1c3, 4)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (const, 0x1c3, 4) | inferred |
| 267 | 0x5cd4bc | (ram, 0xcc0fc0, 4) = indirect((ram, 0xcc0fc0, 4), (const, 0x1c3, 4)) | (ram, 0xcc0fc0, 4) | (ram, 0xcc0fc0, 4), (const, 0x1c3, 4) | inferred |
| 268 | 0x5cd4bc | (unique, 0x100004a3, 8) = cast((register, 0x8, 8)) | (unique, 0x100004a3, 8) | (register, 0x8, 8) | inferred |
| 269 | 0x5cd4c0 | (stack, 0xffffffffffffff00, 4) = subpiece((stack, 0xffffffffffffff00, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5cd4c0 | (stack, 0xffffffffffffff04, 4) = subpiece((stack, 0xffffffffffffff00, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff00, 8), (const, 0x4, 8) | inferred |
| 271 | 0x5cd4c4 | (stack, 0xffffffffffffff08, 4) = subpiece((stack, 0xffffffffffffff08, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5cd4c4 | (unique, 0x10000437, 4) = copy((stack, 0xffffffffffffff00, 4)) | (unique, 0x10000437, 4) | (stack, 0xffffffffffffff00, 4) | inferred |
| 273 | 0x5cd4c4 | (unique, 0x1000043f, 4) = copy((stack, 0xffffffffffffff04, 4)) | (unique, 0x1000043f, 4) | (stack, 0xffffffffffffff04, 4) | inferred |
| 274 | 0x5cd4c4 | (unique, 0x10000447, 4) = copy((stack, 0xffffffffffffff08, 4)) | (unique, 0x10000447, 4) | (stack, 0xffffffffffffff08, 4) | inferred |
| 275 | 0x5cd4c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 276 | 0x5cd4c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 277 | 0x5cd4c8 | (register, 0x5000, 4) = phi((unique, 0x10000433, 4), (unique, 0x10000437, 4)) | (register, 0x5000, 4) | (unique, 0x10000433, 4), (unique, 0x10000437, 4) | inferred |
| 278 | 0x5cd4c8 | (register, 0x5020, 4) = phi((unique, 0x1000043b, 4), (unique, 0x1000043f, 4)) | (register, 0x5020, 4) | (unique, 0x1000043b, 4), (unique, 0x1000043f, 4) | inferred |
| 279 | 0x5cd4c8 | (register, 0x5040, 4) = phi((unique, 0x10000443, 4), (unique, 0x10000447, 4)) | (register, 0x5040, 4) | (unique, 0x10000443, 4), (unique, 0x10000447, 4) | inferred |
| 280 | 0x5cd4c8 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 281 | 0x5cd4c8 | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 282 | 0x5cd4c8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 283 | 0x5cd4c8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 284 | 0x5cd4c8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 285 | 0x5cd4c8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 286 | 0x5cd4c8 | (stack, 0xffffffffffffff5c, 8) = phi((stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8)) | (stack, 0xffffffffffffff5c, 8) | (stack, 0xffffffffffffff5c, 8), (stack, 0xffffffffffffff5c, 8) | inferred |
| 287 | 0x5cd4c8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 288 | 0x5cd4c8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 289 | 0x5cd4c8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 290 | 0x5cd4c8 | (ram, 0xcbb238, 1) = phi((ram, 0xcbb238, 1), (ram, 0xcbb238, 1)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1), (ram, 0xcbb238, 1) | inferred |
| 291 | 0x5cd4c8 | (ram, 0xcc0fc0, 4) = phi((ram, 0xcc0fc0, 4), (ram, 0xcc0fc0, 4)) | (ram, 0xcc0fc0, 4) | (ram, 0xcc0fc0, 4), (ram, 0xcc0fc0, 4) | inferred |
| 292 | 0x5cd4c8 | (unique, 0xef00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffff2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffff2, 8), (const, 0x4, 8) | inferred |
| 293 | 0x5cd4c8 | (unique, 0x1a2300, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffff3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffff3, 8), (const, 0x4, 8) | inferred |
| 294 | 0x5cd4cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 295 | 0x5cd4cc | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8) | inferred |
| 296 | 0x5cd4d0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 297 | 0x5cd4d0 | (unique, 0xcb00, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 298 | 0x5cd4d4 | (stack, 0xffffffffffffff68, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4) | inferred |
| 299 | 0x5cd4d8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 300 | 0x5cd4dc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 301 | 0x5cd4dc | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 302 | 0x5cd4e0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 303 | 0x5cd4e0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 304 | 0x5cd4e8 | (stack, 0xffffffffffffff6c, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5020, 4) | inferred |
| 305 | 0x5cd4ec | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5040, 4) | inferred |
| 306 | 0x5cd4f0 | (unique, 0x2b00, 1) = float_less((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 307 | 0x5cd4f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5cd51c, 1) |  | (ram, 0x5cd51c, 1), (unique, 0x2b00, 1) | inferred |
| 308 | 0x5cd4f8 | (unique, 0x31500, 1) = int_equal((ram, 0xcbb238, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcbb238, 1), (const, 0x0, 1) | inferred |
| 309 | 0x5cd4f8 | if ((unique, 0x31500, 1)) goto (ram, 0x5cd53c, 1) |  | (ram, 0x5cd53c, 1), (unique, 0x31500, 1) | inferred |
| 310 | 0x5cd4fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 311 | 0x5cd4fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 312 | 0x5cd4fc | (unique, 0x100004b3, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100004b3, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 313 | 0x5cd4fc | (unique, 0x1a2300, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 314 | 0x5cd4fc | (unique, 0x100002f9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 315 | 0x5cd4fc | (unique, 0xef00, 8) = cast((unique, 0x100004b3, 8)) | (unique, 0xef00, 8) | (unique, 0x100004b3, 8) | inferred |
| 316 | 0x5cd500 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 317 | 0x5cd504 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 318 | 0x5cd508 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 319 | 0x5cd50c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 320 | 0x5cd50c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 321 | 0x5cd510 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 322 | 0x5cd510 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 323 | 0x5cd518 | (unique, 0x2800, 1) = float_less((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 324 | 0x5cd518 | if ((unique, 0x2800, 1)) goto (ram, 0x5cd53c, 1) |  | (ram, 0x5cd53c, 1), (unique, 0x2800, 1) | inferred |
| 325 | 0x5cd51c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 326 | 0x5cd520 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 327 | 0x5cd524 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 328 | 0x5cd52c | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 329 | 0x5cd530 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x23700, 8) | inferred |
| 330 | 0x5cd530 | if ((unique, 0x2400, 1)) goto (ram, 0x5cd450, 1) |  | (ram, 0x5cd450, 1), (unique, 0x2400, 1) | inferred |
| 331 | 0x5cd54c | (unique, 0x22f00, 4) = (ram, 0xcc0fc0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcc0fc0, 4), (const, 0x1, 4) | exact |
| 332 | 0x5cd554 | (ram, 0xcc0fc0, 4) = copy((ram, 0xcc0fc0, 4)) | (ram, 0xcc0fc0, 4) | (ram, 0xcc0fc0, 4) | inferred |
| 333 | 0x5cd570 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 334 | 0x5cd570 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 335 | 0x5cd570 | (ram, 0xcbb238, 1) = copy((ram, 0xcbb238, 1)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1) | inferred |
| 336 | 0x5cd570 | (ram, 0xcc0fc0, 4) = copy((ram, 0xcc0fc0, 4)) | (ram, 0xcc0fc0, 4) | (ram, 0xcc0fc0, 4) | inferred |
| 337 | 0x5cd570 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 338 | 0x5cd570 | (ram, 0xcbb238, 1) = copy((ram, 0xcbb238, 1)) | (ram, 0xcbb238, 1) | (ram, 0xcbb238, 1) | inferred |
| 339 | 0x5cd570 | (ram, 0xcc0fc0, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xcc0fc0, 4) | (unique, 0x22f00, 4) | inferred |
| 340 | 0x5cd570 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined8 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd360\n0x5cd3bc"]
    BB1["Block 1\n0x5cd3fc\n0x5cd428"]
    BB2["Block 2\n0x5cd3c0\n0x5cd3f8"]
    BB3["Block 3\n0x5cd42c\n0x5cd44c"]
    BB4["Block 4\n0x5cd450\n0x5cd488"]
    BB5["Block 5\n0x5cd4b0\n0x5cd4c4"]
    BB6["Block 6\n0x5cd48c\n0x5cd4ac"]
    BB7["Block 7\n0x5cd4c8\n0x5cd4f0"]
    BB8["Block 8\n0x5cd4f4\n0x5cd4f8"]
    BB9["Block 9\n0x5cd4fc\n0x5cd518"]
    BB10["Block 10\n0x5cd53c\n0x5cd570"]
    BB11["Block 11\n0x5cd51c\n0x5cd530"]
    BB12["Block 12\n0x5cd534\n0x5cd570"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB4
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cd360 | 0x5cd3bc | 0 | 2 |
| 1 | 0x5cd3fc | 0x5cd428 | 1 | 1 |
| 2 | 0x5cd3c0 | 0x5cd3f8 | 1 | 1 |
| 3 | 0x5cd42c | 0x5cd44c | 2 | 1 |
| 4 | 0x5cd450 | 0x5cd488 | 2 | 2 |
| 5 | 0x5cd4b0 | 0x5cd4c4 | 1 | 1 |
| 6 | 0x5cd48c | 0x5cd4ac | 1 | 1 |
| 7 | 0x5cd4c8 | 0x5cd4f0 | 2 | 2 |
| 8 | 0x5cd4f4 | 0x5cd4f8 | 1 | 2 |
| 9 | 0x5cd4fc | 0x5cd518 | 1 | 2 |
| 10 | 0x5cd53c | 0x5cd570 | 2 | 0 |
| 11 | 0x5cd51c | 0x5cd530 | 2 | 2 |
| 12 | 0x5cd534 | 0x5cd570 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd360\n0x5cd3bf"]
    BB1["Block 1\n0x5cd3c0\n0x5cd3fb"]
    BB2["Block 2\n0x5cd3fc\n0x5cd42b"]
    BB3["Block 3\n0x5cd42c\n0x5cd44f"]
    BB4["Block 4\n0x5cd450\n0x5cd48b"]
    BB5["Block 5\n0x5cd48c\n0x5cd4af"]
    BB6["Block 6\n0x5cd4b0\n0x5cd4c7"]
    BB7["Block 7\n0x5cd4c8\n0x5cd4f3"]
    BB8["Block 8\n0x5cd4f4\n0x5cd4fb"]
    BB9["Block 9\n0x5cd4fc\n0x5cd51b"]
    BB10["Block 10\n0x5cd51c\n0x5cd533"]
    BB11["Block 11\n0x5cd534\n0x5cd53b"]
    BB12["Block 12\n0x5cd53c\n0x5cd553"]
    BB13["Block 13\n0x5cd554\n0x5cd573"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cd360 | 0x5cd3bf | 24 |
| 1 | 0x5cd3c0 | 0x5cd3fb | 15 |
| 2 | 0x5cd3fc | 0x5cd42b | 12 |
| 3 | 0x5cd42c | 0x5cd44f | 9 |
| 4 | 0x5cd450 | 0x5cd48b | 15 |
| 5 | 0x5cd48c | 0x5cd4af | 9 |
| 6 | 0x5cd4b0 | 0x5cd4c7 | 6 |
| 7 | 0x5cd4c8 | 0x5cd4f3 | 11 |
| 8 | 0x5cd4f4 | 0x5cd4fb | 2 |
| 9 | 0x5cd4fc | 0x5cd51b | 8 |
| 10 | 0x5cd51c | 0x5cd533 | 6 |
| 11 | 0x5cd534 | 0x5cd53b | 2 |
| 12 | 0x5cd53c | 0x5cd553 | 6 |
| 13 | 0x5cd554 | 0x5cd573 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328dc0, 8) |
| call_arg | callee: (ram, 0x3276c0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x31d410, 8) |
| call_arg | callee: (ram, 0x32bf60, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsBoundingBoxOnScreen["GetIsBoundingBoxOnScreen"]
    Invert_callee["Invert"]
    GetIsBoundingBoxOnScreen -->|"call"| Invert_callee
    TransformVectors_callee["TransformVectors"]
    GetIsBoundingBoxOnScreen -->|"call"| TransformVectors_callee
    _CMatrix_callee["~CMatrix"]
    GetIsBoundingBoxOnScreen -->|"call"| _CMatrix_callee
    Invert_callee["Invert"]
    GetIsBoundingBoxOnScreen -->|"call"| Invert_callee
    TransformVectors_callee["TransformVectors"]
    GetIsBoundingBoxOnScreen -->|"call"| TransformVectors_callee
    operator__callee["operator*"]
    GetIsBoundingBoxOnScreen -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    GetIsBoundingBoxOnScreen -->|"call"| TransformPoint_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Invert` | `—` | `0x328dc0` | `0x5cd3d0` | No | Yes | Invert |
| `TransformVectors` | `—` | `0x3276c0` | `0x5cd3ec` | No | Yes | TransformVectors |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5cd3f4` | No | Yes | ~CMatrix |
| `Invert` | `CSimpleTransform` | `0x31d410` | `0x5cd40c` | No | Yes | Invert |
| `TransformVectors` | `—` | `0x32bf60` | `0x5cd428` | No | Yes | TransformVectors |
| `operator*` | `—` | `0x3272a0` | `0x5cd4a0` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cd4bc` | No | Yes | TransformPoint |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878358` | — | — | INDIRECTION | No | Yes |
| `0x8cee38` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
