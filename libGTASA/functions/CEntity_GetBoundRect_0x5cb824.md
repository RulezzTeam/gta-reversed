# Function: `GetBoundRect`

> **Qualified Name:** `CEntity::GetBoundRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cb824` |
| **Signature** | `CRect GetBoundRect(CEntity * this)` |
| **Return Type** | `/DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4 ` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x5cb824` .. `0x5cb9f7` |

## Function Metadata

**Comment:**

Entity.cpp:762
DWARF DIE: 9b1189
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CRect GetBoundRect(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cb824
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: CRect GetBoundRect(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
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
 * TYPE: undefined4 | undefined4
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* Entity.cpp:762
   DWARF DIE: 9b1189
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CRect GetBoundRect(CEntity * this) */

CRect __thiscall CEntity::GetBoundRect(CEntity *this)

{
  RwReal RVar1;
  RwReal RVar2;
  CMatrix *pCVar3;
  CColModel *pCVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  CVector CVar9;
  CRect CVar10;
  RwV3d local_90;
  RwV3d local_80;
  RwV3d local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: CRect rect@[???]
                       Unresolved local var: CVector boundBoxMin@[???]
                       Unresolved local var: CVector boundBoxMax@[???]
                       Unresolved local var: CVector result@[???]
                       Unresolved local var: float TempBuf@[???] */
                    /* Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar4 = CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel;
  local_70.z = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  local_70.x = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  local_70.y = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  local_80.z = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
  local_80.x = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  local_80.y = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    TransformPoint(&local_90,&(this->super_CPlaceable).m_transform,&local_70);
  }
  else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_60._0_8_ = local_70._0_8_;
    local_60.z = local_70.z;
    CVar9 = operator*(pCVar3,(CVector *)&local_60);
    local_90.z = CVar9.super_RwV3d.z;
    local_90.y = CVar9.super_RwV3d.y;
    local_90.x = CVar9.super_RwV3d.x;
  }
                    /* Begin: inline CRect * Add(CRect * this, float x, float y) */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
  uVar6 = NEON_fminnm(local_90.x,0x49742400);
  fVar5 = local_90.x;
  if (local_90.x <= -1e+06) {
    fVar5 = -1e+06;
  }
  uVar7 = NEON_fminnm(local_90.y,0x49742400);
  fVar8 = local_90.y;
  if (local_90.y <= -1e+06) {
    fVar8 = -1e+06;
  }
  if (pCVar3 == (CMatrix *)0x0) {
    TransformPoint(&local_90,&(this->super_CPlaceable).m_transform,&local_80);
  }
  else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_60.z = local_80.z;
    local_60.x = local_80.x;
    local_60.y = local_80.y;
    CVar9 = operator*(pCVar3,(CVector *)&local_60);
    local_90.z = CVar9.super_RwV3d.z;
    local_90.y = CVar9.super_RwV3d.y;
    local_90.x = CVar9.super_RwV3d.x;
  }
  RVar1 = local_80.x;
  RVar2 = local_70.x;
                    /* Begin: inline CRect * Add(CRect * this, float x, float y) */
  uVar6 = NEON_fminnm(uVar6,local_90.x);
  if (fVar5 <= local_90.x) {
    fVar5 = local_90.x;
  }
  local_70.x = local_80.x;
  local_80.x = RVar2;
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
  uVar7 = NEON_fminnm(uVar7,local_90.y);
  if (fVar8 <= local_90.y) {
    fVar8 = local_90.y;
  }
  if (pCVar3 == (CMatrix *)0x0) {
    TransformPoint(&local_90,&(this->super_CPlaceable).m_transform,&local_70);
  }
  else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_60.z = local_70.z;
    local_60.x = RVar1;
    local_60.y = local_70.y;
    CVar9 = operator*(pCVar3,(CVector *)&local_60);
    local_90.z = CVar9.super_RwV3d.z;
    local_90.y = CVar9.super_RwV3d.y;
    local_90.x = CVar9.super_RwV3d.x;
  }
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
                    /* Begin: inline CRect * Add(CRect * this, float x, float y) */
  uVar6 = NEON_fminnm(uVar6,local_90.x);
  if (fVar5 <= local_90.x) {
    fVar5 = local_90.x;
  }
  uVar7 = NEON_fminnm(uVar7,local_90.y);
  if (fVar8 <= local_90.y) {
    fVar8 = local_90.y;
  }
  if (pCVar3 == (CMatrix *)0x0) {
    TransformPoint(&local_90,&(this->super_CPlaceable).m_transform,&local_80);
  }
  else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_60.z = local_80.z;
    local_60.x = local_80.x;
    local_60.y = local_80.y;
    CVar9 = operator*(pCVar3,(CVector *)&local_60);
    local_90.y = CVar9.super_RwV3d.y;
    local_90.x = CVar9.super_RwV3d.x;
  }
                    /* Begin: inline CRect * Add(CRect * this, float x, float y) */
  uVar6 = NEON_fminnm(uVar6,local_90.x);
  if (fVar5 <= local_90.x) {
    fVar5 = local_90.x;
  }
  CVar10.bottom = NEON_fminnm(uVar7,local_90.y);
  CVar10.top = fVar8;
  CVar10.left = (float)uVar6;
  CVar10.right = fVar5;
  return CVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cb824` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5cb824` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cb824` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5cb824` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5cb848` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5cb848` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x5cb848` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5cb850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x5cb850` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5cb850` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5cb854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5cb854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5cb858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x5cb858` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cb858` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5cb858` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5cb858` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5cb858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5cb860` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cb860` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5cb860` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5cb860` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5cb860` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5cb860` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cb860` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5cb860` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5cb860` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x1000030b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5cb860` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 28 | `0x5cb860` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 29 | `0x5cb860` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000313, 8)` | Load value from memory address |
| 30 | `0x5cb868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x5cb868` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5cb868` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5cb868` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000253, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5cb868` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5cb868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5cb870` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5cb870` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5cb870` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5cb870` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5cb870` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5cb870` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5cb870` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5cb870` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5cb870` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000034b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5cb870` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 46 | `0x5cb870` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 47 | `0x5cb870` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 48 | `0x5cb878` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x5cb878` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5cb878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5cb87c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x5cb87c` | **CBRANCH** | `` | `(ram, 0x5cb8a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5cb888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5cb894` | **CALL** | `(VARIABLE, 0x10, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003a7, 8)` | Direct function call |
| 55 | `0x5cb894` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x5cb894` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x5cb894` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x5cb894` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5cb894` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5cb894` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5cb894` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5cb894` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000039b, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5cb894` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100003a3, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5cb894` | **COPY** | `(unique, 0x1000039b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 65 | `0x5cb894` | **COPY** | `(unique, 0x100003a3, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 66 | `0x5cb894` | **CAST** | `(unique, 0x100003a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x5cb8a0` | **BRANCH** | `` | `(ram, 0x5cb8b8, 1)` | Unconditional jump to target address |
| 68 | `0x5cb8a4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5cb8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5cb8ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5cb8b0` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 72 | `0x5cb8b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5cb8b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5cb8b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5cb8b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5cb8b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x48f00, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5cb8b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5cb8b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5cb8b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5cb8b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5cb8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5cb8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5cb8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5cb8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5cb8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5cb8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5cb8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5cb8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5cb8b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5cb8c4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 91 | `0x5cb8c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x5cb8c8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5cb8c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5cb8cc` | **CALLOTHER** | `(register, 0x5100, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff70, 4), (const, 0x49742400, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x5cb8d0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc9742400, 4)` | Floating-point less-than-or-equal |
| 96 | `0x5cb8d0` | **CBRANCH** | `` | `(ram, 0x5cb8d4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5cb8d0` | **COPY** | `(unique, 0x1000036b, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 98 | `0x5cb8d0` | **COPY** | `(unique, 0x1000036f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 99 | `0x5cb8d4` | **CALLOTHER** | `(register, 0x5140, 4)` | `(const, 0xa9, 4), (stack, 0xffffffffffffff74, 4), (const, 0x49742400, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x5cb8d4` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(unique, 0x1000036b, 4), (unique, 0x1000036f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5cb8d8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc9742400, 4)` | Floating-point less-than-or-equal |
| 102 | `0x5cb8d8` | **CBRANCH** | `` | `(ram, 0x5cb8dc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5cb8d8` | **COPY** | `(unique, 0x10000373, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 104 | `0x5cb8d8` | **COPY** | `(unique, 0x10000377, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 105 | `0x5cb8dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x5cb8dc` | **CBRANCH** | `` | `(ram, 0x5cb904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5cb8dc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000377, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5cb8e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5cb8ec` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 110 | `0x5cb8f0` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x5cb8f0` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x5cb8f0` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 113 | `0x5cb8f0` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 114 | `0x5cb8f0` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 115 | `0x5cb8f4` | **CALL** | `(VARIABLE, 0x10, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003af, 8)` | Direct function call |
| 116 | `0x5cb8f4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x5cb8f4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x5cb8f4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x5cb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5cb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5cb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5cb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5cb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5cb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5cb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5cb8f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5cb8f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5cb8f4` | **CAST** | `(unique, 0x100003af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x5cb900` | **BRANCH** | `` | `(ram, 0x5cb918, 1)` | Unconditional jump to target address |
| 130 | `0x5cb904` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5cb904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5cb90c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5cb910` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 134 | `0x5cb910` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5cb910` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5cb910` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5cb910` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5cb910` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5cb910` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5cb910` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5cb910` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5cb910` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5cb918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5cb918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5cb918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5cb918` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x5cb918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5cb918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5cb918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5cb918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5cb918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x5cb918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x5cb918` | **COPY** | `(unique, 0x1000035b, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 154 | `0x5cb91c` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x5cb91c` | **COPY** | `(unique, 0x1000035f, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 156 | `0x5cb920` | **CALLOTHER** | `(register, 0x5100, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (stack, 0xffffffffffffff70, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 157 | `0x5cb924` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000098, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point less-than-or-equal |
| 158 | `0x5cb924` | **CBRANCH** | `` | `(ram, 0x5cb928, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 159 | `0x5cb924` | **COPY** | `(unique, 0x1000037b, 4)` | `(unique, 0x10000098, 4)` | Direct copy/assignment of a value |
| 160 | `0x5cb924` | **COPY** | `(unique, 0x1000037f, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 161 | `0x5cb928` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(unique, 0x1000037b, 4), (unique, 0x1000037f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5cb928` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x5cb928` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 164 | `0x5cb928` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 165 | `0x5cb92c` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x5cb92c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 167 | `0x5cb92c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000035f, 4)` | Direct copy/assignment of a value |
| 168 | `0x5cb930` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x5cb930` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5cb930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5cb934` | **CALLOTHER** | `(register, 0x5140, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (stack, 0xffffffffffffff74, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 172 | `0x5cb938` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point less-than-or-equal |
| 173 | `0x5cb938` | **CBRANCH** | `` | `(ram, 0x5cb93c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5cb938` | **COPY** | `(unique, 0x10000383, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 175 | `0x5cb938` | **COPY** | `(unique, 0x10000387, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 176 | `0x5cb93c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 177 | `0x5cb93c` | **CBRANCH** | `` | `(ram, 0x5cb964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x5cb93c` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(unique, 0x10000383, 4), (unique, 0x10000387, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5cb948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5cb94c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 181 | `0x5cb950` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 182 | `0x5cb950` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000035b, 4)` | Direct copy/assignment of a value |
| 183 | `0x5cb950` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 184 | `0x5cb954` | **CALL** | `(VARIABLE, 0x10, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003b7, 8)` | Direct function call |
| 185 | `0x5cb954` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x5cb954` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x5cb954` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x5cb954` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5cb954` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5cb954` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5cb954` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5cb954` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5cb954` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5cb954` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5cb954` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5cb954` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5cb954` | **CAST** | `(unique, 0x100003b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 198 | `0x5cb960` | **BRANCH** | `` | `(ram, 0x5cb978, 1)` | Unconditional jump to target address |
| 199 | `0x5cb964` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5cb964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5cb96c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5cb970` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 203 | `0x5cb970` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5cb970` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5cb970` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5cb970` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5cb970` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5cb970` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5cb970` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5cb970` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5cb970` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5cb978` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x5cb978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5cb978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5cb978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5cb978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5cb978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5cb978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5cb978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5cb978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5cb978` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5cb978` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5cb978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000183, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5cb97c` | **CALLOTHER** | `(register, 0x51a0, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (stack, 0xffffffffffffff70, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 225 | `0x5cb980` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x1000009c, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point less-than-or-equal |
| 226 | `0x5cb980` | **CBRANCH** | `` | `(ram, 0x5cb984, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 227 | `0x5cb980` | **COPY** | `(unique, 0x1000038b, 4)` | `(unique, 0x1000009c, 4)` | Direct copy/assignment of a value |
| 228 | `0x5cb980` | **COPY** | `(unique, 0x1000038f, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 229 | `0x5cb984` | **CALLOTHER** | `(register, 0x5120, 4)` | `(const, 0xa9, 4), (register, 0x5140, 4), (stack, 0xffffffffffffff74, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 230 | `0x5cb984` | **MULTIEQUAL** | `(unique, 0x100000a4, 4)` | `(unique, 0x1000038b, 4), (unique, 0x1000038f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5cb988` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100000a0, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point less-than-or-equal |
| 232 | `0x5cb988` | **CBRANCH** | `` | `(ram, 0x5cb98c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 233 | `0x5cb988` | **COPY** | `(unique, 0x10000393, 4)` | `(unique, 0x100000a0, 4)` | Direct copy/assignment of a value |
| 234 | `0x5cb988` | **COPY** | `(unique, 0x10000397, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 235 | `0x5cb98c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 236 | `0x5cb98c` | **CBRANCH** | `` | `(ram, 0x5cb9b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x5cb98c` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000393, 4), (unique, 0x10000397, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5cb998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5cb99c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 240 | `0x5cb9a0` | **SUBPIECE** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x5cb9a0` | **SUBPIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x5cb9a0` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 243 | `0x5cb9a0` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 244 | `0x5cb9a0` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 245 | `0x5cb9a4` | **CALL** | `(VARIABLE, 0x10, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003bf, 8)` | Direct function call |
| 246 | `0x5cb9a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x5cb9a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x5cb9a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5cb9a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5cb9a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5cb9a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5cb9a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5cb9a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5cb9a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5cb9a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5cb9a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5cb9a4` | **CAST** | `(unique, 0x100003bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 258 | `0x5cb9b0` | **BRANCH** | `` | `(ram, 0x5cb9c8, 1)` | Unconditional jump to target address |
| 259 | `0x5cb9b4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5cb9b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5cb9bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5cb9c0` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 263 | `0x5cb9c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5cb9c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5cb9c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5cb9c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5cb9c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5cb9c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5cb9c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5cb9c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5cb9c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5cb9c8` | **CALLOTHER** | `(register, 0x5080, 4)` | `(const, 0xa9, 4), (register, 0x51a0, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 273 | `0x5cb9c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5cb9c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5cb9cc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100000a4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 276 | `0x5cb9cc` | **CBRANCH** | `` | `(ram, 0x5cb9d0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x5cb9cc` | **COPY** | `(unique, 0x10000363, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| 278 | `0x5cb9cc` | **COPY** | `(unique, 0x10000367, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 279 | `0x5cb9d0` | **CALLOTHER** | `(register, 0x5060, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 280 | `0x5cb9d0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000363, 4), (unique, 0x10000367, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5cb9f4` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 16)` | Return from current function |
| 282 | `0x5cb9f4` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x20, 8), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 283 | `0x5cb9f4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 284 | `0x5cb9f4` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 285 | `0x5cb9f4` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 286 | `0x5cb9f4` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| 287 | `0x5cb9f4` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100003c7, 4)` | Direct copy/assignment of a value |
| 288 | `0x5cb9f4` | **CAST** | `(unique, 0x100003c7, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |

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
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (register, 0x4040, 8) | ? | — | 1398 | 1680 | 282 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1399 | 1409 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1398 | 1409 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1400 | 1684 | 284 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1401 | 1408 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1400 | 1408 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1395 | 1408 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1397 | 1403 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1403 | 1407 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1402 | 1407 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1404 | 1696 | 292 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1405 | 1405 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 1404 | 1404 | 0 |
| uVar6 | (register, 0x5080, 4) | ? | — | 278 | 1725 | 1447 |
| uVar6 | (register, 0x5100, 4) | ? | — | 105 | 164 | 59 |
| uVar6 | (register, 0x5100, 4) | ? | — | 164 | 225 | 61 |
| uVar6 | (register, 0x51a0, 4) | ? | — | 225 | 278 | 53 |
| uVar7 | (register, 0x5120, 4) | ? | — | 238 | 291 | 53 |
| uVar7 | (register, 0x5140, 4) | ? | — | 118 | 183 | 65 |
| uVar7 | (register, 0x5140, 4) | ? | — | 183 | 238 | 55 |
| fVar8 | (unique, 0x100000a0, 4) | ? | — | 244 | 1717 | 1473 |
| fVar8 | (unique, 0x100000a8, 4) | ? | — | 1351 | 1701 | 350 |
| fVar8 | (unique, 0x10000373, 4) | ? | — | 1328 | 1709 | 381 |
| fVar8 | (unique, 0x10000377, 4) | ? | — | 1328 | 1710 | 382 |
| fVar8 | (unique, 0x10000383, 4) | ? | — | 1341 | 1713 | 372 |
| fVar8 | (unique, 0x10000387, 4) | ? | — | 1341 | 1714 | 373 |
| fVar8 | (unique, 0x10000393, 4) | ? | — | 1351 | 1717 | 366 |
| fVar8 | (unique, 0x10000397, 4) | ? | — | 1351 | 1718 | 367 |
| fVar8 | (register, 0x5160, 4) | ? | — | 189 | 1713 | 1524 |
| local_90 | (register, 0x5000, 4) | ? | — | 278 | 1706 | 1428 |
| local_90 | (register, 0x5000, 4) | ? | — | 501 | 1354 | 853 |
| local_90 | (register, 0x5000, 4) | ? | — | 497 | 1368 | 871 |
| local_90 | (register, 0x5000, 4) | ? | — | 493 | 1369 | 876 |
| local_90 | (register, 0x5000, 4) | ? | — | 489 | 1370 | 881 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1359 | 1359 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1359 | 1370 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 105 | 1707 | 1602 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1362 | 1362 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1361 | 1369 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 164 | 1712 | 1548 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1364 | 1364 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1363 | 1368 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 225 | 1716 | 1491 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1366 | 1366 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1354 | 1365 | 11 |
| CVar9 | (VARIABLE, 0x10, 12) | ? | — | 81 | 489 | 408 |
| CVar9 | (VARIABLE, 0x10, 12) | ? | — | 150 | 493 | 343 |
| CVar9 | (VARIABLE, 0x10, 12) | ? | — | 215 | 497 | 282 |
| CVar9 | (VARIABLE, 0x10, 12) | ? | — | 270 | 501 | 231 |
| local_60 | (unique, 0x1000039b, 8) | ? | — | 1450 | 1719 | 269 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1449 | 1449 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1450 | 1460 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1449 | 1460 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1451 | 1460 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1452 | 1685 | 233 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1452 | 1459 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1451 | 1459 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1453 | 1459 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1454 | 1692 | 238 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1454 | 1458 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1453 | 1458 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1455 | 1458 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1456 | 1697 | 241 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1456 | 1456 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1455 | 1455 | 0 |
| local_70 | (register, 0x4048, 8) | ? | — | 1425 | 1719 | 294 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1426 | 1436 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1425 | 1436 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1427 | 1436 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1428 | 1435 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1427 | 1435 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1422 | 1435 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1424 | 1430 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1430 | 1434 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1429 | 1434 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1431 | 1434 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1432 | 1432 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1431 | 1431 | 0 |
| RVar1 | (unique, 0x1000035b, 4) | ? | — | 1693 | 1703 | 10 |
| RVar2 | (unique, 0x1000035f, 4) | ? | — | 1689 | 1704 | 15 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 61 | 81 | 20 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 104 | 150 | 46 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 182 | 215 | 33 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 224 | 270 | 46 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 41 | 1630 | 1589 |
| CVar10 | (VARIABLE, 0x0, 16) | ? | — | 353 | 502 | 149 |
| fVar5 | (unique, 0x10000098, 4) | ? | — | 170 | 1711 | 1541 |
| fVar5 | (unique, 0x1000009c, 4) | ? | — | 231 | 1715 | 1484 |
| fVar5 | (unique, 0x100000a4, 4) | ? | — | 284 | 1705 | 1421 |
| fVar5 | (unique, 0x10000363, 4) | ? | — | 841 | 1705 | 864 |
| fVar5 | (unique, 0x10000367, 4) | ? | — | 841 | 1706 | 865 |
| fVar5 | (unique, 0x1000036b, 4) | ? | — | 1323 | 1707 | 384 |
| fVar5 | (unique, 0x1000036f, 4) | ? | — | 1323 | 1708 | 385 |
| fVar5 | (unique, 0x1000037b, 4) | ? | — | 1338 | 1711 | 373 |
| fVar5 | (unique, 0x1000037f, 4) | ? | — | 1338 | 1712 | 374 |
| fVar5 | (unique, 0x1000038b, 4) | ? | — | 1349 | 1715 | 366 |
| fVar5 | (unique, 0x1000038f, 4) | ? | — | 1349 | 1716 | 367 |
| fVar5 | (register, 0x5040, 4) | ? | — | 841 | 1700 | 859 |
| this | (register, 0x4000, 8) | ? | — | 1597 | 1621 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar10 | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | (VARIABLE, 0x0, 16) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5cb8b8 | INDIRECT@0x5cb910, SUBPIECE@0x5cb8f0, SUBPIECE@0x5cb8f0, INDIRECT@0x5cb8f4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5cb918 | SUBPIECE@0x5cb918, SUBPIECE@0x5cb92c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5cb978 | INDIRECT@0x5cb9c0, SUBPIECE@0x5cb9a0, SUBPIECE@0x5cb9a0, INDIRECT@0x5cb9a4 |
| fVar8 | (unique, 0x100000a0, 4) | 0x5cb93c | FLOAT_LESSEQUAL@0x5cb988, COPY@0x5cb988 |
| fVar8 | (unique, 0x100000a8, 4) | 0x5cb98c | COPY@0x5cb9f4 |
| fVar8 | (register, 0x5160, 4) | 0x5cb8dc | FLOAT_LESSEQUAL@0x5cb938, COPY@0x5cb938 |
| local_90 | (register, 0x5000, 4) | 0x5cb9c8 | CALLOTHER@0x5cb9c8, FLOAT_LESSEQUAL@0x5cb9cc, COPY@0x5cb9cc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5cb8b8 | CALLOTHER@0x5cb8cc, FLOAT_LESSEQUAL@0x5cb8d0, COPY@0x5cb8d0, INDIRECT@0x5cb910, INDIREC... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5cb918 | CALLOTHER@0x5cb920, FLOAT_LESSEQUAL@0x5cb924, COPY@0x5cb924, INDIRECT@0x5cb970, INDIREC... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5cb978 | CALLOTHER@0x5cb97c, FLOAT_LESSEQUAL@0x5cb980, COPY@0x5cb980, INDIRECT@0x5cb9c0, INDIREC... |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5cb8b8 | INDIRECT@0x5cb910 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5cb918 | INDIRECT@0x5cb970 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x5cb978 | INDIRECT@0x5cb9c0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5cb8b8 | INDIRECT@0x5cb910, INDIRECT@0x5cb8f4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5cb918 | SUBPIECE@0x5cb91c, SUBPIECE@0x5cb928 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5cb978 | INDIRECT@0x5cb9c0, INDIRECT@0x5cb9a4 |
| fVar5 | (unique, 0x10000098, 4) | 0x5cb8d4 | FLOAT_LESSEQUAL@0x5cb924, COPY@0x5cb924 |
| fVar5 | (unique, 0x1000009c, 4) | 0x5cb928 | FLOAT_LESSEQUAL@0x5cb980, COPY@0x5cb980 |
| fVar5 | (unique, 0x100000a4, 4) | 0x5cb984 | FLOAT_LESSEQUAL@0x5cb9cc, COPY@0x5cb9cc |
| fVar5 | (register, 0x5040, 4) | 0x5cb9d0 | COPY@0x5cb9f4 |

### SSA Def-Use Graph

Nodes: 99 | Edges: 242

## Decompiler AST

Nodes: 606 | Edges: 605

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cb824 | — |
| block_1 | BlockNode | B1 | 0x5cb8a4 | — |
| block_2 | BlockNode | B2 | 0x5cb880 | — |
| block_3 | BlockNode | B3 | 0x5cb8b8 | — |
| block_4 | BlockNode | B4 | 0x5cb8d0 | — |
| block_5 | BlockNode | B5 | 0x5cb8d4 | — |
| block_6 | BlockNode | B6 | 0x5cb8d8 | — |
| block_7 | BlockNode | B7 | 0x5cb8dc | — |
| block_8 | BlockNode | B8 | 0x5cb904 | — |
| block_9 | BlockNode | B9 | 0x5cb8e0 | — |
| block_10 | BlockNode | B10 | 0x5cb918 | — |
| block_11 | BlockNode | B11 | 0x5cb924 | — |
| block_12 | BlockNode | B12 | 0x5cb928 | — |
| block_13 | BlockNode | B13 | 0x5cb938 | — |
| block_14 | BlockNode | B14 | 0x5cb93c | — |
| block_15 | BlockNode | B15 | 0x5cb964 | — |
| block_16 | BlockNode | B16 | 0x5cb940 | — |
| block_17 | BlockNode | B17 | 0x5cb978 | — |
| block_18 | BlockNode | B18 | 0x5cb980 | — |
| block_19 | BlockNode | B19 | 0x5cb984 | — |
| block_20 | BlockNode | B20 | 0x5cb988 | — |
| block_21 | BlockNode | B21 | 0x5cb98c | — |
| block_22 | BlockNode | B22 | 0x5cb9b4 | — |
| block_23 | BlockNode | B23 | 0x5cb990 | — |
| block_24 | BlockNode | B24 | 0x5cb9c8 | — |
| block_25 | BlockNode | B25 | 0x5cb9cc | — |
| block_26 | BlockNode | B26 | 0x5cb9d0 | — |
| stmt_0 | StmtNode | assignment | 0x5cb824 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cb824 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cb824 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cb824 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5cb848 | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cb848 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cb848 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5cb850 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cb850 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cb850 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x5cb854 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cb854 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5cb858 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cb858 | 13 |
| expr_27 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cb858 | 14 |
| expr_29 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cb858 | 15 |
| expr_31 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cb858 | 16 |
| expr_33 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cb858 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a3, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cb860 | 18 |
| expr_37 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cb860 | 19 |
| expr_39 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cb860 | 20 |
| expr_41 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cb860 | 21 |
| expr_43 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cb860 | 22 |
| expr_45 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cb860 | 23 |
| expr_47 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cb860 | 24 |
| expr_49 | ExprNode | (unique, 0x10000303, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cb860 | 25 |
| expr_51 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cb860 | 26 |
| expr_53 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000030b, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cb860 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | load | 0x5cb860 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100002f3, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5cb860 | 29 |
| expr_59 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000313, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5cb868 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cb868 | 31 |
| expr_63 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cb868 | 32 |
| expr_65 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cb868 | 33 |
| expr_67 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000253, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cb868 | 34 |
| expr_69 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cb868 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bb, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cb870 | 36 |
| expr_73 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cb870 | 37 |
| expr_75 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cb870 | 38 |
| expr_77 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000031b, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cb870 | 39 |
| expr_79 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cb870 | 40 |
| expr_81 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cb870 | 41 |
| expr_83 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cb870 | 42 |
| expr_85 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000033b, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5cb870 | 43 |
| expr_87 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cb870 | 44 |
| expr_89 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000034b, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cb870 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | load | 0x5cb870 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5cb870 | 47 |
| expr_95 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5cb878 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cb878 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5cb878 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cb87c | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x5cb87c | 52 |
| expr_105 | ExprNode | None (ram, 0x5cb8a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cb888 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_108 | StmtNode | call | 0x5cb894 | 54 |
| expr_109 | ExprNode | (VARIABLE, 0x10, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10... | — | — |
| stmt_110 | StmtNode | assignment | 0x5cb894 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cb894 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cb894 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cb894 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0x51, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cb894 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0x51, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cb894 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4048, 8), (const, 0x51, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cb894 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x51, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cb894 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x1000039b, 8), (const, 0x51, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5cb894 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x100003a3, 4), (const, 0x51, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cb894 | 64 |
| expr_129 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4048, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cb894 | 65 |
| expr_131 | ExprNode | (unique, 0x100003a3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5cb894 | 66 |
| expr_133 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x5cb8a0 | 67 |
| expr_135 | ExprNode | None (ram, 0x5cb8b8, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5cb8a4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cb8a4 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cb8ac | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_142 | StmtNode | call | 0x5cb8b0 | 71 |
| expr_143 | ExprNode | None (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x5cb8b0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1c9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cb8b0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1c9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cb8b0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1c9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cb8b0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4040, 8), (const, 0x1c9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cb8b0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x48f00, 4), (const, 0x1c9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cb8b0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4048, 8), (const, 0x1c9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cb8b0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x1c9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5cb8b0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1c9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5cb8b0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cb8b8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x5cb8b8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x5cb8b8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x5cb8b8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x5cb8b8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x5cb8b8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x5cb8b8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x5cb8b8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x5cb8b8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x5cb8c4 | 90 |
| expr_181 | ExprNode | (register, 0x5060, 4) (const, 0xc9742400, 4) | — | — |
| stmt_182 | StmtNode | load | 0x5cb8c8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5cb8c8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5cb8c8 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | call | 0x5cb8cc | 94 |
| expr_189 | ExprNode | (register, 0x5100, 4) (const, 0xa9, 4), (stack, 0xffffffffffffff70, 4), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x5cb8d0 | 95 |
| expr_191 | ExprNode | (unique, 0x177b00, 1) (stack, 0xffffffffffffff70, 4), (const, 0xc9742400, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x5cb8d0 | 96 |
| expr_193 | ExprNode | None (ram, 0x5cb8d4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5cb8d0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000036b, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cb8d0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000036f, 4) (register, 0x5060, 4) | — | — |
| stmt_198 | StmtNode | call | 0x5cb8d4 | 99 |
| expr_199 | ExprNode | (register, 0x5140, 4) (const, 0xa9, 4), (stack, 0xffffffffffffff74, 4), (cons... | — | — |
| stmt_200 | StmtNode | assignment | 0x5cb8d4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000098, 4) (unique, 0x1000036b, 4), (unique, 0x1000036f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cb8d8 | 101 |
| expr_203 | ExprNode | (unique, 0x177b00, 1) (stack, 0xffffffffffffff74, 4), (const, 0xc9742400, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x5cb8d8 | 102 |
| expr_205 | ExprNode | None (ram, 0x5cb8dc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5cb8d8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000373, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5cb8d8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000377, 4) (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5cb8dc | 105 |
| expr_211 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x5cb8dc | 106 |
| expr_213 | ExprNode | None (ram, 0x5cb904, 1), (unique, 0x31600, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cb8dc | 107 |
| expr_215 | ExprNode | (register, 0x5160, 4) (unique, 0x10000373, 4), (unique, 0x10000377, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5cb8e8 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5cb8ec | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cb8f0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5cb8f0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5cb8f0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x5cb8f0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5cb8f0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_230 | StmtNode | call | 0x5cb8f4 | 115 |
| expr_231 | ExprNode | (VARIABLE, 0x10, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10... | — | — |
| stmt_232 | StmtNode | assignment | 0x5cb8f4 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5cb8f4 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5cb8f4 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5cb8f4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x96, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5cb8f4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x96, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cb8f4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x96, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5cb8f4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x96, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cb8f4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x96, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5cb8f4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x96, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5cb8f4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x96, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5cb8f4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x96, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5cb8f4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x96, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cb8f4 | 128 |
| expr_257 | ExprNode | (unique, 0x100003af, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x5cb900 | 129 |
| expr_259 | ExprNode | None (ram, 0x5cb918, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5cb904 | 130 |
| expr_261 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5cb904 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5cb90c | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_266 | StmtNode | call | 0x5cb910 | 133 |
| expr_267 | ExprNode | None (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_268 | StmtNode | assignment | 0x5cb910 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1ac, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5cb910 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1ac, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5cb910 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5cb910 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5cb910 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1ac, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5cb910 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x1ac, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5cb910 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1ac, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5cb910 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1ac, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5cb910 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1ac, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5cb918 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x5cb918 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x5cb918 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x5cb918 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5cb918 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x5cb918 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x5cb918 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x5cb918 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x5cb918 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x5cb918 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x5cb918 | 153 |
| expr_307 | ExprNode | (unique, 0x1000035b, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5cb91c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5cb91c | 155 |
| expr_311 | ExprNode | (unique, 0x1000035f, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_312 | StmtNode | call | 0x5cb920 | 156 |
| expr_313 | ExprNode | (register, 0x5100, 4) (const, 0xa9, 4), (register, 0x5100, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x5cb924 | 157 |
| expr_315 | ExprNode | (unique, 0x177b00, 1) (unique, 0x10000098, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x5cb924 | 158 |
| expr_317 | ExprNode | None (ram, 0x5cb928, 1), (unique, 0x177b00, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5cb924 | 159 |
| expr_319 | ExprNode | (unique, 0x1000037b, 4) (unique, 0x10000098, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5cb924 | 160 |
| expr_321 | ExprNode | (unique, 0x1000037f, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5cb928 | 161 |
| expr_323 | ExprNode | (unique, 0x1000009c, 4) (unique, 0x1000037b, 4), (unique, 0x1000037f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5cb928 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5cb928 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x5cb928 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5cb92c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5cb92c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x5cb92c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x1000035f, 4) | — | — |
| stmt_336 | StmtNode | load | 0x5cb930 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5cb930 | 169 |
| expr_339 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5cb930 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | call | 0x5cb934 | 171 |
| expr_343 | ExprNode | (register, 0x5140, 4) (const, 0xa9, 4), (register, 0x5140, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x5cb938 | 172 |
| expr_345 | ExprNode | (unique, 0x177b00, 1) (register, 0x5160, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x5cb938 | 173 |
| expr_347 | ExprNode | None (ram, 0x5cb93c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5cb938 | 174 |
| expr_349 | ExprNode | (unique, 0x10000383, 4) (register, 0x5160, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5cb938 | 175 |
| expr_351 | ExprNode | (unique, 0x10000387, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5cb93c | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x5cb93c | 177 |
| expr_355 | ExprNode | None (ram, 0x5cb964, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5cb93c | 178 |
| expr_357 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x10000383, 4), (unique, 0x10000387, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5cb948 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5cb94c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5cb950 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x5cb950 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000035b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5cb950 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_368 | StmtNode | call | 0x5cb954 | 184 |
| expr_369 | ExprNode | (VARIABLE, 0x10, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10... | — | — |
| stmt_370 | StmtNode | assignment | 0x5cb954 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5cb954 | 186 |
| expr_373 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5cb954 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5cb954 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd7, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5cb954 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5cb954 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5cb954 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5cb954 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5cb954 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5cb954 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5cb954 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xd7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5cb954 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5cb954 | 197 |
| expr_395 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x5cb960 | 198 |
| expr_397 | ExprNode | None (ram, 0x5cb978, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5cb964 | 199 |
| expr_399 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5cb964 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5cb96c | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_404 | StmtNode | call | 0x5cb970 | 202 |
| expr_405 | ExprNode | None (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_406 | StmtNode | assignment | 0x5cb970 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x18f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5cb970 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x18f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5cb970 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x18f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5cb970 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x18f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5cb970 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x18f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5cb970 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x18f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5cb970 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x18f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5cb970 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x18f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5cb970 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4) | — | — |
| stmt_424 | StmtNode | load | 0x5cb978 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5cb978 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x5cb978 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x5cb978 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x5cb978 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x5cb978 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x5cb978 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x5cb978 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x5cb978 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x5cb978 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x5cb978 | 222 |
| expr_445 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5cb978 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000183, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | call | 0x5cb97c | 224 |
| expr_449 | ExprNode | (register, 0x51a0, 4) (const, 0xa9, 4), (register, 0x5100, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x5cb980 | 225 |
| expr_451 | ExprNode | (unique, 0x177b00, 1) (unique, 0x1000009c, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_452 | StmtNode | branch | 0x5cb980 | 226 |
| expr_453 | ExprNode | None (ram, 0x5cb984, 1), (unique, 0x177b00, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x5cb980 | 227 |
| expr_455 | ExprNode | (unique, 0x1000038b, 4) (unique, 0x1000009c, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5cb980 | 228 |
| expr_457 | ExprNode | (unique, 0x1000038f, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_458 | StmtNode | call | 0x5cb984 | 229 |
| expr_459 | ExprNode | (register, 0x5120, 4) (const, 0xa9, 4), (register, 0x5140, 4), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x5cb984 | 230 |
| expr_461 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x1000038b, 4), (unique, 0x1000038f, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5cb988 | 231 |
| expr_463 | ExprNode | (unique, 0x177b00, 1) (unique, 0x100000a0, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_464 | StmtNode | branch | 0x5cb988 | 232 |
| expr_465 | ExprNode | None (ram, 0x5cb98c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x5cb988 | 233 |
| expr_467 | ExprNode | (unique, 0x10000393, 4) (unique, 0x100000a0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5cb988 | 234 |
| expr_469 | ExprNode | (unique, 0x10000397, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5cb98c | 235 |
| expr_471 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cb824 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x5cb824 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x5cb824 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x5cb824 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x5cb848 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5cb848 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x5cb848 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 7 | 0x5cb850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x5cb850 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x5cb850 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b3, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b3, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5cb854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5cb854 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x5cb858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x5cb858 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5cb858 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5cb858 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5cb858 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5cb858 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a3, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5cb860 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5cb860 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5cb860 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5cb860 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5cb860 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5cb860 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5cb860 | (unique, 0x10000303, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5cb860 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5cb860 | (unique, 0x10000313, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x4, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000030b, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5cb860 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 28 | 0x5cb860 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100002f3, 8) | exact |
| 29 | 0x5cb860 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000313, 8) | exact |
| 30 | 0x5cb868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x5cb868 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5cb868 | (unique, 0x10000253, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5cb868 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0xc, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000253, 8), (const, 0xc, 8) | inferred |
| 34 | 0x5cb868 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5cb868 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bb, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5cb870 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5cb870 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5cb870 | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0xc, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8), (const, 0xc, 8) | inferred |
| 39 | 0x5cb870 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5cb870 | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5cb870 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5cb870 | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0xc, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8), (const, 0xc, 8) | inferred |
| 43 | 0x5cb870 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5cb870 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x4, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000034b, 8), (const, 0x4, 8) | inferred |
| 45 | 0x5cb870 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 46 | 0x5cb870 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 47 | 0x5cb870 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 48 | 0x5cb878 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x5cb878 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5cb878 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x18, 8) | inferred |
| 51 | 0x5cb87c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5cb87c | if ((unique, 0x31600, 1)) goto (ram, 0x5cb8a4, 1) |  | (ram, 0x5cb8a4, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x5cb888 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 54 | 0x5cb894 | (VARIABLE, 0x10, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100003a7, 8)) | (VARIABLE, 0x10, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003a7, 8) | inferred |
| 55 | 0x5cb894 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 56 | 0x5cb894 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 57 | 0x5cb894 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 58 | 0x5cb894 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x51, 4) | inferred |
| 59 | 0x5cb894 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x51, 4) | inferred |
| 60 | 0x5cb894 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4048, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (const, 0x51, 4) | inferred |
| 61 | 0x5cb894 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x51, 4) | inferred |
| 62 | 0x5cb894 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x1000039b, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x1000039b, 8), (const, 0x51, 4) | inferred |
| 63 | 0x5cb894 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x100003a3, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100003a3, 4), (const, 0x51, 4) | inferred |
| 64 | 0x5cb894 | (unique, 0x1000039b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000039b, 8) | (register, 0x4048, 8) | inferred |
| 65 | 0x5cb894 | (unique, 0x100003a3, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003a3, 4) | (unique, 0x48f00, 4) | inferred |
| 66 | 0x5cb894 | (unique, 0x100003a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a7, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x5cb8a0 | branch((ram, 0x5cb8b8, 1)) |  | (ram, 0x5cb8b8, 1) | inferred |
| 68 | 0x5cb8a4 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5cb8a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5cb8ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 71 | 0x5cb8b0 | (ram, 0x323900, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 72 | 0x5cb8b0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1c9, 4) | inferred |
| 73 | 0x5cb8b0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1c9, 4) | inferred |
| 74 | 0x5cb8b0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c9, 4) | inferred |
| 75 | 0x5cb8b0 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4040, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4040, 8), (const, 0x1c9, 4) | inferred |
| 76 | 0x5cb8b0 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x48f00, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x48f00, 4), (const, 0x1c9, 4) | inferred |
| 77 | 0x5cb8b0 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4048, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (const, 0x1c9, 4) | inferred |
| 78 | 0x5cb8b0 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x1c9, 4) | inferred |
| 79 | 0x5cb8b0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1c9, 4) | inferred |
| 80 | 0x5cb8b0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4) | inferred |
| 81 | 0x5cb8b8 | (stack, 0xffffffffffffff70, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 82 | 0x5cb8b8 | (stack, 0xffffffffffffff74, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 83 | 0x5cb8b8 | (stack, 0xffffffffffffff78, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 84 | 0x5cb8b8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 85 | 0x5cb8b8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 86 | 0x5cb8b8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 87 | 0x5cb8b8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 88 | 0x5cb8b8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 89 | 0x5cb8b8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 90 | 0x5cb8c4 | (register, 0x5060, 4) = copy((const, 0xc9742400, 4)) | (register, 0x5060, 4) | (const, 0xc9742400, 4) | inferred |
| 91 | 0x5cb8c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x5cb8c8 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5cb8c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x18, 8) | inferred |
| 94 | 0x5cb8cc | (register, 0x5100, 4) = (const, 0xa9, 4)((stack, 0xffffffffffffff70, 4), (const, 0x49742400, 4)) | (register, 0x5100, 4) | (const, 0xa9, 4), (stack, 0xffffffffffffff70, 4), (const, 0x4974240... | inferred |
| 95 | 0x5cb8d0 | (unique, 0x177b00, 1) = float_lessequal((stack, 0xffffffffffffff70, 4), (const, 0xc9742400, 4)) | (unique, 0x177b00, 1) | (stack, 0xffffffffffffff70, 4), (const, 0xc9742400, 4) | inferred |
| 96 | 0x5cb8d0 | if ((unique, 0x177b00, 1)) goto (ram, 0x5cb8d4, 1) |  | (ram, 0x5cb8d4, 1), (unique, 0x177b00, 1) | inferred |
| 97 | 0x5cb8d0 | (unique, 0x1000036b, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x1000036b, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 98 | 0x5cb8d0 | (unique, 0x1000036f, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000036f, 4) | (register, 0x5060, 4) | inferred |
| 99 | 0x5cb8d4 | (register, 0x5140, 4) = (const, 0xa9, 4)((stack, 0xffffffffffffff74, 4), (const, 0x49742400, 4)) | (register, 0x5140, 4) | (const, 0xa9, 4), (stack, 0xffffffffffffff74, 4), (const, 0x4974240... | inferred |
| 100 | 0x5cb8d4 | (unique, 0x10000098, 4) = phi((unique, 0x1000036b, 4), (unique, 0x1000036f, 4)) | (unique, 0x10000098, 4) | (unique, 0x1000036b, 4), (unique, 0x1000036f, 4) | inferred |
| 101 | 0x5cb8d8 | (unique, 0x177b00, 1) = float_lessequal((stack, 0xffffffffffffff74, 4), (const, 0xc9742400, 4)) | (unique, 0x177b00, 1) | (stack, 0xffffffffffffff74, 4), (const, 0xc9742400, 4) | inferred |
| 102 | 0x5cb8d8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5cb8dc, 1) |  | (ram, 0x5cb8dc, 1), (unique, 0x177b00, 1) | inferred |
| 103 | 0x5cb8d8 | (unique, 0x10000373, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x10000373, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 104 | 0x5cb8d8 | (unique, 0x10000377, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000377, 4) | (register, 0x5060, 4) | inferred |
| 105 | 0x5cb8dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5cb8dc | if ((unique, 0x31600, 1)) goto (ram, 0x5cb904, 1) |  | (ram, 0x5cb904, 1), (unique, 0x31600, 1) | inferred |
| 107 | 0x5cb8dc | (register, 0x5160, 4) = phi((unique, 0x10000373, 4), (unique, 0x10000377, 4)) | (register, 0x5160, 4) | (unique, 0x10000373, 4), (unique, 0x10000377, 4) | inferred |
| 108 | 0x5cb8e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 109 | 0x5cb8ec | (stack, 0xffffffffffffffa8, 4) = copy((stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 110 | 0x5cb8f0 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | inferred |
| 111 | 0x5cb8f0 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | inferred |
| 112 | 0x5cb8f0 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 113 | 0x5cb8f0 | (stack, 0xffffffffffffffa0, 4) = copy((stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 114 | 0x5cb8f0 | (stack, 0xffffffffffffffa4, 4) = copy((stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 115 | 0x5cb8f4 | (VARIABLE, 0x10, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100003af, 8)) | (VARIABLE, 0x10, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003af, 8) | inferred |
| 116 | 0x5cb8f4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 117 | 0x5cb8f4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 118 | 0x5cb8f4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 119 | 0x5cb8f4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x96, 4) | inferred |
| 120 | 0x5cb8f4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x96, 4) | inferred |
| 121 | 0x5cb8f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x96, 4) | inferred |
| 122 | 0x5cb8f4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x96, 4) | inferred |
| 123 | 0x5cb8f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x96, 4) | inferred |
| 124 | 0x5cb8f4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x96, 4) | inferred |
| 125 | 0x5cb8f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x96, 4) | inferred |
| 126 | 0x5cb8f4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x96, 4) | inferred |
| 127 | 0x5cb8f4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x96, 4) | inferred |
| 128 | 0x5cb8f4 | (unique, 0x100003af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003af, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x5cb900 | branch((ram, 0x5cb918, 1)) |  | (ram, 0x5cb918, 1) | inferred |
| 130 | 0x5cb904 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5cb904 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 132 | 0x5cb90c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 133 | 0x5cb910 | (ram, 0x323900, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 134 | 0x5cb910 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ac, 4) | inferred |
| 135 | 0x5cb910 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ac, 4) | inferred |
| 136 | 0x5cb910 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4) | inferred |
| 137 | 0x5cb910 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1ac, 4) | inferred |
| 138 | 0x5cb910 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ac, 4) | inferred |
| 139 | 0x5cb910 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1ac, 4) | inferred |
| 140 | 0x5cb910 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ac, 4) | inferred |
| 141 | 0x5cb910 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1ac, 4) | inferred |
| 142 | 0x5cb910 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ac, 4) | inferred |
| 143 | 0x5cb918 | (stack, 0xffffffffffffff70, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 144 | 0x5cb918 | (stack, 0xffffffffffffff74, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 145 | 0x5cb918 | (stack, 0xffffffffffffff78, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 146 | 0x5cb918 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5cb918 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 148 | 0x5cb918 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 149 | 0x5cb918 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 150 | 0x5cb918 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 151 | 0x5cb918 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 152 | 0x5cb918 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 153 | 0x5cb918 | (unique, 0x1000035b, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x1000035b, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 154 | 0x5cb91c | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 155 | 0x5cb91c | (unique, 0x1000035f, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x1000035f, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 156 | 0x5cb920 | (register, 0x5100, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5100, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (stack, 0xffffffffffffff70... | inferred |
| 157 | 0x5cb924 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x10000098, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x177b00, 1) | (unique, 0x10000098, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 158 | 0x5cb924 | if ((unique, 0x177b00, 1)) goto (ram, 0x5cb928, 1) |  | (ram, 0x5cb928, 1), (unique, 0x177b00, 1) | inferred |
| 159 | 0x5cb924 | (unique, 0x1000037b, 4) = copy((unique, 0x10000098, 4)) | (unique, 0x1000037b, 4) | (unique, 0x10000098, 4) | inferred |
| 160 | 0x5cb924 | (unique, 0x1000037f, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x1000037f, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 161 | 0x5cb928 | (unique, 0x1000009c, 4) = phi((unique, 0x1000037b, 4), (unique, 0x1000037f, 4)) | (unique, 0x1000009c, 4) | (unique, 0x1000037b, 4), (unique, 0x1000037f, 4) | inferred |
| 162 | 0x5cb928 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 163 | 0x5cb928 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 164 | 0x5cb928 | (stack, 0xffffffffffffff90, 4) = copy((stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 165 | 0x5cb92c | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 8) | inferred |
| 166 | 0x5cb92c | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 167 | 0x5cb92c | (stack, 0xffffffffffffff80, 4) = copy((unique, 0x1000035f, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x1000035f, 4) | inferred |
| 168 | 0x5cb930 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x5cb930 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5cb930 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x18, 8) | inferred |
| 171 | 0x5cb934 | (register, 0x5140, 4) = (const, 0xa9, 4)((register, 0x5140, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5140, 4) | (const, 0xa9, 4), (register, 0x5140, 4), (stack, 0xffffffffffffff74... | inferred |
| 172 | 0x5cb938 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5160, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x177b00, 1) | (register, 0x5160, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 173 | 0x5cb938 | if ((unique, 0x177b00, 1)) goto (ram, 0x5cb93c, 1) |  | (ram, 0x5cb93c, 1), (unique, 0x177b00, 1) | inferred |
| 174 | 0x5cb938 | (unique, 0x10000383, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000383, 4) | (register, 0x5160, 4) | inferred |
| 175 | 0x5cb938 | (unique, 0x10000387, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x10000387, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 176 | 0x5cb93c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x5cb93c | if ((unique, 0x31600, 1)) goto (ram, 0x5cb964, 1) |  | (ram, 0x5cb964, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x5cb93c | (unique, 0x100000a0, 4) = phi((unique, 0x10000383, 4), (unique, 0x10000387, 4)) | (unique, 0x100000a0, 4) | (unique, 0x10000383, 4), (unique, 0x10000387, 4) | inferred |
| 179 | 0x5cb948 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 180 | 0x5cb94c | (stack, 0xffffffffffffffa8, 4) = copy((stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 181 | 0x5cb950 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 182 | 0x5cb950 | (stack, 0xffffffffffffffa0, 4) = copy((unique, 0x1000035b, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000035b, 4) | inferred |
| 183 | 0x5cb950 | (stack, 0xffffffffffffffa4, 4) = copy((stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 184 | 0x5cb954 | (VARIABLE, 0x10, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100003b7, 8)) | (VARIABLE, 0x10, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003b7, 8) | inferred |
| 185 | 0x5cb954 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 186 | 0x5cb954 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 187 | 0x5cb954 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 188 | 0x5cb954 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd7, 4) | inferred |
| 189 | 0x5cb954 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd7, 4) | inferred |
| 190 | 0x5cb954 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd7, 4) | inferred |
| 191 | 0x5cb954 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd7, 4) | inferred |
| 192 | 0x5cb954 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd7, 4) | inferred |
| 193 | 0x5cb954 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd7, 4) | inferred |
| 194 | 0x5cb954 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | inferred |
| 195 | 0x5cb954 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xd7, 4) | inferred |
| 196 | 0x5cb954 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4) | inferred |
| 197 | 0x5cb954 | (unique, 0x100003b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b7, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x5cb960 | branch((ram, 0x5cb978, 1)) |  | (ram, 0x5cb978, 1) | inferred |
| 199 | 0x5cb964 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5cb964 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 201 | 0x5cb96c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 202 | 0x5cb970 | (ram, 0x323900, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 203 | 0x5cb970 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x18f, 4) | inferred |
| 204 | 0x5cb970 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x18f, 4) | inferred |
| 205 | 0x5cb970 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x18f, 4) | inferred |
| 206 | 0x5cb970 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x18f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x18f, 4) | inferred |
| 207 | 0x5cb970 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x18f, 4) | inferred |
| 208 | 0x5cb970 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x18f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x18f, 4) | inferred |
| 209 | 0x5cb970 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18f, 4) | inferred |
| 210 | 0x5cb970 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x18f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x18f, 4) | inferred |
| 211 | 0x5cb970 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4) | inferred |
| 212 | 0x5cb978 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x5cb978 | (stack, 0xffffffffffffff70, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 214 | 0x5cb978 | (stack, 0xffffffffffffff74, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 215 | 0x5cb978 | (stack, 0xffffffffffffff78, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 216 | 0x5cb978 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 217 | 0x5cb978 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 218 | 0x5cb978 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 219 | 0x5cb978 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 220 | 0x5cb978 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 221 | 0x5cb978 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 222 | 0x5cb978 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5cb978 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000183, 8), (const, 0x18, 8) | inferred |
| 224 | 0x5cb97c | (register, 0x51a0, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x51a0, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (stack, 0xffffffffffffff70... | inferred |
| 225 | 0x5cb980 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x1000009c, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x177b00, 1) | (unique, 0x1000009c, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 226 | 0x5cb980 | if ((unique, 0x177b00, 1)) goto (ram, 0x5cb984, 1) |  | (ram, 0x5cb984, 1), (unique, 0x177b00, 1) | inferred |
| 227 | 0x5cb980 | (unique, 0x1000038b, 4) = copy((unique, 0x1000009c, 4)) | (unique, 0x1000038b, 4) | (unique, 0x1000009c, 4) | inferred |
| 228 | 0x5cb980 | (unique, 0x1000038f, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x1000038f, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 229 | 0x5cb984 | (register, 0x5120, 4) = (const, 0xa9, 4)((register, 0x5140, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5120, 4) | (const, 0xa9, 4), (register, 0x5140, 4), (stack, 0xffffffffffffff74... | inferred |
| 230 | 0x5cb984 | (unique, 0x100000a4, 4) = phi((unique, 0x1000038b, 4), (unique, 0x1000038f, 4)) | (unique, 0x100000a4, 4) | (unique, 0x1000038b, 4), (unique, 0x1000038f, 4) | inferred |
| 231 | 0x5cb988 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x100000a0, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x177b00, 1) | (unique, 0x100000a0, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 232 | 0x5cb988 | if ((unique, 0x177b00, 1)) goto (ram, 0x5cb98c, 1) |  | (ram, 0x5cb98c, 1), (unique, 0x177b00, 1) | inferred |
| 233 | 0x5cb988 | (unique, 0x10000393, 4) = copy((unique, 0x100000a0, 4)) | (unique, 0x10000393, 4) | (unique, 0x100000a0, 4) | inferred |
| 234 | 0x5cb988 | (unique, 0x10000397, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x10000397, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 235 | 0x5cb98c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5cb98c | if ((unique, 0x31600, 1)) goto (ram, 0x5cb9b4, 1) |  | (ram, 0x5cb9b4, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x5cb98c | (unique, 0x100000a8, 4) = phi((unique, 0x10000393, 4), (unique, 0x10000397, 4)) | (unique, 0x100000a8, 4) | (unique, 0x10000393, 4), (unique, 0x10000397, 4) | inferred |
| 238 | 0x5cb998 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 239 | 0x5cb99c | (stack, 0xffffffffffffffa8, 4) = copy((stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 240 | 0x5cb9a0 | (stack, 0xffffffffffffff80, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x0, 4) | inferred |
| 241 | 0x5cb9a0 | (stack, 0xffffffffffffff84, 4) = subpiece((stack, 0xffffffffffffff80, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff80, 8), (const, 0x4, 4) | inferred |
| 242 | 0x5cb9a0 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 243 | 0x5cb9a0 | (stack, 0xffffffffffffffa0, 4) = copy((stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 244 | 0x5cb9a0 | (stack, 0xffffffffffffffa4, 4) = copy((stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 245 | 0x5cb9a4 | (VARIABLE, 0x10, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100003bf, 8)) | (VARIABLE, 0x10, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100003bf, 8) | inferred |
| 246 | 0x5cb9a4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 247 | 0x5cb9a4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 248 | 0x5cb9a4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x10e, 4) | inferred |
| 249 | 0x5cb9a4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10e, 4) | inferred |
| 250 | 0x5cb9a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10e, 4) | inferred |
| 251 | 0x5cb9a4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x10e, 4) | inferred |
| 252 | 0x5cb9a4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x10e, 4) | inferred |
| 253 | 0x5cb9a4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x10e, 4) | inferred |
| 254 | 0x5cb9a4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x10e, 4) | inferred |
| 255 | 0x5cb9a4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x10e, 4) | inferred |
| 256 | 0x5cb9a4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x10e, 4) | inferred |
| 257 | 0x5cb9a4 | (unique, 0x100003bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003bf, 8) | (unique, 0x23700, 8) | inferred |
| 258 | 0x5cb9b0 | branch((ram, 0x5cb9c8, 1)) |  | (ram, 0x5cb9c8, 1) | inferred |
| 259 | 0x5cb9b4 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5cb9b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 261 | 0x5cb9bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 262 | 0x5cb9c0 | (ram, 0x323900, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 263 | 0x5cb9c0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x172, 4) | inferred |
| 264 | 0x5cb9c0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x172, 4) | inferred |
| 265 | 0x5cb9c0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x172, 4) | inferred |
| 266 | 0x5cb9c0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x172, 4) | inferred |
| 267 | 0x5cb9c0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x172, 4) | inferred |
| 268 | 0x5cb9c0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x172, 4) | inferred |
| 269 | 0x5cb9c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x172, 4) | inferred |
| 270 | 0x5cb9c0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x172, 4) | inferred |
| 271 | 0x5cb9c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x172, 4) | inferred |
| 272 | 0x5cb9c8 | (register, 0x5080, 4) = (const, 0xa9, 4)((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (const, 0xa9, 4), (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 273 | 0x5cb9c8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 274 | 0x5cb9c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 275 | 0x5cb9cc | (unique, 0x177b00, 1) = float_lessequal((unique, 0x100000a4, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (unique, 0x100000a4, 4), (register, 0x5000, 4) | inferred |
| 276 | 0x5cb9cc | if ((unique, 0x177b00, 1)) goto (ram, 0x5cb9d0, 1) |  | (ram, 0x5cb9d0, 1), (unique, 0x177b00, 1) | inferred |
| 277 | 0x5cb9cc | (unique, 0x10000363, 4) = copy((unique, 0x100000a4, 4)) | (unique, 0x10000363, 4) | (unique, 0x100000a4, 4) | inferred |
| 278 | 0x5cb9cc | (unique, 0x10000367, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000367, 4) | (register, 0x5000, 4) | inferred |
| 279 | 0x5cb9d0 | (register, 0x5060, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 280 | 0x5cb9d0 | (register, 0x5040, 4) = phi((unique, 0x10000363, 4), (unique, 0x10000367, 4)) | (register, 0x5040, 4) | (unique, 0x10000363, 4), (unique, 0x10000367, 4) | inferred |
| 281 | 0x5cb9f4 | return (VARIABLE, 0x0, 16) |  | (const, 0x0, 8), (VARIABLE, 0x0, 16) | inferred |
| 282 | 0x5cb9f4 | (VARIABLE, 0x0, 16) = piece((VARIABLE, 0x20, 8), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x0, 16) | (VARIABLE, 0x20, 8), (VARIABLE, 0x30, 8) | inferred |
| 283 | 0x5cb9f4 | (VARIABLE, 0x20, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 284 | 0x5cb9f4 | (VARIABLE, 0x30, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 285 | 0x5cb9f4 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 286 | 0x5cb9f4 | (register, 0x5020, 4) = copy((unique, 0x100000a8, 4)) | (register, 0x5020, 4) | (unique, 0x100000a8, 4) | inferred |
| 287 | 0x5cb9f4 | (register, 0x5000, 4) = copy((unique, 0x100003c7, 4)) | (register, 0x5000, 4) | (unique, 0x100003c7, 4) | inferred |
| 288 | 0x5cb9f4 | (unique, 0x100003c7, 4) = cast((register, 0x5080, 4)) | (unique, 0x100003c7, 4) | (register, 0x5080, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb824\n0x5cb87c"]
    BB1["Block 1\n0x5cb8a4\n0x5cb8b4"]
    BB2["Block 2\n0x5cb880\n0x5cb8a0"]
    BB3["Block 3\n0x5cb8b8\n0x5cb8d0"]
    BB4["Block 4\n0x5cb8d0\n0x5cb8d0"]
    BB5["Block 5\n0x5cb8d4\n0x5cb8d8"]
    BB6["Block 6\n0x5cb8d8\n0x5cb8d8"]
    BB7["Block 7\n0x5cb8dc\n0x5cb8dc"]
    BB8["Block 8\n0x5cb904\n0x5cb914"]
    BB9["Block 9\n0x5cb8e0\n0x5cb900"]
    BB10["Block 10\n0x5cb918\n0x5cb924"]
    BB11["Block 11\n0x5cb924\n0x5cb924"]
    BB12["Block 12\n0x5cb928\n0x5cb938"]
    BB13["Block 13\n0x5cb938\n0x5cb938"]
    BB14["Block 14\n0x5cb93c\n0x5cb93c"]
    BB15["Block 15\n0x5cb964\n0x5cb974"]
    BB16["Block 16\n0x5cb940\n0x5cb960"]
    BB17["Block 17\n0x5cb978\n0x5cb980"]
    BB18["Block 18\n0x5cb980\n0x5cb980"]
    BB19["Block 19\n0x5cb984\n0x5cb988"]
    BB20["Block 20\n0x5cb988\n0x5cb988"]
    BB21["Block 21\n0x5cb98c\n0x5cb98c"]
    BB22["Block 22\n0x5cb9b4\n0x5cb9c4"]
    BB23["Block 23\n0x5cb990\n0x5cb9b0"]
    BB24["Block 24\n0x5cb9c8\n0x5cb9cc"]
    BB25["Block 25\n0x5cb9cc\n0x5cb9cc"]
    BB26["Block 26\n0x5cb9d0\n0x5cb9f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cb824 | 0x5cb87c | 0 | 2 |
| 1 | 0x5cb8a4 | 0x5cb8b4 | 1 | 1 |
| 2 | 0x5cb880 | 0x5cb8a0 | 1 | 1 |
| 3 | 0x5cb8b8 | 0x5cb8d0 | 2 | 2 |
| 4 | 0x5cb8d0 | 0x5cb8d0 | 1 | 1 |
| 5 | 0x5cb8d4 | 0x5cb8d8 | 2 | 2 |
| 6 | 0x5cb8d8 | 0x5cb8d8 | 1 | 1 |
| 7 | 0x5cb8dc | 0x5cb8dc | 2 | 2 |
| 8 | 0x5cb904 | 0x5cb914 | 1 | 1 |
| 9 | 0x5cb8e0 | 0x5cb900 | 1 | 1 |
| 10 | 0x5cb918 | 0x5cb924 | 2 | 2 |
| 11 | 0x5cb924 | 0x5cb924 | 1 | 1 |
| 12 | 0x5cb928 | 0x5cb938 | 2 | 2 |
| 13 | 0x5cb938 | 0x5cb938 | 1 | 1 |
| 14 | 0x5cb93c | 0x5cb93c | 2 | 2 |
| 15 | 0x5cb964 | 0x5cb974 | 1 | 1 |
| 16 | 0x5cb940 | 0x5cb960 | 1 | 1 |
| 17 | 0x5cb978 | 0x5cb980 | 2 | 2 |
| 18 | 0x5cb980 | 0x5cb980 | 1 | 1 |
| 19 | 0x5cb984 | 0x5cb988 | 2 | 2 |
| 20 | 0x5cb988 | 0x5cb988 | 1 | 1 |
| 21 | 0x5cb98c | 0x5cb98c | 2 | 2 |
| 22 | 0x5cb9b4 | 0x5cb9c4 | 1 | 1 |
| 23 | 0x5cb990 | 0x5cb9b0 | 1 | 1 |
| 24 | 0x5cb9c8 | 0x5cb9cc | 2 | 2 |
| 25 | 0x5cb9cc | 0x5cb9cc | 1 | 1 |
| 26 | 0x5cb9d0 | 0x5cb9f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb824\n0x5cb87f"]
    BB1["Block 1\n0x5cb880\n0x5cb8a3"]
    BB2["Block 2\n0x5cb8a4\n0x5cb8b7"]
    BB3["Block 3\n0x5cb8b8\n0x5cb8df"]
    BB4["Block 4\n0x5cb8e0\n0x5cb903"]
    BB5["Block 5\n0x5cb904\n0x5cb917"]
    BB6["Block 6\n0x5cb918\n0x5cb93f"]
    BB7["Block 7\n0x5cb940\n0x5cb963"]
    BB8["Block 8\n0x5cb964\n0x5cb977"]
    BB9["Block 9\n0x5cb978\n0x5cb98f"]
    BB10["Block 10\n0x5cb990\n0x5cb9b3"]
    BB11["Block 11\n0x5cb9b4\n0x5cb9c7"]
    BB12["Block 12\n0x5cb9c8\n0x5cb9f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cb824 | 0x5cb87f | 23 |
| 1 | 0x5cb880 | 0x5cb8a3 | 9 |
| 2 | 0x5cb8a4 | 0x5cb8b7 | 5 |
| 3 | 0x5cb8b8 | 0x5cb8df | 10 |
| 4 | 0x5cb8e0 | 0x5cb903 | 9 |
| 5 | 0x5cb904 | 0x5cb917 | 5 |
| 6 | 0x5cb918 | 0x5cb93f | 10 |
| 7 | 0x5cb940 | 0x5cb963 | 9 |
| 8 | 0x5cb964 | 0x5cb977 | 5 |
| 9 | 0x5cb978 | 0x5cb98f | 6 |
| 10 | 0x5cb990 | 0x5cb9b3 | 9 |
| 11 | 0x5cb9b4 | 0x5cb9c7 | 5 |
| 12 | 0x5cb9c8 | 0x5cb9f7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 16) |

## Call Graph

```mermaid
flowchart LR
    GetBoundRect["GetBoundRect"]
    operator__callee["operator*"]
    GetBoundRect -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    GetBoundRect -->|"call"| TransformPoint_callee
    None_callee[""]
    GetBoundRect -->|"call"| None_callee
    None_callee[""]
    GetBoundRect -->|"call"| None_callee
    operator__callee["operator*"]
    GetBoundRect -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    GetBoundRect -->|"call"| TransformPoint_callee
    None_callee[""]
    GetBoundRect -->|"call"| None_callee
    None_callee[""]
    GetBoundRect -->|"call"| None_callee
    operator__callee["operator*"]
    GetBoundRect -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    GetBoundRect -->|"call"| TransformPoint_callee
    None_callee[""]
    GetBoundRect -->|"call"| None_callee
    None_callee[""]
    GetBoundRect -->|"call"| None_callee
    operator__callee["operator*"]
    GetBoundRect -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    GetBoundRect -->|"call"| TransformPoint_callee
    None_callee[""]
    GetBoundRect -->|"call"| None_callee
    None_callee[""]
    GetBoundRect -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x5cb894` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cb8b0` | No | Yes | TransformPoint |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5cb8cc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5cb8d4` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x5cb8f4` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cb910` | No | Yes | TransformPoint |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5cb920` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5cb934` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x5cb954` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cb970` | No | Yes | TransformPoint |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5cb97c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5cb984` | No | No |  |
| `operator*` | `—` | `0x3272a0` | `0x5cb9a4` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cb9c0` | No | Yes | TransformPoint |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5cb9c8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5cb9d0` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8782c0` | — | — | INDIRECTION | No | Yes |
| `0x8ceb98` | — | — | DATA | No | Yes |
| `0x924f00` | — | — | DATA | No | Yes |
| `0x92fe68` | — | — | DATA | No | Yes |
| `0x92ff30` | — | — | DATA | No | Yes |
| `0x924fc8` | — | — | DATA | No | Yes |
| `0x930268` | — | — | DATA | No | Yes |
| `0x931dc8` | — | — | DATA | No | Yes |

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
