# Function: `PreRender`

> **Qualified Name:** `CHeli::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x794f64` |
| **Signature** | `void PreRender(CHeli * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x794f64` .. `0x795007` |

## Function Metadata

**Comment:**

Heli.cpp:809
DWARF DIE: 113f927
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CHeli * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x794f64
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void PreRender(CHeli * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRender @ 0x31c1f0 | CVehicle
 * CALLEE: GetIsTimeInRange @ 0x3250a0 | CClock
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: e843419@0286_00004d3f_18a0 @ 0x796d5c | (global)
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetWheelPosn @ 0x31dfc0 | CVehicleModelInfo
 * CALLEE: UpdateWheelMatrix @ 0x31c5f0 | CAutomobile
 * CALLEE: DoHeliDustEffect @ 0x32b710 | CAutomobile
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: SetRotateZ @ 0x32f6d0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: SetRotateX @ 0x326560 | CMatrix
 * CALLEE: StoreShadowForVehicle @ 0x330b20 | CShadows
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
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
 * TYPE: CHeli * | CHeli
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
 * TYPE: RwFrame * | RwFrame
 * TYPE: undefined8 | undefined8
 * TYPE: typedef int16 sword | typedef int16 sword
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
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "VEH_SHD_TYPE": Some values do not have unique names */
/* Heli.cpp:809
   DWARF DIE: 113f927
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CHeli * this) */

void __thiscall CHeli::PreRender(CHeli *this)

{
  bool bVar1;
  int16 iVar2;
  undefined8 uVar3;
  RwFrame *pRVar4;
  CVehicleModelInfo *this_00;
  long lVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  RwV3d local_b0;
  CMatrix CStack_a0;
  
                    /* Unresolved local var: float EXTRA_HELI_ROTOR_SPIN_SPEED_MULT@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: int nWheelOptions@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CColModel * colModel@[???] */
  CVehicle::PreRender((CVehicle *)this);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_a0.m_pRwMat = (RwMatrix *)0x0;
  CStack_a0.m_owner = 0;
  this_00 = (CVehicleModelInfo *)
            CModelInfo::ms_modelInfoPtrs
            [(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex];
  if (((this->m_bSearchLightOn != '\0') && (0.0 < this->m_LightBrightness)) &&
     (bVar1 = CClock::GetIsTimeInRange('\x13','\x06'), bVar1)) {
    local_b0.x = 0.0;
    local_b0.y = 3.5;
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector offsetVec@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0.z = -0.3;
    CVar10 = operator*((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                       super_CPlaceable.m_pMat,(CVector *)&local_b0);
                    /* Begin: inline void AddHeliSearchLight(CVector * vecSource, CVector * vecDest,
                       float radius, float brightness, UInt32 UniqueID, bool8 clipIfColliding, bool8
                       bRenderGroundLight) */
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
    uVar3._0_4_ = this->m_SearchLightX;
    uVar3._4_4_ = this->m_SearchLightY;
    e843419_0286_00004d3f_18a0(uVar3,CVar10.super_RwV3d.x,CVar10.super_RwV3d.y,CVar10.super_RwV3d.z)
    ;
    return;
  }
  CEntity::GetColModel((CEntity *)this);
  if (((this->super_CAutomobile).super_CVehicle.m_nVehicleFlags.field_0x3 & 1) != 0) {
    (*(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      _vptr_CPlaceable[0x35])(this);
    lVar5 = 0;
    pfVar6 = (this->super_CAutomobile).m_fLineLength;
    do {
      fVar7 = 1.0 - pfVar6[-4] / *pfVar6;
      fVar9 = (pfVar6[-0x2d] - fVar7) / (1.0 - fVar7);
      CVehicleModelInfo::GetWheelPosn(this_00,(int32)lVar5,(CVector *)&local_b0,true);
      fVar7 = local_b0.z +
              ((this->super_CAutomobile).super_CVehicle.pHandling)->fSuspensionUpperLimit;
      if (0.0 < fVar9) {
        fVar7 = fVar7 - pfVar6[-4] * fVar9;
      }
      fVar9 = pfVar6[-0x14];
      if ((fVar7 <= fVar9) &&
         ((((byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags.
                  field_0x3 >> 2 & 1) == 0 ||
          ((*(byte *)((long)&(this->super_CAutomobile).super_CVehicle.hFlagsLocal + 2) >> 1 & 1) ==
           0)))) {
        fVar7 = fVar9 + (fVar7 - fVar9) * 0.75;
      }
      lVar5 = lVar5 + 1;
      pfVar6[-0x14] = fVar7;
      pfVar6 = pfVar6 + 1;
    } while (lVar5 != 4);
  }
  CAutomobile::UpdateWheelMatrix(&this->super_CAutomobile,4,1);
  CAutomobile::UpdateWheelMatrix(&this->super_CAutomobile,7,1);
  CAutomobile::UpdateWheelMatrix(&this->super_CAutomobile,2,1);
  CAutomobile::UpdateWheelMatrix(&this->super_CAutomobile,5,1);
  iVar2 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
  if ((iVar2 != 0x1d1) && (iVar2 != 0x1f5)) {
    CAutomobile::DoHeliDustEffect(&this->super_CAutomobile,1.0,1.0);
    iVar2 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
  }
  fVar7 = CTimer::ms_fTimeStep;
  if (((int)iVar2 - 0x1bfU < 0x33) &&
     ((1L << ((ulong)((int)iVar2 - 0x1bfU) & 0x3f) & 0x4030000400001U) != 0)) {
    fVar8 = (this->super_CAutomobile).m_aWheelAngularVelocity[1];
    fVar9 = fVar8 * 1.66;
  }
  else {
    fVar8 = (this->super_CAutomobile).m_aWheelAngularVelocity[1];
    fVar9 = fVar8;
  }
  fVar9 = this->m_fMainRotorAngle - CTimer::ms_fTimeStep * fVar9;
  this->m_fMainRotorAngle = fVar9;
  if (fVar9 < -6.2831855) {
    do {
      fVar9 = fVar9 + 6.2831855;
    } while (fVar9 < -6.2831855);
    this->m_fMainRotorAngle = fVar9;
  }
  fVar9 = 2.0;
  if (iVar2 != 0x1a1) {
    fVar9 = 2.3;
  }
  for (fVar7 = this->m_fRearRotorAngle - fVar8 * fVar9 * fVar7; 6.2831855 < fVar7;
      fVar7 = fVar7 + -6.2831855) {
  }
  pRVar4 = (this->super_CAutomobile).m_aCarNodes[0xc];
  this->m_fRearRotorAngle = fVar7;
  if (pRVar4 != (RwFrame *)0x0) {
    CMatrix::Attach(&CStack_a0,&pRVar4->modelling,false);
    local_b0.y = CStack_a0.ty;
    local_b0.x = CStack_a0.tx;
    local_b0.z = CStack_a0.tz;
    CMatrix::SetRotateZ(&CStack_a0,this->m_fMainRotorAngle);
    CStack_a0.tx = local_b0.x + CStack_a0.tx;
    CStack_a0.ty = local_b0.y + CStack_a0.ty;
    CStack_a0.tz = local_b0.z + CStack_a0.tz;
    CMatrix::UpdateRW(&CStack_a0);
  }
  pRVar4 = (this->super_CAutomobile).m_aCarNodes[0xd];
  if (pRVar4 != (RwFrame *)0x0) {
    CMatrix::Attach(&CStack_a0,&pRVar4->modelling,false);
    local_b0.y = CStack_a0.ty;
    local_b0.x = CStack_a0.tx;
    local_b0.z = CStack_a0.tz;
    CMatrix::SetRotateZ(&CStack_a0,this->m_fMainRotorAngle);
    CStack_a0.tx = local_b0.x + CStack_a0.tx;
    CStack_a0.ty = local_b0.y + CStack_a0.ty;
    CStack_a0.tz = local_b0.z + CStack_a0.tz;
    CMatrix::UpdateRW(&CStack_a0);
  }
  pRVar4 = (this->super_CAutomobile).m_aCarNodes[0xe];
  if (pRVar4 != (RwFrame *)0x0) {
    CMatrix::Attach(&CStack_a0,&pRVar4->modelling,false);
    local_b0.y = CStack_a0.ty;
    local_b0.x = CStack_a0.tx;
    local_b0.z = CStack_a0.tz;
    CMatrix::SetRotateX(&CStack_a0,this->m_fRearRotorAngle);
    CStack_a0.tx = local_b0.x + CStack_a0.tx;
    CStack_a0.ty = local_b0.y + CStack_a0.ty;
    CStack_a0.tz = local_b0.z + CStack_a0.tz;
    CMatrix::UpdateRW(&CStack_a0);
  }
  pRVar4 = (this->super_CAutomobile).m_aCarNodes[0xf];
  if (pRVar4 != (RwFrame *)0x0) {
    CMatrix::Attach(&CStack_a0,&pRVar4->modelling,false);
    local_b0.y = CStack_a0.ty;
    local_b0.x = CStack_a0.tx;
    local_b0.z = CStack_a0.tz;
    CMatrix::SetRotateX(&CStack_a0,this->m_fRearRotorAngle);
    CStack_a0.tx = local_b0.x + CStack_a0.tx;
    CStack_a0.ty = local_b0.y + CStack_a0.ty;
    CStack_a0.tz = local_b0.z + CStack_a0.tz;
    CMatrix::UpdateRW(&CStack_a0);
  }
  CShadows::StoreShadowForVehicle((CVehicle *)this,VEHICLE_SHADOW_HELI);
  CMatrix::~CMatrix(&CStack_a0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x794f64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x794f64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x794f84` | **CALL** | `` | `(ram, 0x31c1f0, 8), (unique, 0x10000652, 8)` | Direct function call |
| 3 | `0x794f84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x794f84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x794f84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x794f84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x794f84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x794f84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x794f84` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x794f84` | **CAST** | `(unique, 0x10000652, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x794f8c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x794f8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x794f8c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x794f8c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x794f8c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x794f8c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x794f8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ee, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x794f94` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x794f98` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x794f9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x794f9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc59, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x794fa0` | **LOAD** | `(unique, 0x1000065a, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x794fa0` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x794fa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x794fa0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000065a, 8)` | Type cast without changing bit representation |
| 26 | `0x794fa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x794fa4` | **CBRANCH** | `` | `(ram, 0x79503c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x794fa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x794fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x794fb0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 31 | `0x794fb0` | **CBRANCH** | `` | `(ram, 0x79503c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x794fbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3250a0, 8), (const, 0x13, 1), (const, 0x6, 1)` | Direct function call |
| 33 | `0x794fbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x794fbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x794fbc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x794fbc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x794fbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x794fbc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x794fbc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x794fbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x794fbc` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x794fc0` | **CBRANCH** | `` | `(ram, 0x79503c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x794fd0` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 44 | `0x794fd0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x794fd0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x40600000, 4)` | Direct copy/assignment of a value |
| 46 | `0x794fd4` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 47 | `0x794fd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x794fd8` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x794fd8` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x794fd8` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x794fd8` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x794fd8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x794fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x794fe0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000662, 8)` | Direct function call |
| 55 | `0x794fe0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x794fe0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x794fe0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x794fe0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x794fe0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x794fe0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x794fe0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x794fe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x794fe0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x794fe0` | **CAST** | `(unique, 0x10000662, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 65 | `0x794ffc` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(register, 0x4000, 8), (const, 0xc34, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x794ffc` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x794ffc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 68 | `0x794ffc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8)` | Load value from memory address |
| 69 | `0x794ffc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000636, 8)` | Load value from memory address |
| 70 | `0x795004` | **CALL** | `` | `(ram, 0x796d5c, 8), (register, 0x4040, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 71 | `0x795004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x795004` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x795004` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x795004` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x795004` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x795004` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x795004` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 78 | `0x795004` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x795004` | **COPY** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4)` | Direct copy/assignment of a value |
| 80 | `0x79503c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x79503c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x79503c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x79503c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x79503c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x79503c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x79503c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x79503c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x79503c` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x795040` | **CALL** | `` | `(ram, 0x324040, 8), (unique, 0x1000066a, 8)` | Direct function call |
| 90 | `0x795040` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x795040` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x795040` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x795040` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x795040` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x795040` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x795040` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x795040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x795040` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x795040` | **CAST** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x795044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x795044` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x795044` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x795044` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000028e, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x795044` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x795048` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x795048` | **CBRANCH** | `` | `(ram, 0x7950f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x795048` | **INT_AND** | `(unique, 0x1000015a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 108 | `0x79504c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8)` | Load value from memory address |
| 109 | `0x79504c` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x79504c` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x79504c` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x79504c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x79504c` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x79504c` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x795054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x795054` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x795058` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x795058` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x795058` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x795058` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x795058` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x795058` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x795058` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x795058` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x795058` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x795058` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x79505c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x795060` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x795060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002be, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x79506c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 131 | `0x79506c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x79506c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x79506c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x79506c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x79506c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x79506c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x79506c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x79506c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x79506c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x79506c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x79506c` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x79506c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x795070` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 144 | `0x795074` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 145 | `0x795074` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x795080` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 147 | `0x795084` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 148 | `0x795088` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 149 | `0x79508c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 150 | `0x795098` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 151 | `0x79509c` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (unique, 0x10000118, 4), (...` | Direct function call |
| 152 | `0x79509c` | **SUBPIECE** | `(unique, 0x10000118, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x79509c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x79509c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x79509c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x79509c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x79509c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x79509c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x79509c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x79509c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x79509c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x79509c` | **CAST** | `(unique, 0x10000672, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 163 | `0x7950a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x7950a0` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7950a0` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7950a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f6, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7950ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x7950ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7950b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)` | Floating-point addition |
| 170 | `0x7950b4` | **CBRANCH** | `` | `(ram, 0x7950c0, 1), (unique, 0x1000015f, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7950b4` | **FLOAT_LESS** | `(unique, 0x1000015f, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 172 | `0x7950b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 173 | `0x7950b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7950bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 175 | `0x7950bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 176 | `0x7950c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 177 | `0x7950c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7950c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x7950c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 180 | `0x7950c8` | **CBRANCH** | `` | `(ram, 0x7950e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 181 | `0x7950cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x7950cc` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7950cc` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7950cc` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7950cc` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000346, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7950cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000356, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7950d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 188 | `0x7950d0` | **CBRANCH** | `` | `(ram, 0x7950dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7950d0` | **INT_RIGHT** | `(unique, 0x1000015b, 1)` | `(unique, 0x1000067a, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x7950d0` | **INT_AND** | `(unique, 0x1000015c, 1)` | `(unique, 0x1000015b, 1), (const, 0x1, 1)` | Bitwise AND |
| 191 | `0x7950d0` | **CAST** | `(unique, 0x1000067a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 192 | `0x7950d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x7950d4` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7950d4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7950d4` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000037e, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7950d4` | **INT_ADD** | `(unique, 0x10000683, 8)` | `(unique, 0x1000067b, 8), (const, 0x2, 8)` | Integer addition |
| 197 | `0x7950d4` | **CAST** | `(unique, 0x1000067b, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 198 | `0x7950d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000683, 8)` | Type cast without changing bit representation |
| 199 | `0x7950d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 200 | `0x7950d8` | **CBRANCH** | `` | `(ram, 0x7950e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7950d8` | **INT_RIGHT** | `(unique, 0x1000015d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x7950d8` | **INT_AND** | `(unique, 0x1000015e, 1)` | `(unique, 0x1000015d, 1), (const, 0x1, 1)` | Bitwise AND |
| 203 | `0x7950dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 204 | `0x7950e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 205 | `0x7950e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x7950e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 207 | `0x7950e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7950e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 209 | `0x7950e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7950e8` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7950e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x7950ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 213 | `0x7950f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x7950f4` | **CBRANCH** | `` | `(ram, 0x79506c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7950f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7950f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7950f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7950f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7950f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7950f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7950f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7950f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7950f8` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x795104` | **CALL** | `` | `(ram, 0x31c5f0, 8), (unique, 0x1000068b, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 225 | `0x795104` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x795104` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x795104` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x795104` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x795104` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x795104` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x795104` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x795104` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x795104` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x795104` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x795114` | **CALL** | `` | `(ram, 0x31c5f0, 8), (unique, 0x10000693, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 236 | `0x795114` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x795114` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x795114` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x795114` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x795114` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x795114` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x795114` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x795114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x795114` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x795114` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x795124` | **CALL** | `` | `(ram, 0x31c5f0, 8), (unique, 0x1000069b, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 247 | `0x795124` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x795124` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x795124` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x795124` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x795124` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x795124` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x795124` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x795124` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x795124` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x795124` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x795134` | **CALL** | `` | `(ram, 0x31c5f0, 8), (unique, 0x100006a3, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 258 | `0x795134` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x795134` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x795134` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x795134` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x795134` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x795134` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x795134` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x795134` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x795134` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x795134` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x795138` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 269 | `0x795138` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x795138` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x795138` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x795138` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x795138` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003de, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x79513c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1d1, 2)` | Integer inequality comparison (!=) |
| 275 | `0x795144` | **CBRANCH** | `` | `(ram, 0x795164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x795148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1f5, 2)` | Integer inequality comparison (!=) |
| 277 | `0x79514c` | **CBRANCH** | `` | `(ram, 0x795164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x79515c` | **CALL** | `` | `(ram, 0x32b710, 8), (unique, 0x100006ab, 8), (const, 0x3f800000, 4), ...` | Direct function call |
| 279 | `0x79515c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x79515c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x79515c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x79515c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x79515c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x79515c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x79515c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x79515c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x79515c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x79515c` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x795160` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 290 | `0x795160` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x795160` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x795160` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x795160` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x10000416, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x795160` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000426, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x795164` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 296 | `0x795164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x795164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x795164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x795164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x795164` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x795164` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x795164` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x795164` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x795164` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x795164` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x795164` | **COPY** | `(unique, 0x1000063e, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 307 | `0x795168` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1bf, 4)` | Integer subtraction |
| 308 | `0x795168` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 309 | `0x795170` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x33, 4)` | Unsigned integer less-than (<) |
| 310 | `0x795170` | **CBRANCH** | `` | `(ram, 0x7953f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 311 | `0x795178` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 312 | `0x795178` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 313 | `0x79518c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4030000400001, 8)` | Bitwise AND |
| 314 | `0x795190` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 315 | `0x795190` | **CBRANCH** | `` | `(ram, 0x7953f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 316 | `0x795198` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x795198` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x795198` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x1000043e, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x795198` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000044e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x7951a0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3fd47ae1, 4)` | Floating-point multiplication |
| 321 | `0x7951a0` | **COPY** | `(unique, 0x1000064a, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 322 | `0x7951a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7951a4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000064a, 4), (unique, 0x1000064e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7951ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x7951ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7951bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 327 | `0x7951bc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 328 | `0x7951c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 329 | `0x7951c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7951c0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7951c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7951c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0xc0c90fdb, 4)` | Floating-point less-than |
| 333 | `0x7951c8` | **CBRANCH** | `` | `(ram, 0x7951e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 334 | `0x7951d4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 335 | `0x7951d4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x7951d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0xc0c90fdb, 4)` | Floating-point less-than |
| 337 | `0x7951dc` | **CBRANCH** | `` | `(ram, 0x7951d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7951e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 339 | `0x7951e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7951e0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7951e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7951e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 2), (const, 0x1a1, 2)` | Integer inequality comparison (!=) |
| 343 | `0x7951e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7951e4` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7951ec` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x40133333, 4)` | Direct copy/assignment of a value |
| 346 | `0x7951f0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x7951f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe4, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x795200` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 349 | `0x795200` | **CBRANCH** | `` | `(ram, 0x795204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 350 | `0x795200` | **COPY** | `(unique, 0x10000642, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 351 | `0x795200` | **COPY** | `(unique, 0x10000646, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 352 | `0x795204` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 353 | `0x795204` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000642, 4), (unique, 0x10000646, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x795208` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (unique, 0x1000063e, 4)` | Floating-point multiplication |
| 355 | `0x795208` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 356 | `0x795210` | **FLOAT_LESS** | `(unique, 0x100001a5, 1)` | `(const, 0x40c90fdb, 4), (unique, 0x100001a1, 4)` | Floating-point less-than |
| 357 | `0x795210` | **CBRANCH** | `` | `(ram, 0x795220, 1), (unique, 0x100001a5, 1)` | Conditional branch based on boolean condition |
| 358 | `0x795210` | **MULTIEQUAL** | `(unique, 0x100001a1, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x795214` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100001a1, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 360 | `0x795220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x795220` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x795220` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x10000486, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x795220` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000496, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x795224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001a1, 4)` | Store value to memory address |
| 365 | `0x795224` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x795224` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x795224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x795228` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 369 | `0x795228` | **CBRANCH** | `` | `(ram, 0x79528c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 370 | `0x79522c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x795230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x795238` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 373 | `0x795238` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x795238` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x795238` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x795238` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x795238` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x795238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x795238` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x795240` | **PIECE** | `(unique, 0x10000160, 8)` | `(unique, 0x10000164, 4), (unique, 0x10000160, 4)` | Concatenate two values into a larger one |
| 381 | `0x795240` | **COPY** | `(unique, 0x10000164, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 382 | `0x795240` | **COPY** | `(unique, 0x10000160, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 383 | `0x795244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x795248` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 385 | `0x795250` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 386 | `0x795250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x795254` | **CALL** | `` | `(ram, 0x32f6d0, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 388 | `0x795254` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000160, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x795254` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x795254` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x795254` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x795254` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x795254` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x795254` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x795254` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x795254` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x795258` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 398 | `0x795258` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 399 | `0x795260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x795264` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| 401 | `0x795274` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 402 | `0x795280` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 403 | `0x795288` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 404 | `0x795288` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x795288` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x795288` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x795288` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x795288` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x795288` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x795288` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x795288` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x795288` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x79528c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x79528c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x79528c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x79528c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x79528c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x79528c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x79528c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x79528c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x79528c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x79528c` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x79528c` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x79528c` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x100004de, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x79528c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004ee, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x795290` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 427 | `0x795290` | **CBRANCH** | `` | `(ram, 0x7952f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 428 | `0x795294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x795298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7952a0` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 431 | `0x7952a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7952a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7952a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7952a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7952a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7952a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7952a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7952a0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7952a8` | **PIECE** | `(unique, 0x10000168, 8)` | `(unique, 0x1000016c, 4), (unique, 0x10000168, 4)` | Concatenate two values into a larger one |
| 440 | `0x7952a8` | **COPY** | `(unique, 0x1000016c, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 441 | `0x7952a8` | **COPY** | `(unique, 0x10000168, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 442 | `0x7952ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7952b0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 444 | `0x7952b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 445 | `0x7952b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7952bc` | **CALL** | `` | `(ram, 0x32f6d0, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 447 | `0x7952bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000168, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7952bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7952bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7952bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7952bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7952bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7952bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7952bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7952bc` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7952c0` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 457 | `0x7952c0` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 458 | `0x7952c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7952cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| 460 | `0x7952dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 461 | `0x7952e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 462 | `0x7952f0` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 463 | `0x7952f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7952f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7952f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7952f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7952f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7952f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7952f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7952f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7952f0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7952f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 473 | `0x7952f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7952f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7952f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7952f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7952f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7952f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7952f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7952f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7952f4` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7952f4` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x7952f4` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x1000052e, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7952f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000053e, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x7952f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 486 | `0x7952f8` | **CBRANCH** | `` | `(ram, 0x79535c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 487 | `0x7952fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x795300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x795308` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 490 | `0x795308` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x795308` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x795308` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x795308` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x795308` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x795308` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x795308` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x795308` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x795308` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x795310` | **PIECE** | `(unique, 0x10000170, 8)` | `(unique, 0x10000174, 4), (unique, 0x10000170, 4)` | Concatenate two values into a larger one |
| 500 | `0x795310` | **COPY** | `(unique, 0x10000174, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 501 | `0x795310` | **COPY** | `(unique, 0x10000170, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 502 | `0x795314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x795318` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 504 | `0x795320` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x795320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe4, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x795324` | **CALL** | `` | `(ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 507 | `0x795324` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000170, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x795324` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x795324` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x795324` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x795324` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x795324` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x795324` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x795324` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x795324` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x795328` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 517 | `0x795328` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 518 | `0x795330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x795334` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| 520 | `0x795344` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 521 | `0x795350` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 522 | `0x795358` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 523 | `0x795358` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x795358` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x795358` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x795358` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x795358` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x795358` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x795358` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x795358` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x795358` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x79535c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x79535c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x79535c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x79535c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x79535c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x79535c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x79535c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x79535c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x79535c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x79535c` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x79535c` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x79535c` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x1000057e, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x79535c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000058e, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x795360` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 546 | `0x795360` | **CBRANCH** | `` | `(ram, 0x7953c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 547 | `0x795364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x795368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x795370` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 550 | `0x795370` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x795370` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x795370` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x795370` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x795370` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x795370` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x795370` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x795370` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x795370` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x795378` | **PIECE** | `(unique, 0x10000178, 8)` | `(unique, 0x1000017c, 4), (unique, 0x10000178, 4)` | Concatenate two values into a larger one |
| 560 | `0x795378` | **COPY** | `(unique, 0x1000017c, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 561 | `0x795378` | **COPY** | `(unique, 0x10000178, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 562 | `0x79537c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x795380` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 564 | `0x795388` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 565 | `0x795388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbe4, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x79538c` | **CALL** | `` | `(ram, 0x326560, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 567 | `0x79538c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000178, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x79538c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x79538c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x79538c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x79538c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x79538c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x79538c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x79538c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x79538c` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x795390` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 577 | `0x795390` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 578 | `0x795398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x79539c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| 580 | `0x7953ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 581 | `0x7953b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 582 | `0x7953c0` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 583 | `0x7953c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7953c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7953c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7953c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7953c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7953c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7953c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7953c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7953c0` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7953c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x7953c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x7953c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x7953c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x7953c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x7953c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x7953c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x7953c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x7953c4` | **MULTIEQUAL** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x7953cc` | **CALL** | `` | `(ram, 0x330b20, 8), (unique, 0x100006b3, 8), (const, 0x2, 4)` | Direct function call |
| 602 | `0x7953cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7953cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7953cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7953cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7953cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7953cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7953cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7953cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7953cc` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7953cc` | **CAST** | `(unique, 0x100006b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 612 | `0x7953d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7953d4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 614 | `0x7953d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7953d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7953d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7953d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7953d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7953d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7953d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7953d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7953d4` | **INDIRECT** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7953f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 624 | `0x7953f0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 625 | `0x7953f0` | **COPY** | `(ram, 0xdb2fa8, 4)` | `(ram, 0xdb2fa8, 4)` | Direct copy/assignment of a value |
| 626 | `0x7953f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 627 | `0x7953f4` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x7953f4` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005d6, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x7953f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005e6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x7953fc` | **BRANCH** | `` | `(ram, 0x7951a4, 1)` | Unconditional jump to target address |
| 631 | `0x7953fc` | **COPY** | `(unique, 0x1000064e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 43 | 4060 | 4017 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4028 | 4060 | 32 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4051 | 4052 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4052 | 4052 | 0 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4029 | 4060 | 31 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4029 | 4058 | 29 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4030 | 4059 | 29 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4031 | 4059 | 28 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4031 | 4059 | 28 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4032 | 4058 | 26 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4032 | 4033 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4033 | 4034 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4034 | 4035 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4035 | 4057 | 22 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4036 | 4057 | 21 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4037 | 4057 | 20 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4037 | 4038 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4038 | 4039 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4039 | 4056 | 17 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4040 | 4056 | 16 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4040 | 4041 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4041 | 4042 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4042 | 4055 | 13 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4043 | 4055 | 12 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4043 | 4044 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4044 | 4045 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4045 | 4054 | 9 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4046 | 4054 | 8 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4046 | 4047 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4047 | 4048 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4048 | 4053 | 5 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4049 | 4053 | 4 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4049 | 4050 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4050 | 4050 | 0 |
| this | (register, 0x4000, 8) | ? | — | 146 | 4702 | 4556 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 103 | 1172 | 1069 |
| fVar9 | (unique, 0x10000642, 4) | ? | — | 2894 | 4685 | 1791 |
| fVar9 | (unique, 0x10000646, 4) | ? | — | 2894 | 4686 | 1792 |
| fVar9 | (unique, 0x1000064a, 4) | ? | — | 3775 | 4687 | 912 |
| fVar9 | (unique, 0x1000064e, 4) | ? | — | 3775 | 4688 | 913 |
| fVar9 | (register, 0x5020, 4) | ? | — | 258 | 301 | 43 |
| fVar9 | (register, 0x5060, 4) | ? | — | 464 | 3775 | 3311 |
| fVar9 | (register, 0x5060, 4) | ? | — | 489 | 3781 | 3292 |
| fVar9 | (register, 0x5060, 4) | ? | — | 489 | 3791 | 3302 |
| fVar9 | (register, 0x5060, 4) | ? | — | 465 | 3785 | 3320 |
| fVar9 | (register, 0x5080, 4) | ? | — | 557 | 2894 | 2337 |
| fVar9 | (register, 0x5140, 4) | ? | — | 207 | 3844 | 3637 |
| fVar8 | (register, 0x5000, 4) | ? | — | 557 | 2120 | 1563 |
| fVar8 | (register, 0x5000, 4) | ? | — | 426 | 2120 | 1694 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1106 | 4688 | 3582 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 601 | 4621 | 4020 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 715 | 4631 | 3916 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 827 | 4641 | 3814 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 939 | 4651 | 3712 |
| uVar3 | (register, 0x4040, 8) | ? | — | 126 | 4673 | 4547 |
| iVar2 | (unique, 0x4a500, 2) | ? | — | 391 | 4521 | 4130 |
| iVar2 | (unique, 0x4bb00, 2) | ? | — | 353 | 4521 | 4168 |
| iVar2 | (register, 0x4040, 2) | ? | — | 394 | 4521 | 4127 |
| local_b0 | (unique, 0x10000160, 8) | ? | — | 3864 | 3921 | 57 |
| local_b0 | (unique, 0x10000168, 8) | ? | — | 3867 | 3922 | 55 |
| local_b0 | (unique, 0x10000170, 8) | ? | — | 3870 | 3923 | 53 |
| local_b0 | (unique, 0x10000178, 8) | ? | — | 3873 | 3924 | 51 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3853 | 3853 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3853 | 3886 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3854 | 3886 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3877 | 4668 | 791 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3877 | 3878 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3878 | 3878 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3855 | 3886 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3855 | 3884 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3856 | 3885 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3857 | 3885 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3857 | 3885 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3858 | 3884 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3858 | 3859 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3859 | 3860 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3860 | 3861 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3861 | 3883 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3862 | 3883 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3882 | 3883 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3845 | 3865 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3865 | 3882 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3881 | 3882 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3846 | 3868 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3868 | 3881 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3869 | 3881 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3869 | 3869 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3847 | 3871 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3871 | 3880 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3872 | 3880 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3872 | 3872 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3848 | 3874 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3874 | 3879 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3875 | 3879 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3875 | 3876 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3876 | 3876 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 84 | 89 | 5 |
| fVar7 | (unique, 0x100001a1, 4) | ? | — | 577 | 4436 | 3859 |
| fVar7 | (unique, 0x1000063e, 4) | ? | — | 562 | 4684 | 4122 |
| fVar7 | (register, 0x5000, 4) | ? | — | 190 | 200 | 10 |
| fVar7 | (register, 0x5000, 4) | ? | — | 310 | 2117 | 1807 |
| fVar7 | (register, 0x5000, 4) | ? | — | 277 | 2121 | 1844 |
| fVar7 | (register, 0x5000, 4) | ? | — | 301 | 2117 | 1816 |
| fVar7 | (register, 0x5000, 4) | ? | — | 241 | 2121 | 1880 |
| fVar7 | (register, 0x5000, 4) | ? | — | 256 | 2121 | 1865 |
| fVar7 | (register, 0x5000, 4) | ? | — | 563 | 4436 | 3873 |
| fVar7 | (register, 0x5000, 4) | ? | — | 579 | 4436 | 3857 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 2074 | 4560 | 2486 |
| pfVar6 | (unique, 0x23700, 8) | ? | — | 2074 | 4587 | 2513 |
| pfVar6 | (register, 0x40b0, 8) | ? | — | 172 | 4587 | 4415 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 305 | 2072 | 1767 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 305 | 3735 | 3430 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 147 | 2072 | 1925 |
| this_00 | (register, 0x40a0, 8) | ? | — | 213 | 4690 | 4477 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHeli * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x79503c | INDIRECT@0x795040 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x79506c | INDIRECT@0x79509c |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x7950f8 | INDIRECT@0x795104 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x795164 | INDIRECT@0x795238, MULTIEQUAL@0x79528c |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x79528c | INDIRECT@0x7952a0, MULTIEQUAL@0x7952f4 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x7952f4 | INDIRECT@0x795308, MULTIEQUAL@0x79535c |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x79535c | INDIRECT@0x795370, MULTIEQUAL@0x7953c4 |
| CStack_a0 | (stack, 0xffffffffffffffa0, 8) | 0x7953c4 | INDIRECT@0x7953cc |
| fVar9 | (register, 0x5060, 4) | 0x7951a4 | FLOAT_MULT@0x7951bc |
| fVar9 | (register, 0x5060, 4) | 0x7951d4 | FLOAT_ADD@0x7951d4 |
| fVar9 | (register, 0x5080, 4) | 0x795204 | FLOAT_MULT@0x795204 |
| fVar8 | (register, 0x5000, 4) | 0x7951a4 | FLOAT_MULT@0x795204 |
| iVar2 | (register, 0x4040, 2) | 0x795164 | INT_SEXT@0x795164, INT_NOTEQUAL@0x7951e4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79503c | INDIRECT@0x795040 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79506c | INDIRECT@0x79509c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7950f8 | INDIRECT@0x795104 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x795164 | MULTIEQUAL@0x79528c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79528c | MULTIEQUAL@0x7952f4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7952f4 | INDIRECT@0x795308, MULTIEQUAL@0x79535c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x79535c | INDIRECT@0x795370, MULTIEQUAL@0x7953c4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7953c4 | INDIRECT@0x7953cc |
| fVar7 | (unique, 0x100001a1, 4) | 0x795210 | FLOAT_LESS@0x795210, FLOAT_ADD@0x795214, STORE@0x795224 |
| fVar7 | (register, 0x5000, 4) | 0x7950e4 | STORE@0x7950e8 |
| fVar7 | (register, 0x5000, 4) | 0x7950c0 | FLOAT_LESSEQUAL@0x7950c8, FLOAT_SUB@0x7950dc, MULTIEQUAL@0x7950e4, MULTIEQUAL@0x7950e4 |
| pfVar6 | (register, 0x40b0, 8) | 0x79506c | PTRADD@0x79506c, LOAD@0x795070, PTRADD@0x795074, PTRADD@0x7950b8, PTRADD@0x7950c0, PTRA... |
| lVar5 | (register, 0x40a8, 8) | 0x79506c | SUBPIECE@0x79509c, INT_ADD@0x7950e4 |

### SSA Def-Use Graph

Nodes: 114 | Edges: 318

## Decompiler AST

Nodes: 1302 | Edges: 1301

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x794f64 | — |
| block_1 | BlockNode | B1 | 0x794fa8 | — |
| block_2 | BlockNode | B2 | 0x794fb4 | — |
| block_3 | BlockNode | B3 | 0x794fc4 | — |
| block_4 | BlockNode | B4 | 0x79503c | — |
| block_5 | BlockNode | B5 | 0x79504c | — |
| block_6 | BlockNode | B6 | 0x79506c | — |
| block_7 | BlockNode | B7 | 0x7950b8 | — |
| block_8 | BlockNode | B8 | 0x7950c0 | — |
| block_9 | BlockNode | B9 | 0x7950cc | — |
| block_10 | BlockNode | B10 | 0x7950d4 | — |
| block_11 | BlockNode | B11 | 0x7950dc | — |
| block_12 | BlockNode | B12 | 0x7950e4 | — |
| block_13 | BlockNode | B13 | 0x7950f8 | — |
| block_14 | BlockNode | B14 | 0x795148 | — |
| block_15 | BlockNode | B15 | 0x795150 | — |
| block_16 | BlockNode | B16 | 0x795164 | — |
| block_17 | BlockNode | B17 | 0x795174 | — |
| block_18 | BlockNode | B18 | 0x7953f4 | — |
| block_19 | BlockNode | B19 | 0x795194 | — |
| block_20 | BlockNode | B20 | 0x7951a4 | — |
| block_21 | BlockNode | B21 | 0x7951d4 | — |
| block_22 | BlockNode | B22 | 0x7951e0 | — |
| block_23 | BlockNode | B23 | 0x7951e4 | — |
| block_24 | BlockNode | B24 | 0x795200 | — |
| block_25 | BlockNode | B25 | 0x795204 | — |
| block_26 | BlockNode | B26 | 0x795210 | — |
| block_27 | BlockNode | B27 | 0x795214 | — |
| block_28 | BlockNode | B28 | 0x795220 | — |
| block_29 | BlockNode | B29 | 0x79522c | — |
| block_30 | BlockNode | B30 | 0x79528c | — |
| block_31 | BlockNode | B31 | 0x795294 | — |
| block_32 | BlockNode | B32 | 0x7952f4 | — |
| block_33 | BlockNode | B33 | 0x7952fc | — |
| block_34 | BlockNode | B34 | 0x79535c | — |
| block_35 | BlockNode | B35 | 0x795364 | — |
| block_36 | BlockNode | B36 | 0x7953c4 | — |
| stmt_0 | StmtNode | assignment | 0x794f64 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x794f64 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | call | 0x794f84 | 2 |
| expr_5 | ExprNode | None (ram, 0x31c1f0, 8), (unique, 0x10000652, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x794f84 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x794f84 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x794f84 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x794f84 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x794f84 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x794f84 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x794f84 | 9 |
| expr_19 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x794f84 | 10 |
| expr_21 | ExprNode | (unique, 0x10000652, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x794f8c | 11 |
| expr_23 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x794f8c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x794f8c | 13 |
| expr_27 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x794f8c | 14 |
| expr_29 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x794f8c | 15 |
| expr_31 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x794f8c | 16 |
| expr_33 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x794f8c | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ee, 8), (const, 0x32, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x794f94 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x794f98 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x794f9c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x794f9c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc59, 8) | — | — |
| stmt_44 | StmtNode | load | 0x794fa0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000065a, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x794fa0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a6, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x794fa0 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x794fa0 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000065a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x794fa4 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x794fa4 | 27 |
| expr_55 | ExprNode | None (ram, 0x79503c, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x794fa8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x794fa8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc40, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x794fb0 | 30 |
| expr_61 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x794fb0 | 31 |
| expr_63 | ExprNode | None (ram, 0x79503c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_64 | StmtNode | call | 0x794fbc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x3250a0, 8), (const, 0x13, 1), (const, 0x6, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x794fbc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x794fbc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x54, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x794fbc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x794fbc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x794fbc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x794fbc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x54, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x794fbc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x54, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x794fbc | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x54, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x794fbc | 41 |
| expr_83 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x54, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x794fc0 | 42 |
| expr_85 | ExprNode | None (ram, 0x79503c, 1), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x794fd0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x794fd0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x794fd0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x40600000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x794fd4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0xbe99999a, 4) | — | — |
| stmt_94 | StmtNode | load | 0x794fd8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x794fd8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x794fd8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x794fd8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x794fd8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x794fd8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x794fd8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | call | 0x794fe0 | 54 |
| expr_109 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_110 | StmtNode | assignment | 0x794fe0 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x794fe0 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x794fe0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x794fe0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x67, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x794fe0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x67, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x794fe0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x67, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x794fe0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x67, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x794fe0 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x67, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x794fe0 | 63 |
| expr_127 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x794fe0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000662, 8) (register, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x794ffc | 65 |
| expr_131 | ExprNode | (unique, 0x1000062e, 8) (register, 0x4000, 8), (const, 0xc34, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x794ffc | 66 |
| expr_133 | ExprNode | (unique, 0x10000636, 8) (register, 0x4000, 8), (const, 0xc38, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x794ffc | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | load | 0x794ffc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000062e, 8) | — | — |
| stmt_138 | StmtNode | load | 0x794ffc | 69 |
| expr_139 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000636, 8) | — | — |
| stmt_140 | StmtNode | call | 0x795004 | 70 |
| expr_141 | ExprNode | None (ram, 0x796d5c, 8), (register, 0x4040, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_142 | StmtNode | return | 0x795004 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x795004 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x7e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x795004 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x795004 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x7e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x795004 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x795004 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x795004 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x795004 | 78 |
| expr_157 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x7e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x795004 | 79 |
| expr_159 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x79503c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x79503c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x79503c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x79503c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x79503c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x79503c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x79503c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x79503c | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x79503c | 88 |
| expr_177 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | — | — |
| stmt_178 | StmtNode | call | 0x795040 | 89 |
| expr_179 | ExprNode | None (ram, 0x324040, 8), (unique, 0x1000066a, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x795040 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x82, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x795040 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x82, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x795040 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x82, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x795040 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x82, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x795040 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x82, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x795040 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x82, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x795040 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x82, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x795040 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x82, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x795040 | 98 |
| expr_197 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x82, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x795040 | 99 |
| expr_199 | ExprNode | (unique, 0x1000066a, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | load | 0x795044 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x795044 | 101 |
| expr_203 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x795044 | 102 |
| expr_205 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x795044 | 103 |
| expr_207 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000028e, 8), (const, 0x568, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x795044 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029e, 8), (const, 0x3, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x795048 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000015a, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x795048 | 106 |
| expr_213 | ExprNode | None (ram, 0x7950f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x795048 | 107 |
| expr_215 | ExprNode | (unique, 0x1000015a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | load | 0x79504c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000061e, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x79504c | 109 |
| expr_219 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x79504c | 110 |
| expr_221 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x79504c | 111 |
| expr_223 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100005fe, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x79504c | 112 |
| expr_225 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x10000606, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x79504c | 113 |
| expr_227 | ExprNode | (unique, 0x10000616, 8) (unique, 0x1000060e, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x79504c | 114 |
| expr_229 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000616, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x795054 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x795054 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x795058 | 117 |
| expr_235 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x795058 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x92, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x795058 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x92, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x795058 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x92, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x795058 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x92, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x795058 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x795058 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x92, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x795058 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x92, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x795058 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x92, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x795058 | 126 |
| expr_253 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x92, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x79505c | 127 |
| expr_255 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x795060 | 128 |
| expr_257 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x795060 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002be, 8), (const, 0xaa4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x79506c | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x79506c | 131 |
| expr_263 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x79506c | 132 |
| expr_265 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x79506c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x79506c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x79506c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x79506c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x79506c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x79506c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x79506c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x79506c | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x79506c | 141 |
| expr_283 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x79506c | 142 |
| expr_285 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_286 | StmtNode | load | 0x795070 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x795074 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x795074 | 145 |
| expr_291 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffd3, 8), (c... | — | — |
| stmt_292 | StmtNode | assignment | 0x795080 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x795084 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x795088 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x79508c | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x795098 | 150 |
| expr_301 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | call | 0x79509c | 151 |
| expr_303 | ExprNode | None (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (unique, 0x10000118, 4), (uni... | — | — |
| stmt_304 | StmtNode | assignment | 0x79509c | 152 |
| expr_305 | ExprNode | (unique, 0x10000118, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x79509c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xd5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x79509c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xd5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x79509c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x79509c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x79509c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x79509c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xd5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x79509c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x79509c | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x79509c | 161 |
| expr_323 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0xd5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x79509c | 162 |
| expr_325 | ExprNode | (unique, 0x10000672, 8) (register, 0x8, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7950a0 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7950a0 | 164 |
| expr_329 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7950a0 | 165 |
| expr_331 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7950a0 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f6, 8), (const, 0x4a8, 8) | — | — |
| stmt_334 | StmtNode | load | 0x7950ac | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7950ac | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7950b0 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff58, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x7950b4 | 170 |
| expr_341 | ExprNode | None (ram, 0x7950c0, 1), (unique, 0x1000015f, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7950b4 | 171 |
| expr_343 | ExprNode | (unique, 0x1000015f, 1) (const, 0x0, 4), (register, 0x5140, 4) | — | — |
| stmt_344 | StmtNode | load | 0x7950b8 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7950b8 | 173 |
| expr_347 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_348 | StmtNode | assignment | 0x7950bc | 174 |
| expr_349 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5140, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7950bc | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_352 | StmtNode | load | 0x7950c0 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7950c0 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7950c0 | 178 |
| expr_357 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffec, 8), (c... | — | — |
| stmt_358 | StmtNode | assignment | 0x7950c8 | 179 |
| expr_359 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x7950c8 | 180 |
| expr_361 | ExprNode | None (ram, 0x7950e4, 1), (unique, 0x2800, 1) | — | — |
| stmt_362 | StmtNode | load | 0x7950cc | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7950cc | 182 |
| expr_365 | ExprNode | (unique, 0x10000326, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7950cc | 183 |
| expr_367 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7950cc | 184 |
| expr_369 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000336, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7950cc | 185 |
| expr_371 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000346, 8), (const, 0x64, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7950cc | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000356, 8), (const, 0x3, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7950d0 | 187 |
| expr_375 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000015c, 1), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x7950d0 | 188 |
| expr_377 | ExprNode | None (ram, 0x7950dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7950d0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000015b, 1) (unique, 0x1000067a, 1), (const, 0x2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7950d0 | 190 |
| expr_381 | ExprNode | (unique, 0x1000015c, 1) (unique, 0x1000015b, 1), (const, 0x1, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7950d0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000067a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_384 | StmtNode | load | 0x7950d4 | 192 |
| expr_385 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7950d4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7950d4 | 194 |
| expr_389 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7950d4 | 195 |
| expr_391 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000037e, 8), (const, 0x4b8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7950d4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000683, 8) (unique, 0x1000067b, 8), (const, 0x2, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7950d4 | 197 |
| expr_395 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x1000038e, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7950d4 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000683, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7950d8 | 199 |
| expr_399 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000015e, 1), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x7950d8 | 200 |
| expr_401 | ExprNode | None (ram, 0x7950e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7950d8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000015d, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7950d8 | 202 |
| expr_405 | ExprNode | (unique, 0x1000015e, 1) (unique, 0x1000015d, 1), (const, 0x1, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7950dc | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7950e0 | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7950e0 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7950e4 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7950e4 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_416 | StmtNode | store | 0x7950e8 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7950e8 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x136, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7950e8 | 210 |
| expr_421 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (const, 0x136, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7950e8 | 211 |
| expr_423 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffec, 8), (c... | — | — |
| stmt_424 | StmtNode | assignment | 0x7950ec | 212 |
| expr_425 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7950f0 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x7950f4 | 214 |
| expr_429 | ExprNode | None (ram, 0x79506c, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7950f8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x7950f8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x7950f8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x7950f8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x7950f8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x7950f8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x7950f8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x7950f8 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7950f8 | 223 |
| expr_447 | ExprNode | (ram, 0xdb2fa8, 4) (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | — | — |
| stmt_448 | StmtNode | call | 0x795104 | 224 |
| expr_449 | ExprNode | None (ram, 0x31c5f0, 8), (unique, 0x1000068b, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_450 | StmtNode | assignment | 0x795104 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x14e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x795104 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x14e, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x795104 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x14e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x795104 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x14e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x795104 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x14e, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x795104 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x14e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x794f64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x794f64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x794f84 | (ram, 0x31c1f0, 8)((unique, 0x10000652, 8)) |  | (ram, 0x31c1f0, 8), (unique, 0x10000652, 8) | inferred |
| 3 | 0x794f84 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x22, 4) | inferred |
| 4 | 0x794f84 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x22, 4) | inferred |
| 5 | 0x794f84 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x22, 4) | inferred |
| 6 | 0x794f84 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x22, 4) | inferred |
| 7 | 0x794f84 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x22, 4) | inferred |
| 8 | 0x794f84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22, 4) | inferred |
| 9 | 0x794f84 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x22, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x22, 4) | inferred |
| 10 | 0x794f84 | (unique, 0x10000652, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000652, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x794f8c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x794f8c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 13 | 0x794f8c | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x794f8c | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 15 | 0x794f8c | (unique, 0x100001de, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 16 | 0x794f8c | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 17 | 0x794f8c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ee, 8), (const, 0x32, 8) | inferred |
| 18 | 0x794f94 | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x794f98 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x794f9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x794f9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc59, 8) | inferred |
| 22 | 0x794fa0 | (unique, 0x1000065a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000065a, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x794fa0 | (unique, 0x100001a6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001a6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 24 | 0x794fa0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a6, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x794fa0 | (register, 0x40a0, 8) = cast((unique, 0x1000065a, 8)) | (register, 0x40a0, 8) | (unique, 0x1000065a, 8) | inferred |
| 26 | 0x794fa4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x794fa4 | if ((unique, 0x31500, 1)) goto (ram, 0x79503c, 1) |  | (ram, 0x79503c, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x794fa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x794fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc40, 8) | inferred |
| 30 | 0x794fb0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x794fb0 | if ((unique, 0x2b00, 1)) goto (ram, 0x79503c, 1) |  | (ram, 0x79503c, 1), (unique, 0x2b00, 1) | inferred |
| 32 | 0x794fbc | (register, 0x4000, 1) = (ram, 0x3250a0, 8)((const, 0x13, 1), (const, 0x6, 1)) | (register, 0x4000, 1) | (ram, 0x3250a0, 8), (const, 0x13, 1), (const, 0x6, 1) | inferred |
| 33 | 0x794fbc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x54, 4) | inferred |
| 34 | 0x794fbc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x54, 4) | inferred |
| 35 | 0x794fbc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x54, 4) | inferred |
| 36 | 0x794fbc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x54, 4) | inferred |
| 37 | 0x794fbc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x54, 4) | inferred |
| 38 | 0x794fbc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x54, 4) | inferred |
| 39 | 0x794fbc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x54, 4) | inferred |
| 40 | 0x794fbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x54, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x54, 4) | inferred |
| 41 | 0x794fbc | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x54, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x54, 4) | inferred |
| 42 | 0x794fc0 | if ((register, 0x4000, 1)) goto (ram, 0x79503c, 1) |  | (ram, 0x79503c, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x794fd0 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 44 | 0x794fd0 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x794fd0 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x40600000, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x40600000, 4) | inferred |
| 46 | 0x794fd4 | (stack, 0xffffffffffffff58, 4) = copy((const, 0xbe99999a, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0xbe99999a, 4) | inferred |
| 47 | 0x794fd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x794fd8 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x794fd8 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 50 | 0x794fd8 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 51 | 0x794fd8 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 52 | 0x794fd8 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 53 | 0x794fd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x18, 8) | inferred |
| 54 | 0x794fe0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000662, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000662, 8) | inferred |
| 55 | 0x794fe0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 56 | 0x794fe0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 57 | 0x794fe0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 58 | 0x794fe0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x67, 4) | inferred |
| 59 | 0x794fe0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x67, 4) | inferred |
| 60 | 0x794fe0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x67, 4) | inferred |
| 61 | 0x794fe0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x67, 4) | inferred |
| 62 | 0x794fe0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x67, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x67, 4) | inferred |
| 63 | 0x794fe0 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x67, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x67, 4) | inferred |
| 64 | 0x794fe0 | (unique, 0x10000662, 8) = cast((register, 0x8, 8)) | (unique, 0x10000662, 8) | (register, 0x8, 8) | inferred |
| 65 | 0x794ffc | (unique, 0x1000062e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc34, 8)) | (unique, 0x1000062e, 8) | (register, 0x4000, 8), (const, 0xc34, 8) | inferred |
| 66 | 0x794ffc | (unique, 0x10000636, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0x10000636, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 67 | 0x794ffc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 68 | 0x794ffc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000062e, 8) | exact |
| 69 | 0x794ffc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000636, 8) | exact |
| 70 | 0x795004 | (ram, 0x796d5c, 8)((register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x796d5c, 8), (register, 0x4040, 8), (register, 0x5000, 4), (... | inferred |
| 71 | 0x795004 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x795004 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7e, 4) | inferred |
| 73 | 0x795004 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7e, 4) | inferred |
| 74 | 0x795004 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x7e, 4) | inferred |
| 75 | 0x795004 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7e, 4) | inferred |
| 76 | 0x795004 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e, 4) | inferred |
| 77 | 0x795004 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 78 | 0x795004 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x7e, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x7e, 4) | inferred |
| 79 | 0x795004 | (ram, 0xdb2fa8, 4) = copy((ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4) | inferred |
| 80 | 0x79503c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 81 | 0x79503c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 82 | 0x79503c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 83 | 0x79503c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 84 | 0x79503c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 85 | 0x79503c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 86 | 0x79503c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 87 | 0x79503c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 88 | 0x79503c | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 89 | 0x795040 | (ram, 0x324040, 8)((unique, 0x1000066a, 8)) |  | (ram, 0x324040, 8), (unique, 0x1000066a, 8) | inferred |
| 90 | 0x795040 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x82, 4) | inferred |
| 91 | 0x795040 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x82, 4) | inferred |
| 92 | 0x795040 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x82, 4) | inferred |
| 93 | 0x795040 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x82, 4) | inferred |
| 94 | 0x795040 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x82, 4) | inferred |
| 95 | 0x795040 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x82, 4) | inferred |
| 96 | 0x795040 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x82, 4) | inferred |
| 97 | 0x795040 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x82, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x82, 4) | inferred |
| 98 | 0x795040 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x82, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x82, 4) | inferred |
| 99 | 0x795040 | (unique, 0x1000066a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000066a, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x795044 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x795044 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x795044 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 103 | 0x795044 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x568, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000028e, 8), (const, 0x568, 8) | inferred |
| 104 | 0x795044 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029e, 8), (const, 0x3, 8) | inferred |
| 105 | 0x795048 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000015a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015a, 1), (const, 0x0, 1) | inferred |
| 106 | 0x795048 | if ((unique, 0x30c00, 1)) goto (ram, 0x7950f8, 1) |  | (ram, 0x7950f8, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x795048 | (unique, 0x1000015a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000015a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 108 | 0x79504c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000061e, 8) | exact |
| 109 | 0x79504c | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x79504c | (unique, 0x100005fe, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 111 | 0x79504c | (unique, 0x10000606, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x100005fe, 8), (const, 0x0, 8) | inferred |
| 112 | 0x79504c | (unique, 0x1000060e, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000606, 8), (const, 0x0, 8) | inferred |
| 113 | 0x79504c | (unique, 0x10000616, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 114 | 0x79504c | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 115 | 0x795054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x795054 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x35, 8), (const, 0x8, 8) | inferred |
| 117 | 0x795058 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x795058 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x92, 4) | inferred |
| 119 | 0x795058 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x92, 4) | inferred |
| 120 | 0x795058 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x92, 4) | inferred |
| 121 | 0x795058 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x92, 4) | inferred |
| 122 | 0x795058 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | inferred |
| 123 | 0x795058 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x92, 4) | inferred |
| 124 | 0x795058 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x92, 4) | inferred |
| 125 | 0x795058 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x92, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x92, 4) | inferred |
| 126 | 0x795058 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x92, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x92, 4) | inferred |
| 127 | 0x79505c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x795060 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x795060 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002be, 8), (const, 0xaa4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002be, 8), (const, 0xaa4, 8) | inferred |
| 130 | 0x79506c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 131 | 0x79506c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 132 | 0x79506c | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 133 | 0x79506c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 134 | 0x79506c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 135 | 0x79506c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 136 | 0x79506c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 137 | 0x79506c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 138 | 0x79506c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 139 | 0x79506c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 140 | 0x79506c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 141 | 0x79506c | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 142 | 0x79506c | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 143 | 0x795070 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 144 | 0x795074 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 145 | 0x795074 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x4, 8) | inferred |
| 146 | 0x795080 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x795084 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x795088 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x79508c | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x795098 | (register, 0x5140, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x79509c | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (unique, 0x10000118, 4), (unique, 0x10000672, 8), (const, 0x1, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (unique, 0x10000118, 4),... | inferred |
| 152 | 0x79509c | (unique, 0x10000118, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000118, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 153 | 0x79509c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xd5, 4) | inferred |
| 154 | 0x79509c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd5, 4) | inferred |
| 155 | 0x79509c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd5, 4) | inferred |
| 156 | 0x79509c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd5, 4) | inferred |
| 157 | 0x79509c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd5, 4) | inferred |
| 158 | 0x79509c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xd5, 4) | inferred |
| 159 | 0x79509c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd5, 4) | inferred |
| 160 | 0x79509c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd5, 4) | inferred |
| 161 | 0x79509c | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0xd5, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0xd5, 4) | inferred |
| 162 | 0x79509c | (unique, 0x10000672, 8) = cast((register, 0x8, 8)) | (unique, 0x10000672, 8) | (register, 0x8, 8) | inferred |
| 163 | 0x7950a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x7950a0 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7950a0 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7950a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f6, 8), (const, 0x4a8, 8) | inferred |
| 167 | 0x7950ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x7950ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 169 | 0x7950b0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x7950b4 | if ((unique, 0x1000015f, 1)) goto (ram, 0x7950c0, 1) |  | (ram, 0x7950c0, 1), (unique, 0x1000015f, 1) | inferred |
| 171 | 0x7950b4 | (unique, 0x1000015f, 1) = float_less((const, 0x0, 4), (register, 0x5140, 4)) | (unique, 0x1000015f, 1) | (const, 0x0, 4), (register, 0x5140, 4) | inferred |
| 172 | 0x7950b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 173 | 0x7950b8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 174 | 0x7950bc | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5140, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 175 | 0x7950bc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 176 | 0x7950c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 177 | 0x7950c0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x7950c0 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8) | inferred |
| 179 | 0x7950c8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 180 | 0x7950c8 | if ((unique, 0x2800, 1)) goto (ram, 0x7950e4, 1) |  | (ram, 0x7950e4, 1), (unique, 0x2800, 1) | inferred |
| 181 | 0x7950cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x7950cc | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7950cc | (unique, 0x10000336, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7950cc | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7950cc | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x64, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000346, 8), (const, 0x64, 8) | inferred |
| 186 | 0x7950cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000356, 8), (const, 0x3, 8) | inferred |
| 187 | 0x7950d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000015c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015c, 1), (const, 0x0, 1) | inferred |
| 188 | 0x7950d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7950dc, 1) |  | (ram, 0x7950dc, 1), (unique, 0x30c00, 1) | inferred |
| 189 | 0x7950d0 | (unique, 0x1000015b, 1) = int_right((unique, 0x1000067a, 1), (const, 0x2, 4)) | (unique, 0x1000015b, 1) | (unique, 0x1000067a, 1), (const, 0x2, 4) | inferred |
| 190 | 0x7950d0 | (unique, 0x1000015c, 1) = int_and((unique, 0x1000015b, 1), (const, 0x1, 1)) | (unique, 0x1000015c, 1) | (unique, 0x1000015b, 1), (const, 0x1, 1) | inferred |
| 191 | 0x7950d0 | (unique, 0x1000067a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000067a, 1) | (unique, 0x4a100, 1) | inferred |
| 192 | 0x7950d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x7950d4 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7950d4 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7950d4 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x4b8, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000037e, 8), (const, 0x4b8, 8) | inferred |
| 196 | 0x7950d4 | (unique, 0x10000683, 8) = (unique, 0x1000067b, 8) + (const, 0x2, 8) | (unique, 0x10000683, 8) | (unique, 0x1000067b, 8), (const, 0x2, 8) | exact |
| 197 | 0x7950d4 | (unique, 0x1000067b, 8) = cast((unique, 0x1000038e, 8)) | (unique, 0x1000067b, 8) | (unique, 0x1000038e, 8) | inferred |
| 198 | 0x7950d4 | (unique, 0xbc00, 8) = cast((unique, 0x10000683, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000683, 8) | inferred |
| 199 | 0x7950d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000015e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015e, 1), (const, 0x0, 1) | inferred |
| 200 | 0x7950d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7950e4, 1) |  | (ram, 0x7950e4, 1), (unique, 0x30c00, 1) | inferred |
| 201 | 0x7950d8 | (unique, 0x1000015d, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000015d, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 202 | 0x7950d8 | (unique, 0x1000015e, 1) = int_and((unique, 0x1000015d, 1), (const, 0x1, 1)) | (unique, 0x1000015e, 1) | (unique, 0x1000015d, 1), (const, 0x1, 1) | inferred |
| 203 | 0x7950dc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 204 | 0x7950e0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 205 | 0x7950e0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x7950e4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 207 | 0x7950e4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x7950e8 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 209 | 0x7950e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x136, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x136, 4) | inferred |
| 210 | 0x7950e8 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x136, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x136, 4) | inferred |
| 211 | 0x7950e8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8) | inferred |
| 212 | 0x7950ec | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 213 | 0x7950f0 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 214 | 0x7950f4 | if ((register, 0x108, 1)) goto (ram, 0x79506c, 1) |  | (ram, 0x79506c, 1), (register, 0x108, 1) | inferred |
| 215 | 0x7950f8 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 216 | 0x7950f8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 217 | 0x7950f8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 218 | 0x7950f8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 219 | 0x7950f8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 220 | 0x7950f8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 221 | 0x7950f8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 222 | 0x7950f8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 223 | 0x7950f8 | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 224 | 0x795104 | (ram, 0x31c5f0, 8)((unique, 0x1000068b, 8), (const, 0x4, 4), (const, 0x1, 4)) |  | (ram, 0x31c5f0, 8), (unique, 0x1000068b, 8), (const, 0x4, 4), (cons... | inferred |
| 225 | 0x795104 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x14e, 4) | inferred |
| 226 | 0x795104 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x14e, 4) | inferred |
| 227 | 0x795104 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x14e, 4) | inferred |
| 228 | 0x795104 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x14e, 4) | inferred |
| 229 | 0x795104 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x14e, 4) | inferred |
| 230 | 0x795104 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x14e, 4) | inferred |
| 231 | 0x795104 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x14e, 4) | inferred |
| 232 | 0x795104 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14e, 4) | inferred |
| 233 | 0x795104 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x14e, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x14e, 4) | inferred |
| 234 | 0x795104 | (unique, 0x1000068b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000068b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 235 | 0x795114 | (ram, 0x31c5f0, 8)((unique, 0x10000693, 8), (const, 0x7, 4), (const, 0x1, 4)) |  | (ram, 0x31c5f0, 8), (unique, 0x10000693, 8), (const, 0x7, 4), (cons... | inferred |
| 236 | 0x795114 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x155, 4) | inferred |
| 237 | 0x795114 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x155, 4) | inferred |
| 238 | 0x795114 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x155, 4) | inferred |
| 239 | 0x795114 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x155, 4) | inferred |
| 240 | 0x795114 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x155, 4) | inferred |
| 241 | 0x795114 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x155, 4) | inferred |
| 242 | 0x795114 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x155, 4) | inferred |
| 243 | 0x795114 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x155, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x155, 4) | inferred |
| 244 | 0x795114 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x155, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x155, 4) | inferred |
| 245 | 0x795114 | (unique, 0x10000693, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000693, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 246 | 0x795124 | (ram, 0x31c5f0, 8)((unique, 0x1000069b, 8), (const, 0x2, 4), (const, 0x1, 4)) |  | (ram, 0x31c5f0, 8), (unique, 0x1000069b, 8), (const, 0x2, 4), (cons... | inferred |
| 247 | 0x795124 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15a, 4) | inferred |
| 248 | 0x795124 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15a, 4) | inferred |
| 249 | 0x795124 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x15a, 4) | inferred |
| 250 | 0x795124 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x15a, 4) | inferred |
| 251 | 0x795124 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15a, 4) | inferred |
| 252 | 0x795124 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x15a, 4) | inferred |
| 253 | 0x795124 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15a, 4) | inferred |
| 254 | 0x795124 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15a, 4) | inferred |
| 255 | 0x795124 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x15a, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x15a, 4) | inferred |
| 256 | 0x795124 | (unique, 0x1000069b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000069b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 257 | 0x795134 | (ram, 0x31c5f0, 8)((unique, 0x100006a3, 8), (const, 0x5, 4), (const, 0x1, 4)) |  | (ram, 0x31c5f0, 8), (unique, 0x100006a3, 8), (const, 0x5, 4), (cons... | inferred |
| 258 | 0x795134 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15f, 4) | inferred |
| 259 | 0x795134 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15f, 4) | inferred |
| 260 | 0x795134 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x15f, 4) | inferred |
| 261 | 0x795134 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x15f, 4) | inferred |
| 262 | 0x795134 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15f, 4) | inferred |
| 263 | 0x795134 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x15f, 4) | inferred |
| 264 | 0x795134 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15f, 4) | inferred |
| 265 | 0x795134 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15f, 4) | inferred |
| 266 | 0x795134 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x15f, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x15f, 4) | inferred |
| 267 | 0x795134 | (unique, 0x100006a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 268 | 0x795138 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 269 | 0x795138 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x795138 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 271 | 0x795138 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 272 | 0x795138 | (unique, 0x100003de, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 273 | 0x795138 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003de, 8), (const, 0x32, 8) | inferred |
| 274 | 0x79513c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1d1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1d1, 2) | inferred |
| 275 | 0x795144 | if ((register, 0x108, 1)) goto (ram, 0x795164, 1) |  | (ram, 0x795164, 1), (register, 0x108, 1) | inferred |
| 276 | 0x795148 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1f5, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1f5, 2) | inferred |
| 277 | 0x79514c | if ((register, 0x108, 1)) goto (ram, 0x795164, 1) |  | (ram, 0x795164, 1), (register, 0x108, 1) | inferred |
| 278 | 0x79515c | (ram, 0x32b710, 8)((unique, 0x100006ab, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x32b710, 8), (unique, 0x100006ab, 8), (const, 0x3f800000, 4)... | inferred |
| 279 | 0x79515c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x185, 4) | inferred |
| 280 | 0x79515c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x185, 4) | inferred |
| 281 | 0x79515c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x185, 4) | inferred |
| 282 | 0x79515c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x185, 4) | inferred |
| 283 | 0x79515c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x185, 4) | inferred |
| 284 | 0x79515c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x185, 4) | inferred |
| 285 | 0x79515c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x185, 4) | inferred |
| 286 | 0x79515c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x185, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x185, 4) | inferred |
| 287 | 0x79515c | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x185, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x185, 4) | inferred |
| 288 | 0x79515c | (unique, 0x100006ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 289 | 0x795160 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 290 | 0x795160 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x795160 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 292 | 0x795160 | (unique, 0x10000416, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 293 | 0x795160 | (unique, 0x10000426, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x10000416, 8), (const, 0x0, 8) | inferred |
| 294 | 0x795160 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000426, 8), (const, 0x32, 8) | inferred |
| 295 | 0x795164 | (unique, 0x7cb00, 4) = int_sext((register, 0x4040, 2)) | (unique, 0x7cb00, 4) | (register, 0x4040, 2) | inferred |
| 296 | 0x795164 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 297 | 0x795164 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 298 | 0x795164 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 299 | 0x795164 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 300 | 0x795164 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 301 | 0x795164 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 302 | 0x795164 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 303 | 0x795164 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 304 | 0x795164 | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 305 | 0x795164 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 306 | 0x795164 | (unique, 0x1000063e, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x1000063e, 4) | (ram, 0xcdc580, 4) | inferred |
| 307 | 0x795168 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x1bf, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x1bf, 4) | exact |
| 308 | 0x795168 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 309 | 0x795170 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x33, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x33, 4) | inferred |
| 310 | 0x795170 | if ((unique, 0x1d00, 1)) goto (ram, 0x7953f4, 1) |  | (ram, 0x7953f4, 1), (unique, 0x1d00, 1) | inferred |
| 311 | 0x795178 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 312 | 0x795178 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 313 | 0x79518c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x4030000400001, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4030000400001, 8) | inferred |
| 314 | 0x795190 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 315 | 0x795190 | if ((unique, 0x31600, 1)) goto (ram, 0x7953f4, 1) |  | (ram, 0x7953f4, 1), (unique, 0x31600, 1) | inferred |
| 316 | 0x795198 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x795198 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x795198 | (unique, 0x1000044e, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0xa64, 8)) | (unique, 0x1000044e, 8) | (unique, 0x1000043e, 8), (const, 0xa64, 8) | inferred |
| 319 | 0x795198 | (unique, 0xc000, 8) = ptradd((unique, 0x1000044e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 320 | 0x7951a0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3fd47ae1, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3fd47ae1, 4) | inferred |
| 321 | 0x7951a0 | (unique, 0x1000064a, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000064a, 4) | (register, 0x5060, 4) | inferred |
| 322 | 0x7951a4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 323 | 0x7951a4 | (register, 0x5060, 4) = phi((unique, 0x1000064a, 4), (unique, 0x1000064e, 4)) | (register, 0x5060, 4) | (unique, 0x1000064a, 4), (unique, 0x1000064e, 4) | inferred |
| 324 | 0x7951ac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x7951ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 326 | 0x7951bc | (unique, 0x190f00, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (ram, 0xcdc580, 4), (register, 0x5060, 4) | inferred |
| 327 | 0x7951bc | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 328 | 0x7951c0 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 329 | 0x7951c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d3, 4) | inferred |
| 330 | 0x7951c0 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x1d3, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x1d3, 4) | inferred |
| 331 | 0x7951c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 332 | 0x7951c4 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0xc0c90fdb, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0xc0c90fdb, 4) | inferred |
| 333 | 0x7951c8 | if ((register, 0x100, 1)) goto (ram, 0x7951e4, 1) |  | (ram, 0x7951e4, 1), (register, 0x100, 1) | inferred |
| 334 | 0x7951d4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x40c90fdb, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40c90fdb, 4) | inferred |
| 335 | 0x7951d4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 336 | 0x7951d8 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0xc0c90fdb, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0xc0c90fdb, 4) | inferred |
| 337 | 0x7951dc | if ((register, 0x100, 1)) goto (ram, 0x7951d4, 1) |  | (ram, 0x7951d4, 1), (register, 0x100, 1) | inferred |
| 338 | 0x7951e0 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 339 | 0x7951e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1fd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1fd, 4) | inferred |
| 340 | 0x7951e0 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x1fd, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x1fd, 4) | inferred |
| 341 | 0x7951e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 342 | 0x7951e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 2), (const, 0x1a1, 2)) | (register, 0x108, 1) | (register, 0x4040, 2), (const, 0x1a1, 2) | inferred |
| 343 | 0x7951e4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 344 | 0x7951e4 | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 345 | 0x7951ec | (register, 0x5080, 4) = copy((const, 0x40133333, 4)) | (register, 0x5080, 4) | (const, 0x40133333, 4) | inferred |
| 346 | 0x7951f0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x7951f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe4, 8) | inferred |
| 348 | 0x795200 | (register, 0x5080, 4) = copy((const, 0x40000000, 4)) | (register, 0x5080, 4) | (const, 0x40000000, 4) | inferred |
| 349 | 0x795200 | if ((register, 0x108, 1)) goto (ram, 0x795204, 1) |  | (ram, 0x795204, 1), (register, 0x108, 1) | inferred |
| 350 | 0x795200 | (unique, 0x10000642, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000642, 4) | (register, 0x5080, 4) | inferred |
| 351 | 0x795200 | (unique, 0x10000646, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000646, 4) | (register, 0x5080, 4) | inferred |
| 352 | 0x795204 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 353 | 0x795204 | (register, 0x5080, 4) = phi((unique, 0x10000642, 4), (unique, 0x10000646, 4)) | (register, 0x5080, 4) | (unique, 0x10000642, 4), (unique, 0x10000646, 4) | inferred |
| 354 | 0x795208 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000063e, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (unique, 0x1000063e, 4) | inferred |
| 355 | 0x795208 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 356 | 0x795210 | (unique, 0x100001a5, 1) = float_less((const, 0x40c90fdb, 4), (unique, 0x100001a1, 4)) | (unique, 0x100001a5, 1) | (const, 0x40c90fdb, 4), (unique, 0x100001a1, 4) | inferred |
| 357 | 0x795210 | if ((unique, 0x100001a5, 1)) goto (ram, 0x795220, 1) |  | (ram, 0x795220, 1), (unique, 0x100001a5, 1) | inferred |
| 358 | 0x795210 | (unique, 0x100001a1, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100001a1, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 359 | 0x795214 | (register, 0x5000, 4) = float_add((unique, 0x100001a1, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x100001a1, 4), (const, 0xc0c90fdb, 4) | inferred |
| 360 | 0x795220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x795220 | (unique, 0x10000486, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x795220 | (unique, 0x10000496, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x800, 8)) | (unique, 0x10000496, 8) | (unique, 0x10000486, 8), (const, 0x800, 8) | inferred |
| 363 | 0x795220 | (unique, 0xc200, 8) = ptradd((unique, 0x10000496, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000496, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 364 | 0x795224 | *((unique, 0xc000, 8)) = (unique, 0x100001a1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001a1, 4) | exact |
| 365 | 0x795224 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25b, 4) | inferred |
| 366 | 0x795224 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x25b, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x25b, 4) | inferred |
| 367 | 0x795224 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe4, 8) | inferred |
| 368 | 0x795228 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 369 | 0x795228 | if ((unique, 0x31600, 1)) goto (ram, 0x79528c, 1) |  | (ram, 0x79528c, 1), (unique, 0x31600, 1) | inferred |
| 370 | 0x79522c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 371 | 0x795230 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 372 | 0x795238 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 373 | 0x795238 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x26f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x26f, 4) | inferred |
| 374 | 0x795238 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x26f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x26f, 4) | inferred |
| 375 | 0x795238 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x26f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x26f, 4) | inferred |
| 376 | 0x795238 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x26f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x26f, 4) | inferred |
| 377 | 0x795238 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x26f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x26f, 4) | inferred |
| 378 | 0x795238 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26f, 4) | inferred |
| 379 | 0x795238 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x26f, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x26f, 4) | inferred |
| 380 | 0x795240 | (unique, 0x10000160, 8) = piece((unique, 0x10000164, 4), (unique, 0x10000160, 4)) | (unique, 0x10000160, 8) | (unique, 0x10000164, 4), (unique, 0x10000160, 4) | inferred |
| 381 | 0x795240 | (unique, 0x10000164, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x10000164, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 382 | 0x795240 | (unique, 0x10000160, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x10000160, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 383 | 0x795244 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 384 | 0x795248 | (stack, 0xffffffffffffff58, 4) = copy((stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 385 | 0x795250 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 386 | 0x795250 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 387 | 0x795254 | (ram, 0x32f6d0, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32f6d0, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 388 | 0x795254 | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x10000160, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000160, 8), (const, 0x287, 4) | inferred |
| 389 | 0x795254 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x287, 4) | inferred |
| 390 | 0x795254 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x287, 4) | inferred |
| 391 | 0x795254 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x287, 4) | inferred |
| 392 | 0x795254 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x287, 4) | inferred |
| 393 | 0x795254 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x287, 4) | inferred |
| 394 | 0x795254 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x287, 4) | inferred |
| 395 | 0x795254 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x287, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x287, 4) | inferred |
| 396 | 0x795254 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x287, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x287, 4) | inferred |
| 397 | 0x795258 | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | inferred |
| 398 | 0x795258 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | inferred |
| 399 | 0x795260 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 400 | 0x795264 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 401 | 0x795274 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 402 | 0x795280 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 403 | 0x795288 | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 404 | 0x795288 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2c9, 4) | inferred |
| 405 | 0x795288 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2c9, 4) | inferred |
| 406 | 0x795288 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x2c9, 4) | inferred |
| 407 | 0x795288 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x2c9, 4) | inferred |
| 408 | 0x795288 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x2c9, 4) | inferred |
| 409 | 0x795288 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2c9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2c9, 4) | inferred |
| 410 | 0x795288 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2c9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2c9, 4) | inferred |
| 411 | 0x795288 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c9, 4) | inferred |
| 412 | 0x795288 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x2c9, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x2c9, 4) | inferred |
| 413 | 0x79528c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x79528c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 415 | 0x79528c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 416 | 0x79528c | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 417 | 0x79528c | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 418 | 0x79528c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 419 | 0x79528c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 420 | 0x79528c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 421 | 0x79528c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 422 | 0x79528c | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 423 | 0x79528c | (unique, 0x100004de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x79528c | (unique, 0x100004ee, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x800, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100004de, 8), (const, 0x800, 8) | inferred |
| 425 | 0x79528c | (unique, 0xc200, 8) = ptradd((unique, 0x100004ee, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ee, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 426 | 0x795290 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 427 | 0x795290 | if ((unique, 0x31600, 1)) goto (ram, 0x7952f4, 1) |  | (ram, 0x7952f4, 1), (unique, 0x31600, 1) | inferred |
| 428 | 0x795294 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 429 | 0x795298 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 430 | 0x7952a0 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 431 | 0x7952a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2df, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2df, 4) | inferred |
| 432 | 0x7952a0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2df, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2df, 4) | inferred |
| 433 | 0x7952a0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2df, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2df, 4) | inferred |
| 434 | 0x7952a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2df, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2df, 4) | inferred |
| 435 | 0x7952a0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2df, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2df, 4) | inferred |
| 436 | 0x7952a0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2df, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2df, 4) | inferred |
| 437 | 0x7952a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2df, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2df, 4) | inferred |
| 438 | 0x7952a0 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x2df, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x2df, 4) | inferred |
| 439 | 0x7952a8 | (unique, 0x10000168, 8) = piece((unique, 0x1000016c, 4), (unique, 0x10000168, 4)) | (unique, 0x10000168, 8) | (unique, 0x1000016c, 4), (unique, 0x10000168, 4) | inferred |
| 440 | 0x7952a8 | (unique, 0x1000016c, 4) = copy((stack, 0xffffffffffffff94, 4)) | (unique, 0x1000016c, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 441 | 0x7952a8 | (unique, 0x10000168, 4) = copy((stack, 0xffffffffffffff90, 4)) | (unique, 0x10000168, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 442 | 0x7952ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 443 | 0x7952b0 | (stack, 0xffffffffffffff58, 4) = copy((stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 444 | 0x7952b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 445 | 0x7952b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbe0, 8) | inferred |
| 446 | 0x7952bc | (ram, 0x32f6d0, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x32f6d0, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 447 | 0x7952bc | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x10000168, 8), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000168, 8), (const, 0x2f7, 4) | inferred |
| 448 | 0x7952bc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2f7, 4) | inferred |
| 449 | 0x7952bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2f7, 4) | inferred |
| 450 | 0x7952bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2f7, 4) | inferred |
| 451 | 0x7952bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2f7, 4) | inferred |
| 452 | 0x7952bc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2f7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2f7, 4) | inferred |
| 453 | 0x7952bc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2f7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2f7, 4) | inferred |
| 454 | 0x7952bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f7, 4) | inferred |
| 455 | 0x7952bc | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x2f7, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x2f7, 4) | inferred |
| 456 | 0x7952c0 | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | inferred |
| 457 | 0x7952c0 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | inferred |
| 458 | 0x7952c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 459 | 0x7952cc | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 460 | 0x7952dc | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 461 | 0x7952e8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 462 | 0x7952f0 | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 463 | 0x7952f0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x339, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x339, 4) | inferred |
| 464 | 0x7952f0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x339, 4) | inferred |
| 465 | 0x7952f0 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x339, 4) | inferred |
| 466 | 0x7952f0 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x339, 4) | inferred |
| 467 | 0x7952f0 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x339, 4) | inferred |
| 468 | 0x7952f0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x339, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x339, 4) | inferred |
| 469 | 0x7952f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x339, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x339, 4) | inferred |
| 470 | 0x7952f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x339, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x339, 4) | inferred |
| 471 | 0x7952f0 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x339, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x339, 4) | inferred |
| 472 | 0x7952f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 473 | 0x7952f4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 474 | 0x7952f4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 475 | 0x7952f4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 476 | 0x7952f4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 477 | 0x7952f4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 478 | 0x7952f4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 479 | 0x7952f4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 480 | 0x7952f4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 481 | 0x7952f4 | (ram, 0xdb2fa8, 4) = phi((ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (ram, 0xdb2fa8, 4) | inferred |
| 482 | 0x7952f4 | (unique, 0x1000052e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 483 | 0x7952f4 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x800, 8)) | (unique, 0x1000053e, 8) | (unique, 0x1000052e, 8), (const, 0x800, 8) | inferred |
| 484 | 0x7952f4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000053e, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053e, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 485 | 0x7952f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 486 | 0x7952f8 | if ((unique, 0x31600, 1)) goto (ram, 0x79535c, 1) |  | (ram, 0x79535c, 1), (unique, 0x31600, 1) | inferred |
| 487 | 0x7952fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 488 | 0x795300 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 489 | 0x795308 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 490 | 0x795308 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x34f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x34f, 4) | inferred |
| 491 | 0x795308 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x34f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x34f, 4) | inferred |
| 492 | 0x795308 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x34f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x34f, 4) | inferred |
| 493 | 0x795308 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x34f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x34f, 4) | inferred |
| 494 | 0x795308 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x34f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x34f, 4) | inferred |
| 495 | 0x795308 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x34f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x34f, 4) | inferred |
| 496 | 0x795308 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x34f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x34f, 4) | inferred |
| 497 | 0x795308 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x34f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x34f, 4) | inferred |
| 498 | 0x795308 | (ram, 0xdb2fa8, 4) = indirect((ram, 0xdb2fa8, 4), (const, 0x34f, 4)) | (ram, 0xdb2fa8, 4) | (ram, 0xdb2fa8, 4), (const, 0x34f, 4) | inferred |
| 499 | 0x795310 | (unique, 0x10000170, 8) = piece((unique, 0x10000174, 4), (unique, 0x10000170, 4)) | (unique, 0x10000170, 8) | (unique, 0x10000174, 4), (unique, 0x10000170, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x794f64\n0x794fa4"]
    BB1["Block 1\n0x794fa8\n0x794fb0"]
    BB2["Block 2\n0x794fb4\n0x794fc0"]
    BB3["Block 3\n0x794fc4\n0x795004"]
    BB4["Block 4\n0x79503c\n0x795048"]
    BB5["Block 5\n0x79504c\n0x795068"]
    BB6["Block 6\n0x79506c\n0x7950b4"]
    BB7["Block 7\n0x7950b8\n0x7950bc"]
    BB8["Block 8\n0x7950c0\n0x7950c8"]
    BB9["Block 9\n0x7950cc\n0x7950d0"]
    BB10["Block 10\n0x7950d4\n0x7950d8"]
    BB11["Block 11\n0x7950dc\n0x7950e0"]
    BB12["Block 12\n0x7950e4\n0x7950f4"]
    BB13["Block 13\n0x7950f8\n0x795144"]
    BB14["Block 14\n0x795148\n0x79514c"]
    BB15["Block 15\n0x795150\n0x795160"]
    BB16["Block 16\n0x795164\n0x795170"]
    BB17["Block 17\n0x795174\n0x795190"]
    BB18["Block 18\n0x7953f4\n0x7953fc"]
    BB19["Block 19\n0x795194\n0x7951a0"]
    BB20["Block 20\n0x7951a4\n0x7951c8"]
    BB21["Block 21\n0x7951d4\n0x7951dc"]
    BB22["Block 22\n0x7951e0\n0x7951e0"]
    BB23["Block 23\n0x7951e4\n0x795200"]
    BB24["Block 24\n0x795200\n0x795200"]
    BB25["Block 25\n0x795204\n0x79520c"]
    BB26["Block 26\n0x795210\n0x795210"]
    BB27["Block 27\n0x795214\n0x795218"]
    BB28["Block 28\n0x795220\n0x795228"]
    BB29["Block 29\n0x79522c\n0x795288"]
    BB30["Block 30\n0x79528c\n0x795290"]
    BB31["Block 31\n0x795294\n0x7952f0"]
    BB32["Block 32\n0x7952f4\n0x7952f8"]
    BB33["Block 33\n0x7952fc\n0x795358"]
    BB34["Block 34\n0x79535c\n0x795360"]
    BB35["Block 35\n0x795364\n0x7953c0"]
    BB36["Block 36\n0x7953c4\n0x7953f0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB26
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x794f64 | 0x794fa4 | 0 | 2 |
| 1 | 0x794fa8 | 0x794fb0 | 1 | 2 |
| 2 | 0x794fb4 | 0x794fc0 | 1 | 2 |
| 3 | 0x794fc4 | 0x795004 | 1 | 0 |
| 4 | 0x79503c | 0x795048 | 3 | 2 |
| 5 | 0x79504c | 0x795068 | 1 | 1 |
| 6 | 0x79506c | 0x7950b4 | 2 | 2 |
| 7 | 0x7950b8 | 0x7950bc | 1 | 1 |
| 8 | 0x7950c0 | 0x7950c8 | 2 | 2 |
| 9 | 0x7950cc | 0x7950d0 | 1 | 2 |
| 10 | 0x7950d4 | 0x7950d8 | 1 | 2 |
| 11 | 0x7950dc | 0x7950e0 | 2 | 1 |
| 12 | 0x7950e4 | 0x7950f4 | 3 | 2 |
| 13 | 0x7950f8 | 0x795144 | 2 | 2 |
| 14 | 0x795148 | 0x79514c | 1 | 2 |
| 15 | 0x795150 | 0x795160 | 1 | 1 |
| 16 | 0x795164 | 0x795170 | 3 | 2 |
| 17 | 0x795174 | 0x795190 | 1 | 2 |
| 18 | 0x7953f4 | 0x7953fc | 2 | 1 |
| 19 | 0x795194 | 0x7951a0 | 1 | 1 |
| 20 | 0x7951a4 | 0x7951c8 | 2 | 2 |
| 21 | 0x7951d4 | 0x7951dc | 2 | 2 |
| 22 | 0x7951e0 | 0x7951e0 | 1 | 1 |
| 23 | 0x7951e4 | 0x795200 | 2 | 2 |
| 24 | 0x795200 | 0x795200 | 1 | 1 |
| 25 | 0x795204 | 0x79520c | 2 | 1 |
| 26 | 0x795210 | 0x795210 | 2 | 2 |
| 27 | 0x795214 | 0x795218 | 1 | 1 |
| 28 | 0x795220 | 0x795228 | 1 | 2 |
| 29 | 0x79522c | 0x795288 | 1 | 1 |
| 30 | 0x79528c | 0x795290 | 2 | 2 |
| 31 | 0x795294 | 0x7952f0 | 1 | 1 |
| 32 | 0x7952f4 | 0x7952f8 | 2 | 2 |
| 33 | 0x7952fc | 0x795358 | 1 | 1 |
| 34 | 0x79535c | 0x795360 | 2 | 2 |
| 35 | 0x795364 | 0x7953c0 | 1 | 1 |
| 36 | 0x7953c4 | 0x7953f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x794f64\n0x794fa7"]
    BB1["Block 1\n0x794fa8\n0x794fb3"]
    BB2["Block 2\n0x794fb4\n0x794fc3"]
    BB3["Block 3\n0x794fc4\n0x795007"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x794f64 | 0x794fa7 | 17 |
| 1 | 0x794fa8 | 0x794fb3 | 3 |
| 2 | 0x794fb4 | 0x794fc3 | 4 |
| 3 | 0x794fc4 | 0x795007 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 4 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 17 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c1f0, 8) |
| call_arg | callee: (ram, 0x3250a0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x796d5c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31dfc0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31c5f0, 8) |
| call_arg | callee: (ram, 0x31c5f0, 8) |
| call_arg | callee: (ram, 0x31c5f0, 8) |
| call_arg | callee: (ram, 0x31c5f0, 8) |
| call_arg | callee: (ram, 0x32b710, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32f6d0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x32f6d0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x326560, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x326560, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x330b20, 8) |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_callee["PreRender"]
    PreRender -->|"call"| PreRender_callee
    GetIsTimeInRange_callee["GetIsTimeInRange"]
    PreRender -->|"call"| GetIsTimeInRange_callee
    operator__callee["operator*"]
    PreRender -->|"call"| operator__callee
    e843419_0286_00004d3f_18a0_callee["e843419@0286_00004d3f_18a0"]
    PreRender -->|"call"| e843419_0286_00004d3f_18a0_callee
    GetColModel_callee["GetColModel"]
    PreRender -->|"call"| GetColModel_callee
    None_callee[""]
    PreRender --->|"indirect"| None_callee
    GetWheelPosn_callee["GetWheelPosn"]
    PreRender -->|"call"| GetWheelPosn_callee
    UpdateWheelMatrix_callee["UpdateWheelMatrix"]
    PreRender -->|"call"| UpdateWheelMatrix_callee
    UpdateWheelMatrix_callee["UpdateWheelMatrix"]
    PreRender -->|"call"| UpdateWheelMatrix_callee
    UpdateWheelMatrix_callee["UpdateWheelMatrix"]
    PreRender -->|"call"| UpdateWheelMatrix_callee
    UpdateWheelMatrix_callee["UpdateWheelMatrix"]
    PreRender -->|"call"| UpdateWheelMatrix_callee
    DoHeliDustEffect_callee["DoHeliDustEffect"]
    PreRender -->|"call"| DoHeliDustEffect_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    SetRotateZ_callee["SetRotateZ"]
    PreRender -->|"call"| SetRotateZ_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    SetRotateZ_callee["SetRotateZ"]
    PreRender -->|"call"| SetRotateZ_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    SetRotateX_callee["SetRotateX"]
    PreRender -->|"call"| SetRotateX_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    SetRotateX_callee["SetRotateX"]
    PreRender -->|"call"| SetRotateX_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    StoreShadowForVehicle_callee["StoreShadowForVehicle"]
    PreRender -->|"call"| StoreShadowForVehicle_callee
    _CMatrix_callee["~CMatrix"]
    PreRender -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRender` | `CVehicle` | `0x31c1f0` | `0x794f84` | No | Yes | PreRender |
| `GetIsTimeInRange` | `CClock` | `0x3250a0` | `0x794fbc` | No | Yes | GetIsTimeInRange |
| `operator*` | `—` | `0x3272a0` | `0x794fe0` | No | Yes | operator* |
| `e843419@0286_00004d3f_18a0` | `—` | `0x796d5c` | `0x795004` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x795040` | No | Yes | GetColModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x795058` | Yes | No |  |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x79509c` | No | Yes | GetWheelPosn |
| `UpdateWheelMatrix` | `CAutomobile` | `0x31c5f0` | `0x795104` | No | Yes | UpdateWheelMatrix |
| `UpdateWheelMatrix` | `CAutomobile` | `0x31c5f0` | `0x795114` | No | Yes | UpdateWheelMatrix |
| `UpdateWheelMatrix` | `CAutomobile` | `0x31c5f0` | `0x795124` | No | Yes | UpdateWheelMatrix |
| `UpdateWheelMatrix` | `CAutomobile` | `0x31c5f0` | `0x795134` | No | Yes | UpdateWheelMatrix |
| `DoHeliDustEffect` | `CAutomobile` | `0x32b710` | `0x79515c` | No | Yes | DoHeliDustEffect |
| `Attach` | `CMatrix` | `0x32fee0` | `0x795238` | No | Yes | Attach |
| `SetRotateZ` | `CMatrix` | `0x32f6d0` | `0x795254` | No | Yes | SetRotateZ |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x795288` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x7952a0` | No | Yes | Attach |
| `SetRotateZ` | `CMatrix` | `0x32f6d0` | `0x7952bc` | No | Yes | SetRotateZ |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7952f0` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x795308` | No | Yes | Attach |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x795324` | No | Yes | SetRotateX |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x795358` | No | Yes | UpdateRW |
| `Attach` | `CMatrix` | `0x32fee0` | `0x795370` | No | Yes | Attach |
| `SetRotateX` | `CMatrix` | `0x326560` | `0x79538c` | No | Yes | SetRotateX |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7953c0` | No | Yes | UpdateRW |
| `StoreShadowForVehicle` | `CShadows` | `0x330b20` | `0x7953cc` | No | Yes | StoreShadowForVehicle |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7953d4` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8852c8` | — | — | INDIRECTION | No | Yes |
| `0x905258` | — | — | DATA | No | Yes |
| `0x93c558` | — | — | DATA | No | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
