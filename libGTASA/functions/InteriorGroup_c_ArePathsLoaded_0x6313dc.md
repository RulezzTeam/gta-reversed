# Function: `ArePathsLoaded`

> **Qualified Name:** `InteriorGroup_c::ArePathsLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6313dc` |
| **Signature** | `bool8 ArePathsLoaded(InteriorGroup_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x6313dc` .. `0x63150f` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:543
DWARF DIE: b4ab24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 ArePathsLoaded(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6313dc
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: bool8 ArePathsLoaded(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AreNodesLoadedForArea @ 0x31b830 | CPathFind
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:543
   DWARF DIE: b4ab24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 ArePathsLoaded(InteriorGroup_c * this) */

bool8 __thiscall InteriorGroup_c::ArePathsLoaded(InteriorGroup_c *this)

{
  long lVar1;
  CVector *v;
  bool bVar2;
  CMatrix *m;
  CColModel *pCVar3;
  CEntity *this_00;
  long lVar4;
  float MaxX;
  float MaxY;
  float MinX;
  float MinY;
  CVector CVar5;
  CVector local_b0;
  RwReal local_a4;
  RwReal RStack_a0;
  RwReal local_9c;
  RwReal local_98;
  RwReal RStack_94;
  RwReal local_90;
  RwReal local_8c;
  RwReal RStack_88;
  RwReal local_84;
  RwReal local_80;
  RwReal RStack_7c;
  RwReal local_78;
  RwReal local_74;
  RwReal RStack_70;
  RwReal local_6c;
  RwReal local_68;
  RwReal RStack_64;
  RwReal local_60;
  RwReal local_5c;
  RwReal RStack_58;
  RwReal local_54;
  
                    /* Unresolved local var: CVector[8] corners@[DW_OP_breg31(sp): 0]
                       Unresolved local var: CVector bbMinLcl@[???]
                       Unresolved local var: CVector bbMaxLcl@[???]
                       Unresolved local var: CVector bbMinWld@[???]
                       Unresolved local var: CVector bbMaxWld@[???] */
                    /* Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  MinX = 999999.0;
                    /* Begin: inline CBoundingBox * GetBoundingBox(CBaseModelInfo * this) */
  pCVar3 = CModelInfo::ms_modelInfoPtrs[this->m_pEntity->m_nModelIndex]->m_pColModel;
  local_b0.super_RwV3d.x = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  local_b0.super_RwV3d.y = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  local_b0.super_RwV3d.z = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  local_98 = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  RStack_a0 = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  local_78 = (pCVar3->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  lVar4 = 0;
  MinY = MinX;
  local_a4 = local_b0.super_RwV3d.x;
  local_9c = local_b0.super_RwV3d.z;
  RStack_94 = RStack_a0;
  local_90 = local_b0.super_RwV3d.z;
  local_8c = local_98;
  RStack_88 = local_b0.super_RwV3d.y;
  local_84 = local_b0.super_RwV3d.z;
  local_80 = local_b0.super_RwV3d.x;
  RStack_7c = local_b0.super_RwV3d.y;
  local_74 = local_b0.super_RwV3d.x;
  RStack_70 = RStack_a0;
  local_6c = local_78;
  local_68 = local_98;
  RStack_64 = RStack_a0;
  local_60 = local_78;
  local_5c = local_98;
  RStack_58 = local_b0.super_RwV3d.y;
  local_54 = local_78;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    this_00 = this->m_pEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    m = (this_00->super_CPlaceable).m_pMat;
    if (m == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
      m = (this_00->super_CPlaceable).m_pMat;
    }
    v = (CVector *)((long)&local_b0.super_RwV3d.x + lVar4);
    CVar5 = operator*(m,v);
    MaxY = CVar5.super_RwV3d.y;
    MaxX = CVar5.super_RwV3d.x;
    lVar1 = lVar4 + 0xc;
    MinX = (float)NEON_fminnm(MaxX,MinX);
    MinY = (float)NEON_fminnm(MaxY,MinY);
    (v->super_RwV3d).x = MaxX;
    *(float *)((long)&local_b0.super_RwV3d.y + lVar4) = MaxY;
    *(RwReal *)((long)&local_b0.super_RwV3d.z + lVar4) = CVar5.super_RwV3d.z;
    lVar4 = lVar1;
  } while (lVar1 != 0x60);
  bVar2 = CPathFind::AreNodesLoadedForArea(&ThePaths,MinX,MaxX,MinY,MaxY);
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6313fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6313fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63140c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x63140c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x63140c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x631414` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x631420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x631420` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x631420` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x631428` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| 10 | `0x63142c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x63142c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x631434` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000385, 8)` | Load value from memory address |
| 13 | `0x631434` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 14 | `0x631434` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x631434` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x631434` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x631434` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x631434` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x631434` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x631434` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x631434` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x631434` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x631434` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000345, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x631438` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x631438` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000245, 8)` | Load value from memory address |
| 26 | `0x631438` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x47f00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x631438` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x631438` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x631438` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x631438` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x631438` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x631438` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x631438` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000025d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x631438` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x631438` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000355, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63143c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 37 | `0x63143c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 38 | `0x63143c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63143c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63143c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63143c` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63143c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x1000026d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63143c` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x1000027d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63143c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63143c` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63143c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000365, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63143c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000375, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63147c` | **COPY** | `(unique, 0x100003ad, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 49 | `0x63147c` | **COPY** | `(unique, 0x100003bd, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 50 | `0x63147c` | **COPY** | `(unique, 0x100003c1, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 51 | `0x63147c` | **COPY** | `(unique, 0x100003c5, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 52 | `0x63147c` | **COPY** | `(unique, 0x100003c9, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 53 | `0x63147c` | **COPY** | `(unique, 0x100003cd, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 54 | `0x63147c` | **COPY** | `(unique, 0x100003d1, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 55 | `0x63147c` | **COPY** | `(unique, 0x100003d5, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 56 | `0x63147c` | **COPY** | `(unique, 0x100003d9, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 57 | `0x63147c` | **COPY** | `(unique, 0x100003dd, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 58 | `0x63147c` | **COPY** | `(unique, 0x100003e1, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 59 | `0x63147c` | **COPY** | `(unique, 0x100003e5, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 60 | `0x63147c` | **COPY** | `(unique, 0x100003e9, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 61 | `0x63147c` | **COPY** | `(unique, 0x100003ed, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 62 | `0x63147c` | **COPY** | `(unique, 0x100003f1, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 63 | `0x63147c` | **COPY** | `(unique, 0x100003f5, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 64 | `0x63147c` | **COPY** | `(unique, 0x100003f9, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 65 | `0x63147c` | **COPY** | `(unique, 0x100003fd, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 66 | `0x63147c` | **COPY** | `(unique, 0x10000401, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 67 | `0x63147c` | **COPY** | `(unique, 0x10000405, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 68 | `0x631480` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x631480` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100003ad, 8), (unique, 0x100003b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x631480` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x631480` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100003bd, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x47c00, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48000, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x47c00, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100003c1, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x47c00, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100003c5, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48000, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100003c9, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100003cd, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100003d1, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100003d5, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100003d9, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100003dd, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100003e1, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48000, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100003e5, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100003e9, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100003ed, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100003f1, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100003f5, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100003f9, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100003fd, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000401, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x631480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000405, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x631480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x631484` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x631484` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x631484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x631488` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x631488` | **CBRANCH** | `` | `(ram, 0x6314a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x631490` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000409, 8)` | Direct function call |
| 103 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x631490` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x631490` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x631494` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x631494` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x631494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x631498` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x631498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x63149c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 134 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x63149c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6314a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x6314a0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6314a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6314a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6314a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6314a4` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6314a4` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6314a4` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6314a4` | **INT_ADD** | `(unique, 0x10000419, 8)` | `(unique, 0x10000411, 8), (register, 0x40a8, 8)` | Integer addition |
| 190 | `0x6314a4` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0x1000028d, 8)` | Type cast without changing bit representation |
| 191 | `0x6314a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000419, 8)` | Type cast without changing bit representation |
| 192 | `0x6314ac` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 193 | `0x6314ac` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x6314ac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x6314ac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6314ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6314b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8)` | Integer addition |
| 221 | `0x6314b4` | **CALLOTHER** | `(unique, 0x10000421, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 222 | `0x6314b4` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| 223 | `0x6314b8` | **CALLOTHER** | `(unique, 0x10000425, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5160, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 224 | `0x6314b8` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| 225 | `0x6314c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x60, 8)` | Integer inequality comparison (!=) |
| 226 | `0x6314c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 227 | `0x6314c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 228 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6314c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6314c8` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6314c8` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6314c8` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6314c8` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6314c8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000029d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6314c8` | **INT_ADD** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (register, 0x40a8, 8)` | Integer addition |
| 281 | `0x6314c8` | **CAST** | `(unique, 0x10000429, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 282 | `0x6314c8` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 283 | `0x6314cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 284 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6314cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6314cc` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6314cc` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6314cc` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x100002ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6314cc` | **INT_ADD** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (register, 0x40a8, 8)` | Integer addition |
| 310 | `0x6314cc` | **CAST** | `(unique, 0x10000439, 8)` | `(unique, 0x1000032d, 8)` | Type cast without changing bit representation |
| 311 | `0x6314cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000441, 8)` | Type cast without changing bit representation |
| 312 | `0x6314d0` | **CBRANCH** | `` | `(ram, 0x631480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x6314d0` | **COPY** | `(unique, 0x100003b5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 314 | `0x6314ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b830, 8), (unique, 0x1000004d, 8), (register, 0x5120, 4), (...` | Direct function call |
| 315 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6314ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6314ec` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x63150c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 341 | `0x63150c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a4 | (unique, 0x100003c1, 4) | ? | — | 797 | 1181 | 384 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 790 | 798 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 790 | 791 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 791 | 798 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 792 | 798 | 6 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 792 | 794 | 2 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 794 | 795 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 795 | 796 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 793 | 797 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 793 | 793 | 0 |
| local_9c | (unique, 0x100003c5, 4) | ? | — | 815 | 1182 | 367 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 808 | 816 | 8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 808 | 809 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 809 | 816 | 7 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 810 | 816 | 6 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 810 | 812 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 812 | 813 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 813 | 814 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 811 | 815 | 4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 811 | 811 | 0 |
| local_b0 | (unique, 0x47c00, 4) | ? | — | 73 | 1190 | 1117 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 763 | 771 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 763 | 764 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 764 | 771 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 765 | 771 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 765 | 767 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 766 | 770 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 766 | 766 | 0 |
| local_8c | (unique, 0x100003d1, 4) | ? | — | 851 | 1185 | 334 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 844 | 852 | 8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 844 | 845 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 845 | 852 | 7 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 846 | 852 | 6 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 846 | 848 | 2 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 848 | 849 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 849 | 850 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 847 | 851 | 4 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 847 | 847 | 0 |
| local_84 | (unique, 0x100003d9, 4) | ? | — | 869 | 1187 | 318 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 862 | 870 | 8 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 862 | 863 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 863 | 870 | 7 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 864 | 870 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 864 | 866 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 866 | 867 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 867 | 868 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 865 | 869 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 865 | 865 | 0 |
| local_98 | (unique, 0x48000, 4) | ? | — | 84 | 1196 | 1112 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 817 | 825 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 817 | 818 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 818 | 825 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 819 | 825 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 819 | 821 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 821 | 822 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 822 | 823 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 820 | 824 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 820 | 820 | 0 |
| local_90 | (unique, 0x100003cd, 4) | ? | — | 842 | 1184 | 342 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 835 | 843 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 835 | 836 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 836 | 843 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 837 | 843 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 837 | 839 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 839 | 840 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 840 | 841 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 838 | 842 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 838 | 838 | 0 |
| local_74 | (unique, 0x100003e5, 4) | ? | — | 905 | 1190 | 285 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 898 | 906 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 898 | 899 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 899 | 906 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 900 | 906 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 900 | 902 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 902 | 903 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 903 | 904 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 901 | 905 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 901 | 901 | 0 |
| local_6c | (unique, 0x100003ed, 4) | ? | — | 923 | 1192 | 269 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 916 | 924 | 8 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 916 | 917 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 917 | 924 | 7 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 918 | 924 | 6 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 918 | 920 | 2 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 920 | 921 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 921 | 922 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 919 | 923 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 919 | 919 | 0 |
| local_80 | (unique, 0x100003dd, 4) | ? | — | 878 | 1188 | 310 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 871 | 879 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 871 | 872 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 872 | 879 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 873 | 879 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 873 | 875 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 875 | 876 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 876 | 877 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 874 | 878 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 874 | 874 | 0 |
| local_78 | (unique, 0x48000, 4) | ? | — | 92 | 1198 | 1106 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 889 | 897 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 889 | 890 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 890 | 897 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 891 | 897 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 891 | 893 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 893 | 894 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 894 | 895 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 892 | 896 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 892 | 892 | 0 |
| local_5c | (unique, 0x100003fd, 4) | ? | — | 959 | 1196 | 237 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 952 | 960 | 8 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 952 | 953 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 953 | 960 | 7 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 954 | 960 | 6 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 954 | 956 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 956 | 957 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 957 | 958 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 955 | 959 | 4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 955 | 955 | 0 |
| local_54 | (unique, 0x10000405, 4) | ? | — | 977 | 1198 | 221 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 970 | 978 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 970 | 971 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 971 | 978 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 972 | 978 | 6 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 972 | 974 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 974 | 975 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 975 | 976 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 973 | 977 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 973 | 973 | 0 |
| local_68 | (unique, 0x100003f1, 4) | ? | — | 932 | 1193 | 261 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 925 | 933 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 925 | 926 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 926 | 933 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 927 | 933 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 927 | 929 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 929 | 930 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 930 | 931 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 928 | 932 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 928 | 928 | 0 |
| local_60 | (unique, 0x100003f9, 4) | ? | — | 950 | 1195 | 245 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 943 | 951 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 943 | 944 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 944 | 951 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 945 | 951 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 945 | 947 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 947 | 948 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 948 | 949 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 946 | 950 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 946 | 946 | 0 |
| RStack_a0 | (unique, 0x47c00, 4) | ? | — | 89 | 1194 | 1105 |
| RStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 799 | 807 | 8 |
| RStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 799 | 800 | 1 |
| RStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 800 | 807 | 7 |
| RStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 801 | 807 | 6 |
| RStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 801 | 803 | 2 |
| RStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 803 | 804 | 1 |
| RStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 804 | 805 | 1 |
| RStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 802 | 806 | 4 |
| RStack_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 802 | 802 | 0 |
| RStack_88 | (unique, 0x100003d5, 4) | ? | — | 860 | 1186 | 326 |
| RStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 853 | 861 | 8 |
| RStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 853 | 854 | 1 |
| RStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 854 | 861 | 7 |
| RStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 855 | 861 | 6 |
| RStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 855 | 857 | 2 |
| RStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 857 | 858 | 1 |
| RStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 858 | 859 | 1 |
| RStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 856 | 860 | 4 |
| RStack_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 856 | 856 | 0 |
| RStack_94 | (unique, 0x100003c9, 4) | ? | — | 833 | 1183 | 350 |
| RStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 826 | 834 | 8 |
| RStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 826 | 827 | 1 |
| RStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 827 | 834 | 7 |
| RStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 828 | 834 | 6 |
| RStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 828 | 830 | 2 |
| RStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 830 | 831 | 1 |
| RStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 831 | 832 | 1 |
| RStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 829 | 833 | 4 |
| RStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 829 | 829 | 0 |
| RStack_7c | (unique, 0x100003e1, 4) | ? | — | 887 | 1189 | 302 |
| RStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 880 | 888 | 8 |
| RStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 880 | 881 | 1 |
| RStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 881 | 888 | 7 |
| RStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 882 | 888 | 6 |
| RStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 882 | 884 | 2 |
| RStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 884 | 885 | 1 |
| RStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 885 | 886 | 1 |
| RStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 883 | 887 | 4 |
| RStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 883 | 883 | 0 |
| RStack_70 | (unique, 0x100003e9, 4) | ? | — | 914 | 1191 | 277 |
| RStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 907 | 915 | 8 |
| RStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 907 | 908 | 1 |
| RStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 908 | 915 | 7 |
| RStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 909 | 915 | 6 |
| RStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 909 | 911 | 2 |
| RStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 911 | 912 | 1 |
| RStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 912 | 913 | 1 |
| RStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 910 | 914 | 4 |
| RStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 910 | 910 | 0 |
| RStack_58 | (unique, 0x10000401, 4) | ? | — | 968 | 1197 | 229 |
| RStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 961 | 969 | 8 |
| RStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 961 | 962 | 1 |
| RStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 962 | 969 | 7 |
| RStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 963 | 969 | 6 |
| RStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 963 | 965 | 2 |
| RStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 965 | 966 | 1 |
| RStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 966 | 967 | 1 |
| RStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 964 | 968 | 4 |
| RStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 964 | 964 | 0 |
| RStack_64 | (unique, 0x100003f5, 4) | ? | — | 941 | 1194 | 253 |
| RStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 934 | 942 | 8 |
| RStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 934 | 935 | 1 |
| RStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 935 | 942 | 7 |
| RStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 936 | 942 | 6 |
| RStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 936 | 938 | 2 |
| RStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 938 | 939 | 1 |
| RStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 939 | 940 | 1 |
| RStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 937 | 941 | 4 |
| RStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 937 | 937 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1073 | 1081 | 8 |
| v | (unique, 0x24100, 8) | ? | — | 191 | 1201 | 1010 |
| bVar2 | (register, 0x4000, 1) | ? | — | 259 | 404 | 145 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 195 | 1179 | 984 |
| this_00 | (register, 0x40a0, 8) | ? | — | 161 | 1199 | 1038 |
| lVar4 | (unique, 0x100003ad, 8) | ? | — | 482 | 1178 | 696 |
| lVar4 | (unique, 0x100003b5, 8) | ? | — | 482 | 1179 | 697 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 195 | 1163 | 968 |
| m | (register, 0x4000, 8) | ? | — | 191 | 414 | 223 |
| m | (register, 0x4000, 8) | ? | — | 163 | 414 | 251 |
| m | (register, 0x4000, 8) | ? | — | 181 | 414 | 233 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 68 | 1113 | 1045 |
| MinX | (register, 0x5120, 4) | ? | — | 199 | 722 | 523 |
| MinX | (register, 0x5120, 4) | ? | — | 62 | 1180 | 1118 |
| MinX | (register, 0x5120, 4) | ? | — | 259 | 1202 | 943 |
| MinY | (unique, 0x100003bd, 4) | ? | — | 725 | 1180 | 455 |
| MinY | (register, 0x5160, 4) | ? | — | 200 | 725 | 525 |
| MinY | (register, 0x5160, 4) | ? | — | 259 | 1203 | 944 |
| MaxX | (register, 0x5000, 4) | ? | — | 199 | 321 | 122 |
| MaxY | (register, 0x5020, 4) | ? | — | 200 | 320 | 120 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 191 | 321 | 130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| RStack_a0 | (stack, 0xffffffffffffff60, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| RStack_a0 | (stack, 0xffffffffffffff60, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| RStack_88 | (stack, 0xffffffffffffff78, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| RStack_88 | (stack, 0xffffffffffffff78, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| RStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| RStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| RStack_7c | (stack, 0xffffffffffffff84, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| RStack_7c | (stack, 0xffffffffffffff84, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| RStack_70 | (stack, 0xffffffffffffff90, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| RStack_70 | (stack, 0xffffffffffffff90, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| RStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| RStack_58 | (stack, 0xffffffffffffffa8, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| RStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x631480 | INDIRECT@0x631490, MULTIEQUAL@0x6314a4 |
| RStack_64 | (stack, 0xffffffffffffff9c, 4) | 0x6314a4 | INDIRECT@0x6314ac |
| lVar4 | (register, 0x40a8, 8) | 0x631480 | INT_ADD@0x6314a4, INT_ADD@0x6314b0, INT_ADD@0x6314c8, INT_ADD@0x6314cc |
| m | (register, 0x4000, 8) | 0x6314a4 | CALL@0x6314ac |
| MinX | (register, 0x5120, 4) | 0x631480 | CALLOTHER@0x6314b4 |
| MinY | (register, 0x5160, 4) | 0x631480 | CALLOTHER@0x6314b8 |

### SSA Def-Use Graph

Nodes: 239 | Edges: 536

## Decompiler AST

Nodes: 690 | Edges: 689

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6313dc | — |
| block_1 | BlockNode | B1 | 0x631480 | — |
| block_2 | BlockNode | B2 | 0x63148c | — |
| block_3 | BlockNode | B3 | 0x6314a4 | — |
| block_4 | BlockNode | B4 | 0x6314d4 | — |
| stmt_0 | StmtNode | load | 0x6313fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6313fc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x63140c | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63140c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x63140c | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x631414 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x631420 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x631420 | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x631420 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x631428 | 9 |
| expr_19 | ExprNode | (register, 0x5120, 4) (const, 0x497423f0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x63142c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63142c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | load | 0x631434 | 12 |
| expr_25 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000385, 8) | — | — |
| stmt_26 | StmtNode | load | 0x631434 | 13 |
| expr_27 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x631434 | 14 |
| expr_29 | ExprNode | (unique, 0x10000155, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x631434 | 15 |
| expr_31 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x631434 | 16 |
| expr_33 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x631434 | 17 |
| expr_35 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x631434 | 18 |
| expr_37 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x631434 | 19 |
| expr_39 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x631434 | 20 |
| expr_41 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x631434 | 21 |
| expr_43 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x631434 | 22 |
| expr_45 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000033d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x631434 | 23 |
| expr_47 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000345, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x631438 | 24 |
| expr_49 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x631438 | 25 |
| expr_51 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x10000245, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x631438 | 26 |
| expr_53 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x47f00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x631438 | 27 |
| expr_55 | ExprNode | (unique, 0x10000175, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x631438 | 28 |
| expr_57 | ExprNode | (unique, 0x10000185, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x631438 | 29 |
| expr_59 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x631438 | 30 |
| expr_61 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x631438 | 31 |
| expr_63 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x631438 | 32 |
| expr_65 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x631438 | 33 |
| expr_67 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000025d, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x631438 | 34 |
| expr_69 | ExprNode | (unique, 0x10000355, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x631438 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000355, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x63143c | 36 |
| expr_73 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x63143c | 37 |
| expr_75 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63143c | 38 |
| expr_77 | ExprNode | (unique, 0x10000195, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63143c | 39 |
| expr_79 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63143c | 40 |
| expr_81 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63143c | 41 |
| expr_83 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63143c | 42 |
| expr_85 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x1000026d, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63143c | 43 |
| expr_87 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x1000027d, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63143c | 44 |
| expr_89 | ExprNode | (unique, 0x10000365, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63143c | 45 |
| expr_91 | ExprNode | (unique, 0x10000375, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63143c | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000365, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63143c | 47 |
| expr_95 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000375, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63147c | 48 |
| expr_97 | ExprNode | (unique, 0x100003ad, 8) (register, 0x40a8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x63147c | 49 |
| expr_99 | ExprNode | (unique, 0x100003bd, 4) (register, 0x5120, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x63147c | 50 |
| expr_101 | ExprNode | (unique, 0x100003c1, 4) (unique, 0x47c00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63147c | 51 |
| expr_103 | ExprNode | (unique, 0x100003c5, 4) (unique, 0x47c00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x63147c | 52 |
| expr_105 | ExprNode | (unique, 0x100003c9, 4) (unique, 0x47c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x63147c | 53 |
| expr_107 | ExprNode | (unique, 0x100003cd, 4) (unique, 0x47c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x63147c | 54 |
| expr_109 | ExprNode | (unique, 0x100003d1, 4) (unique, 0x48000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x63147c | 55 |
| expr_111 | ExprNode | (unique, 0x100003d5, 4) (unique, 0x48000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63147c | 56 |
| expr_113 | ExprNode | (unique, 0x100003d9, 4) (unique, 0x47c00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63147c | 57 |
| expr_115 | ExprNode | (unique, 0x100003dd, 4) (unique, 0x47c00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63147c | 58 |
| expr_117 | ExprNode | (unique, 0x100003e1, 4) (unique, 0x48000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63147c | 59 |
| expr_119 | ExprNode | (unique, 0x100003e5, 4) (unique, 0x47c00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63147c | 60 |
| expr_121 | ExprNode | (unique, 0x100003e9, 4) (unique, 0x47c00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63147c | 61 |
| expr_123 | ExprNode | (unique, 0x100003ed, 4) (unique, 0x48000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63147c | 62 |
| expr_125 | ExprNode | (unique, 0x100003f1, 4) (unique, 0x48000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63147c | 63 |
| expr_127 | ExprNode | (unique, 0x100003f5, 4) (unique, 0x47c00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63147c | 64 |
| expr_129 | ExprNode | (unique, 0x100003f9, 4) (unique, 0x48000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63147c | 65 |
| expr_131 | ExprNode | (unique, 0x100003fd, 4) (unique, 0x48000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x63147c | 66 |
| expr_133 | ExprNode | (unique, 0x10000401, 4) (unique, 0x48000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x63147c | 67 |
| expr_135 | ExprNode | (unique, 0x10000405, 4) (unique, 0x48000, 4) | — | — |
| stmt_136 | StmtNode | load | 0x631480 | 68 |
| expr_137 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x631480 | 69 |
| expr_139 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003ad, 8), (unique, 0x100003b5, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x631480 | 70 |
| expr_141 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x631480 | 71 |
| expr_143 | ExprNode | (register, 0x5160, 4) (unique, 0x100003bd, 4), (register, 0x5160, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x631480 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x47c00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x631480 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x48000, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x631480 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x47c00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x631480 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x100003c1, 4), (stack, 0xfffffffffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x631480 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x47c00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x631480 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x100003c5, 4), (stack, 0xfffffffffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x631480 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x48000, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x631480 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff6c, 4) (unique, 0x100003c9, 4), (stack, 0xfffffffffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x631480 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x100003cd, 4), (stack, 0xfffffffffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x631480 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100003d1, 4), (stack, 0xfffffffffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x631480 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x100003d5, 4), (stack, 0xfffffffffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x631480 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x100003d9, 4), (stack, 0xfffffffffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x631480 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100003dd, 4), (stack, 0xfffffffffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x631480 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100003e1, 4), (stack, 0xfffffffffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x631480 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48000, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x631480 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x100003e5, 4), (stack, 0xfffffffffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x631480 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100003e9, 4), (stack, 0xfffffffffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x631480 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100003ed, 4), (stack, 0xfffffffffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x631480 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x100003f1, 4), (stack, 0xfffffffffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x631480 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x100003f5, 4), (stack, 0xfffffffffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x631480 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x100003f9, 4), (stack, 0xfffffffffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x631480 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x100003fd, 4), (stack, 0xfffffffffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x631480 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000401, 4), (stack, 0xfffffffffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x631480 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x10000405, 4), (stack, 0xfffffffffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x631480 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | load | 0x631484 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x631484 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ad, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x631484 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x631488 | 100 |
| expr_201 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x631488 | 101 |
| expr_203 | ExprNode | None (ram, 0x6314a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_204 | StmtNode | call | 0x631490 | 102 |
| expr_205 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000409, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x631490 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xa8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x631490 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xa8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x631490 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xa8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x631490 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xa8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x631490 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xa8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x631490 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xa8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x631490 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xa8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x631490 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x631490 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x631490 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x631490 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x631490 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x631490 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xa8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x631490 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xa8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x631490 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x631490 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x631490 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x631490 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x631490 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x631490 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x631490 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x631490 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x631490 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x631490 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x631490 | 127 |
| expr_255 | ExprNode | (unique, 0x10000409, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | load | 0x631494 | 128 |
| expr_257 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x631494 | 129 |
| expr_259 | ExprNode | (unique, 0x100000bd, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x631494 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x631498 | 131 |
| expr_263 | ExprNode | (unique, 0x100000cd, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x631498 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000cd, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x63149c | 133 |
| expr_267 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63149c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x63149c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x63149c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x63149c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xb3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x63149c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x63149c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x63149c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x63149c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xb3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x63149c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x63149c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x63149c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x63149c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x63149c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x63149c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xb3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x63149c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x63149c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xb3, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63149c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xb3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x63149c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xb3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x63149c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x63149c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x63149c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x63149c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x63149c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x63149c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb3, 4) | — | — |
| stmt_316 | StmtNode | load | 0x6314a0 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6314a0 | 159 |
| expr_319 | ExprNode | (unique, 0x100000dd, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6314a0 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6314a4 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6314a4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x6314a4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x6314a4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x6314a4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x6314a4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x6314a4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x6314a4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x6314a4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x6314a4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x6314a4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x6314a4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x6314a4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x6314a4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x6314a4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x6314a4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x6314a4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x6314a4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x6314a4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x6314a4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x6314a4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x6314a4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x6314a4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x6314a4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x6314a4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x6314a4 | 186 |
| expr_373 | ExprNode | (unique, 0x100000f5, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6314a4 | 187 |
| expr_375 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6314a4 | 188 |
| expr_377 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6314a4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000411, 8), (register, 0x40a8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6314a4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000411, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6314a4 | 191 |
| expr_383 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000419, 8) | — | — |
| stmt_384 | StmtNode | call | 0x6314ac | 192 |
| expr_385 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x241... | — | — |
| stmt_386 | StmtNode | assignment | 0x6314ac | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6314ac | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6314ac | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6314ac | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xbf, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6314ac | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xbf, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6314ac | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xbf, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6314ac | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xbf, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6314ac | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xbf, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6314ac | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xbf, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6314ac | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xbf, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6314ac | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xbf, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6314ac | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xbf, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6314ac | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xbf, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6314ac | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xbf, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6314ac | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6314ac | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xbf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6314ac | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xbf, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6314ac | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbf, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6314ac | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xbf, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6314ac | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xbf, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6314ac | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xbf, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6314ac | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xbf, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6314ac | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xbf, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6314ac | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6314ac | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xbf, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6314ac | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xbf, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6314ac | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xbf, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6314b0 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0xc, 8) | — | — |
| stmt_442 | StmtNode | call | 0x6314b4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000421, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_444 | StmtNode | assignment | 0x6314b4 | 222 |
| expr_445 | ExprNode | (register, 0x5120, 4) (unique, 0x10000421, 4) | — | — |
| stmt_446 | StmtNode | call | 0x6314b8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000425, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_448 | StmtNode | assignment | 0x6314b8 | 224 |
| expr_449 | ExprNode | (register, 0x5160, 4) (unique, 0x10000425, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6314c0 | 225 |
| expr_451 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x60, 8) | — | — |
| stmt_452 | StmtNode | store | 0x6314c8 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e5, 8), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | store | 0x6314c8 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6314c8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xec, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6314c8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xec, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6314c8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xee, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6314c8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xec, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6314c8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xee, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6314c8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xec, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6314c8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xee, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6314c8 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xec, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6314c8 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xee, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6314c8 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xec, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6314c8 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xee, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6314c8 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xec, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6314c8 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xee, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x6314c8 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xec, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x6314c8 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xee, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x6314c8 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xec, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x6314c8 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xee, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x6314c8 | 245 |
| expr_491 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xec, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x6314c8 | 246 |
| expr_493 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xee, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6313fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6313fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x63140c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x63140c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x63140c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 5 | 0x631414 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x631420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x631420 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 8 | 0x631420 | (unique, 0xe300, 8) = ptradd((unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x631428 | (register, 0x5120, 4) = copy((const, 0x497423f0, 4)) | (register, 0x5120, 4) | (const, 0x497423f0, 4) | inferred |
| 10 | 0x63142c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x63142c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x631434 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000385, 8) | exact |
| 13 | 0x631434 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 14 | 0x631434 | (unique, 0x10000155, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x631434 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x631434 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 17 | 0x631434 | (unique, 0x10000235, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 18 | 0x631434 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x631434 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 20 | 0x631434 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 21 | 0x631434 | (unique, 0x10000345, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 22 | 0x631434 | (unique, 0x10000385, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x631434 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000345, 8), (const, 0x4, 8) | inferred |
| 24 | 0x631438 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x631438 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x10000245, 8) | exact |
| 26 | 0x631438 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x47f00, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x47f00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x631438 | (unique, 0x10000175, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x631438 | (unique, 0x10000185, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x631438 | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x631438 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 31 | 0x631438 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 32 | 0x631438 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 33 | 0x631438 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000025d, 8), (const, 0xc, 8) | inferred |
| 34 | 0x631438 | (unique, 0x10000355, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 35 | 0x631438 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000355, 8), (const, 0x8, 8) | inferred |
| 36 | 0x63143c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 37 | 0x63143c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 38 | 0x63143c | (unique, 0x10000195, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x63143c | (unique, 0x100001a5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63143c | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 41 | 0x63143c | (unique, 0x1000027d, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 42 | 0x63143c | (unique, 0x100002ed, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0xc, 8)) | (unique, 0x100002ed, 8) | (unique, 0x1000026d, 8), (const, 0xc, 8) | inferred |
| 43 | 0x63143c | (unique, 0x100002fd, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0xc, 8)) | (unique, 0x100002fd, 8) | (unique, 0x1000027d, 8), (const, 0xc, 8) | inferred |
| 44 | 0x63143c | (unique, 0x10000365, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 45 | 0x63143c | (unique, 0x10000375, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 46 | 0x63143c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000365, 8), (const, 0x4, 8) | inferred |
| 47 | 0x63143c | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000375, 8), (const, 0x8, 8) | inferred |
| 48 | 0x63147c | (unique, 0x100003ad, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003ad, 8) | (register, 0x40a8, 8) | inferred |
| 49 | 0x63147c | (unique, 0x100003bd, 4) = copy((register, 0x5120, 4)) | (unique, 0x100003bd, 4) | (register, 0x5120, 4) | inferred |
| 50 | 0x63147c | (unique, 0x100003c1, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100003c1, 4) | (unique, 0x47c00, 4) | inferred |
| 51 | 0x63147c | (unique, 0x100003c5, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100003c5, 4) | (unique, 0x47c00, 4) | inferred |
| 52 | 0x63147c | (unique, 0x100003c9, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100003c9, 4) | (unique, 0x47c00, 4) | inferred |
| 53 | 0x63147c | (unique, 0x100003cd, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100003cd, 4) | (unique, 0x47c00, 4) | inferred |
| 54 | 0x63147c | (unique, 0x100003d1, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100003d1, 4) | (unique, 0x48000, 4) | inferred |
| 55 | 0x63147c | (unique, 0x100003d5, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100003d5, 4) | (unique, 0x48000, 4) | inferred |
| 56 | 0x63147c | (unique, 0x100003d9, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100003d9, 4) | (unique, 0x47c00, 4) | inferred |
| 57 | 0x63147c | (unique, 0x100003dd, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100003dd, 4) | (unique, 0x47c00, 4) | inferred |
| 58 | 0x63147c | (unique, 0x100003e1, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100003e1, 4) | (unique, 0x48000, 4) | inferred |
| 59 | 0x63147c | (unique, 0x100003e5, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100003e5, 4) | (unique, 0x47c00, 4) | inferred |
| 60 | 0x63147c | (unique, 0x100003e9, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100003e9, 4) | (unique, 0x47c00, 4) | inferred |
| 61 | 0x63147c | (unique, 0x100003ed, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100003ed, 4) | (unique, 0x48000, 4) | inferred |
| 62 | 0x63147c | (unique, 0x100003f1, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100003f1, 4) | (unique, 0x48000, 4) | inferred |
| 63 | 0x63147c | (unique, 0x100003f5, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100003f5, 4) | (unique, 0x47c00, 4) | inferred |
| 64 | 0x63147c | (unique, 0x100003f9, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100003f9, 4) | (unique, 0x48000, 4) | inferred |
| 65 | 0x63147c | (unique, 0x100003fd, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100003fd, 4) | (unique, 0x48000, 4) | inferred |
| 66 | 0x63147c | (unique, 0x10000401, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000401, 4) | (unique, 0x48000, 4) | inferred |
| 67 | 0x63147c | (unique, 0x10000405, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000405, 4) | (unique, 0x48000, 4) | inferred |
| 68 | 0x631480 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x631480 | (register, 0x40a8, 8) = phi((unique, 0x100003ad, 8), (unique, 0x100003b5, 8)) | (register, 0x40a8, 8) | (unique, 0x100003ad, 8), (unique, 0x100003b5, 8) | inferred |
| 70 | 0x631480 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 71 | 0x631480 | (register, 0x5160, 4) = phi((unique, 0x100003bd, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x100003bd, 4), (register, 0x5160, 4) | inferred |
| 72 | 0x631480 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x47c00, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x47c00, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 73 | 0x631480 | (stack, 0xffffffffffffff54, 4) = phi((unique, 0x48000, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x48000, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 74 | 0x631480 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x47c00, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x47c00, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 75 | 0x631480 | (stack, 0xffffffffffffff5c, 4) = phi((unique, 0x100003c1, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x100003c1, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 76 | 0x631480 | (stack, 0xffffffffffffff60, 4) = phi((unique, 0x47c00, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x47c00, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 77 | 0x631480 | (stack, 0xffffffffffffff64, 4) = phi((unique, 0x100003c5, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100003c5, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 78 | 0x631480 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x48000, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48000, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 79 | 0x631480 | (stack, 0xffffffffffffff6c, 4) = phi((unique, 0x100003c9, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x100003c9, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 80 | 0x631480 | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x100003cd, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x100003cd, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 81 | 0x631480 | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x100003d1, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100003d1, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 82 | 0x631480 | (stack, 0xffffffffffffff78, 4) = phi((unique, 0x100003d5, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x100003d5, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 83 | 0x631480 | (stack, 0xffffffffffffff7c, 4) = phi((unique, 0x100003d9, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x100003d9, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 84 | 0x631480 | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x100003dd, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100003dd, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 85 | 0x631480 | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x100003e1, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100003e1, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 86 | 0x631480 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x48000, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48000, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 87 | 0x631480 | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x100003e5, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x100003e5, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 88 | 0x631480 | (stack, 0xffffffffffffff90, 4) = phi((unique, 0x100003e9, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100003e9, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 89 | 0x631480 | (stack, 0xffffffffffffff94, 4) = phi((unique, 0x100003ed, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100003ed, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 90 | 0x631480 | (stack, 0xffffffffffffff98, 4) = phi((unique, 0x100003f1, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100003f1, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 91 | 0x631480 | (stack, 0xffffffffffffff9c, 4) = phi((unique, 0x100003f5, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x100003f5, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 92 | 0x631480 | (stack, 0xffffffffffffffa0, 4) = phi((unique, 0x100003f9, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x100003f9, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 93 | 0x631480 | (stack, 0xffffffffffffffa4, 4) = phi((unique, 0x100003fd, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100003fd, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 94 | 0x631480 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x10000401, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000401, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 95 | 0x631480 | (stack, 0xffffffffffffffac, 4) = phi((unique, 0x10000405, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000405, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 96 | 0x631480 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 97 | 0x631484 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x631484 | (unique, 0x100000ad, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x631484 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8), (const, 0x18, 8) | inferred |
| 100 | 0x631488 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x631488 | if ((unique, 0x31400, 1)) goto (ram, 0x6314a4, 1) |  | (ram, 0x6314a4, 1), (unique, 0x31400, 1) | inferred |
| 102 | 0x631490 | (ram, 0x325610, 8)((unique, 0x10000409, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000409, 8) | inferred |
| 103 | 0x631490 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xa8, 4) | inferred |
| 104 | 0x631490 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xa8, 4) | inferred |
| 105 | 0x631490 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa8, 4) | inferred |
| 106 | 0x631490 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xa8, 4) | inferred |
| 107 | 0x631490 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xa8, 4) | inferred |
| 108 | 0x631490 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xa8, 4) | inferred |
| 109 | 0x631490 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa8, 4) | inferred |
| 110 | 0x631490 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xa8, 4) | inferred |
| 111 | 0x631490 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa8, 4) | inferred |
| 112 | 0x631490 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa8, 4) | inferred |
| 113 | 0x631490 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa8, 4) | inferred |
| 114 | 0x631490 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xa8, 4) | inferred |
| 115 | 0x631490 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa8, 4) | inferred |
| 116 | 0x631490 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xa8, 4) | inferred |
| 117 | 0x631490 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa8, 4) | inferred |
| 118 | 0x631490 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa8, 4) | inferred |
| 119 | 0x631490 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa8, 4) | inferred |
| 120 | 0x631490 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa8, 4) | inferred |
| 121 | 0x631490 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa8, 4) | inferred |
| 122 | 0x631490 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa8, 4) | inferred |
| 123 | 0x631490 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xa8, 4) | inferred |
| 124 | 0x631490 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa8, 4) | inferred |
| 125 | 0x631490 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa8, 4) | inferred |
| 126 | 0x631490 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa8, 4) | inferred |
| 127 | 0x631490 | (unique, 0x10000409, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000409, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 128 | 0x631494 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x631494 | (unique, 0x100000bd, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 130 | 0x631494 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x18, 8) | inferred |
| 131 | 0x631498 | (unique, 0x100000cd, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 132 | 0x631498 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | inferred |
| 133 | 0x63149c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 134 | 0x63149c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb3, 4) | inferred |
| 135 | 0x63149c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb3, 4) | inferred |
| 136 | 0x63149c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb3, 4) | inferred |
| 137 | 0x63149c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xb3, 4) | inferred |
| 138 | 0x63149c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb3, 4) | inferred |
| 139 | 0x63149c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb3, 4) | inferred |
| 140 | 0x63149c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb3, 4) | inferred |
| 141 | 0x63149c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb3, 4) | inferred |
| 142 | 0x63149c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb3, 4) | inferred |
| 143 | 0x63149c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb3, 4) | inferred |
| 144 | 0x63149c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb3, 4) | inferred |
| 145 | 0x63149c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb3, 4) | inferred |
| 146 | 0x63149c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb3, 4) | inferred |
| 147 | 0x63149c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xb3, 4) | inferred |
| 148 | 0x63149c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb3, 4) | inferred |
| 149 | 0x63149c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb3, 4) | inferred |
| 150 | 0x63149c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xb3, 4) | inferred |
| 151 | 0x63149c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xb3, 4) | inferred |
| 152 | 0x63149c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb3, 4) | inferred |
| 153 | 0x63149c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xb3, 4) | inferred |
| 154 | 0x63149c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb3, 4) | inferred |
| 155 | 0x63149c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb3, 4) | inferred |
| 156 | 0x63149c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb3, 4) | inferred |
| 157 | 0x63149c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb3, 4) | inferred |
| 158 | 0x6314a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x6314a0 | (unique, 0x100000dd, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6314a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8), (const, 0x18, 8) | inferred |
| 161 | 0x6314a4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x6314a4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 163 | 0x6314a4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 164 | 0x6314a4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 165 | 0x6314a4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 166 | 0x6314a4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 167 | 0x6314a4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 168 | 0x6314a4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 169 | 0x6314a4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 170 | 0x6314a4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 171 | 0x6314a4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 172 | 0x6314a4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 173 | 0x6314a4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 174 | 0x6314a4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 175 | 0x6314a4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 176 | 0x6314a4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 177 | 0x6314a4 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 178 | 0x6314a4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 179 | 0x6314a4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 180 | 0x6314a4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 181 | 0x6314a4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 182 | 0x6314a4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 183 | 0x6314a4 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 184 | 0x6314a4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 185 | 0x6314a4 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 186 | 0x6314a4 | (unique, 0x100000f5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100000f5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 187 | 0x6314a4 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6314a4 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6314a4 | (unique, 0x10000419, 8) = (unique, 0x10000411, 8) + (register, 0x40a8, 8) | (unique, 0x10000419, 8) | (unique, 0x10000411, 8), (register, 0x40a8, 8) | exact |
| 190 | 0x6314a4 | (unique, 0x10000411, 8) = cast((unique, 0x1000028d, 8)) | (unique, 0x10000411, 8) | (unique, 0x1000028d, 8) | inferred |
| 191 | 0x6314a4 | (unique, 0x24100, 8) = cast((unique, 0x10000419, 8)) | (unique, 0x24100, 8) | (unique, 0x10000419, 8) | inferred |
| 192 | 0x6314ac | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 193 | 0x6314ac | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 194 | 0x6314ac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 195 | 0x6314ac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 196 | 0x6314ac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xbf, 4) | inferred |
| 197 | 0x6314ac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xbf, 4) | inferred |
| 198 | 0x6314ac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xbf, 4) | inferred |
| 199 | 0x6314ac | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xbf, 4) | inferred |
| 200 | 0x6314ac | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xbf, 4) | inferred |
| 201 | 0x6314ac | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xbf, 4) | inferred |
| 202 | 0x6314ac | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xbf, 4) | inferred |
| 203 | 0x6314ac | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xbf, 4) | inferred |
| 204 | 0x6314ac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xbf, 4) | inferred |
| 205 | 0x6314ac | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xbf, 4) | inferred |
| 206 | 0x6314ac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbf, 4) | inferred |
| 207 | 0x6314ac | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4) | inferred |
| 208 | 0x6314ac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xbf, 4) | inferred |
| 209 | 0x6314ac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xbf, 4) | inferred |
| 210 | 0x6314ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbf, 4) | inferred |
| 211 | 0x6314ac | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xbf, 4) | inferred |
| 212 | 0x6314ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbf, 4) | inferred |
| 213 | 0x6314ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xbf, 4) | inferred |
| 214 | 0x6314ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbf, 4) | inferred |
| 215 | 0x6314ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbf, 4) | inferred |
| 216 | 0x6314ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xbf, 4) | inferred |
| 217 | 0x6314ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xbf, 4) | inferred |
| 218 | 0x6314ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbf, 4) | inferred |
| 219 | 0x6314ac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xbf, 4) | inferred |
| 220 | 0x6314b0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0xc, 8) | exact |
| 221 | 0x6314b4 | (unique, 0x10000421, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x10000421, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 222 | 0x6314b4 | (register, 0x5120, 4) = cast((unique, 0x10000421, 4)) | (register, 0x5120, 4) | (unique, 0x10000421, 4) | inferred |
| 223 | 0x6314b8 | (unique, 0x10000425, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5160, 4)) | (unique, 0x10000425, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 224 | 0x6314b8 | (register, 0x5160, 4) = cast((unique, 0x10000425, 4)) | (register, 0x5160, 4) | (unique, 0x10000425, 4) | inferred |
| 225 | 0x6314c0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x60, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x60, 8) | inferred |
| 226 | 0x6314c8 | *((unique, 0x100001e5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e5, 8), (register, 0x5000, 4) | exact |
| 227 | 0x6314c8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 228 | 0x6314c8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xec, 4) | inferred |
| 229 | 0x6314c8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xec, 4) | inferred |
| 230 | 0x6314c8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xee, 4) | inferred |
| 231 | 0x6314c8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xec, 4) | inferred |
| 232 | 0x6314c8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xee, 4) | inferred |
| 233 | 0x6314c8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xec, 4) | inferred |
| 234 | 0x6314c8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xee, 4) | inferred |
| 235 | 0x6314c8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xec, 4) | inferred |
| 236 | 0x6314c8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xee, 4) | inferred |
| 237 | 0x6314c8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xec, 4) | inferred |
| 238 | 0x6314c8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xee, 4) | inferred |
| 239 | 0x6314c8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xec, 4) | inferred |
| 240 | 0x6314c8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xee, 4) | inferred |
| 241 | 0x6314c8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xec, 4) | inferred |
| 242 | 0x6314c8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xee, 4) | inferred |
| 243 | 0x6314c8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xec, 4) | inferred |
| 244 | 0x6314c8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xee, 4) | inferred |
| 245 | 0x6314c8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xec, 4) | inferred |
| 246 | 0x6314c8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xee, 4) | inferred |
| 247 | 0x6314c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xec, 4) | inferred |
| 248 | 0x6314c8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xee, 4) | inferred |
| 249 | 0x6314c8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xec, 4) | inferred |
| 250 | 0x6314c8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xee, 4) | inferred |
| 251 | 0x6314c8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xec, 4) | inferred |
| 252 | 0x6314c8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xee, 4) | inferred |
| 253 | 0x6314c8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xec, 4) | inferred |
| 254 | 0x6314c8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xee, 4) | inferred |
| 255 | 0x6314c8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xec, 4) | inferred |
| 256 | 0x6314c8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xee, 4) | inferred |
| 257 | 0x6314c8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xec, 4) | inferred |
| 258 | 0x6314c8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xee, 4) | inferred |
| 259 | 0x6314c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xec, 4) | inferred |
| 260 | 0x6314c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xee, 4) | inferred |
| 261 | 0x6314c8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xec, 4) | inferred |
| 262 | 0x6314c8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xee, 4) | inferred |
| 263 | 0x6314c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xec, 4) | inferred |
| 264 | 0x6314c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xee, 4) | inferred |
| 265 | 0x6314c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xec, 4) | inferred |
| 266 | 0x6314c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xee, 4) | inferred |
| 267 | 0x6314c8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xec, 4) | inferred |
| 268 | 0x6314c8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xee, 4) | inferred |
| 269 | 0x6314c8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xec, 4) | inferred |
| 270 | 0x6314c8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xee, 4) | inferred |
| 271 | 0x6314c8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xec, 4) | inferred |
| 272 | 0x6314c8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xee, 4) | inferred |
| 273 | 0x6314c8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xec, 4) | inferred |
| 274 | 0x6314c8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xee, 4) | inferred |
| 275 | 0x6314c8 | (unique, 0x10000105, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6314c8 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6314c8 | (unique, 0x100001fd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100001fd, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 278 | 0x6314c8 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6314c8 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x4, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000029d, 8), (const, 0x4, 8) | inferred |
| 280 | 0x6314c8 | (unique, 0x10000431, 8) = (unique, 0x10000429, 8) + (register, 0x40a8, 8) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (register, 0x40a8, 8) | exact |
| 281 | 0x6314c8 | (unique, 0x10000429, 8) = cast((unique, 0x10000315, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000315, 8) | inferred |
| 282 | 0x6314c8 | (unique, 0x282500, 8) = cast((unique, 0x10000431, 8)) | (unique, 0x282500, 8) | (unique, 0x10000431, 8) | inferred |
| 283 | 0x6314cc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 284 | 0x6314cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xf0, 4) | inferred |
| 285 | 0x6314cc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xf0, 4) | inferred |
| 286 | 0x6314cc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xf0, 4) | inferred |
| 287 | 0x6314cc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xf0, 4) | inferred |
| 288 | 0x6314cc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf0, 4) | inferred |
| 289 | 0x6314cc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xf0, 4) | inferred |
| 290 | 0x6314cc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xf0, 4) | inferred |
| 291 | 0x6314cc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xf0, 4) | inferred |
| 292 | 0x6314cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf0, 4) | inferred |
| 293 | 0x6314cc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xf0, 4) | inferred |
| 294 | 0x6314cc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf0, 4) | inferred |
| 295 | 0x6314cc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xf0, 4) | inferred |
| 296 | 0x6314cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf0, 4) | inferred |
| 297 | 0x6314cc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xf0, 4) | inferred |
| 298 | 0x6314cc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf0, 4) | inferred |
| 299 | 0x6314cc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf0, 4) | inferred |
| 300 | 0x6314cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf0, 4) | inferred |
| 301 | 0x6314cc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf0, 4) | inferred |
| 302 | 0x6314cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf0, 4) | inferred |
| 303 | 0x6314cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf0, 4) | inferred |
| 304 | 0x6314cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf0, 4) | inferred |
| 305 | 0x6314cc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf0, 4) | inferred |
| 306 | 0x6314cc | (unique, 0x1000021d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x1000021d, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 307 | 0x6314cc | (unique, 0x100002ad, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 308 | 0x6314cc | (unique, 0x1000032d, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x8, 8)) | (unique, 0x1000032d, 8) | (unique, 0x100002ad, 8), (const, 0x8, 8) | inferred |
| 309 | 0x6314cc | (unique, 0x10000441, 8) = (unique, 0x10000439, 8) + (register, 0x40a8, 8) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (register, 0x40a8, 8) | exact |
| 310 | 0x6314cc | (unique, 0x10000439, 8) = cast((unique, 0x1000032d, 8)) | (unique, 0x10000439, 8) | (unique, 0x1000032d, 8) | inferred |
| 311 | 0x6314cc | (unique, 0xc000, 8) = cast((unique, 0x10000441, 8)) | (unique, 0xc000, 8) | (unique, 0x10000441, 8) | inferred |
| 312 | 0x6314d0 | if ((register, 0x108, 1)) goto (ram, 0x631480, 1) |  | (ram, 0x631480, 1), (register, 0x108, 1) | inferred |
| 313 | 0x6314d0 | (unique, 0x100003b5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003b5, 8) | (unique, 0x23700, 8) | inferred |
| 314 | 0x6314ec | (register, 0x4000, 1) = (ram, 0x31b830, 8)((unique, 0x1000004d, 8), (register, 0x5120, 4), (register, 0x5000, 4), (register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x4000, 1) | (ram, 0x31b830, 8), (unique, 0x1000004d, 8), (register, 0x5120, 4),... | inferred |
| 315 | 0x6314ec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x103, 4) | inferred |
| 316 | 0x6314ec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x103, 4) | inferred |
| 317 | 0x6314ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x103, 4) | inferred |
| 318 | 0x6314ec | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x103, 4) | inferred |
| 319 | 0x6314ec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x103, 4) | inferred |
| 320 | 0x6314ec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x103, 4) | inferred |
| 321 | 0x6314ec | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x103, 4) | inferred |
| 322 | 0x6314ec | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x103, 4) | inferred |
| 323 | 0x6314ec | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x103, 4) | inferred |
| 324 | 0x6314ec | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x103, 4) | inferred |
| 325 | 0x6314ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x103, 4) | inferred |
| 326 | 0x6314ec | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x103, 4) | inferred |
| 327 | 0x6314ec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x103, 4) | inferred |
| 328 | 0x6314ec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x103, 4) | inferred |
| 329 | 0x6314ec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x103, 4) | inferred |
| 330 | 0x6314ec | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x103, 4) | inferred |
| 331 | 0x6314ec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x103, 4) | inferred |
| 332 | 0x6314ec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x103, 4) | inferred |
| 333 | 0x6314ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x103, 4) | inferred |
| 334 | 0x6314ec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x103, 4) | inferred |
| 335 | 0x6314ec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x103, 4) | inferred |
| 336 | 0x6314ec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x103, 4) | inferred |
| 337 | 0x6314ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x103, 4) | inferred |
| 338 | 0x6314ec | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x103, 4) | inferred |
| 339 | 0x6314ec | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 340 | 0x63150c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 341 | 0x63150c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6313dc\n0x63147c"]
    BB1["Block 1\n0x631480\n0x631488"]
    BB2["Block 2\n0x63148c\n0x6314a0"]
    BB3["Block 3\n0x6314a4\n0x6314d0"]
    BB4["Block 4\n0x6314d4\n0x63150c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6313dc | 0x63147c | 0 | 1 |
| 1 | 0x631480 | 0x631488 | 2 | 2 |
| 2 | 0x63148c | 0x6314a0 | 1 | 1 |
| 3 | 0x6314a4 | 0x6314d0 | 2 | 2 |
| 4 | 0x6314d4 | 0x63150c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6313dc\n0x63147f"]
    BB1["Block 1\n0x631480\n0x63148b"]
    BB2["Block 2\n0x63148c\n0x6314a3"]
    BB3["Block 3\n0x6314a4\n0x6314d3"]
    BB4["Block 4\n0x6314d4\n0x63150f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6313dc | 0x63147f | 41 |
| 1 | 0x631480 | 0x63148b | 3 |
| 2 | 0x63148c | 0x6314a3 | 6 |
| 3 | 0x6314a4 | 0x6314d3 | 12 |
| 4 | 0x6314d4 | 0x63150f | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x100001e5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b830, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ArePathsLoaded["ArePathsLoaded"]
    SetupPaths_caller["SetupPaths"]
    SetupPaths_caller --> ArePathsLoaded
    AllocateMatrix_callee["AllocateMatrix"]
    ArePathsLoaded -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ArePathsLoaded -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    ArePathsLoaded -->|"call"| operator__callee
    None_callee[""]
    ArePathsLoaded -->|"call"| None_callee
    None_callee[""]
    ArePathsLoaded -->|"call"| None_callee
    AreNodesLoadedForArea_callee["AreNodesLoadedForArea"]
    ArePathsLoaded -->|"call"| AreNodesLoadedForArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupPaths` | `InteriorGroup_c` | `0x62fc60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x631490` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x63149c` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x6314ac` | No | Yes | operator* |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6314b4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6314b8` | No | No |  |
| `AreNodesLoadedForArea` | `CPathFind` | `0x31b830` | `0x6314ec` | No | Yes | AreNodesLoadedForArea |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a790` | — | — | INDIRECTION | No | Yes |
| `0x8d8730` | — | — | DATA | No | Yes |
| `0x62fc98` | InteriorGroup_c::SetupPaths | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

