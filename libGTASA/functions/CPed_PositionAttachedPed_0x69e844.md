# Function: `PositionAttachedPed`

> **Qualified Name:** `CPed::PositionAttachedPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e844` |
| **Signature** | `void PositionAttachedPed(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x69e844` .. `0x69eaeb` |

## Function Metadata

**Comment:**

Ped.cpp:8867
DWARF DIE: d59fbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PositionAttachedPed(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69e844
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void PositionAttachedPed(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: Detach @ 0x325860 | CMatrix
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetRotateZ @ 0x32f6d0 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: SetMatrix @ 0x31e300 | CPlaceable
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
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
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
 * TYPE: byte | byte
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwFrame * | RwFrame
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8867
   DWARF DIE: d59fbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PositionAttachedPed(CPed * this) */

void __thiscall CPed::PositionAttachedPed(CPed *this)

{
  byte bVar1;
  uint16 uVar2;
  RwReal RVar3;
  RwFrame *frame;
  RwMatrix *pRwMat;
  CMatrix *m;
  undefined8 uVar4;
  CEntity *pCVar5;
  float fVar6;
  float fVar7;
  float fLimitAngle;
  float fVar8;
  float fVar9;
  CVector CVar10;
  RwV3d local_140;
  CMatrix CStack_130;
  CMatrix CStack_e0;
  CMatrix CStack_90;
  
                    /* Unresolved local var: CMatrix newMatrix@[???]
                       Unresolved local var: CVector vecAttachOffset@[???]
                       Unresolved local var: CVector vecFinalPosition@[???]
                       Unresolved local var: float fEntHeading@[???]
                       Unresolved local var: CMatrix Matrix2@[???] */
  pCVar5 = (this->super_CPhysical).m_pAttachToEntity;
  if (pCVar5 == (CEntity *)0x0) {
    return;
  }
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_e0.m_pRwMat = (RwMatrix *)0x0;
  CStack_e0.m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_130.m_pRwMat = (RwMatrix *)0x0;
  CStack_130.m_owner = 0;
  if (((pCVar5->m_nModelIndex != 0x220) ||
      (frame = *(RwFrame **)&pCVar5[0x17].super_CPlaceable.m_transform.m_translate.super_RwV3d,
      frame == (RwFrame *)0x0)) || (-900.0 <= (this->m_vecAttachOffset).super_RwV3d.z)) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    m = (pCVar5->super_CPlaceable).m_pMat;
    if (m == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar5->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar5->super_CPlaceable).m_transform,(pCVar5->super_CPlaceable).m_pMat);
      m = (pCVar5->super_CPlaceable).m_pMat;
    }
    CMatrix::operator=(&CStack_e0,m);
    local_140.z = (this->m_vecAttachOffset).super_RwV3d.z;
    local_140.x = (this->m_vecAttachOffset).super_RwV3d.x;
    local_140.y = (this->m_vecAttachOffset).super_RwV3d.y;
  }
  else {
    pRwMat = RwFrameGetLTM(frame);
    CMatrix::Attach(&CStack_e0,pRwMat,false);
    CMatrix::Detach(&CStack_e0);
    local_140.x = (this->m_vecAttachOffset).super_RwV3d.x;
    local_140.y = (this->m_vecAttachOffset).super_RwV3d.y;
    local_140.z = (this->m_vecAttachOffset).super_RwV3d.z + 1000.0;
  }
  CVar10 = Multiply3x3(&CStack_e0,(CVector *)&local_140);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  CStack_e0.tx = CStack_e0.tx + CVar10.super_RwV3d.x;
  CStack_e0.ty = CVar10.super_RwV3d.y + CStack_e0.ty;
  CStack_e0.tz = CVar10.super_RwV3d.z + CStack_e0.tz;
                    /* Begin: inline float ATan2(float y, float x) */
  fVar6 = atan2f(-CStack_e0.xy,CStack_e0.yy);
                    /* Begin: inline bool IsPlayer(CPed * this) */
  if ((uint)this->m_nPedType < 2) {
    fVar7 = this->m_fCurrentHeading;
    goto LAB_0069ea38;
  }
  uVar2 = this->m_nAttachLookDirn;
                    /* Begin: lexical_block_7
                       Unresolved local var: float fAttachedHeading@[???]
                       Unresolved local var: float fHeadingDiff@[???] */
  if (uVar2 == 3) {
    fVar7 = -1.5707964;
LAB_0069e9b0:
    fVar7 = fVar6 + fVar7;
  }
  else {
    if (uVar2 == 2) {
      fVar7 = 3.1415927;
      goto LAB_0069e9b0;
    }
    fVar7 = fVar6;
    if (uVar2 == 1) {
      fVar7 = 1.5707964;
      goto LAB_0069e9b0;
    }
  }
  fVar7 = CGeneral::LimitRadianAngle(fVar7);
  fLimitAngle = CGeneral::LimitRadianAngle(this->m_fCurrentHeading);
  fVar8 = fLimitAngle - fVar7;
  this->m_fCurrentHeading = fLimitAngle;
  if (fVar8 <= 3.1415927) {
    if (fVar8 < -3.1415927) {
      fVar9 = 6.2831855;
      goto LAB_0069ea04;
    }
  }
  else {
    fVar9 = -6.2831855;
LAB_0069ea04:
    fVar8 = fVar8 + fVar9;
  }
  fVar9 = this->m_fAttachHeadingLimit;
  if (fVar8 <= fVar9) {
    if (fVar8 < -fVar9) {
      fLimitAngle = fVar7 - fVar9;
      goto LAB_0069ea2c;
    }
  }
  else {
    fLimitAngle = fVar7 + fVar9;
LAB_0069ea2c:
    this->m_fCurrentHeading = fLimitAngle;
  }
  fVar7 = CGeneral::LimitRadianAngle(fLimitAngle);
  this->m_fCurrentHeading = fVar7;
