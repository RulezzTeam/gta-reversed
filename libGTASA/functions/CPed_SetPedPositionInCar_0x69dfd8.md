# Function: `SetPedPositionInCar`

> **Qualified Name:** `CPed::SetPedPositionInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69dfd8` |
| **Signature** | `void SetPedPositionInCar(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 256 |
| **Body Range** | `0x69dfd8` .. `0x69e3d7` |

## Function Metadata

**Comment:**

Ped.cpp:8530
DWARF DIE: d595f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetPedPositionInCar(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69dfd8
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetPedPositionInCar(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: CalculateLeanMatrix @ 0x32bb80 | CBike
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: Detach @ 0x325860 | CMatrix
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: RotateY @ 0x31fcb0 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: SetUnity @ 0x32e580 | CMatrix
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: RotateZ @ 0x32b610 | CMatrix
 * CALLEE: SetMatrix @ 0x31e300 | CPlaceable
 * TYPE: int | int
 * TYPE: CBike * | CBike
 * TYPE: undefined8 * | undefined8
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
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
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
/* Ped.cpp:8530
   DWARF DIE: d595f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetPedPositionInCar(CPed * this) */

void __thiscall CPed::SetPedPositionInCar(CPed *this)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  CBike *this_00;
  long lVar4;
  CVehicle *pCVar5;
  undefined8 uVar6;
  CMatrix *pCVar7;
  CBaseModelInfo *pCVar8;
  CPed *pCVar9;
  float fVar10;
  CVector CVar11;
  CMatrix CStack_140;
  CMatrix CStack_f0;
  RwV3d local_a0;
  CMatrix CStack_90;
  
                    /* Unresolved local var: bool bFoundOldAnim@[???]
                       Unresolved local var: CMatrix Matrix@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CMatrix Matrix2@[???]
                       Unresolved local var: CVector vecLocalSeatPosition@[???]
                       Unresolved local var: CVector vecFinalPosition@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar8 = CModelInfo::ms_modelInfoPtrs
           [(this->m_pMyVehicle->super_CPhysical).super_CEntity.m_nModelIndex];
  CMatrix::CMatrix(&CStack_f0,
                   (this->m_pMyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_140.m_pRwMat = (RwMatrix *)0x0;
  CStack_140.m_owner = 0;
  this_00 = (CBike *)this->m_pMyVehicle;
  if ((this_00->super_CVehicle).pDriver == this) {
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
    iVar2._0_2_ = pCVar8[1].m_txdIndex;
    iVar2._2_1_ = pCVar8[1].m_alpha;
    iVar2._3_1_ = pCVar8[1].m_num2dEffects;
    lVar4 = 0;
    if (iVar2 != 5) {
      lVar4 = 0x30;
    }
    puVar1 = (undefined8 *)((long)pCVar8[2]._vptr_CBaseModelInfo + lVar4);
    local_a0.z = *(RwReal *)(puVar1 + 1);
    local_a0._0_8_ = *puVar1;
    iVar2 = (this_00->super_CVehicle).m_baseVehicleType;
    if ((iVar2 != 5) && (iVar2 != 9)) {
      local_a0.x = -local_a0.x;
    }
    if ((this_00->super_CVehicle).m_vehicleType == 10) {
      local_a0.z = local_a0.z +
                   ABS(*(float *)&this_00[1].super_CVehicle.super_CPhysical.super_CEntity.
                                  super_CPlaceable._vptr_CPlaceable) * -0.001;
    }
  }
  else if ((this_00->super_CVehicle).pPassengers[0] == this) {
    if (((this_00->super_CVehicle).m_baseVehicleType == 9) ||
       ((this_00->super_CVehicle).m_vehicleType == 2)) goto LAB_0069e0e0;
LAB_0069e0f4:
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
    iVar3._0_2_ = pCVar8[1].m_txdIndex;
    iVar3._2_1_ = pCVar8[1].m_alpha;
    iVar3._3_1_ = pCVar8[1].m_num2dEffects;
    lVar4 = 0;
    if (iVar3 != 5) {
      lVar4 = 0x30;
    }
    puVar1 = (undefined8 *)((long)pCVar8[2]._vptr_CBaseModelInfo + lVar4);
    local_a0.z = *(RwReal *)(puVar1 + 1);
    local_a0._0_8_ = *puVar1;
  }
  else if ((this_00->super_CVehicle).pPassengers[1] == this) {
    uVar6 = *(undefined8 *)((long)pCVar8[2]._vptr_CBaseModelInfo + 0x3c);
    local_a0.x = (RwReal)uVar6;
    local_a0.z = *(float *)((long)pCVar8[2]._vptr_CBaseModelInfo + 0x44);
    local_a0.y = (RwReal)((ulong)uVar6 >> 0x20);
    local_a0.x = -local_a0.x;
  }
  else {
    if ((this_00->super_CVehicle).pPassengers[2] != this) goto LAB_0069e0f4;
LAB_0069e0e0:
                    /* Begin: inline CVector * GetBackSeatPosn(CVehicleModelInfo * this) */
    local_a0.z = *(float *)((long)pCVar8[2]._vptr_CBaseModelInfo + 0x44);
    local_a0._0_8_ = *(undefined8 *)((long)pCVar8[2]._vptr_CBaseModelInfo + 0x3c);
  }
  if ((this_00->super_CVehicle).m_baseVehicleType == 9) {
    CBike::CalculateLeanMatrix(this_00);
    CMatrix::operator=(&CStack_f0,
                       (CMatrix *)
                       &this->m_pMyVehicle[1].super_CPhysical.super_CEntity.numLodChildren);
  }
  else if ((this_00->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x214) {
                    /* Begin: lexical_block_14
                       Unresolved local var: float fChassisZPos@[???] */
    lVar4 = *(long *)&(this_00->m_vecAveGroundNormal).super_RwV3d.y;
    if (lVar4 == 0) {
      fVar10 = 0.0;
    }
    else {
      CMatrix::Attach(&CStack_140,(RwMatrix *)(lVar4 + 0x20),false);
      fVar10 = CStack_140.tz;
      CMatrix::Detach(&CStack_140);
    }
    CMatrix::SetTranslate(&CStack_140,0.0,0.0,-fVar10);
    CMatrix::RotateY(&CStack_140,
                     this->m_pMyVehicle[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.
                     ScratchSound.m_fDistanceFromCameraLastFrame);
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
    CStack_140.tx = CStack_140.tx + 0.0;
    CStack_140.ty = CStack_140.ty + 0.0;
    CStack_140.tz = fVar10 + CStack_140.tz;
    operator*(&CStack_90,&CStack_f0,&CStack_140);
    CMatrix::operator=(&CStack_f0,&CStack_90);
    CMatrix::~CMatrix(&CStack_90);
  }
  CVar11 = Multiply3x3(&CStack_f0,(CVector *)&local_a0);
  CStack_f0.tx = CStack_f0.tx + CVar11.super_RwV3d.x;
  CStack_f0.ty = CVar11.super_RwV3d.y + CStack_f0.ty;
  CStack_f0.tz = CVar11.super_RwV3d.z + CStack_f0.tz;
  CMatrix::SetUnity(&CStack_140);
  pCVar5 = this->m_pMyVehicle;
  if (pCVar5->pHandling->AnimGroup == '\r') {
    if (pCVar5->pPassengers[1] == this) {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar7 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar7 == (CMatrix *)0x0) {
        fVar10 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar10 = atan2f(-pCVar7->xy,pCVar7->yy);
      }
      this->m_fCurrentHeading = fVar10 + -1.5707964;
      CMatrix::SetTranslate(&CStack_140,0.0,0.0,0.0);
      CMatrix::RotateZ(&CStack_140,-1.5707964);
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      CStack_140.tx = CStack_140.tx + 0.0;
      CStack_140.ty = CStack_140.ty + 0.6;
      CStack_140.tz = CStack_140.tz + 0.0;
    }
    else {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar7 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar9 = pCVar5->pPassengers[2];
      if (pCVar7 == (CMatrix *)0x0) {
        fVar10 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
      }
      else {
        fVar10 = atan2f(-pCVar7->xy,pCVar7->yy);
      }
      if (pCVar9 != this) goto LAB_0069e2cc;
      this->m_fCurrentHeading = fVar10 + 1.5707964;
      CMatrix::SetTranslate(&CStack_140,0.0,0.0,0.0);
      CMatrix::RotateZ(&CStack_140,1.5707964);
    }
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
    operator*(&CStack_90,&CStack_f0,&CStack_140);
    CMatrix::operator=(&CStack_f0,&CStack_90);
    CMatrix::~CMatrix(&CStack_90);
  }
  else {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    pCVar7 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline float GetHeading(CSimpleTransform * this) */
      fVar10 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar10 = atan2f(-pCVar7->xy,pCVar7->yy);
    }
LAB_0069e2cc:
    this->m_fCurrentHeading = fVar10;
  }
  this->m_fDesiredHeading = this->m_fCurrentHeading;
  CPlaceable::SetMatrix((CPlaceable *)this,&CStack_f0);
  CMatrix::~CMatrix(&CStack_140);
  CMatrix::~CMatrix(&CStack_f0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69dfd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69dfd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69dfd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69dfd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69dfd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69dfd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69dfd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69dfd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69dfd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69dfd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69dfd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69dfd8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69dff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x69dff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69dffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x69e000` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x69e000` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x69e000` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69e000` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69e000` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000052e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69e008` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x69e008` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69e008` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69e008` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69e008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69e00c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x69e00c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x69e00c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d9, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x69e010` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x69e010` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x69e010` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x69e010` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x69e010` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x69e010` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x69e010` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x69e014` | **COPY** | `(stack, 0xffffffffffffff00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x69e018` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x69e01c` | **LOAD** | `(unique, 0x100008a2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x69e01c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x69e01c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008a2, 8)` | Type cast without changing bit representation |
| 40 | `0x69e020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x69e020` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x69e020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000281, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69e024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 44 | `0x69e028` | **CBRANCH** | `` | `(ram, 0x69e054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x69e02c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x69e02c` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x69e02c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69e030` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 49 | `0x69e034` | **CBRANCH** | `` | `(ram, 0x69e0c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x69e038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x69e038` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x69e038` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x100002a1, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x69e038` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000055e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x69e03c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 55 | `0x69e040` | **CBRANCH** | `` | `(ram, 0x69e120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x69e044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x69e044` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x69e044` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x100002b1, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x69e044` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000056e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x69e048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 61 | `0x69e04c` | **CBRANCH** | `` | `(ram, 0x69e0f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x69e054` | **PTRADD** | `(unique, 0x10000816, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x69e054` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x10000816, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x69e054` | **PTRADD** | `(unique, 0x10000826, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x69e054` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x10000826, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x69e054` | **PTRADD** | `(unique, 0x10000836, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x69e054` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x10000836, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x69e054` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 69 | `0x69e054` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 70 | `0x69e054` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000081e, 8)` | Load value from memory address |
| 71 | `0x69e054` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x1000082e, 8)` | Load value from memory address |
| 72 | `0x69e054` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x1000083e, 8)` | Load value from memory address |
| 73 | `0x69e058` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000596, 8)` | Load value from memory address |
| 74 | `0x69e058` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x69e058` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x69e05c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 77 | `0x69e060` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 78 | `0x69e064` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x69e064` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x69e064` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000892, 8), (unique, 0x1000089a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x69e064` | **COPY** | `(unique, 0x10000892, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 82 | `0x69e064` | **COPY** | `(unique, 0x1000089a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 83 | `0x69e068` | **INT_ADD** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008aa, 8), (unique, 0x3b500, 8)` | Integer addition |
| 84 | `0x69e068` | **CAST** | `(unique, 0x100008aa, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 85 | `0x69e068` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100008b2, 8)` | Type cast without changing bit representation |
| 86 | `0x69e06c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ba, 8)` | Load value from memory address |
| 87 | `0x69e06c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x69e06c` | **CAST** | `(unique, 0x100008ba, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 89 | `0x69e074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 90 | `0x69e07c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x69e07c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x69e07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c9, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x69e080` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 94 | `0x69e084` | **CBRANCH** | `` | `(ram, 0x69e09c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x69e088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 96 | `0x69e08c` | **CBRANCH** | `` | `(ram, 0x69e09c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x69e090` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x69e094` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4)` | Floating-point negation (unary minus) |
| 99 | `0x69e098` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x69e098` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 101 | `0x69e098` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 102 | `0x69e09c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x69e09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x69e09c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x69e09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d9, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x69e0a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 107 | `0x69e0a4` | **CBRANCH** | `` | `(ram, 0x69e140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x69e0a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c2, 8)` | Load value from memory address |
| 109 | `0x69e0a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xa18, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x69e0a8` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x69e0a8` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x69e0a8` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x69e0a8` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(unique, 0x100006e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x69e0a8` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(unique, 0x10000786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x69e0a8` | **CAST** | `(unique, 0x100008c2, 8)` | `(unique, 0x100007ee, 8)` | Type cast without changing bit representation |
| 116 | `0x69e0b8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 117 | `0x69e0bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xba83126f, 4)` | Floating-point multiplication |
| 118 | `0x69e0bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x69e0c4` | **BRANCH** | `` | `(ram, 0x69e140, 1)` | Unconditional jump to target address |
| 120 | `0x69e0c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x69e0c8` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x69e0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f9, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x69e0cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 124 | `0x69e0d0` | **CBRANCH** | `` | `(ram, 0x69e0e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x69e0d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x69e0d4` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x69e0d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000309, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x69e0d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 129 | `0x69e0dc` | **CBRANCH** | `` | `(ram, 0x69e0f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x69e0e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ce, 8)` | Load value from memory address |
| 131 | `0x69e0e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x69e0e0` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x69e0e4` | **INT_ADD** | `(unique, 0x10000912, 8)` | `(unique, 0x1000090a, 8), (const, 0x44, 8)` | Integer addition |
| 134 | `0x69e0e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x69e0e4` | **CAST** | `(unique, 0x1000090a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 136 | `0x69e0e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000912, 8)` | Type cast without changing bit representation |
| 137 | `0x69e0ec` | **INT_ADD** | `(unique, 0x10000922, 8)` | `(unique, 0x1000091a, 8), (const, 0x3c, 8)` | Integer addition |
| 138 | `0x69e0ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 139 | `0x69e0ec` | **CAST** | `(unique, 0x1000091a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 140 | `0x69e0ec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000922, 8)` | Type cast without changing bit representation |
| 141 | `0x69e0f0` | **BRANCH** | `` | `(ram, 0x69e118, 1)` | Unconditional jump to target address |
| 142 | `0x69e0f4` | **PTRADD** | `(unique, 0x10000846, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x69e0f4` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x10000846, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x69e0f4` | **PTRADD** | `(unique, 0x10000856, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x69e0f4` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x10000856, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x69e0f4` | **PTRADD** | `(unique, 0x10000866, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x69e0f4` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x10000866, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x69e0f4` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 149 | `0x69e0f4` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 150 | `0x69e0f4` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000084e, 8)` | Load value from memory address |
| 151 | `0x69e0f4` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x1000085e, 8)` | Load value from memory address |
| 152 | `0x69e0f4` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x1000086e, 8)` | Load value from memory address |
| 153 | `0x69e0f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8)` | Load value from memory address |
| 154 | `0x69e0f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x69e0f8` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x69e0fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 157 | `0x69e100` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 158 | `0x69e104` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 159 | `0x69e104` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x69e104` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000882, 8), (unique, 0x1000088a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x69e104` | **COPY** | `(unique, 0x10000882, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 162 | `0x69e104` | **COPY** | `(unique, 0x1000088a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 163 | `0x69e108` | **INT_ADD** | `(unique, 0x100008fa, 8)` | `(unique, 0x100008f2, 8), (unique, 0x3b500, 8)` | Integer addition |
| 164 | `0x69e108` | **CAST** | `(unique, 0x100008f2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 165 | `0x69e108` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100008fa, 8)` | Type cast without changing bit representation |
| 166 | `0x69e10c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000902, 8)` | Load value from memory address |
| 167 | `0x69e10c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x69e10c` | **CAST** | `(unique, 0x10000902, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 169 | `0x69e114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 170 | `0x69e120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8)` | Load value from memory address |
| 171 | `0x69e120` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x69e120` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x69e124` | **INT_ADD** | `(unique, 0x100008d2, 8)` | `(unique, 0x100008ca, 8), (const, 0x3c, 8)` | Integer addition |
| 174 | `0x69e124` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 175 | `0x69e124` | **CAST** | `(unique, 0x100008ca, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 176 | `0x69e124` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100008d2, 8)` | Type cast without changing bit representation |
| 177 | `0x69e12c` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x69e130` | **INT_ADD** | `(unique, 0x100008e2, 8)` | `(unique, 0x100008da, 8), (const, 0x44, 8)` | Integer addition |
| 179 | `0x69e130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x69e130` | **CAST** | `(unique, 0x100008da, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 181 | `0x69e130` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008e2, 8)` | Type cast without changing bit representation |
| 182 | `0x69e134` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4)` | Floating-point negation (unary minus) |
| 183 | `0x69e13c` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000876, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x69e13c` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 185 | `0x69e13c` | **INT_RIGHT** | `(unique, 0x10000876, 8)` | `(unique, 0x100008ea, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x69e13c` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 187 | `0x69e13c` | **CAST** | `(unique, 0x100008ea, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 188 | `0x69e140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x69e140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x69e140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x5000, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x69e140` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x69e140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000321, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x69e144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 194 | `0x69e148` | **CBRANCH** | `` | `(ram, 0x69e164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x69e14c` | **CALL** | `` | `(ram, 0x32bb80, 8), (register, 0x4000, 8)` | Direct function call |
| 196 | `0x69e14c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x69e14c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x69e14c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x69e14c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x69e14c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x69e14c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x69e14c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x69e14c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x69e14c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x69e14c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x69e150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x69e150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x69e154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x69e158` | **PTRADD** | `(unique, 0x10000341, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x69e158` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x69e158` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x69e158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000060e, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x69e15c` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x1000093a, 8)` | Direct function call |
| 214 | `0x69e15c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x69e15c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x69e15c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x69e15c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x69e15c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x69e15c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x69e15c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x69e15c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x69e15c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x69e15c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x69e15c` | **CAST** | `(unique, 0x1000093a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 225 | `0x69e160` | **BRANCH** | `` | `(ram, 0x69e20c, 1)` | Unconditional jump to target address |
| 226 | `0x69e164` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 227 | `0x69e164` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x69e164` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x69e164` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x69e164` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006f6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x69e168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x214, 2)` | Integer equality comparison (==) |
| 232 | `0x69e16c` | **CBRANCH** | `` | `(ram, 0x69e20c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x69e170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000092a, 8)` | Load value from memory address |
| 234 | `0x69e170` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x804, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x69e170` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x69e170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x69e170` | **CAST** | `(unique, 0x1000092a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 238 | `0x69e174` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 239 | `0x69e174` | **CBRANCH** | `` | `(ram, 0x69e198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 240 | `0x69e178` | **INT_ADD** | `(unique, 0x10000932, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 241 | `0x69e178` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000932, 8)` | Type cast without changing bit representation |
| 242 | `0x69e184` | **CALL** | `` | `(ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 243 | `0x69e184` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x69e184` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x69e184` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x69e184` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x69e184` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x69e184` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x69e184` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x69e184` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x69e184` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x69e184` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x69e184` | **COPY** | `(unique, 0x1000087e, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| 254 | `0x69e190` | **CALL** | `` | `(ram, 0x325860, 8), (register, 0x8, 8)` | Direct function call |
| 255 | `0x69e190` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x69e190` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x69e190` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x69e190` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x69e190` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x69e190` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x69e190` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x69e190` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x69e190` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x69e190` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x69e194` | **BRANCH** | `` | `(ram, 0x69e19c, 1)` | Unconditional jump to target address |
| 266 | `0x69e198` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 267 | `0x69e19c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 268 | `0x69e19c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000087e, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x69e19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x69e19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x69e19c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x69e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x69e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x69e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x69e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x69e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x69e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x69e19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x69e1b0` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0,...` | Direct function call |
| 280 | `0x69e1b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x69e1b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x69e1b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x69e1b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x69e1b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x69e1b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x69e1b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x69e1b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x69e1b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x69e1b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x69e1b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 291 | `0x69e1b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x69e1bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x69e1bc` | **PTRADD** | `(unique, 0x10000381, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x69e1bc` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000381, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x69e1bc` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000389, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x69e1bc` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x69e1bc` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x1000070e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x69e1bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000796, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x69e1c0` | **CALL** | `` | `(ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 300 | `0x69e1c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x69e1c0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x69e1c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x69e1c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x69e1c0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x69e1c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x69e1c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x69e1c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x69e1c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x69e1c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x69e1c8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x69e1cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x69e1d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x0, 4)` | Floating-point addition |
| 313 | `0x69e1e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x0, 4)` | Floating-point addition |
| 314 | `0x69e1ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point addition |
| 315 | `0x69e1f4` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 316 | `0x69e1f4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x69e1f4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x69e1f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x69e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x69e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x69e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x69e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x69e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x69e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x69e1f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x69e1f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x69e1fc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x69e200` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 329 | `0x69e200` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x69e200` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x69e200` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x69e200` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x69e200` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x69e200` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x69e200` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x69e200` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x69e200` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x69e200` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x69e204` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x69e208` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 341 | `0x69e208` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x69e208` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x69e208` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x69e208` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x69e208` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x69e208` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x69e208` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x69e208` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x69e208` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x69e208` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x69e20c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x69e20c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x69e20c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x69e20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x69e20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x69e20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x69e20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x69e20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x69e20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x69e20c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x69e20c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x69e210` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x69e214` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x10000942, 8)` | Direct function call |
| 364 | `0x69e214` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 365 | `0x69e214` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x69e214` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 367 | `0x69e214` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x69e214` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x69e214` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x69e214` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x69e214` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x69e214` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x69e214` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x69e214` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x69e214` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x69e214` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x69e214` | **CAST** | `(unique, 0x10000942, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 378 | `0x69e220` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | Floating-point addition |
| 379 | `0x69e22c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point addition |
| 380 | `0x69e238` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point addition |
| 381 | `0x69e240` | **CALL** | `` | `(ram, 0x32e580, 8), (register, 0x8, 8)` | Direct function call |
| 382 | `0x69e240` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x69e240` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x69e240` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x69e240` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x69e240` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x69e240` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x69e240` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x69e240` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x69e240` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x69e240` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x69e244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x69e244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x69e248` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x69e248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x69e24c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 397 | `0x69e24c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x69e250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 399 | `0x69e254` | **CBRANCH** | `` | `(ram, 0x69e288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x69e258` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 401 | `0x69e258` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x69e258` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003e9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x69e25c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 404 | `0x69e260` | **CBRANCH** | `` | `(ram, 0x69e2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 405 | `0x69e264` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x69e264` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x69e264` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x69e264` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x69e264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x69e268` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 411 | `0x69e268` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x69e268` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000409, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x69e26c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 414 | `0x69e26c` | **CBRANCH** | `` | `(ram, 0x69e2c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 415 | `0x69e270` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 416 | `0x69e270` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 417 | `0x69e270` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x69e270` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x69e274` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 420 | `0x69e278` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 421 | `0x69e278` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x69e278` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x69e278` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x69e278` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x69e278` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x69e278` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x69e278` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x69e278` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x69e278` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x69e278` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x69e288` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 432 | `0x69e288` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x69e288` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x69e288` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x69e288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000072e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x69e28c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 437 | `0x69e28c` | **CBRANCH** | `` | `(ram, 0x69e2b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 438 | `0x69e290` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 439 | `0x69e290` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 440 | `0x69e290` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x69e290` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x69e294` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 443 | `0x69e298` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 444 | `0x69e298` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x69e298` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x69e298` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x69e298` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x69e298` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x69e298` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x69e298` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x69e298` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x69e298` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x69e298` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x69e29c` | **BRANCH** | `` | `(ram, 0x69e2cc, 1)` | Unconditional jump to target address |
| 455 | `0x69e2a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x69e2a0` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x69e2a0` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x69e2a0` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x69e2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000073e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x69e2a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 461 | `0x69e2a4` | **CBRANCH** | `` | `(ram, 0x69e310, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 462 | `0x69e2a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 463 | `0x69e2a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 464 | `0x69e2a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x69e2a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x69e2ac` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 467 | `0x69e2b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 468 | `0x69e2b0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x69e2b0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x69e2b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x69e2b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x69e2b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x69e2b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x69e2b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x69e2b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x69e2b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x69e2b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x69e2b4` | **BRANCH** | `` | `(ram, 0x69e314, 1)` | Unconditional jump to target address |
| 479 | `0x69e2b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 480 | `0x69e2b8` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x69e2b8` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x69e2b8` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x1000068e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x69e2b8` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x1000074e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x69e2b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007be, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x69e2bc` | **BRANCH** | `` | `(ram, 0x69e2cc, 1)` | Unconditional jump to target address |
| 486 | `0x69e2c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 487 | `0x69e2c0` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x69e2c0` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x69e2c0` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x1000069e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x69e2c0` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x1000075e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x69e2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ce, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x69e2c4` | **INT_NOTEQUAL** | `(unique, 0x100004fd, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 493 | `0x69e2c8` | **CBRANCH** | `` | `(ram, 0x69e2d8, 1), (unique, 0x100004fd, 1)` | Conditional branch based on boolean condition |
| 494 | `0x69e2c8` | **MULTIEQUAL** | `(unique, 0x100004f9, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x69e2c8` | **MULTIEQUAL** | `(unique, 0x100004fe, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x69e2c8` | **MULTIEQUAL** | `(unique, 0x10000502, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x69e2c8` | **MULTIEQUAL** | `(unique, 0x10000506, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x69e2c8` | **MULTIEQUAL** | `(unique, 0x1000050a, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x69e2c8` | **MULTIEQUAL** | `(unique, 0x10000512, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x69e2c8` | **MULTIEQUAL** | `(unique, 0x10000516, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x69e2c8` | **MULTIEQUAL** | `(unique, 0x1000051a, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x69e2c8` | **MULTIEQUAL** | `(unique, 0x1000051e, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x69e2c8` | **MULTIEQUAL** | `(unique, 0x10000522, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x69e2c8` | **MULTIEQUAL** | `(unique, 0x1000052a, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x69e2cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100004f9, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x69e2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100004fe, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x69e2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000502, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x69e2cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000506, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x69e2cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x1000050a, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x69e2cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000512, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x69e2cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000516, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x69e2cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000051a, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x69e2cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000051e, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x69e2cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000522, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x69e2cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000052a, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x69e2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 517 | `0x69e2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x69e2d4` | **BRANCH** | `` | `(ram, 0x69e39c, 1)` | Unconditional jump to target address |
| 519 | `0x69e2ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004f9, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 520 | `0x69e2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 521 | `0x69e2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x69e2fc` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0,...` | Direct function call |
| 523 | `0x69e2fc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100004fe, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x69e2fc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x10000502, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x69e2fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000506, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x69e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x1000050a, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x69e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000512, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x69e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000516, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x69e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000051a, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x69e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000051e, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x69e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000522, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x69e2fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000052a, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x69e308` | **CALL** | `` | `(ram, 0x32b610, 8), (register, 0x8, 8), (const, 0x3fc90fdb, 4)` | Direct function call |
| 534 | `0x69e308` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x69e308` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x69e308` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x69e308` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x69e308` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x69e308` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x69e308` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x69e308` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x69e308` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x69e308` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x69e30c` | **BRANCH** | `` | `(ram, 0x69e378, 1)` | Unconditional jump to target address |
| 545 | `0x69e310` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 546 | `0x69e310` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x69e310` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x69e310` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x69e310` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x1000076e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x69e310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007de, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x69e314` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x69e314` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x69e314` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x69e314` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x69e314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x69e314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x69e314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x69e314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x69e314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x69e314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x69e314` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x69e328` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 563 | `0x69e32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 564 | `0x69e32c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x69e33c` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0,...` | Direct function call |
| 566 | `0x69e33c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x69e33c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x69e33c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x69e33c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x69e33c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x69e33c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x69e33c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x69e33c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x69e33c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x69e33c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x69e348` | **CALL** | `` | `(ram, 0x32b610, 8), (register, 0x8, 8), (const, 0xbfc90fdb, 4)` | Direct function call |
| 577 | `0x69e348` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x69e348` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x69e348` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x69e348` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x69e348` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x69e348` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x69e348` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x69e348` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x69e348` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x69e348` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x69e358` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x0, 4)` | Floating-point addition |
| 588 | `0x69e364` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 589 | `0x69e370` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x0, 4)` | Floating-point addition |
| 590 | `0x69e378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x69e378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x69e378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x69e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x69e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x69e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x69e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x69e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x69e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x69e378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x69e378` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x69e37c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x69e384` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 603 | `0x69e384` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x69e384` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x69e384` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x69e384` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x69e384` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x69e384` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x69e384` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x69e384` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x69e384` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x69e384` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x69e388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x69e38c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x69e390` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 616 | `0x69e390` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x69e390` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x69e390` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x69e390` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x69e390` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x69e390` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x69e390` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x69e390` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x69e390` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x69e390` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x69e394` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x69e398` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 628 | `0x69e398` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x69e398` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x69e398` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x69e398` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x69e398` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x69e398` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x69e398` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x69e398` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x69e398` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x69e398` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x69e39c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 639 | `0x69e39c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x69e39c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x69e39c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x69e39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x69e39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x69e39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x69e39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x69e39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x69e39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x69e39c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x69e39c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x69e3a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x69e3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 652 | `0x69e3a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x69e3ac` | **CALL** | `` | `(ram, 0x31e300, 8), (unique, 0x1000094a, 8), (unique, 0x23700, 8)` | Direct function call |
| 654 | `0x69e3ac` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x69e3ac` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x69e3ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x69e3ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x69e3ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x69e3ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x69e3ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x69e3ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x69e3ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x69e3ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x69e3ac` | **CAST** | `(unique, 0x1000094a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 665 | `0x69e3b4` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 666 | `0x69e3b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x69e3b4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x69e3b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x69e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x69e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x69e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x69e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x69e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x69e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x69e3b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x69e3b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x69e3bc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 678 | `0x69e3bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x69e3bc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x69e3bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x69e3bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x69e3bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x69e3bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x69e3bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x69e3bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x69e3bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x69e3bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x69e3d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 757 | 3697 | 2940 |
| this_00 | (register, 0x4000, 8) | ? | — | 140 | 3708 | 3568 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 877 | 3710 | 2833 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 784 | 3719 | 2935 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 850 | 3685 | 2835 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 882 | 900 | 18 |
| CStack_140 | (unique, 0x1000050a, 8) | ? | — | 3012 | 3578 | 566 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 53 | 3026 | 2973 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3003 | 3004 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3004 | 3025 | 21 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 2996 | 2997 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 2997 | 3026 | 29 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 2998 | 3026 | 28 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 2998 | 2999 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 2999 | 3000 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3000 | 3001 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3001 | 3002 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3002 | 3025 | 23 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3005 | 3025 | 20 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3005 | 3006 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3006 | 3578 | 572 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3011 | 3578 | 567 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3007 | 3021 | 14 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3008 | 3023 | 15 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3021 | 3024 | 3 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3012 | 3013 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3013 | 3020 | 7 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3009 | 3023 | 14 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3009 | 3010 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3010 | 3020 | 10 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3014 | 3020 | 6 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3014 | 3015 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3015 | 3016 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3016 | 3024 | 8 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3017 | 3024 | 7 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3017 | 3018 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3018 | 3019 | 1 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | ? | — | 3019 | 3019 | 0 |
| CStack_f0 | (unique, 0x10000516, 4) | ? | — | 3076 | 3580 | 504 |
| CStack_f0 | (register, 0x5000, 4) | ? | — | 177 | 3070 | 2893 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3059 | 3059 | 0 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3059 | 3090 | 31 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3067 | 3068 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3068 | 3089 | 21 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3060 | 3061 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3061 | 3090 | 29 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3062 | 3090 | 28 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3062 | 3063 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3063 | 3064 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3064 | 3065 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3065 | 3066 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3066 | 3089 | 23 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3069 | 3089 | 20 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 177 | 3069 | 2892 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3070 | 3580 | 510 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3075 | 3580 | 505 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3071 | 3085 | 14 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3072 | 3087 | 15 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3085 | 3088 | 3 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3076 | 3077 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3077 | 3084 | 7 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3073 | 3087 | 14 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3073 | 3074 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3074 | 3084 | 10 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3078 | 3084 | 6 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3078 | 3079 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3079 | 3080 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3080 | 3088 | 8 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3081 | 3088 | 7 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3081 | 3082 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3082 | 3083 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3083 | 3083 | 0 |
| fVar10 | (unique, 0x100004f9, 4) | ? | — | 300 | 3573 | 3273 |
| fVar10 | (unique, 0x1000087e, 4) | ? | — | 2797 | 3703 | 906 |
| fVar10 | (register, 0x5000, 4) | ? | — | 421 | 2843 | 2422 |
| fVar10 | (register, 0x5000, 4) | ? | — | 591 | 2843 | 2252 |
| fVar10 | (register, 0x5000, 4) | ? | — | 594 | 2843 | 2249 |
| fVar10 | (register, 0x5000, 4) | ? | — | 424 | 3573 | 3149 |
| fVar10 | (register, 0x5000, 4) | ? | — | 267 | 3573 | 3306 |
| fVar10 | (register, 0x5000, 4) | ? | — | 483 | 2858 | 2375 |
| fVar10 | (register, 0x5000, 4) | ? | — | 461 | 2858 | 2397 |
| fVar10 | (register, 0x5000, 4) | ? | — | 564 | 2858 | 2294 |
| fVar10 | (register, 0x5100, 4) | ? | — | 641 | 2797 | 2156 |
| fVar10 | (register, 0x5100, 4) | ? | — | 2797 | 2798 | 1 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 169 | 1016 | 847 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 48 | 3694 | 3646 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 246 | 433 | 187 |
| uVar6 | (register, 0x4048, 8) | ? | — | 788 | 3717 | 2929 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 570 | 3550 | 2980 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 440 | 3554 | 3114 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 244 | 3546 | 3302 |
| lVar4 | (unique, 0x3b500, 8) | ? | — | 866 | 1109 | 243 |
| lVar4 | (unique, 0x3b500, 8) | ? | — | 773 | 1106 | 333 |
| lVar4 | (unique, 0x10000882, 8) | ? | — | 1106 | 3704 | 2598 |
| lVar4 | (unique, 0x1000088a, 8) | ? | — | 1106 | 3705 | 2599 |
| lVar4 | (unique, 0x10000892, 8) | ? | — | 1109 | 3706 | 2597 |
| lVar4 | (unique, 0x1000089a, 8) | ? | — | 1109 | 3707 | 2598 |
| lVar4 | (register, 0x4040, 8) | ? | — | 616 | 622 | 6 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 213 | 3561 | 3348 |
| local_a0 | (unique, 0x10000522, 8) | ? | — | 3178 | 3583 | 405 |
| local_a0 | (register, 0x4040, 8) | ? | — | 877 | 3193 | 2316 |
| local_a0 | (register, 0x4040, 8) | ? | — | 118 | 3194 | 3076 |
| local_a0 | (register, 0x4040, 8) | ? | — | 784 | 3194 | 2410 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3158 | 3193 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3193 | 3194 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3160 | 3194 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3162 | 3194 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3169 | 3170 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3170 | 3191 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3162 | 3163 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3163 | 3192 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3164 | 3192 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3164 | 3165 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3165 | 3166 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3166 | 3167 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3167 | 3168 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3168 | 3191 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3171 | 3191 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3171 | 3172 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3172 | 3583 | 411 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3177 | 3583 | 406 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3173 | 3187 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3174 | 3189 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3187 | 3190 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3178 | 3179 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3179 | 3186 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3175 | 3189 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3175 | 3176 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3176 | 3186 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3180 | 3186 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3180 | 3181 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3181 | 3182 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3182 | 3190 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3183 | 3190 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3183 | 3184 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3184 | 3185 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 3185 | 3185 | 0 |
| this | (register, 0x4000, 8) | ? | — | 65 | 3729 | 3664 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_140 | (unique, 0x1000050a, 8) | 0x69e2c8 | MULTIEQUAL@0x69e2cc, INDIRECT@0x69e2fc |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | 0x69e19c | INDIRECT@0x69e1b0 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | 0x69e20c | INDIRECT@0x69e214 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | 0x69e2cc | MULTIEQUAL@0x69e39c |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | 0x69e314 | INDIRECT@0x69e33c |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | 0x69e378 | INDIRECT@0x69e384 |
| CStack_140 | (stack, 0xffffffffffffff00, 8) | 0x69e39c | INDIRECT@0x69e3ac |
| CStack_f0 | (unique, 0x10000516, 4) | 0x69e2c8 | MULTIEQUAL@0x69e2cc, INDIRECT@0x69e2fc |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x69e19c | INDIRECT@0x69e1b0 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x69e20c | INDIRECT@0x69e214 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x69e2cc | MULTIEQUAL@0x69e39c |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x69e314 | INDIRECT@0x69e33c |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x69e378 | INDIRECT@0x69e384 |
| CStack_f0 | (stack, 0xffffffffffffff40, 4) | 0x69e39c | INDIRECT@0x69e3ac |
| fVar10 | (unique, 0x100004f9, 4) | 0x69e2c8 | MULTIEQUAL@0x69e2cc, FLOAT_ADD@0x69e2ec |
| fVar10 | (register, 0x5000, 4) | 0x69e2cc | STORE@0x69e2d0 |
| fVar10 | (register, 0x5000, 4) | 0x69e314 | FLOAT_ADD@0x69e328 |
| fVar10 | (register, 0x5100, 4) | 0x69e19c | FLOAT_NEG@0x69e19c, FLOAT_ADD@0x69e1ec |
| lVar4 | (unique, 0x3b500, 8) | 0x69e064 | INT_ADD@0x69e068 |
| lVar4 | (unique, 0x3b500, 8) | 0x69e104 | INT_ADD@0x69e108 |
| local_a0 | (unique, 0x10000522, 8) | 0x69e2c8 | MULTIEQUAL@0x69e2cc, INDIRECT@0x69e2fc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x69e09c | MULTIEQUAL@0x69e140, MULTIEQUAL@0x69e140 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x69e140 | INDIRECT@0x69e184, MULTIEQUAL@0x69e19c, INDIRECT@0x69e14c, MULTIEQUAL@0x69e20c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x69e19c | INDIRECT@0x69e1b0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x69e20c | INDIRECT@0x69e214 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x69e2cc | MULTIEQUAL@0x69e39c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x69e314 | INDIRECT@0x69e33c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x69e378 | INDIRECT@0x69e384 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x69e39c | INDIRECT@0x69e3ac |

### SSA Def-Use Graph

Nodes: 138 | Edges: 362

## Decompiler AST

Nodes: 1421 | Edges: 1420

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69dfd8 | — |
| block_1 | BlockNode | B1 | 0x69e054 | — |
| block_2 | BlockNode | B2 | 0x69e064 | — |
| block_3 | BlockNode | B3 | 0x69e064 | — |
| block_4 | BlockNode | B4 | 0x69e088 | — |
| block_5 | BlockNode | B5 | 0x69e090 | — |
| block_6 | BlockNode | B6 | 0x69e09c | — |
| block_7 | BlockNode | B7 | 0x69e0a8 | — |
| block_8 | BlockNode | B8 | 0x69e02c | — |
| block_9 | BlockNode | B9 | 0x69e0c8 | — |
| block_10 | BlockNode | B10 | 0x69e0d4 | — |
| block_11 | BlockNode | B11 | 0x69e038 | — |
| block_12 | BlockNode | B12 | 0x69e120 | — |
| block_13 | BlockNode | B13 | 0x69e044 | — |
| block_14 | BlockNode | B14 | 0x69e0f4 | — |
| block_15 | BlockNode | B15 | 0x69e104 | — |
| block_16 | BlockNode | B16 | 0x69e104 | — |
| block_17 | BlockNode | B17 | 0x69e0e0 | — |
| block_18 | BlockNode | B18 | 0x69e140 | — |
| block_19 | BlockNode | B19 | 0x69e164 | — |
| block_20 | BlockNode | B20 | 0x69e170 | — |
| block_21 | BlockNode | B21 | 0x69e198 | — |
| block_22 | BlockNode | B22 | 0x69e178 | — |
| block_23 | BlockNode | B23 | 0x69e19c | — |
| block_24 | BlockNode | B24 | 0x69e14c | — |
| block_25 | BlockNode | B25 | 0x69e20c | — |
| block_26 | BlockNode | B26 | 0x69e288 | — |
| block_27 | BlockNode | B27 | 0x69e2b8 | — |
| block_28 | BlockNode | B28 | 0x69e290 | — |
| block_29 | BlockNode | B29 | 0x69e258 | — |
| block_30 | BlockNode | B30 | 0x69e2a0 | — |
| block_31 | BlockNode | B31 | 0x69e310 | — |
| block_32 | BlockNode | B32 | 0x69e2a8 | — |
| block_33 | BlockNode | B33 | 0x69e314 | — |
| block_34 | BlockNode | B34 | 0x69e264 | — |
| block_35 | BlockNode | B35 | 0x69e2c0 | — |
| block_36 | BlockNode | B36 | 0x69e270 | — |
| block_37 | BlockNode | B37 | 0x69e2c8 | — |
| block_38 | BlockNode | B38 | 0x69e2cc | — |
| block_39 | BlockNode | B39 | 0x69e2d8 | — |
| block_40 | BlockNode | B40 | 0x69e378 | — |
| block_41 | BlockNode | B41 | 0x69e39c | — |
| stmt_0 | StmtNode | assignment | 0x69dfd8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69dfd8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69dfd8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69dfd8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69dfd8 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69dfd8 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69dfd8 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69dfd8 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69dfd8 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69dfd8 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69dfd8 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69dfd8 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x69dff4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69dff4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69dffc | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x69e000 | 15 |
| expr_31 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69e000 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x69e000 | 17 |
| expr_35 | ExprNode | (unique, 0x10000251, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69e000 | 18 |
| expr_37 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69e000 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000052e, 8), (const, 0x32, 8) | — | — |
| stmt_40 | StmtNode | load | 0x69e008 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69e008 | 21 |
| expr_43 | ExprNode | (unique, 0x10000261, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69e008 | 22 |
| expr_45 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69e008 | 23 |
| expr_47 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x1000053e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69e008 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006c6, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x69e00c | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69e00c | 26 |
| expr_53 | ExprNode | (unique, 0x100001d9, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69e00c | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d9, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | call | 0x69e010 | 28 |
| expr_57 | ExprNode | None (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69e010 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x69e010 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x69e010 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x69e010 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x32, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x69e010 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x32, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x69e010 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x69e014 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff00, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x69e018 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff08, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | load | 0x69e01c | 37 |
| expr_75 | ExprNode | (unique, 0x100008a2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x69e01c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69e01c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x100008a2, 8) | — | — |
| stmt_80 | StmtNode | load | 0x69e020 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69e020 | 41 |
| expr_83 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69e020 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000281, 8), (const, 0x5a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69e024 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x69e028 | 44 |
| expr_89 | ExprNode | None (ram, 0x69e054, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x69e02c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69e02c | 46 |
| expr_93 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69e02c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8), (const, 0x5a8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69e030 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x69e034 | 49 |
| expr_99 | ExprNode | None (ram, 0x69e0c8, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | load | 0x69e038 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69e038 | 51 |
| expr_103 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69e038 | 52 |
| expr_105 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x100002a1, 8), (const, 0x5a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69e038 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000055e, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x69e03c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x69e040 | 55 |
| expr_111 | ExprNode | None (ram, 0x69e120, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x69e044 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x69e044 | 57 |
| expr_115 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69e044 | 58 |
| expr_117 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x100002b1, 8), (const, 0x5a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69e044 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000056e, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69e048 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x69e04c | 61 |
| expr_123 | ExprNode | None (ram, 0x69e0f4, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x69e054 | 62 |
| expr_125 | ExprNode | (unique, 0x10000816, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x69e054 | 63 |
| expr_127 | ExprNode | (unique, 0x1000081e, 8) (unique, 0x10000816, 8), (const, 0x24, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x69e054 | 64 |
| expr_129 | ExprNode | (unique, 0x10000826, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x69e054 | 65 |
| expr_131 | ExprNode | (unique, 0x1000082e, 8) (unique, 0x10000826, 8), (const, 0x26, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69e054 | 66 |
| expr_133 | ExprNode | (unique, 0x10000836, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69e054 | 67 |
| expr_135 | ExprNode | (unique, 0x1000083e, 8) (unique, 0x10000836, 8), (const, 0x27, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69e054 | 68 |
| expr_137 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x69e054 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_140 | StmtNode | load | 0x69e054 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x1000081e, 8) | — | — |
| stmt_142 | StmtNode | load | 0x69e054 | 71 |
| expr_143 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x1000082e, 8) | — | — |
| stmt_144 | StmtNode | load | 0x69e054 | 72 |
| expr_145 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x1000083e, 8) | — | — |
| stmt_146 | StmtNode | load | 0x69e058 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000596, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69e058 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x69e058 | 75 |
| expr_151 | ExprNode | (unique, 0x10000596, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69e05c | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x69e060 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x69e064 | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x69e064 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x69e064 | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000892, 8), (unique, 0x1000089a, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69e064 | 81 |
| expr_163 | ExprNode | (unique, 0x10000892, 8) (unique, 0x3b500, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x69e064 | 82 |
| expr_165 | ExprNode | (unique, 0x1000089a, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x69e068 | 83 |
| expr_167 | ExprNode | (unique, 0x100008b2, 8) (unique, 0x100008aa, 8), (unique, 0x3b500, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x69e068 | 84 |
| expr_169 | ExprNode | (unique, 0x100008aa, 8) (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x69e068 | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (unique, 0x100008b2, 8) | — | — |
| stmt_172 | StmtNode | load | 0x69e06c | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008ba, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x69e06c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x69e06c | 88 |
| expr_177 | ExprNode | (unique, 0x100008ba, 8) (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | load | 0x69e074 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_180 | StmtNode | load | 0x69e07c | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x69e07c | 91 |
| expr_183 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x69e07c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c9, 8), (const, 0x734, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x69e080 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x69e084 | 94 |
| expr_189 | ExprNode | None (ram, 0x69e09c, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x69e088 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x69e08c | 96 |
| expr_193 | ExprNode | None (ram, 0x69e09c, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x69e090 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x69e094 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x69e098 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x69e098 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x69e098 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | load | 0x69e09c | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x69e09c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff60, 8) (register, 0x4040, 8), (register, 0x4040, 8), ... | — | — |
| stmt_208 | StmtNode | assignment | 0x69e09c | 104 |
| expr_209 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x69e09c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d9, 8), (const, 0x738, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x69e0a0 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x69e0a4 | 107 |
| expr_215 | ExprNode | None (ram, 0x69e140, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x69e0a8 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100008c2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x69e0a8 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xa18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x69e0a8 | 110 |
| expr_221 | ExprNode | (unique, 0x100002f1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x69e0a8 | 111 |
| expr_223 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x69e0a8 | 112 |
| expr_225 | ExprNode | (unique, 0x100006e6, 8) (unique, 0x100005ae, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x69e0a8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000786, 8) (unique, 0x100006e6, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x69e0a8 | 114 |
| expr_229 | ExprNode | (unique, 0x100007ee, 8) (unique, 0x10000786, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x69e0a8 | 115 |
| expr_231 | ExprNode | (unique, 0x100008c2, 8) (unique, 0x100007ee, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x69e0b8 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x69e0bc | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xba83126f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x69e0bc | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x69e0c4 | 119 |
| expr_239 | ExprNode | None (ram, 0x69e140, 1) | — | — |
| stmt_240 | StmtNode | load | 0x69e0c8 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x69e0c8 | 121 |
| expr_243 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x69e0c8 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f9, 8), (const, 0x734, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x69e0cc | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x69e0d0 | 124 |
| expr_249 | ExprNode | None (ram, 0x69e0e0, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | load | 0x69e0d4 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x69e0d4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x69e0d4 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000309, 8), (const, 0x738, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x69e0d8 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x69e0dc | 129 |
| expr_259 | ExprNode | None (ram, 0x69e0f4, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | load | 0x69e0e0 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005ce, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x69e0e0 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x69e0e0 | 132 |
| expr_265 | ExprNode | (unique, 0x100005ce, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x69e0e4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000912, 8) (unique, 0x1000090a, 8), (const, 0x44, 8) | — | — |
| stmt_268 | StmtNode | load | 0x69e0e4 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x69e0e4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000090a, 8) (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x69e0e4 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000912, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x69e0ec | 137 |
| expr_275 | ExprNode | (unique, 0x10000922, 8) (unique, 0x1000091a, 8), (const, 0x3c, 8) | — | — |
| stmt_276 | StmtNode | load | 0x69e0ec | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x69e0ec | 139 |
| expr_279 | ExprNode | (unique, 0x1000091a, 8) (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x69e0ec | 140 |
| expr_281 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000922, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x69e0f0 | 141 |
| expr_283 | ExprNode | None (ram, 0x69e118, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x69e0f4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000846, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x69e0f4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000084e, 8) (unique, 0x10000846, 8), (const, 0x24, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x69e0f4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000856, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x69e0f4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000085e, 8) (unique, 0x10000856, 8), (const, 0x26, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x69e0f4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000866, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x69e0f4 | 147 |
| expr_295 | ExprNode | (unique, 0x1000086e, 8) (unique, 0x10000866, 8), (const, 0x27, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x69e0f4 | 148 |
| expr_297 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x69e0f4 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_300 | StmtNode | load | 0x69e0f4 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x1000084e, 8) | — | — |
| stmt_302 | StmtNode | load | 0x69e0f4 | 151 |
| expr_303 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x1000085e, 8) | — | — |
| stmt_304 | StmtNode | load | 0x69e0f4 | 152 |
| expr_305 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x1000086e, 8) | — | — |
| stmt_306 | StmtNode | load | 0x69e0f8 | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100005ee, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x69e0f8 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x69e0f8 | 155 |
| expr_311 | ExprNode | (unique, 0x100005ee, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x69e0fc | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x69e100 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x30, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x69e104 | 158 |
| expr_317 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x69e104 | 159 |
| expr_319 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x69e104 | 160 |
| expr_321 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000882, 8), (unique, 0x1000088a, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x69e104 | 161 |
| expr_323 | ExprNode | (unique, 0x10000882, 8) (unique, 0x3b500, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x69e104 | 162 |
| expr_325 | ExprNode | (unique, 0x1000088a, 8) (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x69e108 | 163 |
| expr_327 | ExprNode | (unique, 0x100008fa, 8) (unique, 0x100008f2, 8), (unique, 0x3b500, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x69e108 | 164 |
| expr_329 | ExprNode | (unique, 0x100008f2, 8) (register, 0x4048, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x69e108 | 165 |
| expr_331 | ExprNode | (unique, 0x24100, 8) (unique, 0x100008fa, 8) | — | — |
| stmt_332 | StmtNode | load | 0x69e10c | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000902, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x69e10c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x69e10c | 168 |
| expr_337 | ExprNode | (unique, 0x10000902, 8) (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | load | 0x69e114 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_340 | StmtNode | load | 0x69e120 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005fe, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x69e120 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x69e120 | 172 |
| expr_345 | ExprNode | (unique, 0x100005fe, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x69e124 | 173 |
| expr_347 | ExprNode | (unique, 0x100008d2, 8) (unique, 0x100008ca, 8), (const, 0x3c, 8) | — | — |
| stmt_348 | StmtNode | load | 0x69e124 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x69e124 | 175 |
| expr_351 | ExprNode | (unique, 0x100008ca, 8) (register, 0x4040, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x69e124 | 176 |
| expr_353 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100008d2, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x69e12c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x69e130 | 178 |
| expr_357 | ExprNode | (unique, 0x100008e2, 8) (unique, 0x100008da, 8), (const, 0x44, 8) | — | — |
| stmt_358 | StmtNode | load | 0x69e130 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x69e130 | 180 |
| expr_361 | ExprNode | (unique, 0x100008da, 8) (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x69e130 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008e2, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x69e134 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x69e13c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x10000876, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x69e13c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x69e13c | 185 |
| expr_371 | ExprNode | (unique, 0x10000876, 8) (unique, 0x100008ea, 8), (const, 0x20, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x69e13c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x69e13c | 187 |
| expr_375 | ExprNode | (unique, 0x100008ea, 8) (register, 0x4048, 8) | — | — |
| stmt_376 | StmtNode | load | 0x69e140 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x69e140 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x69e140 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (r... | — | — |
| stmt_382 | StmtNode | assignment | 0x69e140 | 191 |
| expr_383 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x69e140 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000321, 8), (const, 0x734, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x69e144 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x69e148 | 194 |
| expr_389 | ExprNode | None (ram, 0x69e164, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | call | 0x69e14c | 195 |
| expr_391 | ExprNode | None (ram, 0x32bb80, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x69e14c | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x8c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x69e14c | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x8c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x69e14c | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x8c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x69e14c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x8c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x69e14c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x8c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x69e14c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x8c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x69e14c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x8c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x69e14c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x69e14c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x8c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x69e14c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8c, 4) | — | — |
| stmt_412 | StmtNode | load | 0x69e150 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x69e150 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x69e154 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x69e158 | 209 |
| expr_419 | ExprNode | (unique, 0x10000341, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_420 | StmtNode | assignment | 0x69e158 | 210 |
| expr_421 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x69e158 | 211 |
| expr_423 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x69e158 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000060e, 8), (const, 0x58, 8) | — | — |
| stmt_426 | StmtNode | call | 0x69e15c | 213 |
| expr_427 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x1000093a, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x69e15c | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x9e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x69e15c | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x9e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x69e15c | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x9e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x69e15c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x9e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x69e15c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x9e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x69e15c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x9e, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x69e15c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x9e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x69e15c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x9e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x69e15c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x9e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x69e15c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x69e15c | 224 |
| expr_449 | ExprNode | (unique, 0x1000093a, 8) (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x69e160 | 225 |
| expr_451 | ExprNode | None (ram, 0x69e20c, 1) | — | — |
| stmt_452 | StmtNode | load | 0x69e164 | 226 |
| expr_453 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x69e164 | 227 |
| expr_455 | ExprNode | (unique, 0x10000359, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x69e164 | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69dfd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 1 | 0x69dfd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 2 | 0x69dfd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 3 | 0x69dfd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 4 | 0x69dfd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 5 | 0x69dfd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 6 | 0x69dfd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 7 | 0x69dfd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 8 | 0x69dfd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 9 | 0x69dfd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 10 | 0x69dfd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 11 | 0x69dfd8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 12 | 0x69dff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x69dff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 14 | 0x69dffc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 15 | 0x69e000 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x69e000 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 17 | 0x69e000 | (unique, 0x10000251, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x69e000 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 19 | 0x69e000 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000052e, 8), (const, 0x32, 8) | inferred |
| 20 | 0x69e008 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x69e008 | (unique, 0x10000261, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x69e008 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 23 | 0x69e008 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 24 | 0x69e008 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c6, 8), (const, 0x18, 8) | inferred |
| 25 | 0x69e00c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x69e00c | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 27 | 0x69e00c | (unique, 0xe300, 8) = ptradd((unique, 0x100001d9, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d9, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 28 | 0x69e010 | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x69e010 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x32, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x32, 4) | inferred |
| 30 | 0x69e010 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x32, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x32, 4) | inferred |
| 31 | 0x69e010 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x32, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x32, 4) | inferred |
| 32 | 0x69e010 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x32, 4) | inferred |
| 33 | 0x69e010 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x32, 4) | inferred |
| 34 | 0x69e010 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x32, 4) | inferred |
| 35 | 0x69e014 | (stack, 0xffffffffffffff00, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff00, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x69e018 | (stack, 0xffffffffffffff08, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff08, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x69e01c | (unique, 0x100008a2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008a2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x69e01c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 39 | 0x69e01c | (register, 0x4000, 8) = cast((unique, 0x100008a2, 8)) | (register, 0x4000, 8) | (unique, 0x100008a2, 8) | inferred |
| 40 | 0x69e020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x69e020 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x69e020 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000281, 8), (const, 0x5a0, 8) | inferred |
| 43 | 0x69e024 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x69e028 | if ((register, 0x108, 1)) goto (ram, 0x69e054, 1) |  | (ram, 0x69e054, 1), (register, 0x108, 1) | inferred |
| 45 | 0x69e02c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x69e02c | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x69e02c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x5a8, 8) | inferred |
| 48 | 0x69e030 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x69e034 | if ((register, 0x108, 1)) goto (ram, 0x69e0c8, 1) |  | (ram, 0x69e0c8, 1), (register, 0x108, 1) | inferred |
| 50 | 0x69e038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x69e038 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x69e038 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x5a8, 8)) | (unique, 0x1000055e, 8) | (unique, 0x100002a1, 8), (const, 0x5a8, 8) | inferred |
| 53 | 0x69e038 | (unique, 0xc200, 8) = ptradd((unique, 0x1000055e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 54 | 0x69e03c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x69e040 | if ((register, 0x108, 1)) goto (ram, 0x69e120, 1) |  | (ram, 0x69e120, 1), (register, 0x108, 1) | inferred |
| 56 | 0x69e044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x69e044 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x69e044 | (unique, 0x1000056e, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x5a8, 8)) | (unique, 0x1000056e, 8) | (unique, 0x100002b1, 8), (const, 0x5a8, 8) | inferred |
| 59 | 0x69e044 | (unique, 0xc200, 8) = ptradd((unique, 0x1000056e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 60 | 0x69e048 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x69e04c | if ((register, 0x108, 1)) goto (ram, 0x69e0f4, 1) |  | (ram, 0x69e0f4, 1), (register, 0x108, 1) | inferred |
| 62 | 0x69e054 | (unique, 0x10000816, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000816, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 63 | 0x69e054 | (unique, 0x1000081e, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x24, 8)) | (unique, 0x1000081e, 8) | (unique, 0x10000816, 8), (const, 0x24, 8) | inferred |
| 64 | 0x69e054 | (unique, 0x10000826, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000826, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 65 | 0x69e054 | (unique, 0x1000082e, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x26, 8)) | (unique, 0x1000082e, 8) | (unique, 0x10000826, 8), (const, 0x26, 8) | inferred |
| 66 | 0x69e054 | (unique, 0x10000836, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000836, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 67 | 0x69e054 | (unique, 0x1000083e, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x27, 8)) | (unique, 0x1000083e, 8) | (unique, 0x10000836, 8), (const, 0x27, 8) | inferred |
| 68 | 0x69e054 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 69 | 0x69e054 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 70 | 0x69e054 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x1000081e, 8) | exact |
| 71 | 0x69e054 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x1000082e, 8) | exact |
| 72 | 0x69e054 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x1000083e, 8) | exact |
| 73 | 0x69e058 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000596, 8) | exact |
| 74 | 0x69e058 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 75 | 0x69e058 | (unique, 0x10000596, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 76 | 0x69e05c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 77 | 0x69e060 | (register, 0x4040, 8) = copy((const, 0x30, 8)) | (register, 0x4040, 8) | (const, 0x30, 8) | inferred |
| 78 | 0x69e064 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x69e064 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x69e064 | (unique, 0x3b500, 8) = phi((unique, 0x10000892, 8), (unique, 0x1000089a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000892, 8), (unique, 0x1000089a, 8) | inferred |
| 81 | 0x69e064 | (unique, 0x10000892, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000892, 8) | (unique, 0x3b500, 8) | inferred |
| 82 | 0x69e064 | (unique, 0x1000089a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000089a, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x69e068 | (unique, 0x100008b2, 8) = (unique, 0x100008aa, 8) + (unique, 0x3b500, 8) | (unique, 0x100008b2, 8) | (unique, 0x100008aa, 8), (unique, 0x3b500, 8) | exact |
| 84 | 0x69e068 | (unique, 0x100008aa, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008aa, 8) | (register, 0x4048, 8) | inferred |
| 85 | 0x69e068 | (unique, 0x24100, 8) = cast((unique, 0x100008b2, 8)) | (unique, 0x24100, 8) | (unique, 0x100008b2, 8) | inferred |
| 86 | 0x69e06c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008ba, 8) | exact |
| 87 | 0x69e06c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 88 | 0x69e06c | (unique, 0x100008ba, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008ba, 8) | (unique, 0xc000, 8) | inferred |
| 89 | 0x69e074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 90 | 0x69e07c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x69e07c | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x69e07c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c9, 8), (const, 0x734, 8) | inferred |
| 93 | 0x69e080 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 94 | 0x69e084 | if ((register, 0x108, 1)) goto (ram, 0x69e09c, 1) |  | (ram, 0x69e09c, 1), (register, 0x108, 1) | inferred |
| 95 | 0x69e088 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 96 | 0x69e08c | if ((register, 0x108, 1)) goto (ram, 0x69e09c, 1) |  | (ram, 0x69e09c, 1), (register, 0x108, 1) | inferred |
| 97 | 0x69e090 | (stack, 0xffffffffffffff60, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x69e094 | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffff60, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 99 | 0x69e098 | (stack, 0xffffffffffffff64, 4) = subpiece((register, 0x4040, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff64, 4) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 100 | 0x69e098 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 101 | 0x69e098 | (stack, 0xffffffffffffff60, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x69e09c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x69e09c | (stack, 0xffffffffffffff60, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xfffffffffff... | inferred |
| 104 | 0x69e09c | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x69e09c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d9, 8), (const, 0x738, 8) | inferred |
| 106 | 0x69e0a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 107 | 0x69e0a4 | if ((register, 0x108, 1)) goto (ram, 0x69e140, 1) |  | (ram, 0x69e140, 1), (register, 0x108, 1) | inferred |
| 108 | 0x69e0a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008c2, 8) | exact |
| 109 | 0x69e0a8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xa18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xa18, 8) | inferred |
| 110 | 0x69e0a8 | (unique, 0x100002f1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x69e0a8 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 112 | 0x69e0a8 | (unique, 0x100006e6, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x0, 8)) | (unique, 0x100006e6, 8) | (unique, 0x100005ae, 8), (const, 0x0, 8) | inferred |
| 113 | 0x69e0a8 | (unique, 0x10000786, 8) = ptrsub((unique, 0x100006e6, 8), (const, 0x0, 8)) | (unique, 0x10000786, 8) | (unique, 0x100006e6, 8), (const, 0x0, 8) | inferred |
| 114 | 0x69e0a8 | (unique, 0x100007ee, 8) = ptrsub((unique, 0x10000786, 8), (const, 0x0, 8)) | (unique, 0x100007ee, 8) | (unique, 0x10000786, 8), (const, 0x0, 8) | inferred |
| 115 | 0x69e0a8 | (unique, 0x100008c2, 8) = cast((unique, 0x100007ee, 8)) | (unique, 0x100008c2, 8) | (unique, 0x100007ee, 8) | inferred |
| 116 | 0x69e0b8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 117 | 0x69e0bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xba83126f, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xba83126f, 4) | inferred |
| 118 | 0x69e0bc | (register, 0x5000, 4) = float_add((unique, 0x48f00, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x69e0c4 | branch((ram, 0x69e140, 1)) |  | (ram, 0x69e140, 1) | inferred |
| 120 | 0x69e0c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x69e0c8 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x69e0c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f9, 8), (const, 0x734, 8) | inferred |
| 123 | 0x69e0cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 124 | 0x69e0d0 | if ((register, 0x108, 1)) goto (ram, 0x69e0e0, 1) |  | (ram, 0x69e0e0, 1), (register, 0x108, 1) | inferred |
| 125 | 0x69e0d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x69e0d4 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x69e0d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x10000309, 8), (const, 0x738, 8) | inferred |
| 128 | 0x69e0d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 129 | 0x69e0dc | if ((register, 0x108, 1)) goto (ram, 0x69e0f4, 1) |  | (ram, 0x69e0f4, 1), (register, 0x108, 1) | inferred |
| 130 | 0x69e0e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005ce, 8) | exact |
| 131 | 0x69e0e0 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 132 | 0x69e0e0 | (unique, 0x100005ce, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 133 | 0x69e0e4 | (unique, 0x10000912, 8) = (unique, 0x1000090a, 8) + (const, 0x44, 8) | (unique, 0x10000912, 8) | (unique, 0x1000090a, 8), (const, 0x44, 8) | exact |
| 134 | 0x69e0e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x69e0e4 | (unique, 0x1000090a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000090a, 8) | (register, 0x4040, 8) | inferred |
| 136 | 0x69e0e4 | (unique, 0xc000, 8) = cast((unique, 0x10000912, 8)) | (unique, 0xc000, 8) | (unique, 0x10000912, 8) | inferred |
| 137 | 0x69e0ec | (unique, 0x10000922, 8) = (unique, 0x1000091a, 8) + (const, 0x3c, 8) | (unique, 0x10000922, 8) | (unique, 0x1000091a, 8), (const, 0x3c, 8) | exact |
| 138 | 0x69e0ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 139 | 0x69e0ec | (unique, 0x1000091a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000091a, 8) | (register, 0x4040, 8) | inferred |
| 140 | 0x69e0ec | (unique, 0xcb00, 8) = cast((unique, 0x10000922, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000922, 8) | inferred |
| 141 | 0x69e0f0 | branch((ram, 0x69e118, 1)) |  | (ram, 0x69e118, 1) | inferred |
| 142 | 0x69e0f4 | (unique, 0x10000846, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000846, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 143 | 0x69e0f4 | (unique, 0x1000084e, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x24, 8)) | (unique, 0x1000084e, 8) | (unique, 0x10000846, 8), (const, 0x24, 8) | inferred |
| 144 | 0x69e0f4 | (unique, 0x10000856, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000856, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 145 | 0x69e0f4 | (unique, 0x1000085e, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x26, 8)) | (unique, 0x1000085e, 8) | (unique, 0x10000856, 8), (const, 0x26, 8) | inferred |
| 146 | 0x69e0f4 | (unique, 0x10000866, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000866, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 147 | 0x69e0f4 | (unique, 0x1000086e, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x27, 8)) | (unique, 0x1000086e, 8) | (unique, 0x10000866, 8), (const, 0x27, 8) | inferred |
| 148 | 0x69e0f4 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 149 | 0x69e0f4 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 150 | 0x69e0f4 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x1000084e, 8) | exact |
| 151 | 0x69e0f4 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x1000085e, 8) | exact |
| 152 | 0x69e0f4 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x1000086e, 8) | exact |
| 153 | 0x69e0f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005ee, 8) | exact |
| 154 | 0x69e0f8 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 155 | 0x69e0f8 | (unique, 0x100005ee, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 156 | 0x69e0fc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 157 | 0x69e100 | (register, 0x4040, 8) = copy((const, 0x30, 8)) | (register, 0x4040, 8) | (const, 0x30, 8) | inferred |
| 158 | 0x69e104 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 159 | 0x69e104 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 160 | 0x69e104 | (unique, 0x3b500, 8) = phi((unique, 0x10000882, 8), (unique, 0x1000088a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000882, 8), (unique, 0x1000088a, 8) | inferred |
| 161 | 0x69e104 | (unique, 0x10000882, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000882, 8) | (unique, 0x3b500, 8) | inferred |
| 162 | 0x69e104 | (unique, 0x1000088a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000088a, 8) | (register, 0x4040, 8) | inferred |
| 163 | 0x69e108 | (unique, 0x100008fa, 8) = (unique, 0x100008f2, 8) + (unique, 0x3b500, 8) | (unique, 0x100008fa, 8) | (unique, 0x100008f2, 8), (unique, 0x3b500, 8) | exact |
| 164 | 0x69e108 | (unique, 0x100008f2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008f2, 8) | (register, 0x4048, 8) | inferred |
| 165 | 0x69e108 | (unique, 0x24100, 8) = cast((unique, 0x100008fa, 8)) | (unique, 0x24100, 8) | (unique, 0x100008fa, 8) | inferred |
| 166 | 0x69e10c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000902, 8) | exact |
| 167 | 0x69e10c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 168 | 0x69e10c | (unique, 0x10000902, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000902, 8) | (unique, 0xc000, 8) | inferred |
| 169 | 0x69e114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 170 | 0x69e120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005fe, 8) | exact |
| 171 | 0x69e120 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 172 | 0x69e120 | (unique, 0x100005fe, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 173 | 0x69e124 | (unique, 0x100008d2, 8) = (unique, 0x100008ca, 8) + (const, 0x3c, 8) | (unique, 0x100008d2, 8) | (unique, 0x100008ca, 8), (const, 0x3c, 8) | exact |
| 174 | 0x69e124 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 175 | 0x69e124 | (unique, 0x100008ca, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008ca, 8) | (register, 0x4040, 8) | inferred |
| 176 | 0x69e124 | (unique, 0xcb00, 8) = cast((unique, 0x100008d2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100008d2, 8) | inferred |
| 177 | 0x69e12c | (stack, 0xffffffffffffff60, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff60, 4) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 178 | 0x69e130 | (unique, 0x100008e2, 8) = (unique, 0x100008da, 8) + (const, 0x44, 8) | (unique, 0x100008e2, 8) | (unique, 0x100008da, 8), (const, 0x44, 8) | exact |
| 179 | 0x69e130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x69e130 | (unique, 0x100008da, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008da, 8) | (register, 0x4040, 8) | inferred |
| 181 | 0x69e130 | (unique, 0xc000, 8) = cast((unique, 0x100008e2, 8)) | (unique, 0xc000, 8) | (unique, 0x100008e2, 8) | inferred |
| 182 | 0x69e134 | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffff60, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 183 | 0x69e13c | (stack, 0xffffffffffffff64, 4) = subpiece((unique, 0x10000876, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x10000876, 8), (const, 0x0, 4) | inferred |
| 184 | 0x69e13c | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 185 | 0x69e13c | (unique, 0x10000876, 8) = int_right((unique, 0x100008ea, 8), (const, 0x20, 4)) | (unique, 0x10000876, 8) | (unique, 0x100008ea, 8), (const, 0x20, 4) | inferred |
| 186 | 0x69e13c | (stack, 0xffffffffffffff60, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4) | inferred |
| 187 | 0x69e13c | (unique, 0x100008ea, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008ea, 8) | (register, 0x4048, 8) | inferred |
| 188 | 0x69e140 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x69e140 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 190 | 0x69e140 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x5000, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x5000, 4), ... | inferred |
| 191 | 0x69e140 | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x69e140 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x10000321, 8), (const, 0x734, 8) | inferred |
| 193 | 0x69e144 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 194 | 0x69e148 | if ((register, 0x108, 1)) goto (ram, 0x69e164, 1) |  | (ram, 0x69e164, 1), (register, 0x108, 1) | inferred |
| 195 | 0x69e14c | (ram, 0x32bb80, 8)((register, 0x4000, 8)) |  | (ram, 0x32bb80, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x69e14c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x8c, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x8c, 4) | inferred |
| 197 | 0x69e14c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x8c, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x8c, 4) | inferred |
| 198 | 0x69e14c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x8c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x8c, 4) | inferred |
| 199 | 0x69e14c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x8c, 4) | inferred |
| 200 | 0x69e14c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x8c, 4) | inferred |
| 201 | 0x69e14c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x8c, 4) | inferred |
| 202 | 0x69e14c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x8c, 4) | inferred |
| 203 | 0x69e14c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8c, 4) | inferred |
| 204 | 0x69e14c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x8c, 4) | inferred |
| 205 | 0x69e14c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8c, 4) | inferred |
| 206 | 0x69e150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x69e150 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 208 | 0x69e154 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 209 | 0x69e158 | (unique, 0x10000341, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000341, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 210 | 0x69e158 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 211 | 0x69e158 | (unique, 0x1000060e, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 212 | 0x69e158 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (unique, 0x1000060e, 8), (const, 0x58, 8) | inferred |
| 213 | 0x69e15c | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x1000093a, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x1000093a, 8) | inferred |
| 214 | 0x69e15c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x9e, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x9e, 4) | inferred |
| 215 | 0x69e15c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x9e, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x9e, 4) | inferred |
| 216 | 0x69e15c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x9e, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x9e, 4) | inferred |
| 217 | 0x69e15c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x9e, 4) | inferred |
| 218 | 0x69e15c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x9e, 4) | inferred |
| 219 | 0x69e15c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x9e, 4) | inferred |
| 220 | 0x69e15c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x9e, 4) | inferred |
| 221 | 0x69e15c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x9e, 4) | inferred |
| 222 | 0x69e15c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x9e, 4) | inferred |
| 223 | 0x69e15c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9e, 4) | inferred |
| 224 | 0x69e15c | (unique, 0x1000093a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000093a, 8) | (unique, 0x23700, 8) | inferred |
| 225 | 0x69e160 | branch((ram, 0x69e20c, 1)) |  | (ram, 0x69e20c, 1) | inferred |
| 226 | 0x69e164 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 227 | 0x69e164 | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x69e164 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 229 | 0x69e164 | (unique, 0x100006f6, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x0, 8)) | (unique, 0x100006f6, 8) | (unique, 0x1000061e, 8), (const, 0x0, 8) | inferred |
| 230 | 0x69e164 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006f6, 8), (const, 0x32, 8) | inferred |
| 231 | 0x69e168 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x214, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x214, 2) | inferred |
| 232 | 0x69e16c | if ((register, 0x108, 1)) goto (ram, 0x69e20c, 1) |  | (ram, 0x69e20c, 1), (register, 0x108, 1) | inferred |
| 233 | 0x69e170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000092a, 8) | exact |
| 234 | 0x69e170 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x804, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x804, 8) | inferred |
| 235 | 0x69e170 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 236 | 0x69e170 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062e, 8), (const, 0x4, 8) | inferred |
| 237 | 0x69e170 | (unique, 0x1000092a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000092a, 8) | (unique, 0xc200, 8) | inferred |
| 238 | 0x69e174 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 239 | 0x69e174 | if ((unique, 0x31600, 1)) goto (ram, 0x69e198, 1) |  | (ram, 0x69e198, 1), (unique, 0x31600, 1) | inferred |
| 240 | 0x69e178 | (unique, 0x10000932, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000932, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 241 | 0x69e178 | (unique, 0x23700, 8) = cast((unique, 0x10000932, 8)) | (unique, 0x23700, 8) | (unique, 0x10000932, 8) | inferred |
| 242 | 0x69e184 | (ram, 0x32fee0, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 243 | 0x69e184 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x276, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x276, 4) | inferred |
| 244 | 0x69e184 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x276, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x276, 4) | inferred |
| 245 | 0x69e184 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x276, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x276, 4) | inferred |
| 246 | 0x69e184 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x276, 4) | inferred |
| 247 | 0x69e184 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x276, 4) | inferred |
| 248 | 0x69e184 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x276, 4) | inferred |
| 249 | 0x69e184 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x276, 4) | inferred |
| 250 | 0x69e184 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x276, 4) | inferred |
| 251 | 0x69e184 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x276, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x276, 4) | inferred |
| 252 | 0x69e184 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x276, 4) | inferred |
| 253 | 0x69e184 | (unique, 0x1000087e, 4) = copy((stack, 0xfffffffffffffef8, 4)) | (unique, 0x1000087e, 4) | (stack, 0xfffffffffffffef8, 4) | inferred |
| 254 | 0x69e190 | (ram, 0x325860, 8)((register, 0x8, 8)) |  | (ram, 0x325860, 8), (register, 0x8, 8) | inferred |
| 255 | 0x69e190 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x27f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x27f, 4) | inferred |
| 256 | 0x69e190 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x27f, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x27f, 4) | inferred |
| 257 | 0x69e190 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x27f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x27f, 4) | inferred |
| 258 | 0x69e190 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x27f, 4) | inferred |
| 259 | 0x69e190 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x27f, 4) | inferred |
| 260 | 0x69e190 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x27f, 4) | inferred |
| 261 | 0x69e190 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x27f, 4) | inferred |
| 262 | 0x69e190 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x27f, 4) | inferred |
| 263 | 0x69e190 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x27f, 4) | inferred |
| 264 | 0x69e190 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x27f, 4) | inferred |
| 265 | 0x69e194 | branch((ram, 0x69e19c, 1)) |  | (ram, 0x69e19c, 1) | inferred |
| 266 | 0x69e198 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 267 | 0x69e19c | (register, 0x5040, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 268 | 0x69e19c | (register, 0x5100, 4) = phi((unique, 0x1000087e, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000087e, 4), (register, 0x5100, 4) | inferred |
| 269 | 0x69e19c | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 270 | 0x69e19c | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 271 | 0x69e19c | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 272 | 0x69e19c | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 273 | 0x69e19c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 274 | 0x69e19c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 275 | 0x69e19c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 276 | 0x69e19c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 277 | 0x69e19c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 278 | 0x69e19c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 279 | 0x69e1b0 | (ram, 0x31e220, 8)((register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4)) |  | (ram, 0x31e220, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x... | inferred |
| 280 | 0x69e1b0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x29a, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x29a, 4) | inferred |
| 281 | 0x69e1b0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x29a, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x29a, 4) | inferred |
| 282 | 0x69e1b0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x29a, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x29a, 4) | inferred |
| 283 | 0x69e1b0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x29a, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x29a, 4) | inferred |
| 284 | 0x69e1b0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x29a, 4) | inferred |
| 285 | 0x69e1b0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x29a, 4) | inferred |
| 286 | 0x69e1b0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x29a, 4) | inferred |
| 287 | 0x69e1b0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x29a, 4) | inferred |
| 288 | 0x69e1b0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x29a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x29a, 4) | inferred |
| 289 | 0x69e1b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x29a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x29a, 4) | inferred |
| 290 | 0x69e1b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 291 | 0x69e1b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 292 | 0x69e1bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x69e1bc | (unique, 0x10000381, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000381, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 294 | 0x69e1bc | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x198, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000381, 8), (const, 0x198, 8) | inferred |
| 295 | 0x69e1bc | (unique, 0x1000063e, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x228, 8)) | (unique, 0x1000063e, 8) | (unique, 0x10000389, 8), (const, 0x228, 8) | inferred |
| 296 | 0x69e1bc | (unique, 0x1000070e, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x1000063e, 8), (const, 0x0, 8) | inferred |
| 297 | 0x69e1bc | (unique, 0x10000796, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x10, 8)) | (unique, 0x10000796, 8) | (unique, 0x1000070e, 8), (const, 0x10, 8) | inferred |
| 298 | 0x69e1bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000796, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x10000796, 8), (const, 0x58, 8) | inferred |
| 299 | 0x69e1c0 | (ram, 0x31fcb0, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 300 | 0x69e1c0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2a5, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2a5, 4) | inferred |
| 301 | 0x69e1c0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2a5, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2a5, 4) | inferred |
| 302 | 0x69e1c0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2a5, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2a5, 4) | inferred |
| 303 | 0x69e1c0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x2a5, 4) | inferred |
| 304 | 0x69e1c0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2a5, 4) | inferred |
| 305 | 0x69e1c0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2a5, 4) | inferred |
| 306 | 0x69e1c0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2a5, 4) | inferred |
| 307 | 0x69e1c0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2a5, 4) | inferred |
| 308 | 0x69e1c0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2a5, 4) | inferred |
| 309 | 0x69e1c0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2a5, 4) | inferred |
| 310 | 0x69e1c8 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 311 | 0x69e1cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 312 | 0x69e1d4 | (register, 0x5000, 4) = float_add((stack, 0xfffffffffffffef0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x0, 4) | inferred |
| 313 | 0x69e1e0 | (register, 0x5000, 4) = float_add((stack, 0xfffffffffffffef4, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x0, 4) | inferred |
| 314 | 0x69e1ec | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (stack, 0xfffffffffffffef8, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 315 | 0x69e1f4 | (ram, 0x325af0, 8)((register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (r... | inferred |
| 316 | 0x69e1f4 | (stack, 0xfffffffffffffef0, 4) = indirect((register, 0x5000, 4), (const, 0x2d7, 4)) | (stack, 0xfffffffffffffef0, 4) | (register, 0x5000, 4), (const, 0x2d7, 4) | inferred |
| 317 | 0x69e1f4 | (stack, 0xfffffffffffffef4, 4) = indirect((register, 0x5000, 4), (const, 0x2d7, 4)) | (stack, 0xfffffffffffffef4, 4) | (register, 0x5000, 4), (const, 0x2d7, 4) | inferred |
| 318 | 0x69e1f4 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5000, 4), (const, 0x2d7, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4), (const, 0x2d7, 4) | inferred |
| 319 | 0x69e1f4 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x2d7, 4) | inferred |
| 320 | 0x69e1f4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2d7, 4) | inferred |
| 321 | 0x69e1f4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2d7, 4) | inferred |
| 322 | 0x69e1f4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2d7, 4) | inferred |
| 323 | 0x69e1f4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2d7, 4) | inferred |
| 324 | 0x69e1f4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2d7, 4) | inferred |
| 325 | 0x69e1f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2d7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2d7, 4) | inferred |
| 326 | 0x69e1f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 327 | 0x69e1fc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 328 | 0x69e200 | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 329 | 0x69e200 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2e1, 4) | inferred |
| 330 | 0x69e200 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2e1, 4) | inferred |
| 331 | 0x69e200 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2e1, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2e1, 4) | inferred |
| 332 | 0x69e200 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x2e1, 4) | inferred |
| 333 | 0x69e200 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2e1, 4) | inferred |
| 334 | 0x69e200 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2e1, 4) | inferred |
| 335 | 0x69e200 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2e1, 4) | inferred |
| 336 | 0x69e200 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2e1, 4) | inferred |
| 337 | 0x69e200 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2e1, 4) | inferred |
| 338 | 0x69e200 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2e1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2e1, 4) | inferred |
| 339 | 0x69e204 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 340 | 0x69e208 | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 341 | 0x69e208 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2e4, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2e4, 4) | inferred |
| 342 | 0x69e208 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x2e4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x2e4, 4) | inferred |
| 343 | 0x69e208 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2e4, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2e4, 4) | inferred |
| 344 | 0x69e208 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x2e4, 4) | inferred |
| 345 | 0x69e208 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2e4, 4) | inferred |
| 346 | 0x69e208 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2e4, 4) | inferred |
| 347 | 0x69e208 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2e4, 4) | inferred |
| 348 | 0x69e208 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2e4, 4) | inferred |
| 349 | 0x69e208 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2e4, 4) | inferred |
| 350 | 0x69e208 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2e4, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2e4, 4) | inferred |
| 351 | 0x69e20c | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (st... | inferred |
| 352 | 0x69e20c | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (st... | inferred |
| 353 | 0x69e20c | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 354 | 0x69e20c | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (st... | inferred |
| 355 | 0x69e20c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 356 | 0x69e20c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 357 | 0x69e20c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 358 | 0x69e20c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 359 | 0x69e20c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 360 | 0x69e20c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 361 | 0x69e20c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 362 | 0x69e210 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 363 | 0x69e214 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (unique, 0x10000942, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x10000942, 8) | inferred |
| 364 | 0x69e214 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 365 | 0x69e214 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 366 | 0x69e214 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 367 | 0x69e214 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xa9, 4) | inferred |
| 368 | 0x69e214 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xa9, 4) | inferred |
| 369 | 0x69e214 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xa9, 4) | inferred |
| 370 | 0x69e214 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xa9, 4) | inferred |
| 371 | 0x69e214 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xa9, 4) | inferred |
| 372 | 0x69e214 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xa9, 4) | inferred |
| 373 | 0x69e214 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xa9, 4) | inferred |
| 374 | 0x69e214 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa9, 4) | inferred |
| 375 | 0x69e214 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xa9, 4) | inferred |
| 376 | 0x69e214 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa9, 4) | inferred |
| 377 | 0x69e214 | (unique, 0x10000942, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000942, 8) | (register, 0x4008, 8) | inferred |
| 378 | 0x69e220 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x5000, 4) | inferred |
| 379 | 0x69e22c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 380 | 0x69e238 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 381 | 0x69e240 | (ram, 0x32e580, 8)((register, 0x8, 8)) |  | (ram, 0x32e580, 8), (register, 0x8, 8) | inferred |
| 382 | 0x69e240 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xd3, 4) | inferred |
| 383 | 0x69e240 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0xd3, 4) | inferred |
| 384 | 0x69e240 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xd3, 4) | inferred |
| 385 | 0x69e240 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xd3, 4) | inferred |
| 386 | 0x69e240 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xd3, 4) | inferred |
| 387 | 0x69e240 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0xd3, 4) | inferred |
| 388 | 0x69e240 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5000, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5000, 4), (const, 0xd3, 4) | inferred |
| 389 | 0x69e240 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0xd3, 4) | inferred |
| 390 | 0x69e240 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd3, 4) | inferred |
| 391 | 0x69e240 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd3, 4) | inferred |
| 392 | 0x69e244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x69e244 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 394 | 0x69e248 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x69e248 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 396 | 0x69e24c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 397 | 0x69e24c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0xde, 8) | inferred |
| 398 | 0x69e250 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 399 | 0x69e254 | if ((register, 0x108, 1)) goto (ram, 0x69e288, 1) |  | (ram, 0x69e288, 1), (register, 0x108, 1) | inferred |
| 400 | 0x69e258 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 401 | 0x69e258 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x100003e9, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 402 | 0x69e258 | (unique, 0xc200, 8) = ptradd((unique, 0x100003e9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 403 | 0x69e25c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 404 | 0x69e260 | if ((register, 0x108, 1)) goto (ram, 0x69e2a0, 1) |  | (ram, 0x69e2a0, 1), (register, 0x108, 1) | inferred |
| 405 | 0x69e264 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x69e264 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 407 | 0x69e264 | (unique, 0x10000656, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 408 | 0x69e264 | (unique, 0x1000071e, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 409 | 0x69e264 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071e, 8), (const, 0x18, 8) | inferred |
| 410 | 0x69e268 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 411 | 0x69e268 | (unique, 0x10000409, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x10000409, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 412 | 0x69e268 | (unique, 0xc200, 8) = ptradd((unique, 0x10000409, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000409, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 413 | 0x69e26c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 414 | 0x69e26c | if ((unique, 0x31600, 1)) goto (ram, 0x69e2c0, 1) |  | (ram, 0x69e2c0, 1), (unique, 0x31600, 1) | inferred |
| 415 | 0x69e270 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 416 | 0x69e270 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 417 | 0x69e270 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 418 | 0x69e270 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 419 | 0x69e274 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 420 | 0x69e278 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 421 | 0x69e278 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x10b, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x10b, 4) | inferred |
| 422 | 0x69e278 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x10b, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x10b, 4) | inferred |
| 423 | 0x69e278 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x10b, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x10b, 4) | inferred |
| 424 | 0x69e278 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x10b, 4) | inferred |
| 425 | 0x69e278 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x10b, 4) | inferred |
| 426 | 0x69e278 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x10b, 4) | inferred |
| 427 | 0x69e278 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x10b, 4) | inferred |
| 428 | 0x69e278 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x10b, 4) | inferred |
| 429 | 0x69e278 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x10b, 4) | inferred |
| 430 | 0x69e278 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x10b, 4) | inferred |
| 431 | 0x69e288 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 432 | 0x69e288 | (unique, 0x10000429, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 433 | 0x69e288 | (unique, 0x1000066e, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 434 | 0x69e288 | (unique, 0x1000072e, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x1000072e, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 435 | 0x69e288 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000072e, 8), (const, 0x18, 8) | inferred |
| 436 | 0x69e28c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 437 | 0x69e28c | if ((unique, 0x31600, 1)) goto (ram, 0x69e2b8, 1) |  | (ram, 0x69e2b8, 1), (unique, 0x31600, 1) | inferred |
| 438 | 0x69e290 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 439 | 0x69e290 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 440 | 0x69e290 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 441 | 0x69e290 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 442 | 0x69e294 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 443 | 0x69e298 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 444 | 0x69e298 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x24f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x24f, 4) | inferred |
| 445 | 0x69e298 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x24f, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x24f, 4) | inferred |
| 446 | 0x69e298 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x24f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x24f, 4) | inferred |
| 447 | 0x69e298 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x24f, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x24f, 4) | inferred |
| 448 | 0x69e298 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x24f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x24f, 4) | inferred |
| 449 | 0x69e298 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x24f, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x24f, 4) | inferred |
| 450 | 0x69e298 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x24f, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x24f, 4) | inferred |
| 451 | 0x69e298 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x24f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x24f, 4) | inferred |
| 452 | 0x69e298 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x24f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x24f, 4) | inferred |
| 453 | 0x69e298 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x24f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x24f, 4) | inferred |
| 454 | 0x69e29c | branch((ram, 0x69e2cc, 1)) |  | (ram, 0x69e2cc, 1) | inferred |
| 455 | 0x69e2a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x69e2a0 | (unique, 0x10000449, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 457 | 0x69e2a0 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 458 | 0x69e2a0 | (unique, 0x1000073e, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 8)) | (unique, 0x1000073e, 8) | (unique, 0x1000067e, 8), (const, 0x0, 8) | inferred |
| 459 | 0x69e2a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000073e, 8), (const, 0x18, 8) | inferred |
| 460 | 0x69e2a4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 461 | 0x69e2a4 | if ((unique, 0x31600, 1)) goto (ram, 0x69e310, 1) |  | (ram, 0x69e310, 1), (unique, 0x31600, 1) | inferred |
| 462 | 0x69e2a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 463 | 0x69e2a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 464 | 0x69e2a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 465 | 0x69e2a8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 466 | 0x69e2ac | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 467 | 0x69e2b0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 468 | 0x69e2b0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x1cd, 4) | inferred |
| 469 | 0x69e2b0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x1cd, 4) | inferred |
| 470 | 0x69e2b0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1cd, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1cd, 4) | inferred |
| 471 | 0x69e2b0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x1cd, 4) | inferred |
| 472 | 0x69e2b0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1cd, 4) | inferred |
| 473 | 0x69e2b0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1cd, 4) | inferred |
| 474 | 0x69e2b0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1cd, 4) | inferred |
| 475 | 0x69e2b0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1cd, 4) | inferred |
| 476 | 0x69e2b0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1cd, 4) | inferred |
| 477 | 0x69e2b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1cd, 4) | inferred |
| 478 | 0x69e2b4 | branch((ram, 0x69e314, 1)) |  | (ram, 0x69e314, 1) | inferred |
| 479 | 0x69e2b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 480 | 0x69e2b8 | (unique, 0x10000469, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 481 | 0x69e2b8 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x10000469, 8), (const, 0x0, 8) | inferred |
| 482 | 0x69e2b8 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x0, 8)) | (unique, 0x1000074e, 8) | (unique, 0x1000068e, 8), (const, 0x0, 8) | inferred |
| 483 | 0x69e2b8 | (unique, 0x100007be, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x8, 8)) | (unique, 0x100007be, 8) | (unique, 0x1000074e, 8), (const, 0x8, 8) | inferred |
| 484 | 0x69e2b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007be, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100007be, 8), (const, 0xc, 8) | inferred |
| 485 | 0x69e2bc | branch((ram, 0x69e2cc, 1)) |  | (ram, 0x69e2cc, 1) | inferred |
| 486 | 0x69e2c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 487 | 0x69e2c0 | (unique, 0x10000479, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 488 | 0x69e2c0 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 489 | 0x69e2c0 | (unique, 0x1000075e, 8) = ptrsub((unique, 0x1000069e, 8), (const, 0x0, 8)) | (unique, 0x1000075e, 8) | (unique, 0x1000069e, 8), (const, 0x0, 8) | inferred |
| 490 | 0x69e2c0 | (unique, 0x100007ce, 8) = ptrsub((unique, 0x1000075e, 8), (const, 0x8, 8)) | (unique, 0x100007ce, 8) | (unique, 0x1000075e, 8), (const, 0x8, 8) | inferred |
| 491 | 0x69e2c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ce, 8), (const, 0xc, 8) | inferred |
| 492 | 0x69e2c4 | (unique, 0x100004fd, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (unique, 0x100004fd, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 493 | 0x69e2c8 | if ((unique, 0x100004fd, 1)) goto (ram, 0x69e2d8, 1) |  | (ram, 0x69e2d8, 1), (unique, 0x100004fd, 1) | inferred |
| 494 | 0x69e2c8 | (unique, 0x100004f9, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100004f9, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 495 | 0x69e2c8 | (unique, 0x100004fe, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (unique, 0x100004fe, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 496 | 0x69e2c8 | (unique, 0x10000502, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (unique, 0x10000502, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 497 | 0x69e2c8 | (unique, 0x10000506, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (unique, 0x10000506, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 498 | 0x69e2c8 | (unique, 0x1000050a, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (unique, 0x1000050a, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 499 | 0x69e2c8 | (unique, 0x10000512, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (unique, 0x10000512, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x69dfd8\n0x69e028"]
    BB1["Block 1\n0x69e054\n0x69e064"]
    BB2["Block 2\n0x69e064\n0x69e064"]
    BB3["Block 3\n0x69e064\n0x69e084"]
    BB4["Block 4\n0x69e088\n0x69e08c"]
    BB5["Block 5\n0x69e090\n0x69e098"]
    BB6["Block 6\n0x69e09c\n0x69e0a4"]
    BB7["Block 7\n0x69e0a8\n0x69e0c4"]
    BB8["Block 8\n0x69e02c\n0x69e034"]
    BB9["Block 9\n0x69e0c8\n0x69e0d0"]
    BB10["Block 10\n0x69e0d4\n0x69e0dc"]
    BB11["Block 11\n0x69e038\n0x69e040"]
    BB12["Block 12\n0x69e120\n0x69e13c"]
    BB13["Block 13\n0x69e044\n0x69e04c"]
    BB14["Block 14\n0x69e0f4\n0x69e104"]
    BB15["Block 15\n0x69e104\n0x69e104"]
    BB16["Block 16\n0x69e104\n0x69e114"]
    BB17["Block 17\n0x69e0e0\n0x69e0f0"]
    BB18["Block 18\n0x69e140\n0x69e148"]
    BB19["Block 19\n0x69e164\n0x69e16c"]
    BB20["Block 20\n0x69e170\n0x69e174"]
    BB21["Block 21\n0x69e198\n0x69e198"]
    BB22["Block 22\n0x69e178\n0x69e194"]
    BB23["Block 23\n0x69e19c\n0x69e208"]
    BB24["Block 24\n0x69e14c\n0x69e160"]
    BB25["Block 25\n0x69e20c\n0x69e254"]
    BB26["Block 26\n0x69e288\n0x69e28c"]
    BB27["Block 27\n0x69e2b8\n0x69e2bc"]
    BB28["Block 28\n0x69e290\n0x69e29c"]
    BB29["Block 29\n0x69e258\n0x69e260"]
    BB30["Block 30\n0x69e2a0\n0x69e2a4"]
    BB31["Block 31\n0x69e310\n0x69e310"]
    BB32["Block 32\n0x69e2a8\n0x69e2b4"]
    BB33["Block 33\n0x69e314\n0x69e374"]
    BB34["Block 34\n0x69e264\n0x69e26c"]
    BB35["Block 35\n0x69e2c0\n0x69e2c8"]
    BB36["Block 36\n0x69e270\n0x69e280"]
    BB37["Block 37\n0x69e2c8\n0x69e2c8"]
    BB38["Block 38\n0x69e2cc\n0x69e2d4"]
    BB39["Block 39\n0x69e2d8\n0x69e30c"]
    BB40["Block 40\n0x69e378\n0x69e398"]
    BB41["Block 41\n0x69e39c\n0x69e3d4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB38
    BB28 -->|"fallthrough"| BB38
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB40
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69dfd8 | 0x69e028 | 0 | 2 |
| 1 | 0x69e054 | 0x69e064 | 1 | 2 |
| 2 | 0x69e064 | 0x69e064 | 1 | 1 |
| 3 | 0x69e064 | 0x69e084 | 2 | 2 |
| 4 | 0x69e088 | 0x69e08c | 1 | 2 |
| 5 | 0x69e090 | 0x69e098 | 1 | 1 |
| 6 | 0x69e09c | 0x69e0a4 | 3 | 2 |
| 7 | 0x69e0a8 | 0x69e0c4 | 1 | 1 |
| 8 | 0x69e02c | 0x69e034 | 1 | 2 |
| 9 | 0x69e0c8 | 0x69e0d0 | 1 | 2 |
| 10 | 0x69e0d4 | 0x69e0dc | 1 | 2 |
| 11 | 0x69e038 | 0x69e040 | 1 | 2 |
| 12 | 0x69e120 | 0x69e13c | 1 | 1 |
| 13 | 0x69e044 | 0x69e04c | 1 | 2 |
| 14 | 0x69e0f4 | 0x69e104 | 2 | 2 |
| 15 | 0x69e104 | 0x69e104 | 1 | 1 |
| 16 | 0x69e104 | 0x69e114 | 2 | 1 |
| 17 | 0x69e0e0 | 0x69e0f0 | 3 | 1 |
| 18 | 0x69e140 | 0x69e148 | 5 | 2 |
| 19 | 0x69e164 | 0x69e16c | 1 | 2 |
| 20 | 0x69e170 | 0x69e174 | 1 | 2 |
| 21 | 0x69e198 | 0x69e198 | 1 | 1 |
| 22 | 0x69e178 | 0x69e194 | 1 | 1 |
| 23 | 0x69e19c | 0x69e208 | 2 | 1 |
| 24 | 0x69e14c | 0x69e160 | 1 | 1 |
| 25 | 0x69e20c | 0x69e254 | 3 | 2 |
| 26 | 0x69e288 | 0x69e28c | 1 | 2 |
| 27 | 0x69e2b8 | 0x69e2bc | 1 | 1 |
| 28 | 0x69e290 | 0x69e29c | 1 | 1 |
| 29 | 0x69e258 | 0x69e260 | 1 | 2 |
| 30 | 0x69e2a0 | 0x69e2a4 | 1 | 2 |
| 31 | 0x69e310 | 0x69e310 | 1 | 1 |
| 32 | 0x69e2a8 | 0x69e2b4 | 1 | 1 |
| 33 | 0x69e314 | 0x69e374 | 2 | 1 |
| 34 | 0x69e264 | 0x69e26c | 1 | 2 |
| 35 | 0x69e2c0 | 0x69e2c8 | 1 | 1 |
| 36 | 0x69e270 | 0x69e280 | 1 | 1 |
| 37 | 0x69e2c8 | 0x69e2c8 | 2 | 2 |
| 38 | 0x69e2cc | 0x69e2d4 | 3 | 1 |
| 39 | 0x69e2d8 | 0x69e30c | 1 | 1 |
| 40 | 0x69e378 | 0x69e398 | 2 | 1 |
| 41 | 0x69e39c | 0x69e3d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x69dfd8\n0x69e02b"]
    BB1["Block 1\n0x69e02c\n0x69e037"]
    BB2["Block 2\n0x69e038\n0x69e043"]
    BB3["Block 3\n0x69e044\n0x69e04f"]
    BB4["Block 4\n0x69e050\n0x69e053"]
    BB5["Block 5\n0x69e054\n0x69e087"]
    BB6["Block 6\n0x69e088\n0x69e08f"]
    BB7["Block 7\n0x69e090\n0x69e09b"]
    BB8["Block 8\n0x69e09c\n0x69e0a7"]
    BB9["Block 9\n0x69e0a8\n0x69e0c7"]
    BB10["Block 10\n0x69e0c8\n0x69e0d3"]
    BB11["Block 11\n0x69e0d4\n0x69e0df"]
    BB12["Block 12\n0x69e0e0\n0x69e0f3"]
    BB13["Block 13\n0x69e0f4\n0x69e117"]
    BB14["Block 14\n0x69e118\n0x69e11f"]
    BB15["Block 15\n0x69e120\n0x69e13f"]
    BB16["Block 16\n0x69e140\n0x69e14b"]
    BB17["Block 17\n0x69e14c\n0x69e163"]
    BB18["Block 18\n0x69e164\n0x69e16f"]
    BB19["Block 19\n0x69e170\n0x69e177"]
    BB20["Block 20\n0x69e178\n0x69e197"]
    BB21["Block 21\n0x69e198\n0x69e19b"]
    BB22["Block 22\n0x69e19c\n0x69e20b"]
    BB23["Block 23\n0x69e20c\n0x69e257"]
    BB24["Block 24\n0x69e258\n0x69e263"]
    BB25["Block 25\n0x69e264\n0x69e26f"]
    BB26["Block 26\n0x69e270\n0x69e283"]
    BB27["Block 27\n0x69e284\n0x69e287"]
    BB28["Block 28\n0x69e288\n0x69e28f"]
    BB29["Block 29\n0x69e290\n0x69e29f"]
    BB30["Block 30\n0x69e2a0\n0x69e2a7"]
    BB31["Block 31\n0x69e2a8\n0x69e2b7"]
    BB32["Block 32\n0x69e2b8\n0x69e2bf"]
    BB33["Block 33\n0x69e2c0\n0x69e2cb"]
    BB34["Block 34\n0x69e2cc\n0x69e2d7"]
    BB35["Block 35\n0x69e2d8\n0x69e30f"]
    BB36["Block 36\n0x69e310\n0x69e313"]
    BB37["Block 37\n0x69e314\n0x69e377"]
    BB38["Block 38\n0x69e378\n0x69e39b"]
    BB39["Block 39\n0x69e39c\n0x69e3d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB35
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB37
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB39
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69dfd8 | 0x69e02b | 21 |
| 1 | 0x69e02c | 0x69e037 | 3 |
| 2 | 0x69e038 | 0x69e043 | 3 |
| 3 | 0x69e044 | 0x69e04f | 3 |
| 4 | 0x69e050 | 0x69e053 | 1 |
| 5 | 0x69e054 | 0x69e087 | 13 |
| 6 | 0x69e088 | 0x69e08f | 2 |
| 7 | 0x69e090 | 0x69e09b | 3 |
| 8 | 0x69e09c | 0x69e0a7 | 3 |
| 9 | 0x69e0a8 | 0x69e0c7 | 8 |
| 10 | 0x69e0c8 | 0x69e0d3 | 3 |
| 11 | 0x69e0d4 | 0x69e0df | 3 |
| 12 | 0x69e0e0 | 0x69e0f3 | 5 |
| 13 | 0x69e0f4 | 0x69e117 | 9 |
| 14 | 0x69e118 | 0x69e11f | 2 |
| 15 | 0x69e120 | 0x69e13f | 8 |
| 16 | 0x69e140 | 0x69e14b | 3 |
| 17 | 0x69e14c | 0x69e163 | 6 |
| 18 | 0x69e164 | 0x69e16f | 3 |
| 19 | 0x69e170 | 0x69e177 | 2 |
| 20 | 0x69e178 | 0x69e197 | 8 |
| 21 | 0x69e198 | 0x69e19b | 1 |
| 22 | 0x69e19c | 0x69e20b | 28 |
| 23 | 0x69e20c | 0x69e257 | 19 |
| 24 | 0x69e258 | 0x69e263 | 3 |
| 25 | 0x69e264 | 0x69e26f | 3 |
| 26 | 0x69e270 | 0x69e283 | 5 |
| 27 | 0x69e284 | 0x69e287 | 1 |
| 28 | 0x69e288 | 0x69e28f | 2 |
| 29 | 0x69e290 | 0x69e29f | 4 |
| 30 | 0x69e2a0 | 0x69e2a7 | 2 |
| 31 | 0x69e2a8 | 0x69e2b7 | 4 |
| 32 | 0x69e2b8 | 0x69e2bf | 2 |
| 33 | 0x69e2c0 | 0x69e2cb | 3 |
| 34 | 0x69e2cc | 0x69e2d7 | 3 |
| 35 | 0x69e2d8 | 0x69e30f | 14 |
| 36 | 0x69e310 | 0x69e313 | 1 |
| 37 | 0x69e314 | 0x69e377 | 25 |
| 38 | 0x69e378 | 0x69e39b | 9 |
| 39 | 0x69e39c | 0x69e3d7 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 8 | 14 |
| 8 | 17 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 18 | 24 |
| 18 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 29 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 25 | 38 |
| 37 | 39 |
| 29 | 40 |
| 25 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x32bb80, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x325860, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x31fcb0, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x32e580, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x32b610, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x32b610, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31e300, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedPositionInCar["SetPedPositionInCar"]
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> SetPedPositionInCar
    CMatrix_callee["CMatrix"]
    SetPedPositionInCar -->|"call"| CMatrix_callee
    CalculateLeanMatrix_callee["CalculateLeanMatrix"]
    SetPedPositionInCar -->|"call"| CalculateLeanMatrix_callee
    operator__callee["operator="]
    SetPedPositionInCar -->|"call"| operator__callee
    Attach_callee["Attach"]
    SetPedPositionInCar -->|"call"| Attach_callee
    Detach_callee["Detach"]
    SetPedPositionInCar -->|"call"| Detach_callee
    SetTranslate_callee["SetTranslate"]
    SetPedPositionInCar -->|"call"| SetTranslate_callee
    RotateY_callee["RotateY"]
    SetPedPositionInCar -->|"call"| RotateY_callee
    operator__callee["operator*"]
    SetPedPositionInCar -->|"call"| operator__callee
    operator__callee["operator="]
    SetPedPositionInCar -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    SetPedPositionInCar -->|"call"| _CMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    SetPedPositionInCar -->|"call"| Multiply3x3_callee
    SetUnity_callee["SetUnity"]
    SetPedPositionInCar -->|"call"| SetUnity_callee
    atan2f_callee["atan2f"]
    SetPedPositionInCar -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    SetPedPositionInCar -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    SetPedPositionInCar -->|"call"| atan2f_callee
    SetTranslate_callee["SetTranslate"]
    SetPedPositionInCar -->|"call"| SetTranslate_callee
    RotateZ_callee["RotateZ"]
    SetPedPositionInCar -->|"call"| RotateZ_callee
    SetTranslate_callee["SetTranslate"]
    SetPedPositionInCar -->|"call"| SetTranslate_callee
    RotateZ_callee["RotateZ"]
    SetPedPositionInCar -->|"call"| RotateZ_callee
    operator__callee["operator*"]
    SetPedPositionInCar -->|"call"| operator__callee
    operator__callee["operator="]
    SetPedPositionInCar -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    SetPedPositionInCar -->|"call"| _CMatrix_callee
    SetMatrix_callee["SetMatrix"]
    SetPedPositionInCar -->|"call"| SetMatrix_callee
    _CMatrix_callee["~CMatrix"]
    SetPedPositionInCar -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    SetPedPositionInCar -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedPositionInCar` | `CPed` | `0x330cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x69e010` | No | Yes | CMatrix |
| `CalculateLeanMatrix` | `CBike` | `0x32bb80` | `0x69e14c` | No | Yes | CalculateLeanMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x69e15c` | No | Yes | operator= |
| `Attach` | `CMatrix` | `0x32fee0` | `0x69e184` | No | Yes | Attach |
| `Detach` | `CMatrix` | `0x325860` | `0x69e190` | No | Yes | Detach |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x69e1b0` | No | Yes | SetTranslate |
| `RotateY` | `CMatrix` | `0x31fcb0` | `0x69e1c0` | No | Yes | RotateY |
| `operator*` | `—` | `0x325af0` | `0x69e1f4` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x69e200` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69e208` | No | Yes | ~CMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x69e214` | No | Yes | Multiply3x3 |
| `SetUnity` | `CMatrix` | `0x32e580` | `0x69e240` | No | Yes | SetUnity |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x69e278` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x69e298` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x69e2b0` | No | Yes | atan2f |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x69e2fc` | No | Yes | SetTranslate |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x69e308` | No | Yes | RotateZ |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x69e33c` | No | Yes | SetTranslate |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x69e348` | No | Yes | RotateZ |
| `operator*` | `—` | `0x325af0` | `0x69e384` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x69e390` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69e398` | No | Yes | ~CMatrix |
| `SetMatrix` | `CPlaceable` | `0x31e300` | `0x69e3ac` | No | Yes | SetMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69e3b4` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x69e3bc` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949728` | — | — | DATA | No | Yes |
| `0x330cfc` | CPed::SetPedPositionInCar | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cdc8` | — | — | INDIRECTION | No | Yes |
| `0x8e2cb0` | — | — | DATA | No | Yes |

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
