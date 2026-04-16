# Function: `PreRender`

> **Qualified Name:** `CQuadBike::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79e3a0` |
| **Signature** | `void PreRender(CQuadBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadBike` |
| **Class** | `CQuadBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x79e3a0` .. `0x79e583` |

## Function Metadata

**Comment:**

QuadBike.cpp:345
DWARF DIE: 117c768
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CQuadBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79e3a0
 * Qualified namespace: CQuadBike
 * Class / struct (namespace): CQuadBike
 * Signature: void PreRender(CQuadBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRender @ 0x3277a0 | CAutomobile
 * CALLEE: GetWheelPosn @ 0x31dfc0 | CVehicleModelInfo
 * CALLEE: SetTransmissionRotation @ 0x32e660 | CVehicle
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetRotateY @ 0x32b0b0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: SetRotateZ @ 0x32f6d0 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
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
 * TYPE: float | float
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: RwFrame * | RwFrame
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
 * TYPE: CQuadBike * | CQuadBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* QuadBike.cpp:345
   DWARF DIE: 117c768
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CQuadBike * this) */

void __thiscall CQuadBike::PreRender(CQuadBike *this)

{
  CVector vecWheelPos;
  float fVar1;
  float fVar2;
  float fVar3;
  RwFrame *pRVar4;
  CVehicleModelInfo *this_00;
  float fVar5;
  CVector local_a0;
  CMatrix CStack_90;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector wheelPosn@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: float fDiffWheelZ@[???]
                       Unresolved local var: float fAngY@[???]
                       Unresolved local var: CVector posn@[???] */
  CAutomobile::PreRender(&this->super_CAutomobile);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = (CVehicleModelInfo *)
            CModelInfo::ms_modelInfoPtrs
            [(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex];
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_90.m_pRwMat = (RwMatrix *)0x0;
  CStack_90.m_owner = 0;
  CVehicleModelInfo::GetWheelPosn(this_00,1,&local_a0,false);
  vecWheelPos.super_RwV3d.y = local_a0.super_RwV3d.y;
  vecWheelPos.super_RwV3d.x = local_a0.super_RwV3d.x;
  vecWheelPos.super_RwV3d.z = local_a0.super_RwV3d.z;
  CVehicle::SetTransmissionRotation
            ((CVehicle *)this,(this->super_CAutomobile).m_aCarNodes[0x10],
             (this->super_CAutomobile).m_aWheelSuspensionHeights[1],
             (this->super_CAutomobile).m_aWheelSuspensionHeights[3],vecWheelPos,false);
  CVehicleModelInfo::GetWheelPosn(this_00,0,&local_a0,false);
  pRVar4 = (this->super_CAutomobile).m_aCarNodes[0xf];
  if (pRVar4 != (RwFrame *)0x0) {
    CMatrix::Attach(&CStack_90,&pRVar4->modelling,false);
    fVar3 = CStack_90.tz;
    fVar2 = CStack_90.ty;
    fVar1 = CStack_90.tx;
    fVar5 = atan2f((this->super_CAutomobile).m_aWheelSuspensionHeights[0] - local_a0.super_RwV3d.z,
                   ABS(local_a0.super_RwV3d.x));
    CMatrix::SetRotateY(&CStack_90,fVar5);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_90.tx = fVar1 + CStack_90.tx;
    CStack_90.ty = fVar2 + CStack_90.ty;
    CStack_90.tz = fVar3 + CStack_90.tz;
    CMatrix::UpdateRW(&CStack_90);
  }
  pRVar4 = (this->super_CAutomobile).m_aCarNodes[0xe];
  if (pRVar4 != (RwFrame *)0x0) {
    CMatrix::Attach(&CStack_90,&pRVar4->modelling,false);
    fVar3 = CStack_90.tz;
    fVar2 = CStack_90.ty;
    fVar1 = CStack_90.tx;
    fVar5 = atan2f((this->super_CAutomobile).m_aWheelSuspensionHeights[2] - local_a0.super_RwV3d.z,
                   ABS(local_a0.super_RwV3d.x));
    CMatrix::SetRotateY(&CStack_90,-fVar5);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_90.tx = fVar1 + CStack_90.tx;
    CStack_90.ty = fVar2 + CStack_90.ty;
    CStack_90.tz = fVar3 + CStack_90.tz;
    CMatrix::UpdateRW(&CStack_90);
  }
  pRVar4 = (this->super_CAutomobile).m_aCarNodes[0x11];
  if (pRVar4 != (RwFrame *)0x0) {
    CMatrix::Attach(&CStack_90,&pRVar4->modelling,false);
    fVar3 = CStack_90.tz;
    fVar2 = CStack_90.ty;
    fVar1 = CStack_90.tx;
    CMatrix::SetRotateZ(&CStack_90,QUAD_HBSTEER_ANIM_MULT * (this->RideAnimData).m_fAnimLeanLeft);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
    CStack_90.tx = fVar1 + CStack_90.tx;
    CStack_90.ty = fVar2 + CStack_90.ty;
    CStack_90.tz = fVar3 + CStack_90.tz;
    CMatrix::UpdateRW(&CStack_90);
  }
  CMatrix::~CMatrix(&CStack_90);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79e3a0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x79e3a0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79e3bc` | **CALL** | `` | `(ram, 0x3277a0, 8), (unique, 0x1000030f, 8)` | Direct function call |
| 3 | `0x79e3bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x79e3bc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x79e3bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x79e3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x79e3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x79e3bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x79e3bc` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x79e3bc` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x79e3c4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x79e3c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x79e3c4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x79e3c4` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79e3c4` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79e3c4` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x79e3c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79e3d8` | **LOAD** | `(unique, 0x10000317, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x79e3d8` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x79e3d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x79e3d8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000317, 8)` | Type cast without changing bit representation |
| 22 | `0x79e3dc` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x79e3e0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x79e3e8` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (register...` | Direct function call |
| 25 | `0x79e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x79e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x79e3e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x79e3e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x79e3e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x79e3e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x79e3e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x79e3e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x79e3e8` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x79e3ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x79e3ec` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x79e3ec` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000103, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x79e3ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000020b, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x79e3f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x79e3f0` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x79e3f0` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000113, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x79e3f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000021b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x79e3f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x79e3f4` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x79e3f4` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000123, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x79e3f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000022b, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x79e3fc` | **PIECE** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000c0, 4), (unique, 0x100000bc, 4)` | Concatenate two values into a larger one |
| 47 | `0x79e3fc` | **PIECE** | `(unique, 0x100000bc, 12)` | `(unique, 0x100000c4, 4), (unique, 0x100000bc, 8)` | Concatenate two values into a larger one |
| 48 | `0x79e3fc` | **COPY** | `(unique, 0x100000c4, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| 49 | `0x79e3fc` | **COPY** | `(unique, 0x100000c0, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 50 | `0x79e3fc` | **COPY** | `(unique, 0x100000bc, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 51 | `0x79e408` | **CALL** | `` | `(ram, 0x32e660, 8), (unique, 0x1000031f, 8), (register, 0x4008, 8), (...` | Direct function call |
| 52 | `0x79e408` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x79e408` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x79e408` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x79e408` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x79e408` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x79e408` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x79e408` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x79e408` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x79e408` | **CAST** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x79e41c` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (register...` | Direct function call |
| 62 | `0x79e41c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x79e41c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x79e41c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x79e41c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x79e41c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x79e41c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x79e41c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x79e41c` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x79e420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x79e420` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x79e420` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000133, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x79e420` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x79e424` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x79e424` | **CBRANCH** | `` | `(ram, 0x79e48c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x79e428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x79e42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x79e434` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 79 | `0x79e434` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x79e434` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x79e434` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x79e434` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x79e434` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x79e434` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x79e434` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x79e434` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x79e434` | **COPY** | `(unique, 0x100002eb, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 88 | `0x79e434` | **COPY** | `(unique, 0x100002f7, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 89 | `0x79e434` | **COPY** | `(unique, 0x10000303, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 90 | `0x79e438` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x79e438` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x79e438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000153, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x79e44c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 94 | `0x79e450` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff60, 4)` | Floating-point absolute value |
| 95 | `0x79e454` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 96 | `0x79e454` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x79e454` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x79e454` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x79e454` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x79e454` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x79e454` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x79e454` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x79e454` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x79e458` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x79e45c` | **CALL** | `` | `(ram, 0x32b0b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 106 | `0x79e45c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x79e45c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x79e45c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x79e45c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x79e45c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x79e45c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x79e45c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x79e45c` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x79e464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x79e468` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100002eb, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| 116 | `0x79e474` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100002f7, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point addition |
| 117 | `0x79e480` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000303, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| 118 | `0x79e488` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 119 | `0x79e488` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x79e488` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x79e488` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x79e488` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x79e488` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x79e488` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x79e488` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x79e488` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x79e48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x79e48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x79e48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x79e48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x79e48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x79e48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x79e48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x79e48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x79e48c` | **MULTIEQUAL** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (ram, 0x98dc60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x79e48c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x79e48c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000173, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x79e48c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000253, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x79e490` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x79e490` | **CBRANCH** | `` | `(ram, 0x79e4fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x79e494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x79e498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x79e4a0` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 144 | `0x79e4a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x79e4a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x79e4a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x79e4a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x79e4a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x79e4a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x79e4a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x79e4a0` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x79e4a0` | **COPY** | `(unique, 0x100002ef, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 153 | `0x79e4a0` | **COPY** | `(unique, 0x100002fb, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 154 | `0x79e4a0` | **COPY** | `(unique, 0x10000307, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 155 | `0x79e4a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x79e4a4` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x79e4a4` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000193, 8), (const, 0xa54, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x79e4a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x79e4b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point subtraction |
| 160 | `0x79e4bc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff60, 4)` | Floating-point absolute value |
| 161 | `0x79e4c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 162 | `0x79e4c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x79e4c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x79e4c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x79e4c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x79e4c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x79e4c0` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x79e4c4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 169 | `0x79e4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x79e4cc` | **CALL** | `` | `(ram, 0x32b0b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 171 | `0x79e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x79e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x79e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x79e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x79e4cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x79e4cc` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x79e4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x79e4d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100002ef, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| 179 | `0x79e4e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100002fb, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point addition |
| 180 | `0x79e4f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000307, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| 181 | `0x79e4f8` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 182 | `0x79e4f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x79e4f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x79e4f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x79e4f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x79e4f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x79e4f8` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x79e4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x79e4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x79e4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x79e4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x79e4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x79e4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x79e4fc` | **MULTIEQUAL** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (ram, 0x98dc60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x79e4fc` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x79e4fc` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x100001b3, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x79e4fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000273, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x79e500` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 199 | `0x79e500` | **CBRANCH** | `` | `(ram, 0x79e564, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x79e504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x79e508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x79e510` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 203 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x79e510` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x79e510` | **COPY** | `(unique, 0x100002f3, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 210 | `0x79e510` | **COPY** | `(unique, 0x100002ff, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 211 | `0x79e510` | **COPY** | `(unique, 0x1000030b, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 212 | `0x79e520` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x79e520` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x79e520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x79e528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x79e530` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dc60, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 217 | `0x79e534` | **CALL** | `` | `(ram, 0x32f6d0, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 218 | `0x79e534` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x79e534` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x79e534` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x79e534` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x79e534` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x79e534` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x79e53c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x79e540` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100002f3, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point addition |
| 226 | `0x79e54c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100002ff, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point addition |
| 227 | `0x79e558` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000030b, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| 228 | `0x79e560` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 229 | `0x79e560` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x79e560` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x79e560` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x79e560` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x79e560` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x79e560` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x79e564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x79e564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x79e564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x79e564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x79e564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x79e564` | **MULTIEQUAL** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (ram, 0x98dc60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x79e564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x79e568` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 243 | `0x79e568` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x79e568` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x79e568` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x79e568` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x79e568` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x79e568` | **INDIRECT** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x79e580` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 250 | `0x79e580` | **COPY** | `(ram, 0x98dc60, 4)` | `(ram, 0x98dc60, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1527 | 1527 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1527 | 1528 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1528 | 1906 | 378 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1529 | 1530 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1530 | 1545 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 161 | 1532 | 1371 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1532 | 1533 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1533 | 1534 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1534 | 1545 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1535 | 1545 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 288 | 1535 | 1247 |
| fVar5 | (register, 0x5000, 4) | ? | — | 167 | 176 | 9 |
| fVar5 | (register, 0x5000, 4) | ? | — | 294 | 295 | 1 |
| this_00 | (register, 0x40a0, 8) | ? | — | 52 | 1917 | 1865 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 99 | 1851 | 1752 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 226 | 1859 | 1633 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 358 | 1867 | 1509 |
| fVar3 | (unique, 0x10000303, 4) | ? | — | 216 | 1913 | 1697 |
| fVar3 | (unique, 0x10000307, 4) | ? | — | 348 | 1914 | 1566 |
| fVar3 | (unique, 0x1000030b, 4) | ? | — | 465 | 1915 | 1450 |
| fVar2 | (unique, 0x100002f7, 4) | ? | — | 203 | 1910 | 1707 |
| fVar2 | (unique, 0x100002fb, 4) | ? | — | 335 | 1911 | 1576 |
| fVar2 | (unique, 0x100002ff, 4) | ? | — | 452 | 1912 | 1460 |
| fVar1 | (unique, 0x100002eb, 4) | ? | — | 190 | 1907 | 1717 |
| fVar1 | (unique, 0x100002ef, 4) | ? | — | 322 | 1908 | 1586 |
| fVar1 | (unique, 0x100002f3, 4) | ? | — | 439 | 1909 | 1470 |
| vecWheelPos | (unique, 0x100000bc, 12) | ? | — | 89 | 1526 | 1437 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 46 | 1642 | 1596 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1642 | 1643 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1643 | 1644 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1644 | 1659 | 15 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1645 | 1646 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1646 | 1647 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1647 | 1648 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1648 | 1659 | 11 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1649 | 1659 | 10 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1649 | 1650 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1650 | 1651 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1651 | 1652 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1652 | 1658 | 6 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1653 | 1658 | 5 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1653 | 1654 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1654 | 1655 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1655 | 1657 | 2 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1656 | 1657 | 1 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1656 | 1656 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1840 | 1918 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x79e48c | INDIRECT@0x79e4a0 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | 0x79e48c | INDIRECT@0x79e4a0, MULTIEQUAL@0x79e4fc |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | 0x79e4fc | INDIRECT@0x79e510, MULTIEQUAL@0x79e564 |
| CStack_90 | (stack, 0xffffffffffffffb0, 8) | 0x79e564 | INDIRECT@0x79e568 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 112

## Decompiler AST

Nodes: 510 | Edges: 509

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79e3a0 | — |
| block_1 | BlockNode | B1 | 0x79e428 | — |
| block_2 | BlockNode | B2 | 0x79e48c | — |
| block_3 | BlockNode | B3 | 0x79e494 | — |
| block_4 | BlockNode | B4 | 0x79e4fc | — |
| block_5 | BlockNode | B5 | 0x79e504 | — |
| block_6 | BlockNode | B6 | 0x79e564 | — |
| stmt_0 | StmtNode | assignment | 0x79e3a0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79e3a0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | call | 0x79e3bc | 2 |
| expr_5 | ExprNode | None (ram, 0x3277a0, 8), (unique, 0x1000030f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79e3bc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x79e3bc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x79e3bc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x79e3bc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x79e3bc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x79e3bc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x79e3bc | 9 |
| expr_19 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0x1c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x79e3bc | 10 |
| expr_21 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x79e3c4 | 11 |
| expr_23 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79e3c4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x79e3c4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79e3c4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79e3c4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79e3c4 | 16 |
| expr_33 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79e3c4 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d3, 8), (const, 0x32, 8) | — | — |
| stmt_36 | StmtNode | load | 0x79e3d8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000317, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79e3d8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79e3d8 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x79e3d8 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000317, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79e3dc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79e3e0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x79e3e8 | 24 |
| expr_49 | ExprNode | None (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x79e3e8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x34, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x79e3e8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x34, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x79e3e8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x34, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x79e3e8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x34, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x79e3e8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x34, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x79e3e8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x34, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x79e3e8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x79e3e8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x34, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x79e3e8 | 33 |
| expr_67 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0x34, 4) | — | — |
| stmt_68 | StmtNode | load | 0x79e3ec | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x79e3ec | 35 |
| expr_71 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x79e3ec | 36 |
| expr_73 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000103, 8), (const, 0x800, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79e3ec | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020b, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x79e3f0 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x79e3f0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79e3f0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000113, 8), (const, 0xa54, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79e3f0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x79e3f4 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x79e3f4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x79e3f4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000123, 8), (const, 0xa54, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x79e3f4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022b, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79e3fc | 46 |
| expr_93 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000c0, 4), (unique, 0x100000bc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x79e3fc | 47 |
| expr_95 | ExprNode | (unique, 0x100000bc, 12) (unique, 0x100000c4, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x79e3fc | 48 |
| expr_97 | ExprNode | (unique, 0x100000c4, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x79e3fc | 49 |
| expr_99 | ExprNode | (unique, 0x100000c0, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x79e3fc | 50 |
| expr_101 | ExprNode | (unique, 0x100000bc, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_102 | StmtNode | call | 0x79e408 | 51 |
| expr_103 | ExprNode | None (ram, 0x32e660, 8), (unique, 0x1000031f, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_104 | StmtNode | assignment | 0x79e408 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x59, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x79e408 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x59, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x79e408 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x59, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x79e408 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x59, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x79e408 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x59, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x79e408 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x79e408 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x79e408 | 59 |
| expr_119 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0x59, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x79e408 | 60 |
| expr_121 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | call | 0x79e41c | 61 |
| expr_123 | ExprNode | None (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x79e41c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x61, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x79e41c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x61, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x79e41c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x61, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x79e41c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x61, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x79e41c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x61, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x79e41c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x61, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x79e41c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x61, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x79e41c | 69 |
| expr_139 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0x61, 4) | — | — |
| stmt_140 | StmtNode | load | 0x79e420 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x79e420 | 71 |
| expr_143 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x79e420 | 72 |
| expr_145 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000133, 8), (const, 0x800, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x79e420 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x79e424 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x79e424 | 75 |
| expr_151 | ExprNode | None (ram, 0x79e48c, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x79e428 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x79e42c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_156 | StmtNode | call | 0x79e434 | 78 |
| expr_157 | ExprNode | None (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_158 | StmtNode | assignment | 0x79e434 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x77, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x79e434 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x77, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x79e434 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x77, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x79e434 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x77, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x79e434 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x77, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x79e434 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x77, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x79e434 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x77, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x79e434 | 86 |
| expr_173 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0x77, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x79e434 | 87 |
| expr_175 | ExprNode | (unique, 0x100002eb, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x79e434 | 88 |
| expr_177 | ExprNode | (unique, 0x100002f7, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x79e434 | 89 |
| expr_179 | ExprNode | (unique, 0x10000303, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_180 | StmtNode | load | 0x79e438 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x79e438 | 91 |
| expr_183 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x79e438 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000153, 8), (const, 0xa54, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x79e44c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x79e450 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_190 | StmtNode | call | 0x79e454 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_192 | StmtNode | assignment | 0x79e454 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xa7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x79e454 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xa7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x79e454 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x79e454 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x79e454 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x79e454 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x79e454 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x79e454 | 103 |
| expr_207 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0xa7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79e458 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_210 | StmtNode | call | 0x79e45c | 105 |
| expr_211 | ExprNode | None (ram, 0x32b0b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79e45c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x79e45c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x79e45c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x79e45c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x79e45c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x79e45c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x79e45c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x79e45c | 113 |
| expr_227 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0xb0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x79e464 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x79e468 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (unique, 0x100002eb, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x79e474 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (unique, 0x100002f7, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x79e480 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (unique, 0x10000303, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_236 | StmtNode | call | 0x79e488 | 118 |
| expr_237 | ExprNode | None (ram, 0x326b30, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x79e488 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xe0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x79e488 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xe0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x79e488 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0xe0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x79e488 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4), (const, 0xe0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x79e488 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0xe0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x79e488 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x79e488 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x79e488 | 126 |
| expr_253 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0xe0, 4) | — | — |
| stmt_254 | StmtNode | load | 0x79e48c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x79e48c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x79e48c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x79e48c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x79e48c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x79e48c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x79e48c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x79e48c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x79e48c | 135 |
| expr_271 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (ram, 0x98dc60, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x79e48c | 136 |
| expr_273 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x79e48c | 137 |
| expr_275 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000173, 8), (const, 0x800, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x79e48c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000253, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x79e490 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x79e490 | 140 |
| expr_281 | ExprNode | None (ram, 0x79e4fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x79e494 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x79e498 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_286 | StmtNode | call | 0x79e4a0 | 143 |
| expr_287 | ExprNode | None (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_288 | StmtNode | assignment | 0x79e4a0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xf6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x79e4a0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xf6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x79e4a0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xf6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x79e4a0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x79e4a0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x79e4a0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x79e4a0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x79e4a0 | 151 |
| expr_303 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0xf6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x79e4a0 | 152 |
| expr_305 | ExprNode | (unique, 0x100002ef, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x79e4a0 | 153 |
| expr_307 | ExprNode | (unique, 0x100002fb, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x79e4a0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000307, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_310 | StmtNode | load | 0x79e4a4 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x79e4a4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x79e4a4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000193, 8), (const, 0xa54, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x79e4a4 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000263, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x79e4b8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x79e4bc | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_322 | StmtNode | call | 0x79e4c0 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_324 | StmtNode | assignment | 0x79e4c0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x126, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x79e4c0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x126, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x79e4c0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x126, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x79e4c0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x126, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x79e4c0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x126, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x79e4c0 | 167 |
| expr_335 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0x126, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x79e4c4 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x79e4c8 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_340 | StmtNode | call | 0x79e4cc | 170 |
| expr_341 | ExprNode | None (ram, 0x32b0b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x79e4cc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x134, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x79e4cc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x134, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x79e4cc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x134, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x79e4cc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x134, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x79e4cc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x134, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x79e4cc | 176 |
| expr_353 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0x134, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x79e4d4 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x79e4d8 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (unique, 0x100002ef, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x79e4e4 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (unique, 0x100002fb, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x79e4f0 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (unique, 0x10000307, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_362 | StmtNode | call | 0x79e4f8 | 181 |
| expr_363 | ExprNode | None (ram, 0x326b30, 8), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x79e4f8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x164, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x79e4f8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4), (const, 0x164, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x79e4f8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x164, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x79e4f8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x164, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x79e4f8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x164, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x79e4f8 | 187 |
| expr_375 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0x164, 4) | — | — |
| stmt_376 | StmtNode | load | 0x79e4fc | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x79e4fc | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x79e4fc | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x79e4fc | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x79e4fc | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x79e4fc | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x79e4fc | 194 |
| expr_389 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (ram, 0x98dc60, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x79e4fc | 195 |
| expr_391 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x79e4fc | 196 |
| expr_393 | ExprNode | (unique, 0x10000273, 8) (unique, 0x100001b3, 8), (const, 0x800, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x79e4fc | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000273, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x79e500 | 198 |
| expr_397 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x79e500 | 199 |
| expr_399 | ExprNode | None (ram, 0x79e564, 1), (unique, 0x31600, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x79e504 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x79e508 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_404 | StmtNode | call | 0x79e510 | 202 |
| expr_405 | ExprNode | None (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_406 | StmtNode | assignment | 0x79e510 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x79e510 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x79e510 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x79e510 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x17a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x79e510 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x17a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x79e510 | 208 |
| expr_417 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0x17a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x79e510 | 209 |
| expr_419 | ExprNode | (unique, 0x100002f3, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x79e510 | 210 |
| expr_421 | ExprNode | (unique, 0x100002ff, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x79e510 | 211 |
| expr_423 | ExprNode | (unique, 0x1000030b, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_424 | StmtNode | load | 0x79e520 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x79e520 | 213 |
| expr_427 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x79e520 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d3, 8), (const, 0x14, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x79e528 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x79e530 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (ram, 0x98dc60, 4), (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | call | 0x79e534 | 217 |
| expr_435 | ExprNode | None (ram, 0x32f6d0, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x79e534 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1a9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x79e534 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1a9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x79e534 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x79e534 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1a9, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x79e534 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1a9, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x79e534 | 223 |
| expr_447 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0x1a9, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x79e53c | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x79e540 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (unique, 0x100002f3, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x79e54c | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (unique, 0x100002ff, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x79e558 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (unique, 0x1000030b, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_456 | StmtNode | call | 0x79e560 | 228 |
| expr_457 | ExprNode | None (ram, 0x326b30, 8), (unique, 0x23700, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x79e560 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x1d9, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x79e560 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5000, 4), (const, 0x1d9, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x79e560 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0x1d9, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x79e560 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1d9, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x79e560 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1d9, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x79e560 | 234 |
| expr_469 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (const, 0x1d9, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x79e564 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x79e564 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x79e564 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x79e564 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_478 | StmtNode | assignment | 0x79e564 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_480 | StmtNode | assignment | 0x79e564 | 240 |
| expr_481 | ExprNode | (ram, 0x98dc60, 4) (ram, 0x98dc60, 4), (ram, 0x98dc60, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x79e564 | 241 |
| expr_483 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_484 | StmtNode | call | 0x79e568 | 242 |
| expr_485 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x79e568 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1e2, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x79e568 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x79e568 | 245 |
| expr_491 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1e2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79e3a0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x79e3a0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x79e3bc | (ram, 0x3277a0, 8)((unique, 0x1000030f, 8)) |  | (ram, 0x3277a0, 8), (unique, 0x1000030f, 8) | inferred |
| 3 | 0x79e3bc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1c, 4) | inferred |
| 4 | 0x79e3bc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x79e3bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x79e3bc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c, 4) | inferred |
| 7 | 0x79e3bc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1c, 4) | inferred |
| 8 | 0x79e3bc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c, 4) | inferred |
| 9 | 0x79e3bc | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0x1c, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0x1c, 4) | inferred |
| 10 | 0x79e3bc | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x79e3c4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x79e3c4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 13 | 0x79e3c4 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x79e3c4 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 15 | 0x79e3c4 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 16 | 0x79e3c4 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x79e3c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d3, 8), (const, 0x32, 8) | inferred |
| 18 | 0x79e3d8 | (unique, 0x10000317, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000317, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x79e3d8 | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 20 | 0x79e3d8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d3, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x79e3d8 | (register, 0x40a0, 8) = cast((unique, 0x10000317, 8)) | (register, 0x40a0, 8) | (unique, 0x10000317, 8) | inferred |
| 22 | 0x79e3dc | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x79e3e0 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x79e3e8 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (regist... | inferred |
| 25 | 0x79e3e8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x34, 4) | inferred |
| 26 | 0x79e3e8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x34, 4) | inferred |
| 27 | 0x79e3e8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x34, 4) | inferred |
| 28 | 0x79e3e8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x34, 4) | inferred |
| 29 | 0x79e3e8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x34, 4) | inferred |
| 30 | 0x79e3e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x34, 4) | inferred |
| 31 | 0x79e3e8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x34, 4) | inferred |
| 32 | 0x79e3e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34, 4) | inferred |
| 33 | 0x79e3e8 | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0x34, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0x34, 4) | inferred |
| 34 | 0x79e3ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x79e3ec | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x79e3ec | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x800, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000103, 8), (const, 0x800, 8) | inferred |
| 37 | 0x79e3ec | (unique, 0xc200, 8) = ptradd((unique, 0x1000020b, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020b, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 38 | 0x79e3f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x79e3f0 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x79e3f0 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0xa54, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000113, 8), (const, 0xa54, 8) | inferred |
| 41 | 0x79e3f0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000021b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 42 | 0x79e3f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x79e3f4 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x79e3f4 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0xa54, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000123, 8), (const, 0xa54, 8) | inferred |
| 45 | 0x79e3f4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000022b, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022b, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 46 | 0x79e3fc | (unique, 0x100000bc, 8) = piece((unique, 0x100000c0, 4), (unique, 0x100000bc, 4)) | (unique, 0x100000bc, 8) | (unique, 0x100000c0, 4), (unique, 0x100000bc, 4) | inferred |
| 47 | 0x79e3fc | (unique, 0x100000bc, 12) = piece((unique, 0x100000c4, 4), (unique, 0x100000bc, 8)) | (unique, 0x100000bc, 12) | (unique, 0x100000c4, 4), (unique, 0x100000bc, 8) | inferred |
| 48 | 0x79e3fc | (unique, 0x100000c4, 4) = copy((stack, 0xffffffffffffff68, 4)) | (unique, 0x100000c4, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 49 | 0x79e3fc | (unique, 0x100000c0, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x100000c0, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 50 | 0x79e3fc | (unique, 0x100000bc, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x100000bc, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 51 | 0x79e408 | (ram, 0x32e660, 8)((unique, 0x1000031f, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x100000bc, 12), (const, 0x0, 1)) |  | (ram, 0x32e660, 8), (unique, 0x1000031f, 8), (register, 0x4008, 8),... | inferred |
| 52 | 0x79e408 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x59, 4) | inferred |
| 53 | 0x79e408 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x59, 4) | inferred |
| 54 | 0x79e408 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x59, 4) | inferred |
| 55 | 0x79e408 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x59, 4) | inferred |
| 56 | 0x79e408 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x59, 4) | inferred |
| 57 | 0x79e408 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | inferred |
| 58 | 0x79e408 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | inferred |
| 59 | 0x79e408 | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0x59, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0x59, 4) | inferred |
| 60 | 0x79e408 | (unique, 0x1000031f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x79e41c | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x0, 4), (register, 0x8, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (regist... | inferred |
| 62 | 0x79e41c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x61, 4) | inferred |
| 63 | 0x79e41c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x61, 4) | inferred |
| 64 | 0x79e41c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x61, 4) | inferred |
| 65 | 0x79e41c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x61, 4) | inferred |
| 66 | 0x79e41c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x61, 4) | inferred |
| 67 | 0x79e41c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x61, 4) | inferred |
| 68 | 0x79e41c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x61, 4) | inferred |
| 69 | 0x79e41c | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0x61, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0x61, 4) | inferred |
| 70 | 0x79e420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x79e420 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x79e420 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x800, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000133, 8), (const, 0x800, 8) | inferred |
| 73 | 0x79e420 | (unique, 0xc200, 8) = ptradd((unique, 0x1000023b, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 74 | 0x79e424 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x79e424 | if ((unique, 0x31600, 1)) goto (ram, 0x79e48c, 1) |  | (ram, 0x79e48c, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x79e428 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 77 | 0x79e42c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 78 | 0x79e434 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 79 | 0x79e434 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x77, 4) | inferred |
| 80 | 0x79e434 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x77, 4) | inferred |
| 81 | 0x79e434 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x77, 4) | inferred |
| 82 | 0x79e434 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x77, 4) | inferred |
| 83 | 0x79e434 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x77, 4) | inferred |
| 84 | 0x79e434 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x77, 4) | inferred |
| 85 | 0x79e434 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x77, 4) | inferred |
| 86 | 0x79e434 | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0x77, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0x77, 4) | inferred |
| 87 | 0x79e434 | (unique, 0x100002eb, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x100002eb, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 88 | 0x79e434 | (unique, 0x100002f7, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x100002f7, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 89 | 0x79e434 | (unique, 0x10000303, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000303, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 90 | 0x79e438 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x79e438 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x79e438 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000153, 8), (const, 0xa54, 8)) | (unique, 0xc000, 8) | (unique, 0x10000153, 8), (const, 0xa54, 8) | inferred |
| 93 | 0x79e44c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 94 | 0x79e450 | (register, 0x5020, 4) = float_abs((stack, 0xffffffffffffff60, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 95 | 0x79e454 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 96 | 0x79e454 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xa7, 4) | inferred |
| 97 | 0x79e454 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa7, 4) | inferred |
| 98 | 0x79e454 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4) | inferred |
| 99 | 0x79e454 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4) | inferred |
| 100 | 0x79e454 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4) | inferred |
| 101 | 0x79e454 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4) | inferred |
| 102 | 0x79e454 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4) | inferred |
| 103 | 0x79e454 | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0xa7, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0xa7, 4) | inferred |
| 104 | 0x79e458 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 105 | 0x79e45c | (ram, 0x32b0b0, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32b0b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 106 | 0x79e45c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb0, 4) | inferred |
| 107 | 0x79e45c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb0, 4) | inferred |
| 108 | 0x79e45c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb0, 4) | inferred |
| 109 | 0x79e45c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb0, 4) | inferred |
| 110 | 0x79e45c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4) | inferred |
| 111 | 0x79e45c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb0, 4) | inferred |
| 112 | 0x79e45c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4) | inferred |
| 113 | 0x79e45c | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0xb0, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0xb0, 4) | inferred |
| 114 | 0x79e464 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 115 | 0x79e468 | (register, 0x5000, 4) = float_add((unique, 0x100002eb, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (unique, 0x100002eb, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 116 | 0x79e474 | (register, 0x5000, 4) = float_add((unique, 0x100002f7, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5000, 4) | (unique, 0x100002f7, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 117 | 0x79e480 | (register, 0x5000, 4) = float_add((unique, 0x10000303, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5000, 4) | (unique, 0x10000303, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 118 | 0x79e488 | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x79e488 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xe0, 4) | inferred |
| 120 | 0x79e488 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe0, 4) | inferred |
| 121 | 0x79e488 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0xe0, 4) | inferred |
| 122 | 0x79e488 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0xe0, 4) | inferred |
| 123 | 0x79e488 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0xe0, 4) | inferred |
| 124 | 0x79e488 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe0, 4) | inferred |
| 125 | 0x79e488 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4) | inferred |
| 126 | 0x79e488 | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0xe0, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0xe0, 4) | inferred |
| 127 | 0x79e48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x79e48c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 129 | 0x79e48c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 130 | 0x79e48c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 131 | 0x79e48c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 132 | 0x79e48c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 133 | 0x79e48c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 134 | 0x79e48c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 135 | 0x79e48c | (ram, 0x98dc60, 4) = phi((ram, 0x98dc60, 4), (ram, 0x98dc60, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (ram, 0x98dc60, 4) | inferred |
| 136 | 0x79e48c | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x79e48c | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x800, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000173, 8), (const, 0x800, 8) | inferred |
| 138 | 0x79e48c | (unique, 0xc200, 8) = ptradd((unique, 0x10000253, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000253, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 139 | 0x79e490 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x79e490 | if ((unique, 0x31600, 1)) goto (ram, 0x79e4fc, 1) |  | (ram, 0x79e4fc, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x79e494 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 142 | 0x79e498 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 143 | 0x79e4a0 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 144 | 0x79e4a0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xf6, 4) | inferred |
| 145 | 0x79e4a0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf6, 4) | inferred |
| 146 | 0x79e4a0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf6, 4) | inferred |
| 147 | 0x79e4a0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf6, 4) | inferred |
| 148 | 0x79e4a0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf6, 4) | inferred |
| 149 | 0x79e4a0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf6, 4) | inferred |
| 150 | 0x79e4a0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf6, 4) | inferred |
| 151 | 0x79e4a0 | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0xf6, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0xf6, 4) | inferred |
| 152 | 0x79e4a0 | (unique, 0x100002ef, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x100002ef, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 153 | 0x79e4a0 | (unique, 0x100002fb, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x100002fb, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 154 | 0x79e4a0 | (unique, 0x10000307, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000307, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 155 | 0x79e4a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x79e4a4 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x79e4a4 | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000193, 8), (const, 0xa54, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000193, 8), (const, 0xa54, 8) | inferred |
| 158 | 0x79e4a4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000263, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 159 | 0x79e4b8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 160 | 0x79e4bc | (register, 0x5020, 4) = float_abs((stack, 0xffffffffffffff60, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 161 | 0x79e4c0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x79e4c0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x126, 4) | inferred |
| 163 | 0x79e4c0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x126, 4) | inferred |
| 164 | 0x79e4c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x126, 4) | inferred |
| 165 | 0x79e4c0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x126, 4) | inferred |
| 166 | 0x79e4c0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x126, 4) | inferred |
| 167 | 0x79e4c0 | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0x126, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0x126, 4) | inferred |
| 168 | 0x79e4c4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 169 | 0x79e4c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 170 | 0x79e4cc | (ram, 0x32b0b0, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32b0b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 171 | 0x79e4cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x134, 4) | inferred |
| 172 | 0x79e4cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x134, 4) | inferred |
| 173 | 0x79e4cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x134, 4) | inferred |
| 174 | 0x79e4cc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x134, 4) | inferred |
| 175 | 0x79e4cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x134, 4) | inferred |
| 176 | 0x79e4cc | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0x134, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0x134, 4) | inferred |
| 177 | 0x79e4d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 178 | 0x79e4d8 | (register, 0x5000, 4) = float_add((unique, 0x100002ef, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (unique, 0x100002ef, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 179 | 0x79e4e4 | (register, 0x5000, 4) = float_add((unique, 0x100002fb, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5000, 4) | (unique, 0x100002fb, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 180 | 0x79e4f0 | (register, 0x5000, 4) = float_add((unique, 0x10000307, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5000, 4) | (unique, 0x10000307, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 181 | 0x79e4f8 | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x79e4f8 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x164, 4) | inferred |
| 183 | 0x79e4f8 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0x164, 4) | inferred |
| 184 | 0x79e4f8 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x164, 4) | inferred |
| 185 | 0x79e4f8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x164, 4) | inferred |
| 186 | 0x79e4f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x164, 4) | inferred |
| 187 | 0x79e4f8 | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0x164, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0x164, 4) | inferred |
| 188 | 0x79e4fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x79e4fc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 190 | 0x79e4fc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 191 | 0x79e4fc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 192 | 0x79e4fc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 193 | 0x79e4fc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 194 | 0x79e4fc | (ram, 0x98dc60, 4) = phi((ram, 0x98dc60, 4), (ram, 0x98dc60, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (ram, 0x98dc60, 4) | inferred |
| 195 | 0x79e4fc | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x79e4fc | (unique, 0x10000273, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x800, 8)) | (unique, 0x10000273, 8) | (unique, 0x100001b3, 8), (const, 0x800, 8) | inferred |
| 197 | 0x79e4fc | (unique, 0xc200, 8) = ptradd((unique, 0x10000273, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000273, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 198 | 0x79e500 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 199 | 0x79e500 | if ((unique, 0x31600, 1)) goto (ram, 0x79e564, 1) |  | (ram, 0x79e564, 1), (unique, 0x31600, 1) | inferred |
| 200 | 0x79e504 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 201 | 0x79e508 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 202 | 0x79e510 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 203 | 0x79e510 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4) | inferred |
| 204 | 0x79e510 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4) | inferred |
| 205 | 0x79e510 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4) | inferred |
| 206 | 0x79e510 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x17a, 4) | inferred |
| 207 | 0x79e510 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x17a, 4) | inferred |
| 208 | 0x79e510 | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0x17a, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0x17a, 4) | inferred |
| 209 | 0x79e510 | (unique, 0x100002f3, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x100002f3, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 210 | 0x79e510 | (unique, 0x100002ff, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x100002ff, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 211 | 0x79e510 | (unique, 0x1000030b, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000030b, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 212 | 0x79e520 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x79e520 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 214 | 0x79e520 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d3, 8), (const, 0x14, 8) | inferred |
| 215 | 0x79e528 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 216 | 0x79e530 | (register, 0x5000, 4) = float_mult((ram, 0x98dc60, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x98dc60, 4), (register, 0x5020, 4) | inferred |
| 217 | 0x79e534 | (ram, 0x32f6d0, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32f6d0, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 218 | 0x79e534 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1a9, 4) | inferred |
| 219 | 0x79e534 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1a9, 4) | inferred |
| 220 | 0x79e534 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1a9, 4) | inferred |
| 221 | 0x79e534 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1a9, 4) | inferred |
| 222 | 0x79e534 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1a9, 4) | inferred |
| 223 | 0x79e534 | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0x1a9, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0x1a9, 4) | inferred |
| 224 | 0x79e53c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 225 | 0x79e540 | (register, 0x5000, 4) = float_add((unique, 0x100002f3, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (unique, 0x100002f3, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 226 | 0x79e54c | (register, 0x5000, 4) = float_add((unique, 0x100002ff, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5000, 4) | (unique, 0x100002ff, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 227 | 0x79e558 | (register, 0x5000, 4) = float_add((unique, 0x1000030b, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5000, 4) | (unique, 0x1000030b, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 228 | 0x79e560 | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 229 | 0x79e560 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x1d9, 4) | inferred |
| 230 | 0x79e560 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5000, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5000, 4), (const, 0x1d9, 4) | inferred |
| 231 | 0x79e560 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0x1d9, 4) | inferred |
| 232 | 0x79e560 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1d9, 4) | inferred |
| 233 | 0x79e560 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d9, 4) | inferred |
| 234 | 0x79e560 | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0x1d9, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0x1d9, 4) | inferred |
| 235 | 0x79e564 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 236 | 0x79e564 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 237 | 0x79e564 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 238 | 0x79e564 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 239 | 0x79e564 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 240 | 0x79e564 | (ram, 0x98dc60, 4) = phi((ram, 0x98dc60, 4), (ram, 0x98dc60, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (ram, 0x98dc60, 4) | inferred |
| 241 | 0x79e564 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 242 | 0x79e568 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 243 | 0x79e568 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1e2, 4) | inferred |
| 244 | 0x79e568 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4) | inferred |
| 245 | 0x79e568 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e2, 4) | inferred |
| 246 | 0x79e568 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1e2, 4) | inferred |
| 247 | 0x79e568 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e2, 4) | inferred |
| 248 | 0x79e568 | (ram, 0x98dc60, 4) = indirect((ram, 0x98dc60, 4), (const, 0x1e2, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4), (const, 0x1e2, 4) | inferred |
| 249 | 0x79e580 | return  |  | (const, 0x0, 8) | inferred |
| 250 | 0x79e580 | (ram, 0x98dc60, 4) = copy((ram, 0x98dc60, 4)) | (ram, 0x98dc60, 4) | (ram, 0x98dc60, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x79e3a0\n0x79e424"]
    BB1["Block 1\n0x79e428\n0x79e488"]
    BB2["Block 2\n0x79e48c\n0x79e490"]
    BB3["Block 3\n0x79e494\n0x79e4f8"]
    BB4["Block 4\n0x79e4fc\n0x79e500"]
    BB5["Block 5\n0x79e504\n0x79e560"]
    BB6["Block 6\n0x79e564\n0x79e580"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79e3a0 | 0x79e424 | 0 | 2 |
| 1 | 0x79e428 | 0x79e488 | 1 | 1 |
| 2 | 0x79e48c | 0x79e490 | 2 | 2 |
| 3 | 0x79e494 | 0x79e4f8 | 1 | 1 |
| 4 | 0x79e4fc | 0x79e500 | 2 | 2 |
| 5 | 0x79e504 | 0x79e560 | 1 | 1 |
| 6 | 0x79e564 | 0x79e580 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x79e3a0\n0x79e427"]
    BB1["Block 1\n0x79e428\n0x79e48b"]
    BB2["Block 2\n0x79e48c\n0x79e493"]
    BB3["Block 3\n0x79e494\n0x79e4fb"]
    BB4["Block 4\n0x79e4fc\n0x79e503"]
    BB5["Block 5\n0x79e504\n0x79e563"]
    BB6["Block 6\n0x79e564\n0x79e583"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79e3a0 | 0x79e427 | 34 |
| 1 | 0x79e428 | 0x79e48b | 25 |
| 2 | 0x79e48c | 0x79e493 | 2 |
| 3 | 0x79e494 | 0x79e4fb | 26 |
| 4 | 0x79e4fc | 0x79e503 | 2 |
| 5 | 0x79e504 | 0x79e563 | 24 |
| 6 | 0x79e564 | 0x79e583 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3277a0, 8) |
| call_arg | callee: (ram, 0x31dfc0, 8) |
| call_arg | callee: (ram, 0x32e660, 8) |
| call_arg | callee: (ram, 0x31dfc0, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x32b0b0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x32b0b0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32f6d0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_callee["PreRender"]
    PreRender -->|"call"| PreRender_callee
    GetWheelPosn_callee["GetWheelPosn"]
    PreRender -->|"call"| GetWheelPosn_callee
    SetTransmissionRotation_callee["SetTransmissionRotation"]
    PreRender -->|"call"| SetTransmissionRotation_callee
    GetWheelPosn_callee["GetWheelPosn"]
    PreRender -->|"call"| GetWheelPosn_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    atan2f_callee["atan2f"]
    PreRender -->|"call"| atan2f_callee
    SetRotateY_callee["SetRotateY"]
    PreRender -->|"call"| SetRotateY_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    atan2f_callee["atan2f"]
    PreRender -->|"call"| atan2f_callee
    SetRotateY_callee["SetRotateY"]
    PreRender -->|"call"| SetRotateY_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    SetRotateZ_callee["SetRotateZ"]
    PreRender -->|"call"| SetRotateZ_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    _CMatrix_callee["~CMatrix"]
    PreRender -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRender` | `CAutomobile` | `0x3277a0` | `0x79e3bc` | No | Yes | PreRender |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x79e3e8` | No | Yes | GetWheelPosn |
| `SetTransmissionRotation` | `CVehicle` | `0x32e660` | `0x79e408` | No | Yes | SetTransmissionRotation |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x79e41c` | No | Yes | GetWheelPosn |
| `Attach` | `CMatrix` | `0x32fee0` | `0x79e434` | No | Yes | Attach |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x79e454` | No | Yes | atan2f |
| `SetRotateY` | `CMatrix` | `0x32b0b0` | `0x79e45c` | No | Yes | SetRotateY |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x79e488` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x79e4a0` | No | Yes | Attach |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x79e4c0` | No | Yes | atan2f |
| `SetRotateY` | `CMatrix` | `0x32b0b0` | `0x79e4cc` | No | Yes | SetRotateY |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x79e4f8` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x79e510` | No | Yes | Attach |
| `SetRotateZ` | `CMatrix` | `0x32f6d0` | `0x79e534` | No | Yes | SetRotateZ |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x79e560` | No | Yes | UpdateRW |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x79e568` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8854d0` | — | — | INDIRECTION | No | Yes |
| `0x905b70` | — | — | DATA | No | Yes |
| `0x93cc48` | — | — | DATA | No | Yes |

## Class Context: `CQuadBike`

```mermaid
classDiagram
    class CQuadBike {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CQuadBike()
        CQuadBike()
        virtual ~CQuadBike()
        virtual ~CQuadBike()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cba8`