LAB_0069ea38:
  CMatrix::SetRotateZ(&CStack_130,fVar7 - fVar6);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
  operator*(&CStack_90,&CStack_e0,&CStack_130);
  CMatrix::operator=(&CStack_e0,&CStack_90);
  CMatrix::~CMatrix(&CStack_90);
  CPlaceable::SetMatrix((CPlaceable *)this,&CStack_e0);
  pCVar5 = (this->super_CPhysical).m_pAttachToEntity;
  bVar1 = (byte)pCVar5->m_info & 7;
  if ((bVar1 == 4) || (bVar1 == 2)) {
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
         pCVar5[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
    RVar3 = pCVar5[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
         pCVar5[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar3;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z =
         *(RwReal *)((long)&pCVar5[1].super_CPlaceable.m_pMat + 4);
    uVar4 = *(undefined8 *)&pCVar5[1].super_CPlaceable.m_transform.m_heading;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = (RwReal)(int)uVar4;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = (RwReal)(int)((ulong)uVar4 >> 0x20);
  }
  this->m_pGroundPhysical = (CPhysical *)0x0;
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
  *(ulong *)&this->m_nPedFlags = *(ulong *)&this->m_nPedFlags | 1;
  CMatrix::~CMatrix(&CStack_130);
  CMatrix::~CMatrix(&CStack_e0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69e844` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69e860` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x69e860` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69e860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69e864` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x69e864` | **CBRANCH** | `` | `(ram, 0x69ead4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x69e868` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x69e86c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x69e870` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x69e874` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x69e878` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x69e878` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69e87c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x220, 2)` | Integer inequality comparison (!=) |
| 13 | `0x69e880` | **CBRANCH** | `` | `(ram, 0x69e8e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x69e884` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000604, 8)` | Load value from memory address |
| 15 | `0x69e884` | **PTRADD** | `(unique, 0x10000137, 8)` | `(register, 0x40a0, 8), (const, 0x17, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x69e884` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69e884` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69e884` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69e884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69e884` | **CAST** | `(unique, 0x10000604, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 21 | `0x69e888` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x69e888` | **CBRANCH** | `` | `(ram, 0x69e8e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x69e890` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x69e890` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x94c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69e890` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69e890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x69e898` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc4610000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 28 | `0x69e89c` | **CBRANCH** | `` | `(ram, 0x69e8e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x69e8a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x69e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x69e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x69e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x69e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x69e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x69e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x69e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x69e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x69e8a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x69e8ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x69e8b4` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 41 | `0x69e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x69e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x69e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x69e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x69e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x69e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x69e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x69e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x69e8b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x69e8b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x69e8bc` | **CALL** | `` | `(ram, 0x325860, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x69e8bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x69e8bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x69e8bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x69e8bc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x69e8bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x69e8bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x69e8bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x69e8bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x69e8bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x69e8c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x69e8c0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x94c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69e8c0` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x69e8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x69e8d4` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4000, 8), (const, 0x94c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x69e8d4` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x69e8d4` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x69e8d4` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x94c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x69e8d4` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x69e8d4` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x69e8d4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 72 | `0x69e8d4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8)` | Load value from memory address |
| 73 | `0x69e8d4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8)` | Load value from memory address |
| 74 | `0x69e8d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x447a0000, 4)` | Floating-point addition |
| 75 | `0x69e8e4` | **BRANCH** | `` | `(ram, 0x69e924, 1)` | Unconditional jump to target address |
| 76 | `0x69e8e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x69e8e8` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x69e8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x69e8ec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x69e8ec` | **CBRANCH** | `` | `(ram, 0x69e908, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x69e8f4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000060c, 8)` | Direct function call |
| 82 | `0x69e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x69e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x69e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x69e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x69e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x69e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x69e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x69e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x69e8f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x69e8f4` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x69e8f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x69e8f8` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x69e8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x69e8fc` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x69e8fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x69e900` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 98 | `0x69e900` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x69e900` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x69e900` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x69e900` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x69e900` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x69e900` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x69e900` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x69e900` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x69e900` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x69e904` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x69e904` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x69e904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x69e908` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x69e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x69e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x69e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x69e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x69e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x69e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x69e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x69e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x69e908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x69e908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x69e90c` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 122 | `0x69e90c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x69e90c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x69e90c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x69e90c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x69e90c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x69e90c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x69e90c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x69e90c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x69e90c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x69e910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x69e910` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x94c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x69e910` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x69e910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x69e91c` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4000, 8), (const, 0x94c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x69e91c` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x69e91c` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x69e91c` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4000, 8), (const, 0x94c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x69e91c` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x69e91c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x69e91c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 142 | `0x69e91c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000510, 8)` | Load value from memory address |
| 143 | `0x69e91c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000528, 8)` | Load value from memory address |
| 144 | `0x69e924` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x69e924` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x69e924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x69e924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x69e924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x69e924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x69e924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x69e924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x69e924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x69e924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x69e924` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x69e924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x69e92c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x10000614, 8)` | Direct function call |
| 157 | `0x69e92c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x69e92c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x69e92c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x69e92c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x69e92c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x69e92c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x69e92c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x69e92c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x69e92c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x69e92c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x69e92c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x69e92c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x69e92c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x69e92c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x69e92c` | **CAST** | `(unique, 0x10000614, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 172 | `0x69e938` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point addition |
| 173 | `0x69e93c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 174 | `0x69e948` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 175 | `0x69e950` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4)` | Floating-point negation (unary minus) |
| 176 | `0x69e954` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff34...` | Direct function call |
| 177 | `0x69e954` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x69e954` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x69e954` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x69e954` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x69e954` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x69e954` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x69e954` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x69e954` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x69e954` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x69e958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x69e958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x69e964` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000061c, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 189 | `0x69e964` | **CBRANCH** | `` | `(ram, 0x69e970, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x69e964` | **CAST** | `(unique, 0x1000061c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 191 | `0x69e968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x69e968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x69e96c` | **BRANCH** | `` | `(ram, 0x69ea38, 1)` | Unconditional jump to target address |
| 194 | `0x69e970` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 195 | `0x69e970` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x69e974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 197 | `0x69e978` | **CBRANCH** | `` | `(ram, 0x69e99c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x69e97c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 199 | `0x69e980` | **CBRANCH** | `` | `(ram, 0x69e9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x69e984` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 201 | `0x69e98c` | **CBRANCH** | `` | `(ram, 0x69e9b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x69e98c` | **COPY** | `(unique, 0x10000600, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 203 | `0x69e994` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 204 | `0x69e998` | **BRANCH** | `` | `(ram, 0x69e9b0, 1)` | Unconditional jump to target address |
| 205 | `0x69e9a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbfc90fdb, 4)` | Direct copy/assignment of a value |
| 206 | `0x69e9a4` | **BRANCH** | `` | `(ram, 0x69e9b0, 1)` | Unconditional jump to target address |
| 207 | `0x69e9ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 208 | `0x69e9b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 209 | `0x69e9b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x69e9b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 211 | `0x69e9b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000600, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x69e9b4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x69e9b4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x69e9b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x69e9b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x69e9b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x69e9b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x69e9b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x69e9b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x69e9b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x69e9b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x69e9b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x69e9c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5020, 4)` | Direct function call |
| 224 | `0x69e9c4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x69e9c4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x69e9c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x69e9c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x69e9c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x69e9c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x69e9c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x69e9c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x69e9c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x69e9d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 234 | `0x69e9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 235 | `0x69e9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x69e9dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 237 | `0x69e9dc` | **CBRANCH** | `` | `(ram, 0x69e9ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x69e9e4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 239 | `0x69e9e8` | **BRANCH** | `` | `(ram, 0x69ea04, 1)` | Unconditional jump to target address |
| 240 | `0x69e9f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 241 | `0x69e9f8` | **CBRANCH** | `` | `(ram, 0x69ea08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 242 | `0x69ea00` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 243 | `0x69ea04` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 244 | `0x69ea04` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x69ea08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x69ea08` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x69ea08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x95c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x69ea10` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 249 | `0x69ea10` | **CBRANCH** | `` | `(ram, 0x69ea1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x69ea14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 251 | `0x69ea18` | **BRANCH** | `` | `(ram, 0x69ea2c, 1)` | Unconditional jump to target address |
| 252 | `0x69ea1c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 253 | `0x69ea20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 254 | `0x69ea24` | **CBRANCH** | `` | `(ram, 0x69ea30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x69ea28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 256 | `0x69ea2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 257 | `0x69ea2c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x69ea2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x69ea30` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 260 | `0x69ea30` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x69ea30` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x69ea30` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x69ea30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x69ea30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x69ea30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x69ea30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x69ea30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x69ea30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x69ea30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x69ea34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 271 | `0x69ea34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x69ea38` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 273 | `0x69ea38` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x69ea38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x69ea38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x69ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x69ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x69ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x69ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x69ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x69ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x69ea38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x69ea3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x69ea40` | **CALL** | `` | `(ram, 0x32f6d0, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 285 | `0x69ea40` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x69ea40` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x69ea40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x69ea40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x69ea40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x69ea40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x69ea40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x69ea40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x69ea40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x69ea44` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x69ea48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x69ea4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x69ea50` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 298 | `0x69ea50` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x69ea50` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x69ea50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x69ea50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x69ea50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x69ea50` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x69ea50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x69ea50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x69ea50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x69ea54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x69ea58` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x69ea5c` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 310 | `0x69ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x69ea5c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x69ea5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x69ea5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x69ea5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x69ea5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x69ea5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x69ea5c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x69ea5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x69ea60` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x69ea64` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 321 | `0x69ea64` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x69ea64` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x69ea64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x69ea64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x69ea64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x69ea64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x69ea64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x69ea64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x69ea64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x69ea68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x69ea70` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x10000620, 8), (unique, 0x23700, 8)` | Direct function call |
| 332 | `0x69ea70` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x69ea70` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x69ea70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x69ea70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x69ea70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x69ea70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x69ea70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x69ea70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x69ea70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x69ea70` | **CAST** | `(unique, 0x10000620, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 342 | `0x69ea74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x69ea74` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x69ea74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000287, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x69ea78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 346 | `0x69ea78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x69ea7c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000628, 1), (const, 0x7, 1)` | Bitwise AND |
| 348 | `0x69ea7c` | **CAST** | `(unique, 0x10000628, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 349 | `0x69ea80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 350 | `0x69ea84` | **CBRANCH** | `` | `(ram, 0x69ea90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x69ea88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 352 | `0x69ea8c` | **CBRANCH** | `` | `(ram, 0x69eab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x69ea90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 354 | `0x69ea90` | **PTRADD** | `(unique, 0x1000029f, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x69ea90` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x69ea90` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x100002a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x69ea90` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x69ea90` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x69ea90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x69ea94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 361 | `0x69ea94` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x69ea94` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100002b7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x69ea94` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x69ea94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x69ea98` | **PTRADD** | `(unique, 0x100002c7, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x69ea98` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x69ea98` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x100002cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x69ea98` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x69ea98` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x69ea98` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x69ea98` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x100002cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x69ea98` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x69ea98` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x69ea98` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000560, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x69ea98` | **LOAD** | `(unique, 0x10000570, 4)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 376 | `0x69ea98` | **LOAD** | `(unique, 0x10000574, 4)` | `(const, 0x1b1, 4), (unique, 0x10000568, 8)` | Load value from memory address |
| 377 | `0x69ea9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000590, 8), (unique, 0x10000570, 4)` | Store value to memory address |
| 378 | `0x69ea9c` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x69ea9c` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000578, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x69ea9c` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000580, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x69ea9c` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000588, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x69ea9c` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x69ea9c` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x69ea9c` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x69ea9c` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x100005a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x69ea9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8), (unique, 0x10000574, 4)` | Store value to memory address |
| 387 | `0x69eaa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 388 | `0x69eaa0` | **PTRADD** | `(unique, 0x100002ff, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x69eaa0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x69eaa0` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000307, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x69eaa0` | **INT_ADD** | `(unique, 0x10000631, 8)` | `(unique, 0x10000629, 8), (const, 0x4, 8)` | Integer addition |
| 392 | `0x69eaa0` | **CAST** | `(unique, 0x10000629, 8)` | `(unique, 0x1000041f, 8)` | Type cast without changing bit representation |
| 393 | `0x69eaa0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000631, 8)` | Type cast without changing bit representation |
| 394 | `0x69eaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 395 | `0x69eaa4` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x69eaa4` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000317, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x69eaa4` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x69eaa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x69eaa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000639, 8)` | Load value from memory address |
| 400 | `0x69eaa8` | **PTRADD** | `(unique, 0x10000327, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x69eaa8` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x69eaa8` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x1000032f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x69eaa8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000043f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x69eaa8` | **CAST** | `(unique, 0x10000639, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 405 | `0x69eaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d0, 8), (unique, 0x10000649, 4)` | Store value to memory address |
| 406 | `0x69eaac` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x69eaac` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x100005f8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x69eaac` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x69eaac` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100005b8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x69eaac` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x69eaac` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100005c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x69eaac` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x69eaac` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x100005d8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x69eaac` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x69eaac` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100005e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x69eaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8), (unique, 0x1000064d, 4)` | Store value to memory address |
| 417 | `0x69eaac` | **INT_RIGHT** | `(unique, 0x100005f8, 8)` | `(unique, 0x10000641, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 418 | `0x69eaac` | **CAST** | `(unique, 0x10000641, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 419 | `0x69eaac` | **CAST** | `(unique, 0x10000649, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 420 | `0x69eaac` | **CAST** | `(unique, 0x1000064d, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 421 | `0x69eab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 422 | `0x69eab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x69eab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x69eab8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000651, 8)` | Load value from memory address |
| 425 | `0x69eab8` | **CAST** | `(unique, 0x10000651, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 426 | `0x69eabc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x69eac0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 428 | `0x69eac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000659, 8), (register, 0x4048, 8)` | Store value to memory address |
| 429 | `0x69eac4` | **CAST** | `(unique, 0x10000659, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 430 | `0x69eac8` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 431 | `0x69eac8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x69eac8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x69eac8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x69eac8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x69eac8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x69eac8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x69eac8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x69eac8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x69eac8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x69eacc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x69ead0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 442 | `0x69ead0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 8)` | `(stack, 0xfffffffffffffec0, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x69ead0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x69ead0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x69ead0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x69ead0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x69ead0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x69ead0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x69ead0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x69ead0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x69eae8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 452 | `0x69eae8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5040, 4) | ? | — | 518 | 1573 | 1055 |
| fVar9 | (register, 0x5040, 4) | ? | — | 512 | 1573 | 1061 |
| fVar9 | (register, 0x5040, 4) | ? | — | 603 | 1573 | 970 |
| fVar9 | (register, 0x5040, 4) | ? | — | 524 | 575 | 51 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 158 | 707 | 549 |
| local_140 | (register, 0x4040, 8) | ? | — | 2263 | 2790 | 527 |
| local_140 | (register, 0x4040, 8) | ? | — | 2263 | 2799 | 536 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2250 | 2263 | 13 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2250 | 2251 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2251 | 2262 | 11 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2252 | 2253 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2253 | 2254 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2254 | 2262 | 8 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2255 | 2262 | 7 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2255 | 2256 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2256 | 2257 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2257 | 2258 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2258 | 2259 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2259 | 2260 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2260 | 2261 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 2261 | 2261 | 0 |
| pRwMat | (register, 0x4000, 8) | ? | — | 97 | 109 | 12 |
| m | (register, 0x4008, 8) | ? | — | 651 | 1132 | 481 |
| m | (register, 0x4008, 8) | ? | — | 624 | 1132 | 508 |
| m | (register, 0x4008, 8) | ? | — | 642 | 1132 | 490 |
| uVar4 | (register, 0x4040, 8) | ? | — | 342 | 2843 | 2501 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 298 | 2729 | 2431 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 28 | 2835 | 2807 |
| fVar6 | (register, 0x5000, 4) | ? | — | 216 | 2833 | 2617 |
| fVar7 | (unique, 0x10000600, 4) | ? | — | 2179 | 2833 | 654 |
| fVar7 | (register, 0x5000, 4) | ? | — | 466 | 2179 | 1713 |
| fVar7 | (register, 0x5000, 4) | ? | — | 460 | 2179 | 1719 |
| fVar7 | (register, 0x5000, 4) | ? | — | 460 | 2192 | 1732 |
| fVar7 | (register, 0x5000, 4) | ? | — | 454 | 2192 | 1738 |
| fVar7 | (register, 0x5000, 4) | ? | — | 610 | 2192 | 1582 |
| fVar7 | (register, 0x5000, 4) | ? | — | 617 | 2192 | 1575 |
| fVar7 | (register, 0x5000, 4) | ? | — | 466 | 575 | 109 |
| fVar7 | (register, 0x5000, 4) | ? | — | 243 | 2185 | 1942 |
| fVar7 | (register, 0x5000, 4) | ? | — | 237 | 2185 | 1948 |
| fVar7 | (register, 0x5000, 4) | ? | — | 553 | 2185 | 1632 |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 553 | 2203 | 1650 |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 551 | 2233 | 1682 |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 480 | 2203 | 1723 |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 544 | 2233 | 1689 |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 575 | 2233 | 1658 |
| fVar8 | (register, 0x5020, 4) | ? | — | 542 | 2229 | 1687 |
| fVar8 | (register, 0x5020, 4) | ? | — | 518 | 1453 | 935 |
| fVar8 | (register, 0x5020, 4) | ? | — | 488 | 2216 | 1728 |
| this | (register, 0x4000, 8) | ? | — | 2664 | 2838 | 174 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 39 | 2309 | 2270 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2291 | 2292 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2292 | 2293 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2293 | 2307 | 14 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2288 | 2289 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2289 | 2309 | 20 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2290 | 2309 | 19 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2290 | 2307 | 17 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2294 | 2307 | 13 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2294 | 2295 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2295 | 2306 | 11 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2296 | 2297 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2297 | 2298 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2298 | 2306 | 8 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2299 | 2306 | 7 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2299 | 2300 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2300 | 2301 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2301 | 2302 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2302 | 2303 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2303 | 2304 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2304 | 2305 | 1 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | ? | — | 2305 | 2305 | 0 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 33 | 2463 | 2430 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2445 | 2446 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2446 | 2447 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2447 | 2461 | 14 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2442 | 2443 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2443 | 2463 | 20 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2444 | 2463 | 19 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2444 | 2461 | 17 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2448 | 2461 | 13 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2448 | 2449 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2449 | 2460 | 11 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2450 | 2451 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2451 | 2452 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2452 | 2460 | 8 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2453 | 2460 | 7 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2453 | 2454 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2454 | 2455 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2455 | 2456 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2456 | 2457 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2457 | 2458 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2458 | 2459 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2459 | 2459 | 0 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 309 | 2661 | 2352 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 413 | 442 | 29 |
| RVar3 | (unique, 0x10000574, 4) | ? | — | 2811 | 2820 | 9 |
| frame | (register, 0x4000, 8) | ? | — | 59 | 97 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5040, 4) | 0x69ea04 | FLOAT_ADD@0x69ea04 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x69e924 | INDIRECT@0x69e92c |
| local_140 | (stack, 0xfffffffffffffec0, 8) | 0x69ea38 | INDIRECT@0x69ea40 |
| m | (register, 0x4008, 8) | 0x69e908 | CALL@0x69e90c |
| fVar7 | (register, 0x5000, 4) | 0x69e9b4 | CALL@0x69e9b4 |
| fVar7 | (register, 0x5000, 4) | 0x69e9b0 | FLOAT_ADD@0x69e9b0 |
| fVar7 | (register, 0x5000, 4) | 0x69ea38 | FLOAT_SUB@0x69ea38 |
| fLimitAngle | (register, 0x5000, 4) | 0x69ea30 | CALL@0x69ea30 |
| fLimitAngle | (register, 0x5000, 4) | 0x69ea2c | STORE@0x69ea2c, MULTIEQUAL@0x69ea30 |
| fVar8 | (register, 0x5020, 4) | 0x69ea08 | FLOAT_LESSEQUAL@0x69ea10, FLOAT_LESS@0x69ea20 |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x69e908 | INDIRECT@0x69e90c |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x69e924 | INDIRECT@0x69e92c |
| CStack_130 | (stack, 0xffffffffffffff10, 8) | 0x69ea38 | INDIRECT@0x69ea40 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x69e908 | INDIRECT@0x69e90c |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x69e924 | INDIRECT@0x69e92c |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x69ea38 | INDIRECT@0x69ea40 |

### SSA Def-Use Graph

Nodes: 97 | Edges: 256

## Decompiler AST

Nodes: 940 | Edges: 939

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69e844 | — |
| block_1 | BlockNode | B1 | 0x69ead4 | — |
| block_2 | BlockNode | B2 | 0x69e868 | — |
| block_3 | BlockNode | B3 | 0x69e884 | — |
| block_4 | BlockNode | B4 | 0x69e88c | — |
| block_5 | BlockNode | B5 | 0x69e8e8 | — |
| block_6 | BlockNode | B6 | 0x69e8f0 | — |
| block_7 | BlockNode | B7 | 0x69e908 | — |
| block_8 | BlockNode | B8 | 0x69e8a0 | — |
| block_9 | BlockNode | B9 | 0x69e924 | — |
| block_10 | BlockNode | B10 | 0x69e970 | — |
| block_11 | BlockNode | B11 | 0x69e99c | — |
| block_12 | BlockNode | B12 | 0x69e97c | — |
| block_13 | BlockNode | B13 | 0x69e9a8 | — |
| block_14 | BlockNode | B14 | 0x69e984 | — |
| block_15 | BlockNode | B15 | 0x69e990 | — |
| block_16 | BlockNode | B16 | 0x69e9b0 | — |
| block_17 | BlockNode | B17 | 0x69e9b4 | — |
| block_18 | BlockNode | B18 | 0x69e9ec | — |
| block_19 | BlockNode | B19 | 0x69e9fc | — |
| block_20 | BlockNode | B20 | 0x69e9e0 | — |
| block_21 | BlockNode | B21 | 0x69ea04 | — |
| block_22 | BlockNode | B22 | 0x69ea08 | — |
| block_23 | BlockNode | B23 | 0x69ea1c | — |
| block_24 | BlockNode | B24 | 0x69ea28 | — |
| block_25 | BlockNode | B25 | 0x69ea14 | — |
| block_26 | BlockNode | B26 | 0x69ea2c | — |
| block_27 | BlockNode | B27 | 0x69ea30 | — |
| block_28 | BlockNode | B28 | 0x69e968 | — |
| block_29 | BlockNode | B29 | 0x69ea38 | — |
| block_30 | BlockNode | B30 | 0x69ea88 | — |
| block_31 | BlockNode | B31 | 0x69ea90 | — |
| block_32 | BlockNode | B32 | 0x69eab0 | — |
| stmt_0 | StmtNode | assignment | 0x69e844 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x69e860 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69e860 | 2 |
| expr_5 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69e860 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x150, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69e864 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x69e864 | 5 |
| expr_11 | ExprNode | None (ram, 0x69ead4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x69e868 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69e86c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x69e870 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff10, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69e874 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x69e878 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69e878 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x32, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69e87c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x220, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x69e880 | 13 |
| expr_27 | ExprNode | None (ram, 0x69e8e8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x69e884 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000604, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69e884 | 15 |
| expr_31 | ExprNode | (unique, 0x10000137, 8) (register, 0x40a0, 8), (const, 0x17, 8), (const, 0x60... | — | — |
| stmt_32 | StmtNode | assignment | 0x69e884 | 16 |
| expr_33 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69e884 | 17 |
| expr_35 | ExprNode | (unique, 0x1000014f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69e884 | 18 |
| expr_37 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69e884 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69e884 | 20 |
| expr_41 | ExprNode | (unique, 0x10000604, 8) (unique, 0x1000037f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69e888 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x69e888 | 22 |
| expr_45 | ExprNode | None (ram, 0x69e8e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x69e890 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69e890 | 24 |
| expr_49 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x94c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69e890 | 25 |
| expr_51 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69e890 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038f, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69e898 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (const, 0xc4610000, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x69e89c | 28 |
| expr_57 | ExprNode | None (ram, 0x69e8e8, 1), (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | call | 0x69e8a4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69e8a4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x61, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x69e8a4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x61, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x69e8a4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x61, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x69e8a4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x61, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x69e8a4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x61, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x69e8a4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x61, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69e8a4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x61, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x69e8a4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x61, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x69e8a4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x61, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x69e8ac | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_80 | StmtNode | call | 0x69e8b4 | 40 |
| expr_81 | ExprNode | None (ram, 0x32fee0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x69e8b4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x6d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x69e8b4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x6d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x69e8b4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x6d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x69e8b4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x6d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x69e8b4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x69e8b4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x69e8b4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x69e8b4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x6d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x69e8b4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x69e8b8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_102 | StmtNode | call | 0x69e8bc | 51 |
| expr_103 | ExprNode | None (ram, 0x325860, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69e8bc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x69e8bc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x76, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x69e8bc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x69e8bc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x76, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x69e8bc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x76, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x69e8bc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x76, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x69e8bc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x69e8bc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x76, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x69e8bc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x76, 4) | — | — |
| stmt_122 | StmtNode | load | 0x69e8c0 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x69e8c0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x94c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x69e8c0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x69e8c0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039f, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x69e8d4 | 65 |
| expr_131 | ExprNode | (unique, 0x100004d0, 8) (register, 0x4000, 8), (const, 0x94c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69e8d4 | 66 |
| expr_133 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100004d0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69e8d4 | 67 |
| expr_135 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100004d8, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69e8d4 | 68 |
| expr_137 | ExprNode | (unique, 0x100004e8, 8) (register, 0x4000, 8), (const, 0x94c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x69e8d4 | 69 |
| expr_139 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100004e8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69e8d4 | 70 |
| expr_141 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100004f0, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x69e8d4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | load | 0x69e8d4 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100004e0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x69e8d4 | 73 |
| expr_147 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004f8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69e8d8 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (const, 0x447a0000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x69e8e4 | 75 |
| expr_151 | ExprNode | None (ram, 0x69e924, 1) | — | — |
| stmt_152 | StmtNode | load | 0x69e8e8 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x69e8e8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000197, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x69e8e8 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69e8ec | 79 |
| expr_159 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x69e8ec | 80 |
| expr_161 | ExprNode | None (ram, 0x69e908, 1), (unique, 0x31400, 1) | — | — |
| stmt_162 | StmtNode | call | 0x69e8f4 | 81 |
| expr_163 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000060c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x69e8f4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x275, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x69e8f4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x275, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x69e8f4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x275, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x69e8f4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x275, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x69e8f4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x275, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x69e8f4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x275, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x69e8f4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x275, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x69e8f4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x275, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x69e8f4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x275, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x69e8f4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000060c, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | load | 0x69e8f8 | 92 |
| expr_185 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x69e8f8 | 93 |
| expr_187 | ExprNode | (unique, 0x100001a7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x69e8f8 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a7, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69e8fc | 95 |
| expr_191 | ExprNode | (unique, 0x100001b7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x69e8fc | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x69e900 | 97 |
| expr_195 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x69e900 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x280, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x69e900 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x280, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x69e900 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x280, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x69e900 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x280, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x69e900 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x280, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x69e900 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x280, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x69e900 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x280, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x69e900 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x280, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x69e900 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x280, 4) | — | — |
| stmt_214 | StmtNode | load | 0x69e904 | 107 |
| expr_215 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x69e904 | 108 |
| expr_217 | ExprNode | (unique, 0x100001c7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x69e904 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c7, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x69e908 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x69e908 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x69e908 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x69e908 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x69e908 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x69e908 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x69e908 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x69e908 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x69e908 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x69e908 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x69e908 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_242 | StmtNode | call | 0x69e90c | 121 |
| expr_243 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x69e90c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x28b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x69e90c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x28b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x69e90c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x28b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x69e90c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x28b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x69e90c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x28b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x69e90c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x28b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x69e90c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x28b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x69e90c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x28b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x69e90c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x28b, 4) | — | — |
| stmt_262 | StmtNode | load | 0x69e910 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x69e910 | 132 |
| expr_265 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x94c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x69e910 | 133 |
| expr_267 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x69e910 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cf, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x69e91c | 135 |
| expr_271 | ExprNode | (unique, 0x10000500, 8) (register, 0x4000, 8), (const, 0x94c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x69e91c | 136 |
| expr_273 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000500, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x69e91c | 137 |
| expr_275 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000508, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x69e91c | 138 |
| expr_277 | ExprNode | (unique, 0x10000518, 8) (register, 0x4000, 8), (const, 0x94c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x69e91c | 139 |
| expr_279 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000518, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x69e91c | 140 |
| expr_281 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x69e91c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_284 | StmtNode | load | 0x69e91c | 142 |
| expr_285 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000510, 8) | — | — |
| stmt_286 | StmtNode | load | 0x69e91c | 143 |
| expr_287 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000528, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x69e924 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffec0, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x69e924 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffec8, 4) (register, 0x5000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x69e924 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x69e924 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x69e924 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x69e924 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x69e924 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x69e924 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x69e924 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x69e924 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x69e924 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x69e924 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_312 | StmtNode | call | 0x69e92c | 156 |
| expr_313 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_314 | StmtNode | assignment | 0x69e92c | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x69e92c | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x69e92c | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x69e92c | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x9e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x69e92c | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x9e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x69e92c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x9e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x69e92c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x9e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x69e92c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x9e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x69e92c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x9e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x69e92c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x9e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x69e92c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x9e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x69e92c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x69e92c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x9e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x69e92c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x69e92c | 171 |
| expr_343 | ExprNode | (unique, 0x10000614, 8) (register, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x69e938 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff50, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x69e93c | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x69e948 | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x69e950 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_352 | StmtNode | call | 0x69e954 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xff... | — | — |
| stmt_354 | StmtNode | assignment | 0x69e954 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0xd8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x69e954 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0xd8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x69e954 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0xd8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x69e954 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xd8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x69e954 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4), (const, 0xd8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x69e954 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0xd8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x69e954 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0xd8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x69e954 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xd8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x69e954 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd8, 4) | — | — |
| stmt_372 | StmtNode | load | 0x69e958 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x69e958 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x69e964 | 188 |
| expr_377 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000061c, 4), (const, 0x2, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x69e964 | 189 |
| expr_379 | ExprNode | None (ram, 0x69e970, 1), (unique, 0x1d00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x69e964 | 190 |
| expr_381 | ExprNode | (unique, 0x1000061c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_382 | StmtNode | load | 0x69e968 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x69e968 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x69e96c | 193 |
| expr_387 | ExprNode | None (ram, 0x69ea38, 1) | — | — |
| stmt_388 | StmtNode | load | 0x69e970 | 194 |
| expr_389 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x69e970 | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x958, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x69e974 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x3, 2) | — | — |
| stmt_394 | StmtNode | branch | 0x69e978 | 197 |
| expr_395 | ExprNode | None (ram, 0x69e99c, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x69e97c | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_398 | StmtNode | branch | 0x69e980 | 199 |
| expr_399 | ExprNode | None (ram, 0x69e9a8, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x69e984 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_402 | StmtNode | branch | 0x69e98c | 201 |
| expr_403 | ExprNode | None (ram, 0x69e9b4, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x69e98c | 202 |
| expr_405 | ExprNode | (unique, 0x10000600, 4) (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x69e994 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x69e998 | 204 |
| expr_409 | ExprNode | None (ram, 0x69e9b0, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x69e9a0 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0xbfc90fdb, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x69e9a4 | 206 |
| expr_413 | ExprNode | None (ram, 0x69e9b0, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x69e9ac | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (const, 0x40490fdb, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x69e9b0 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x69e9b0 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_420 | StmtNode | call | 0x69e9b4 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x69e9b4 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (unique, 0x10000600, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x69e9b4 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x1d2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x69e9b4 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x1d2, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x69e9b4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x1d2, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x69e9b4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x1d2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x69e9b4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1d2, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x69e9b4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1d2, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x69e9b4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1d2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x69e9b4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1d2, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x69e9b4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1d2, 4) | — | — |
| stmt_442 | StmtNode | load | 0x69e9b8 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x69e9b8 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_446 | StmtNode | call | 0x69e9c4 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5020, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x69e9c4 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffec0, 8) (stack, 0xfffffffffffffec0, 8), (const, 0x1e0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x69e9c4 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x1e0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x69e9c4 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x1e0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x69e9c4 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x1e0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x69e9c4 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1e0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x69e9c4 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1e0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x69e9c4 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1e0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x69e9c4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1e0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x69e9c4 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1e0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69e844 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 1 | 0x69e860 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x69e860 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69e860 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x150, 8) | inferred |
| 4 | 0x69e864 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x69e864 | if ((unique, 0x31600, 1)) goto (ram, 0x69ead4, 1) |  | (ram, 0x69ead4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x69e868 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x69e86c | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x69e870 | (stack, 0xffffffffffffff10, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff10, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x69e874 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x69e878 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x69e878 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x32, 8) | inferred |
| 12 | 0x69e87c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x220, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x220, 2) | inferred |
| 13 | 0x69e880 | if ((register, 0x108, 1)) goto (ram, 0x69e8e8, 1) |  | (ram, 0x69e8e8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x69e884 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000604, 8) | exact |
| 15 | 0x69e884 | (unique, 0x10000137, 8) = ptradd((register, 0x40a0, 8), (const, 0x17, 8), (const, 0x60, 8)) | (unique, 0x10000137, 8) | (register, 0x40a0, 8), (const, 0x17, 8), (const, 0x60, 8) | inferred |
| 16 | 0x69e884 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 17 | 0x69e884 | (unique, 0x1000014f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 18 | 0x69e884 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x69e884 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x8, 8) | inferred |
| 20 | 0x69e884 | (unique, 0x10000604, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0x10000604, 8) | (unique, 0x1000037f, 8) | inferred |
| 21 | 0x69e888 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x69e888 | if ((unique, 0x31600, 1)) goto (ram, 0x69e8e8, 1) |  | (ram, 0x69e8e8, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x69e890 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x69e890 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x94c, 8) | inferred |
| 25 | 0x69e890 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 26 | 0x69e890 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038f, 8), (const, 0x8, 8) | inferred |
| 27 | 0x69e898 | (register, 0x100, 1) = float_lessequal((const, 0xc4610000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xc4610000, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x69e89c | if ((register, 0x100, 1)) goto (ram, 0x69e8e8, 1) |  | (ram, 0x69e8e8, 1), (register, 0x100, 1) | inferred |
| 29 | 0x69e8a4 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x69e8a4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x61, 4) | inferred |
| 31 | 0x69e8a4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x61, 4) | inferred |
| 32 | 0x69e8a4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x61, 4) | inferred |
| 33 | 0x69e8a4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x61, 4) | inferred |
| 34 | 0x69e8a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x61, 4) | inferred |
| 35 | 0x69e8a4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x61, 4) | inferred |
| 36 | 0x69e8a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x61, 4) | inferred |
| 37 | 0x69e8a4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x61, 4) | inferred |
| 38 | 0x69e8a4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x61, 4) | inferred |
| 39 | 0x69e8ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 40 | 0x69e8b4 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 41 | 0x69e8b4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x6d, 4) | inferred |
| 42 | 0x69e8b4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x6d, 4) | inferred |
| 43 | 0x69e8b4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x6d, 4) | inferred |
| 44 | 0x69e8b4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x6d, 4) | inferred |
| 45 | 0x69e8b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6d, 4) | inferred |
| 46 | 0x69e8b4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6d, 4) | inferred |
| 47 | 0x69e8b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6d, 4) | inferred |
| 48 | 0x69e8b4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x6d, 4) | inferred |
| 49 | 0x69e8b4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6d, 4) | inferred |
| 50 | 0x69e8b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 51 | 0x69e8bc | (ram, 0x325860, 8)((unique, 0x23700, 8)) |  | (ram, 0x325860, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x69e8bc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x76, 4) | inferred |
| 53 | 0x69e8bc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x76, 4) | inferred |
| 54 | 0x69e8bc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x76, 4) | inferred |
| 55 | 0x69e8bc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x76, 4) | inferred |
| 56 | 0x69e8bc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x76, 4) | inferred |
| 57 | 0x69e8bc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x76, 4) | inferred |
| 58 | 0x69e8bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x76, 4) | inferred |
| 59 | 0x69e8bc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x76, 4) | inferred |
| 60 | 0x69e8bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x76, 4) | inferred |
| 61 | 0x69e8c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x69e8c0 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x94c, 8) | inferred |
| 63 | 0x69e8c0 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 64 | 0x69e8c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039f, 8), (const, 0x8, 8) | inferred |
| 65 | 0x69e8d4 | (unique, 0x100004d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c, 8)) | (unique, 0x100004d0, 8) | (register, 0x4000, 8), (const, 0x94c, 8) | inferred |
| 66 | 0x69e8d4 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x69e8d4 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 68 | 0x69e8d4 | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x94c, 8) | inferred |
| 69 | 0x69e8d4 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100004e8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x69e8d4 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x4, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x4, 8) | inferred |
| 71 | 0x69e8d4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 72 | 0x69e8d4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100004e0, 8) | exact |
| 73 | 0x69e8d4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004f8, 8) | exact |
| 74 | 0x69e8d8 | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0x447a0000, 4) | inferred |
| 75 | 0x69e8e4 | branch((ram, 0x69e924, 1)) |  | (ram, 0x69e924, 1) | inferred |
| 76 | 0x69e8e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x69e8e8 | (unique, 0x10000197, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x69e8e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8), (const, 0x18, 8) | inferred |
| 79 | 0x69e8ec | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x69e8ec | if ((unique, 0x31400, 1)) goto (ram, 0x69e908, 1) |  | (ram, 0x69e908, 1), (unique, 0x31400, 1) | inferred |
| 81 | 0x69e8f4 | (ram, 0x325610, 8)((unique, 0x1000060c, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000060c, 8) | inferred |
| 82 | 0x69e8f4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x275, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x275, 4) | inferred |
| 83 | 0x69e8f4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x275, 4) | inferred |
| 84 | 0x69e8f4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x275, 4) | inferred |
| 85 | 0x69e8f4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x275, 4) | inferred |
| 86 | 0x69e8f4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x275, 4) | inferred |
| 87 | 0x69e8f4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x275, 4) | inferred |
| 88 | 0x69e8f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x275, 4) | inferred |
| 89 | 0x69e8f4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x275, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x275, 4) | inferred |
| 90 | 0x69e8f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x275, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x275, 4) | inferred |
| 91 | 0x69e8f4 | (unique, 0x1000060c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000060c, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 92 | 0x69e8f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x69e8f8 | (unique, 0x100001a7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 94 | 0x69e8f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a7, 8), (const, 0x18, 8) | inferred |
| 95 | 0x69e8fc | (unique, 0x100001b7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x69e8fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 97 | 0x69e900 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 98 | 0x69e900 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x280, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x280, 4) | inferred |
| 99 | 0x69e900 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x280, 4) | inferred |
| 100 | 0x69e900 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x280, 4) | inferred |
| 101 | 0x69e900 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x280, 4) | inferred |
| 102 | 0x69e900 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x280, 4) | inferred |
| 103 | 0x69e900 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x280, 4) | inferred |
| 104 | 0x69e900 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x280, 4) | inferred |
| 105 | 0x69e900 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x280, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x280, 4) | inferred |
| 106 | 0x69e900 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x280, 4) | inferred |
| 107 | 0x69e904 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x69e904 | (unique, 0x100001c7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 109 | 0x69e904 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c7, 8), (const, 0x18, 8) | inferred |
| 110 | 0x69e908 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 111 | 0x69e908 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 112 | 0x69e908 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 113 | 0x69e908 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 114 | 0x69e908 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 115 | 0x69e908 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 116 | 0x69e908 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 117 | 0x69e908 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 118 | 0x69e908 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 119 | 0x69e908 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 120 | 0x69e908 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 121 | 0x69e90c | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 122 | 0x69e90c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x28b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x28b, 4) | inferred |
| 123 | 0x69e90c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x28b, 4) | inferred |
| 124 | 0x69e90c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x28b, 4) | inferred |
| 125 | 0x69e90c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x28b, 4) | inferred |
| 126 | 0x69e90c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x28b, 4) | inferred |
| 127 | 0x69e90c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x28b, 4) | inferred |
| 128 | 0x69e90c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x28b, 4) | inferred |
| 129 | 0x69e90c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x28b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x28b, 4) | inferred |
| 130 | 0x69e90c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x28b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x28b, 4) | inferred |
| 131 | 0x69e910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x69e910 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x94c, 8) | inferred |
| 133 | 0x69e910 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 134 | 0x69e910 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cf, 8), (const, 0x8, 8) | inferred |
| 135 | 0x69e91c | (unique, 0x10000500, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c, 8)) | (unique, 0x10000500, 8) | (register, 0x4000, 8), (const, 0x94c, 8) | inferred |
| 136 | 0x69e91c | (unique, 0x10000508, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000500, 8), (const, 0x0, 8) | inferred |
| 137 | 0x69e91c | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 138 | 0x69e91c | (unique, 0x10000518, 8) = ptrsub((register, 0x4000, 8), (const, 0x94c, 8)) | (unique, 0x10000518, 8) | (register, 0x4000, 8), (const, 0x94c, 8) | inferred |
| 139 | 0x69e91c | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000518, 8), (const, 0x0, 8) | inferred |
| 140 | 0x69e91c | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x4, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x4, 8) | inferred |
| 141 | 0x69e91c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 142 | 0x69e91c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000510, 8) | exact |
| 143 | 0x69e91c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000528, 8) | exact |
| 144 | 0x69e924 | (stack, 0xfffffffffffffec0, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xfffffffffffffec0, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 145 | 0x69e924 | (stack, 0xfffffffffffffec8, 4) = phi((register, 0x5000, 4), (unique, 0x48f00, 4)) | (stack, 0xfffffffffffffec8, 4) | (register, 0x5000, 4), (unique, 0x48f00, 4) | inferred |
| 146 | 0x69e924 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 147 | 0x69e924 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 148 | 0x69e924 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 149 | 0x69e924 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 150 | 0x69e924 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 151 | 0x69e924 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 152 | 0x69e924 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 153 | 0x69e924 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 154 | 0x69e924 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 155 | 0x69e924 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 156 | 0x69e92c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (unique, 0x10000614, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x10000614, 8) | inferred |
| 157 | 0x69e92c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 158 | 0x69e92c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 159 | 0x69e92c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 160 | 0x69e92c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x9e, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x9e, 4) | inferred |
| 161 | 0x69e92c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x9e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x9e, 4) | inferred |
| 162 | 0x69e92c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x9e, 4) | inferred |
| 163 | 0x69e92c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x9e, 4) | inferred |
| 164 | 0x69e92c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x9e, 4) | inferred |
| 165 | 0x69e92c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x9e, 4) | inferred |
| 166 | 0x69e92c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x9e, 4) | inferred |
| 167 | 0x69e92c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x9e, 4) | inferred |
| 168 | 0x69e92c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9e, 4) | inferred |
| 169 | 0x69e92c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9e, 4) | inferred |
| 170 | 0x69e92c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9e, 4) | inferred |
| 171 | 0x69e92c | (unique, 0x10000614, 8) = cast((register, 0x8, 8)) | (unique, 0x10000614, 8) | (register, 0x8, 8) | inferred |
| 172 | 0x69e938 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x69e93c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 174 | 0x69e948 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 175 | 0x69e950 | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffff30, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 176 | 0x69e954 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (stack, 0xffffffffffffff34, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff... | inferred |
| 177 | 0x69e954 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0xd8, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0xd8, 4) | inferred |
| 178 | 0x69e954 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0xd8, 4) | inferred |
| 179 | 0x69e954 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0xd8, 4) | inferred |
| 180 | 0x69e954 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xd8, 4) | inferred |
| 181 | 0x69e954 | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0xd8, 4) | inferred |
| 182 | 0x69e954 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0xd8, 4) | inferred |
| 183 | 0x69e954 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0xd8, 4) | inferred |
| 184 | 0x69e954 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd8, 4) | inferred |
| 185 | 0x69e954 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd8, 4) | inferred |
| 186 | 0x69e958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x69e958 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 188 | 0x69e964 | (unique, 0x1d00, 1) = int_less((unique, 0x1000061c, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000061c, 4), (const, 0x2, 4) | inferred |
| 189 | 0x69e964 | if ((unique, 0x1d00, 1)) goto (ram, 0x69e970, 1) |  | (ram, 0x69e970, 1), (unique, 0x1d00, 1) | inferred |
| 190 | 0x69e964 | (unique, 0x1000061c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000061c, 4) | (unique, 0x48f00, 4) | inferred |
| 191 | 0x69e968 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x69e968 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 193 | 0x69e96c | branch((ram, 0x69ea38, 1)) |  | (ram, 0x69ea38, 1) | inferred |
| 194 | 0x69e970 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 195 | 0x69e970 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x958, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x958, 8) | inferred |
| 196 | 0x69e974 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x3, 2) | inferred |
| 197 | 0x69e978 | if ((register, 0x108, 1)) goto (ram, 0x69e99c, 1) |  | (ram, 0x69e99c, 1), (register, 0x108, 1) | inferred |
| 198 | 0x69e97c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 199 | 0x69e980 | if ((register, 0x108, 1)) goto (ram, 0x69e9a8, 1) |  | (ram, 0x69e9a8, 1), (register, 0x108, 1) | inferred |
| 200 | 0x69e984 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 201 | 0x69e98c | if ((register, 0x108, 1)) goto (ram, 0x69e9b4, 1) |  | (ram, 0x69e9b4, 1), (register, 0x108, 1) | inferred |
| 202 | 0x69e98c | (unique, 0x10000600, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000600, 4) | (register, 0x5000, 4) | inferred |
| 203 | 0x69e994 | (register, 0x5000, 4) = copy((const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4) | inferred |
| 204 | 0x69e998 | branch((ram, 0x69e9b0, 1)) |  | (ram, 0x69e9b0, 1) | inferred |
| 205 | 0x69e9a0 | (register, 0x5000, 4) = copy((const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (const, 0xbfc90fdb, 4) | inferred |
| 206 | 0x69e9a4 | branch((ram, 0x69e9b0, 1)) |  | (ram, 0x69e9b0, 1) | inferred |
| 207 | 0x69e9ac | (register, 0x5000, 4) = copy((const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (const, 0x40490fdb, 4) | inferred |
| 208 | 0x69e9b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 209 | 0x69e9b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x69e9b4 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 211 | 0x69e9b4 | (register, 0x5000, 4) = phi((unique, 0x10000600, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000600, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x69e9b4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1d2, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1d2, 4) | inferred |
| 213 | 0x69e9b4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1d2, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1d2, 4) | inferred |
| 214 | 0x69e9b4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1d2, 4) | inferred |
| 215 | 0x69e9b4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1d2, 4) | inferred |
| 216 | 0x69e9b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1d2, 4) | inferred |
| 217 | 0x69e9b4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1d2, 4) | inferred |
| 218 | 0x69e9b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d2, 4) | inferred |
| 219 | 0x69e9b4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1d2, 4) | inferred |
| 220 | 0x69e9b4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1d2, 4) | inferred |
| 221 | 0x69e9b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x69e9b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 223 | 0x69e9c4 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5020, 4) | inferred |
| 224 | 0x69e9c4 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x1e0, 4) | inferred |
| 225 | 0x69e9c4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1e0, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1e0, 4) | inferred |
| 226 | 0x69e9c4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1e0, 4) | inferred |
| 227 | 0x69e9c4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1e0, 4) | inferred |
| 228 | 0x69e9c4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1e0, 4) | inferred |
| 229 | 0x69e9c4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1e0, 4) | inferred |
| 230 | 0x69e9c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1e0, 4) | inferred |
| 231 | 0x69e9c4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1e0, 4) | inferred |
| 232 | 0x69e9c4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1e0, 4) | inferred |
| 233 | 0x69e9d0 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 234 | 0x69e9d4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 235 | 0x69e9d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 236 | 0x69e9dc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 237 | 0x69e9dc | if ((unique, 0x2b00, 1)) goto (ram, 0x69e9ec, 1) |  | (ram, 0x69e9ec, 1), (unique, 0x2b00, 1) | inferred |
| 238 | 0x69e9e4 | (register, 0x5040, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 239 | 0x69e9e8 | branch((ram, 0x69ea04, 1)) |  | (ram, 0x69ea04, 1) | inferred |
| 240 | 0x69e9f4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0xc0490fdb, 4) | inferred |
| 241 | 0x69e9f8 | if ((register, 0x100, 1)) goto (ram, 0x69ea08, 1) |  | (ram, 0x69ea08, 1), (register, 0x100, 1) | inferred |
| 242 | 0x69ea00 | (register, 0x5040, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (const, 0x40c90fdb, 4) | inferred |
| 243 | 0x69ea04 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 244 | 0x69ea04 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x69ea08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x69ea08 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x69ea08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x95c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x95c, 8) | inferred |
| 248 | 0x69ea10 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 249 | 0x69ea10 | if ((unique, 0x2b00, 1)) goto (ram, 0x69ea1c, 1) |  | (ram, 0x69ea1c, 1), (unique, 0x2b00, 1) | inferred |
| 250 | 0x69ea14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 251 | 0x69ea18 | branch((ram, 0x69ea2c, 1)) |  | (ram, 0x69ea2c, 1) | inferred |
| 252 | 0x69ea1c | (register, 0x5060, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4) | inferred |
| 253 | 0x69ea20 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 254 | 0x69ea24 | if ((register, 0x100, 1)) goto (ram, 0x69ea30, 1) |  | (ram, 0x69ea30, 1), (register, 0x100, 1) | inferred |
| 255 | 0x69ea28 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 256 | 0x69ea2c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 257 | 0x69ea2c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 258 | 0x69ea2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 259 | 0x69ea30 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 260 | 0x69ea30 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 261 | 0x69ea30 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x229, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x229, 4) | inferred |
| 262 | 0x69ea30 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x229, 4) | inferred |
| 263 | 0x69ea30 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x229, 4) | inferred |
| 264 | 0x69ea30 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x229, 4) | inferred |
| 265 | 0x69ea30 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x229, 4) | inferred |
| 266 | 0x69ea30 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x229, 4) | inferred |
| 267 | 0x69ea30 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x229, 4) | inferred |
| 268 | 0x69ea30 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x229, 4) | inferred |
| 269 | 0x69ea30 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x229, 4) | inferred |
| 270 | 0x69ea34 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 271 | 0x69ea34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 272 | 0x69ea38 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 273 | 0x69ea38 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x69ea38 | (stack, 0xfffffffffffffec0, 8) = phi((stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (stack, 0xfffffffffffffec0, 8) | inferred |
| 275 | 0x69ea38 | (stack, 0xfffffffffffffec8, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 276 | 0x69ea38 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 277 | 0x69ea38 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 278 | 0x69ea38 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 279 | 0x69ea38 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 280 | 0x69ea38 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 281 | 0x69ea38 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 282 | 0x69ea38 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 283 | 0x69ea3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 284 | 0x69ea40 | (ram, 0x32f6d0, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32f6d0, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 285 | 0x69ea40 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x100, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x100, 4) | inferred |
| 286 | 0x69ea40 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x100, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x100, 4) | inferred |
| 287 | 0x69ea40 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x100, 4) | inferred |
| 288 | 0x69ea40 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x100, 4) | inferred |
| 289 | 0x69ea40 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x100, 4) | inferred |
| 290 | 0x69ea40 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x100, 4) | inferred |
| 291 | 0x69ea40 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x100, 4) | inferred |
| 292 | 0x69ea40 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x100, 4) | inferred |
| 293 | 0x69ea40 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x100, 4) | inferred |
| 294 | 0x69ea44 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 295 | 0x69ea48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 296 | 0x69ea4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 297 | 0x69ea50 | (ram, 0x325af0, 8)((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (u... | inferred |
| 298 | 0x69ea50 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x111, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x111, 4) | inferred |
| 299 | 0x69ea50 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x111, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x111, 4) | inferred |
| 300 | 0x69ea50 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x111, 4) | inferred |
| 301 | 0x69ea50 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x111, 4) | inferred |
| 302 | 0x69ea50 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x111, 4) | inferred |
| 303 | 0x69ea50 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x111, 4) | inferred |
| 304 | 0x69ea50 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x111, 4) | inferred |
| 305 | 0x69ea50 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x111, 4) | inferred |
| 306 | 0x69ea50 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x111, 4) | inferred |
| 307 | 0x69ea54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 308 | 0x69ea58 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 309 | 0x69ea5c | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 310 | 0x69ea5c | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x11b, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x11b, 4) | inferred |
| 311 | 0x69ea5c | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x11b, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x11b, 4) | inferred |
| 312 | 0x69ea5c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x11b, 4) | inferred |
| 313 | 0x69ea5c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x11b, 4) | inferred |
| 314 | 0x69ea5c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11b, 4) | inferred |
| 315 | 0x69ea5c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x11b, 4) | inferred |
| 316 | 0x69ea5c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11b, 4) | inferred |
| 317 | 0x69ea5c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x11b, 4) | inferred |
| 318 | 0x69ea5c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11b, 4) | inferred |
| 319 | 0x69ea60 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 320 | 0x69ea64 | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 321 | 0x69ea64 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x11e, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x11e, 4) | inferred |
| 322 | 0x69ea64 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x11e, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x11e, 4) | inferred |
| 323 | 0x69ea64 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x11e, 4) | inferred |
| 324 | 0x69ea64 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x11e, 4) | inferred |
| 325 | 0x69ea64 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11e, 4) | inferred |
| 326 | 0x69ea64 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x11e, 4) | inferred |
| 327 | 0x69ea64 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11e, 4) | inferred |
| 328 | 0x69ea64 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x11e, 4) | inferred |
| 329 | 0x69ea64 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x11e, 4) | inferred |
| 330 | 0x69ea68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 331 | 0x69ea70 | (ram, 0x31e300, 8)((unique, 0x10000620, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e300, 8), (unique, 0x10000620, 8), (unique, 0x23700, 8) | inferred |
| 332 | 0x69ea70 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x128, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x128, 4) | inferred |
| 333 | 0x69ea70 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x128, 4) | inferred |
| 334 | 0x69ea70 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x128, 4) | inferred |
| 335 | 0x69ea70 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x128, 4) | inferred |
| 336 | 0x69ea70 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x128, 4) | inferred |
| 337 | 0x69ea70 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x128, 4) | inferred |
| 338 | 0x69ea70 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x128, 4) | inferred |
| 339 | 0x69ea70 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x128, 4) | inferred |
| 340 | 0x69ea70 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x128, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x128, 4) | inferred |
| 341 | 0x69ea70 | (unique, 0x10000620, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000620, 8) | (register, 0x4000, 8) | inferred |
| 342 | 0x69ea74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x69ea74 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x69ea74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000287, 8), (const, 0x150, 8) | inferred |
| 345 | 0x69ea78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 346 | 0x69ea78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 347 | 0x69ea7c | (unique, 0x24300, 1) = int_and((unique, 0x10000628, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000628, 1), (const, 0x7, 1) | inferred |
| 348 | 0x69ea7c | (unique, 0x10000628, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000628, 1) | (unique, 0x4a100, 1) | inferred |
| 349 | 0x69ea80 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 350 | 0x69ea84 | if ((register, 0x108, 1)) goto (ram, 0x69ea90, 1) |  | (ram, 0x69ea90, 1), (register, 0x108, 1) | inferred |
| 351 | 0x69ea88 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 352 | 0x69ea8c | if ((register, 0x108, 1)) goto (ram, 0x69eab0, 1) |  | (ram, 0x69eab0, 1), (register, 0x108, 1) | inferred |
| 353 | 0x69ea90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 354 | 0x69ea90 | (unique, 0x1000029f, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000029f, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 355 | 0x69ea90 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 356 | 0x69ea90 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x8, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100002a7, 8), (const, 0x8, 8) | inferred |
| 357 | 0x69ea90 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 358 | 0x69ea90 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000046f, 8), (const, 0x0, 8) | inferred |
| 359 | 0x69ea90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a7, 8), (const, 0x8, 8) | inferred |
| 360 | 0x69ea94 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 361 | 0x69ea94 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x69ea94 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x68, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100002b7, 8), (const, 0x68, 8) | inferred |
| 363 | 0x69ea94 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 364 | 0x69ea94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047f, 8), (const, 0x8, 8) | inferred |
| 365 | 0x69ea98 | (unique, 0x100002c7, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002c7, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 366 | 0x69ea98 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 367 | 0x69ea98 | (unique, 0x10000530, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x8, 8)) | (unique, 0x10000530, 8) | (unique, 0x100002cf, 8), (const, 0x8, 8) | inferred |
| 368 | 0x69ea98 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 369 | 0x69ea98 | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 370 | 0x69ea98 | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000540, 8), (const, 0x0, 8) | inferred |
| 371 | 0x69ea98 | (unique, 0x10000550, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x8, 8)) | (unique, 0x10000550, 8) | (unique, 0x100002cf, 8), (const, 0x8, 8) | inferred |
| 372 | 0x69ea98 | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000550, 8), (const, 0x0, 8) | inferred |
| 373 | 0x69ea98 | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 374 | 0x69ea98 | (unique, 0x10000568, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x4, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000560, 8), (const, 0x4, 8) | inferred |
| 375 | 0x69ea98 | (unique, 0x10000570, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000570, 4) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 376 | 0x69ea98 | (unique, 0x10000574, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000574, 4) | (const, 0x1b1, 4), (unique, 0x10000568, 8) | exact |
| 377 | 0x69ea9c | *((unique, 0x10000590, 8)) = (unique, 0x10000570, 4) |  | (const, 0x1b1, 4), (unique, 0x10000590, 8), (unique, 0x10000570, 4) | exact |
| 378 | 0x69ea9c | (unique, 0x10000578, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 379 | 0x69ea9c | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x68, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000578, 8), (const, 0x68, 8) | inferred |
| 380 | 0x69ea9c | (unique, 0x10000588, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000580, 8), (const, 0x0, 8) | inferred |
| 381 | 0x69ea9c | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000588, 8), (const, 0x0, 8) | inferred |
| 382 | 0x69ea9c | (unique, 0x10000598, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x69ea9c | (unique, 0x100005a0, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x68, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000598, 8), (const, 0x68, 8) | inferred |
| 384 | 0x69ea9c | (unique, 0x100005a8, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100005a0, 8), (const, 0x0, 8) | inferred |
| 385 | 0x69ea9c | (unique, 0x100005b0, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x4, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100005a8, 8), (const, 0x4, 8) | inferred |
| 386 | 0x69ea9c | *((unique, 0x100005b0, 8)) = (unique, 0x10000574, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b0, 8), (unique, 0x10000574, 4) | exact |
| 387 | 0x69eaa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 388 | 0x69eaa0 | (unique, 0x100002ff, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100002ff, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 389 | 0x69eaa0 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 390 | 0x69eaa0 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x18, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000307, 8), (const, 0x18, 8) | inferred |
| 391 | 0x69eaa0 | (unique, 0x10000631, 8) = (unique, 0x10000629, 8) + (const, 0x4, 8) | (unique, 0x10000631, 8) | (unique, 0x10000629, 8), (const, 0x4, 8) | exact |
| 392 | 0x69eaa0 | (unique, 0x10000629, 8) = cast((unique, 0x1000041f, 8)) | (unique, 0x10000629, 8) | (unique, 0x1000041f, 8) | inferred |
| 393 | 0x69eaa0 | (unique, 0xc000, 8) = cast((unique, 0x10000631, 8)) | (unique, 0xc000, 8) | (unique, 0x10000631, 8) | inferred |
| 394 | 0x69eaa4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 395 | 0x69eaa4 | (unique, 0x10000317, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x69eaa4 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x74, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000317, 8), (const, 0x74, 8) | inferred |
| 397 | 0x69eaa4 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x1000042f, 8), (const, 0x0, 8) | inferred |
| 398 | 0x69eaa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048f, 8), (const, 0x8, 8) | inferred |
| 399 | 0x69eaa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000639, 8) | exact |
| 400 | 0x69eaa8 | (unique, 0x10000327, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000327, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 401 | 0x69eaa8 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 402 | 0x69eaa8 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x8, 8)) | (unique, 0x1000043f, 8) | (unique, 0x1000032f, 8), (const, 0x8, 8) | inferred |
| 403 | 0x69eaa8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000043f, 8), (const, 0xc, 8) | inferred |
| 404 | 0x69eaa8 | (unique, 0x10000639, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000639, 8) | (unique, 0xcb00, 8) | inferred |
| 405 | 0x69eaac | *((unique, 0x100005d0, 8)) = (unique, 0x10000649, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d0, 8), (unique, 0x10000649, 4) | exact |
| 406 | 0x69eaac | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 407 | 0x69eaac | (register, 0x4044, 4) = subpiece((unique, 0x100005f8, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x100005f8, 8), (const, 0x0, 4) | inferred |
| 408 | 0x69eaac | (unique, 0x100005b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 409 | 0x69eaac | (unique, 0x100005c0, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x74, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100005b8, 8), (const, 0x74, 8) | inferred |
| 410 | 0x69eaac | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100005c0, 8), (const, 0x0, 8) | inferred |
| 411 | 0x69eaac | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x100005c8, 8), (const, 0x0, 8) | inferred |
| 412 | 0x69eaac | (unique, 0x100005d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x69eaac | (unique, 0x100005e0, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x74, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100005d8, 8), (const, 0x74, 8) | inferred |
| 414 | 0x69eaac | (unique, 0x100005e8, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005e0, 8), (const, 0x0, 8) | inferred |
| 415 | 0x69eaac | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x4, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100005e8, 8), (const, 0x4, 8) | inferred |
| 416 | 0x69eaac | *((unique, 0x100005f0, 8)) = (unique, 0x1000064d, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f0, 8), (unique, 0x1000064d, 4) | exact |
| 417 | 0x69eaac | (unique, 0x100005f8, 8) = int_right((unique, 0x10000641, 8), (const, 0x20, 4)) | (unique, 0x100005f8, 8) | (unique, 0x10000641, 8), (const, 0x20, 4) | inferred |
| 418 | 0x69eaac | (unique, 0x10000641, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000641, 8) | (register, 0x4040, 8) | inferred |
| 419 | 0x69eaac | (unique, 0x10000649, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000649, 4) | (register, 0x4040, 4) | inferred |
| 420 | 0x69eaac | (unique, 0x1000064d, 4) = cast((register, 0x4044, 4)) | (unique, 0x1000064d, 4) | (register, 0x4044, 4) | inferred |
| 421 | 0x69eab0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 422 | 0x69eab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6d8, 8) | inferred |
| 423 | 0x69eab4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 424 | 0x69eab8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000651, 8) | exact |
| 425 | 0x69eab8 | (unique, 0x10000651, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000651, 8) | (unique, 0x23700, 8) | inferred |
| 426 | 0x69eabc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 427 | 0x69eac0 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 428 | 0x69eac4 | *((unique, 0x10000659, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000659, 8), (register, 0x4048, 8) | exact |
| 429 | 0x69eac4 | (unique, 0x10000659, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000659, 8) | (unique, 0x23700, 8) | inferred |
| 430 | 0x69eac8 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 431 | 0x69eac8 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x171, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x171, 4) | inferred |
| 432 | 0x69eac8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x171, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x171, 4) | inferred |
| 433 | 0x69eac8 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x171, 4) | inferred |
| 434 | 0x69eac8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x171, 4) | inferred |
| 435 | 0x69eac8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x171, 4) | inferred |
| 436 | 0x69eac8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x171, 4) | inferred |
| 437 | 0x69eac8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x171, 4) | inferred |
| 438 | 0x69eac8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x171, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x171, 4) | inferred |
| 439 | 0x69eac8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x171, 4) | inferred |
| 440 | 0x69eacc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 441 | 0x69ead0 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 442 | 0x69ead0 | (stack, 0xfffffffffffffec0, 8) = indirect((stack, 0xfffffffffffffec0, 8), (const, 0x17a, 4)) | (stack, 0xfffffffffffffec0, 8) | (stack, 0xfffffffffffffec0, 8), (const, 0x17a, 4) | inferred |
| 443 | 0x69ead0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x17a, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x17a, 4) | inferred |
| 444 | 0x69ead0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x17a, 4) | inferred |
| 445 | 0x69ead0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x17a, 4) | inferred |
| 446 | 0x69ead0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x17a, 4) | inferred |
| 447 | 0x69ead0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x17a, 4) | inferred |
| 448 | 0x69ead0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x17a, 4) | inferred |
| 449 | 0x69ead0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x17a, 4) | inferred |
| 450 | 0x69ead0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x17a, 4) | inferred |
| 451 | 0x69eae8 | return  |  | (const, 0x0, 8) | inferred |
| 452 | 0x69eae8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x69e844\n0x69e864"]
    BB1["Block 1\n0x69ead4\n0x69eae8"]
    BB2["Block 2\n0x69e868\n0x69e880"]
    BB3["Block 3\n0x69e884\n0x69e888"]
    BB4["Block 4\n0x69e88c\n0x69e89c"]
    BB5["Block 5\n0x69e8e8\n0x69e8ec"]
    BB6["Block 6\n0x69e8f0\n0x69e904"]
    BB7["Block 7\n0x69e908\n0x69e920"]
    BB8["Block 8\n0x69e8a0\n0x69e8e4"]
    BB9["Block 9\n0x69e924\n0x69e964"]
    BB10["Block 10\n0x69e970\n0x69e978"]
    BB11["Block 11\n0x69e99c\n0x69e9a4"]
    BB12["Block 12\n0x69e97c\n0x69e980"]
    BB13["Block 13\n0x69e9a8\n0x69e9ac"]
    BB14["Block 14\n0x69e984\n0x69e98c"]
    BB15["Block 15\n0x69e990\n0x69e998"]
    BB16["Block 16\n0x69e9b0\n0x69e9b0"]
    BB17["Block 17\n0x69e9b4\n0x69e9dc"]
    BB18["Block 18\n0x69e9ec\n0x69e9f8"]
    BB19["Block 19\n0x69e9fc\n0x69ea00"]
    BB20["Block 20\n0x69e9e0\n0x69e9e8"]
    BB21["Block 21\n0x69ea04\n0x69ea04"]
    BB22["Block 22\n0x69ea08\n0x69ea10"]
    BB23["Block 23\n0x69ea1c\n0x69ea24"]
    BB24["Block 24\n0x69ea28\n0x69ea28"]
    BB25["Block 25\n0x69ea14\n0x69ea18"]
    BB26["Block 26\n0x69ea2c\n0x69ea2c"]
    BB27["Block 27\n0x69ea30\n0x69ea34"]
    BB28["Block 28\n0x69e968\n0x69e96c"]
    BB29["Block 29\n0x69ea38\n0x69ea84"]
    BB30["Block 30\n0x69ea88\n0x69ea8c"]
    BB31["Block 31\n0x69ea90\n0x69eaac"]
    BB32["Block 32\n0x69eab0\n0x69eae8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB28
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69e844 | 0x69e864 | 0 | 2 |
| 1 | 0x69ead4 | 0x69eae8 | 1 | 0 |
| 2 | 0x69e868 | 0x69e880 | 1 | 2 |
| 3 | 0x69e884 | 0x69e888 | 1 | 2 |
| 4 | 0x69e88c | 0x69e89c | 1 | 2 |
| 5 | 0x69e8e8 | 0x69e8ec | 3 | 2 |
| 6 | 0x69e8f0 | 0x69e904 | 1 | 1 |
| 7 | 0x69e908 | 0x69e920 | 2 | 1 |
| 8 | 0x69e8a0 | 0x69e8e4 | 1 | 1 |
| 9 | 0x69e924 | 0x69e964 | 2 | 2 |
| 10 | 0x69e970 | 0x69e978 | 1 | 2 |
| 11 | 0x69e99c | 0x69e9a4 | 1 | 1 |
| 12 | 0x69e97c | 0x69e980 | 1 | 2 |
| 13 | 0x69e9a8 | 0x69e9ac | 1 | 1 |
| 14 | 0x69e984 | 0x69e98c | 1 | 2 |
| 15 | 0x69e990 | 0x69e998 | 1 | 1 |
| 16 | 0x69e9b0 | 0x69e9b0 | 3 | 1 |
| 17 | 0x69e9b4 | 0x69e9dc | 2 | 2 |
| 18 | 0x69e9ec | 0x69e9f8 | 1 | 2 |
| 19 | 0x69e9fc | 0x69ea00 | 1 | 1 |
| 20 | 0x69e9e0 | 0x69e9e8 | 1 | 1 |
| 21 | 0x69ea04 | 0x69ea04 | 2 | 1 |
| 22 | 0x69ea08 | 0x69ea10 | 2 | 2 |
| 23 | 0x69ea1c | 0x69ea24 | 1 | 2 |
| 24 | 0x69ea28 | 0x69ea28 | 1 | 1 |
| 25 | 0x69ea14 | 0x69ea18 | 1 | 1 |
| 26 | 0x69ea2c | 0x69ea2c | 2 | 1 |
| 27 | 0x69ea30 | 0x69ea34 | 2 | 1 |
| 28 | 0x69e968 | 0x69e96c | 1 | 1 |
| 29 | 0x69ea38 | 0x69ea84 | 2 | 2 |
| 30 | 0x69ea88 | 0x69ea8c | 1 | 2 |
| 31 | 0x69ea90 | 0x69eaac | 2 | 1 |
| 32 | 0x69eab0 | 0x69eae8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x69e844\n0x69e867"]
    BB1["Block 1\n0x69e868\n0x69e883"]
    BB2["Block 2\n0x69e884\n0x69e88b"]
    BB3["Block 3\n0x69e88c\n0x69e89f"]
    BB4["Block 4\n0x69e8a0\n0x69e8e7"]
    BB5["Block 5\n0x69e8e8\n0x69e8ef"]
    BB6["Block 6\n0x69e8f0\n0x69e907"]
    BB7["Block 7\n0x69e908\n0x69e923"]
    BB8["Block 8\n0x69e924\n0x69e967"]
    BB9["Block 9\n0x69e968\n0x69e96f"]
    BB10["Block 10\n0x69e970\n0x69e97b"]
    BB11["Block 11\n0x69e97c\n0x69e983"]
    BB12["Block 12\n0x69e984\n0x69e98f"]
    BB13["Block 13\n0x69e990\n0x69e99b"]
    BB14["Block 14\n0x69e99c\n0x69e9a7"]
    BB15["Block 15\n0x69e9a8\n0x69e9af"]
    BB16["Block 16\n0x69e9b0\n0x69e9b3"]
    BB17["Block 17\n0x69e9b4\n0x69e9df"]
    BB18["Block 18\n0x69e9e0\n0x69e9eb"]
    BB19["Block 19\n0x69e9ec\n0x69e9fb"]
    BB20["Block 20\n0x69e9fc\n0x69ea03"]
    BB21["Block 21\n0x69ea04\n0x69ea07"]
    BB22["Block 22\n0x69ea08\n0x69ea13"]
    BB23["Block 23\n0x69ea14\n0x69ea1b"]
    BB24["Block 24\n0x69ea1c\n0x69ea27"]
    BB25["Block 25\n0x69ea28\n0x69ea2b"]
    BB26["Block 26\n0x69ea2c\n0x69ea2f"]
    BB27["Block 27\n0x69ea30\n0x69ea37"]
    BB28["Block 28\n0x69ea38\n0x69ea87"]
    BB29["Block 29\n0x69ea88\n0x69ea8f"]
    BB30["Block 30\n0x69ea90\n0x69eaaf"]
    BB31["Block 31\n0x69eab0\n0x69ead3"]
    BB32["Block 32\n0x69ead4\n0x69eaeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB32
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB28
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69e844 | 0x69e867 | 9 |
| 1 | 0x69e868 | 0x69e883 | 7 |
| 2 | 0x69e884 | 0x69e88b | 2 |
| 3 | 0x69e88c | 0x69e89f | 5 |
| 4 | 0x69e8a0 | 0x69e8e7 | 18 |
| 5 | 0x69e8e8 | 0x69e8ef | 2 |
| 6 | 0x69e8f0 | 0x69e907 | 6 |
| 7 | 0x69e908 | 0x69e923 | 7 |
| 8 | 0x69e924 | 0x69e967 | 17 |
| 9 | 0x69e968 | 0x69e96f | 2 |
| 10 | 0x69e970 | 0x69e97b | 3 |
| 11 | 0x69e97c | 0x69e983 | 2 |
| 12 | 0x69e984 | 0x69e98f | 3 |
| 13 | 0x69e990 | 0x69e99b | 3 |
| 14 | 0x69e99c | 0x69e9a7 | 3 |
| 15 | 0x69e9a8 | 0x69e9af | 2 |
| 16 | 0x69e9b0 | 0x69e9b3 | 1 |
| 17 | 0x69e9b4 | 0x69e9df | 11 |
| 18 | 0x69e9e0 | 0x69e9eb | 3 |
| 19 | 0x69e9ec | 0x69e9fb | 4 |
| 20 | 0x69e9fc | 0x69ea03 | 2 |
| 21 | 0x69ea04 | 0x69ea07 | 1 |
| 22 | 0x69ea08 | 0x69ea13 | 3 |
| 23 | 0x69ea14 | 0x69ea1b | 2 |
| 24 | 0x69ea1c | 0x69ea27 | 3 |
| 25 | 0x69ea28 | 0x69ea2b | 1 |
| 26 | 0x69ea2c | 0x69ea2f | 1 |
| 27 | 0x69ea30 | 0x69ea37 | 2 |
| 28 | 0x69ea38 | 0x69ea87 | 20 |
| 29 | 0x69ea88 | 0x69ea8f | 2 |
| 30 | 0x69ea90 | 0x69eaaf | 8 |
| 31 | 0x69eab0 | 0x69ead3 | 9 |
| 32 | 0x69ead4 | 0x69eaeb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 10 | 16 |
| 10 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 17 | 21 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 22 | 26 |
| 22 | 27 |
| 9 | 28 |
| 9 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x325860, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f6d0, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x31e300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000590, 8) |
| global_write | addr: (unique, 0x100005b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005d0, 8) |
| global_write | addr: (unique, 0x100005f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000659, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PositionAttachedPed["PositionAttachedPed"]
    PositionAttachedPed_caller["PositionAttachedPed"]
    PositionAttachedPed_caller --> PositionAttachedPed
    AttachPedToEntity_caller["AttachPedToEntity"]
    AttachPedToEntity_caller --> PositionAttachedPed
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    PositionAttachedPed -->|"call"| RwFrameGetLTM_callee
    Attach_callee["Attach"]
    PositionAttachedPed -->|"call"| Attach_callee
    Detach_callee["Detach"]
    PositionAttachedPed -->|"call"| Detach_callee
    AllocateMatrix_callee["AllocateMatrix"]
    PositionAttachedPed -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    PositionAttachedPed -->|"call"| UpdateMatrix_callee
    operator__callee["operator="]
    PositionAttachedPed -->|"call"| operator__callee
    Multiply3x3_callee["Multiply3x3"]
    PositionAttachedPed -->|"call"| Multiply3x3_callee
    atan2f_callee["atan2f"]
    PositionAttachedPed -->|"call"| atan2f_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PositionAttachedPed -->|"call"| LimitRadianAngle_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PositionAttachedPed -->|"call"| LimitRadianAngle_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    PositionAttachedPed -->|"call"| LimitRadianAngle_callee
    SetRotateZ_callee["SetRotateZ"]
    PositionAttachedPed -->|"call"| SetRotateZ_callee
    operator__callee["operator*"]
    PositionAttachedPed -->|"call"| operator__callee
    operator__callee["operator="]
    PositionAttachedPed -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    PositionAttachedPed -->|"call"| _CMatrix_callee
    SetMatrix_callee["SetMatrix"]
    PositionAttachedPed -->|"call"| SetMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PositionAttachedPed -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    PositionAttachedPed -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PositionAttachedPed` | `CPed` | `0x326ea0` |
| `AttachPedToEntity` | `CPed` | `0x69e630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x69e8a4` | No | Yes | RwFrameGetLTM |
| `Attach` | `CMatrix` | `0x32fee0` | `0x69e8b4` | No | Yes | Attach |
| `Detach` | `CMatrix` | `0x325860` | `0x69e8bc` | No | Yes | Detach |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x69e8f4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x69e900` | No | Yes | UpdateMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x69e90c` | No | Yes | operator= |
| `Multiply3x3` | `—` | `0x31b400` | `0x69e92c` | No | Yes | Multiply3x3 |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x69e954` | No | Yes | atan2f |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x69e9b4` | No | Yes | LimitRadianAngle |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x69e9c4` | No | Yes | LimitRadianAngle |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x69ea30` | No | Yes | LimitRadianAngle |
| `SetRotateZ` | `CMatrix` | `0x32f6d0` | `0x69ea40` | No | Yes | SetRotateZ |
| `operator*` | `—` | `0x325af0` | `0x69ea50` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x69ea5c` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69ea64` | No | Yes | ~CMatrix |
| `SetMatrix` | `CPlaceable` | `0x31e300` | `0x69ea70` | No | Yes | SetMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69eac8` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69ead0` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944800` | — | — | DATA | No | Yes |
| `0x326eac` | CPed::PositionAttachedPed | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce08` | — | — | INDIRECTION | No | Yes |
| `0x8e2db8` | — | — | DATA | No | Yes |
| `0x69e820` | CPed::AttachPedToEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
