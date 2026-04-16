# Function: `Process`

> **Qualified Name:** `CDoor::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7910fc` |
| **Signature** | `bool Process(CDoor * this, CVehicle * pVehicle, CVector * vecOldMoveSpeed, CVector * vecOldTurnSpeed, CVector * vecOffset)` |
| **Return Type** | `bool` |
| **Namespace** | `CDoor` |
| **Class** | `CDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 287 |
| **Body Range** | `0x7910fc` .. `0x791577` |

## Function Metadata

**Comment:**

door.cpp:38
DWARF DIE: 112bc6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Process(CDoor * this, CVehicle * pVehicle, CVector * vecOldMoveSpeed, CVector * vecOldTurnSpeed, CVector * vecOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7910fc
 * Qualified namespace: CDoor
 * Class / struct (namespace): CDoor
 * Signature: bool Process(CDoor * this, CVehicle * pVehicle, CVector * vecOldMoveSpeed, CVector * vecOldTurnSpeed, CVector * vecOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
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
 * TYPE: bool | bool
 * TYPE: CDoor * | CDoor
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* door.cpp:38
   DWARF DIE: 112bc6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Process(CDoor * this, CVehicle * pVehicle, CVector *
   vecOldMoveSpeed, CVector * vecOldTurnSpeed, CVector * vecOffset) */

bool __thiscall
CDoor::Process(CDoor *this,CVehicle *pVehicle,CVector *vecOldMoveSpeed,CVector *vecOldTurnSpeed,
              CVector *vecOffset)

{
  RwReal RVar1;
  uint8 uVar2;
  bool bVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  CVector CVar11;
  CVector local_d0;
  CMatrix CStack_c0;
  CVector local_70;
  
                    /* Unresolved local var: CMatrix mat@[???]
                       Unresolved local var: CVector vecAcceleration@[???]
                       Unresolved local var: float fSin@[???]
                       Unresolved local var: float fCos@[???]
                       Unresolved local var: CVector vecDirn@[???]
                       Unresolved local var: float fAngVel@[???]
                       Unresolved local var: float fCapSpeed@[???]
                       Unresolved local var: bool bPosOpenRotation@[???]
                       Unresolved local var: CVector vecVelocity@[???]
                       Unresolved local var: CVector vecOldVelocity@[???]
                       Unresolved local var: uint8 nDirn@[???] */
  CVar10 = CPhysical::GetSpeed(&pVehicle->super_CPhysical,vecOffset->super_RwV3d);
  CVar11 = CrossProduct(vecOldTurnSpeed,vecOffset);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_70.super_RwV3d.x =
       CVar10.super_RwV3d.x - ((vecOldMoveSpeed->super_RwV3d).x + CVar11.super_RwV3d.x);
  local_70.super_RwV3d.y =
       CVar10.super_RwV3d.y - (CVar11.super_RwV3d.y + (vecOldMoveSpeed->super_RwV3d).y);
  local_70.super_RwV3d.z =
       (CVar10.super_RwV3d.z - (CVar11.super_RwV3d.z + (vecOldMoveSpeed->super_RwV3d).z)) +
       *(float *)(&DAT_00861b20 + (ulong)(this->m_nDirn >> 5 & 1) * 4) * CTimer::ms_fTimeStep;
  CMatrix::CMatrix(&CStack_c0,(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
  CVar10 = Multiply3x3(&local_70,&CStack_c0);
  local_70.super_RwV3d.z = CVar10.super_RwV3d.z;
  local_70.super_RwV3d.y = CVar10.super_RwV3d.y;
  local_70.super_RwV3d.x = CVar10.super_RwV3d.x;
  local_d0.super_RwV3d.x = 0.0;
  local_d0.super_RwV3d.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_d0.super_RwV3d.z = 0.0;
  fVar7 = 0.0;
  switch(this->m_nDirn & 0xf) {
  case 0:
    local_d0.super_RwV3d.x = 1.0;
    fVar6 = 1.0;
    break;
  case 1:
    uVar4 = 0x3f800000;
    fVar7 = 1.0;
    goto LAB_0079125c;
  case 2:
    local_d0.super_RwV3d.z = 1.0;
    fVar8 = 1.0;
    goto LAB_00791274;
  case 3:
    local_d0.super_RwV3d.x = -1.0;
    fVar6 = -1.0;
    break;
  case 4:
    uVar4 = 0xbf800000;
    fVar7 = -1.0;
LAB_0079125c:
    fVar6 = 0.0;
    local_d0.super_RwV3d._0_8_ = (ulong)uVar4 << 0x20;
    fVar8 = 0.0;
    goto LAB_0079127c;
  case 5:
    local_d0.super_RwV3d.z = -1.0;
    fVar8 = -1.0;
LAB_00791274:
    fVar6 = 0.0;
    goto LAB_0079127c;
  default:
    fVar6 = 0.0;
    fVar8 = 0.0;
    fVar7 = 0.0;
    goto LAB_0079127c;
  }
  local_d0.super_RwV3d.y = 0.0;
  fVar8 = 0.0;
LAB_0079127c:
  RVar1 = local_d0.super_RwV3d.z;
  fVar9 = this->m_fAngle;
                    /* Begin: inline float Sin(float f) */
  fVar5 = sinf(fVar9);
                    /* Begin: inline float Cos(float f) */
  fVar9 = cosf(fVar9);
  if (this->m_nAxis == '\0') {
    local_d0.super_RwV3d.z = fVar9 * fVar8 + fVar7 * fVar5;
    local_d0.super_RwV3d.y = fVar9 * fVar7 - fVar5 * fVar8;
    CVar10 = CrossProduct(&local_70,&local_d0);
    fVar9 = CVar10.super_RwV3d.x;
    uVar4 = (uint)this->m_nDirn;
    if ((this->m_nDirn >> 6 & 1) == 0) goto LAB_007912d8;
LAB_00791348:
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if ((TheCamera.m_WideScreenOn != false) ||
       ((fVar7 = 0.025, pVehicle->m_baseVehicleType == 0 &&
        (*(char *)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                   m_ListenerVolume == '\0')))) {
      fVar7 = 0.0;
    }
    fVar6 = this->m_fAngVel + fVar7 * fVar9;
    this->m_fAngVel = fVar6;
    fVar7 = CTimer::ms_fTimeStep;
                    /* Begin: lexical_block_13
                       Unresolved local var: float fRate@[???] */
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if ((TheCamera.m_WideScreenOn != false) ||
       ((fVar8 = 0.98, pVehicle->m_baseVehicleType == 0 &&
        (*(char *)&pVehicle[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                   m_ListenerVolume == '\0')))) {
      fVar8 = 0.95;
    }
                    /* Begin: inline float Pow(float x, float y) */
    fVar8 = powf(fVar8,CTimer::ms_fTimeStep);
    fVar7 = this->m_fAngle * -0.06 * fVar7 + fVar6 * fVar8;
    this->m_fAngVel = fVar7;
    if ((uVar4 >> 6 & 1) != 0) goto LAB_00791454;
LAB_00791418:
    fVar6 = DOOR_SPEED_MAX_CAPPED;
    if ((uVar4 & 0x100) != 0) {
      fVar6 = 0.05;
    }
    fVar8 = fVar6;
    if (fVar7 <= fVar6) goto LAB_00791464;
LAB_00791470:
    fVar7 = fVar8;
    this->m_fAngVel = fVar7;
  }
  else {
    if (this->m_nAxis == '\x02') {
      local_d0.super_RwV3d.y = fVar9 * fVar7 + fVar6 * fVar5;
      local_d0.super_RwV3d.x = fVar9 * fVar6 - fVar5 * fVar7;
      local_d0.super_RwV3d.z = RVar1;
      CVar10 = CrossProduct(&local_70,&local_d0);
      fVar9 = CVar10.super_RwV3d.z;
    }
    uVar4 = (uint)this->m_nDirn;
    if ((this->m_nDirn >> 6 & 1) != 0) goto LAB_00791348;
LAB_007912d8:
    if ((0.001 < ABS(fVar9)) || (fVar7 = this->m_fAngVel, 0.001 < ABS(fVar7))) {
      fVar7 = fVar9 + this->m_fAngVel;
      this->m_fAngVel = fVar7;
    }
    if (pVehicle->m_baseVehicleType == 5) {
      fVar6 = 0.98;
LAB_00791448:
      fVar7 = fVar7 * fVar6;
      this->m_fAngVel = fVar7;
    }
    else {
      if ((pVehicle->super_CPhysical).super_CEntity.m_nModelIndex != 0x220) {
        fVar6 = 0.97;
        goto LAB_00791448;
      }
                    /* Begin: inline float GetTimeStep(void) */
      fVar7 = this->m_fAngle * -0.01 * CTimer::ms_fTimeStep + fVar7 * 0.92;
      this->m_fAngVel = fVar7;
    }
    if ((uVar4 >> 6 & 1) == 0) goto LAB_00791418;
LAB_00791454:
    fVar6 = 0.02;
    fVar8 = fVar6;
    if (0.02 < fVar7) goto LAB_00791470;
LAB_00791464:
    fVar8 = -fVar6;
    if (fVar7 < -fVar6) goto LAB_00791470;
  }
  fVar6 = fVar7 + this->m_fAngle;
  this->m_fAngle = fVar6;
  if ((uVar4 >> 7 & 1) == 0) {
    this->m_nDoorState = '\0';
  }
  fVar5 = this->m_fOpenAngle;
  fVar8 = this->m_fClosedAngle;
  if (fVar5 < fVar8) {
    if (fVar6 < fVar5) goto LAB_007914b8;
    if (fVar6 <= fVar8) goto LAB_007914a8;
LAB_007914e4:
    this->m_fAngle = fVar8;
                    /* Begin: inline float Abs(float f) */
    if (((uVar4 & 0x90) == 0x10) && (0.1 < ABS(fVar7))) {
      this->m_fAngVel = 0.0;
      this->m_nDoorState = '\x04';
      bVar3 = true;
      goto LAB_00791548;
    }
    bVar3 = false;
    this->m_fAngVel = fVar7 * *(float *)(&DAT_00861b28 + (ulong)(uVar4 >> 5 & 1) * 4);
    if ((uVar4 >> 7 & 1) != 0) goto LAB_00791548;
    uVar2 = '\x02';
  }
  else {
    if (fVar6 <= fVar5) {
      if (fVar8 <= fVar6) {
LAB_007914a8:
        bVar3 = false;
        goto LAB_00791548;
      }
      goto LAB_007914e4;
    }
LAB_007914b8:
    bVar3 = false;
    this->m_fAngle = fVar5;
    this->m_fAngVel = fVar7 * -0.8;
    if ((uVar4 >> 7 & 1) != 0) goto LAB_00791548;
    uVar2 = '\x01';
  }
  bVar3 = false;
  this->m_nDoorState = uVar2;
LAB_00791548:
  CMatrix::~CMatrix(&CStack_c0);
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7910fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7910fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x791128` | **LOAD** | `(unique, 0x10000172, 12)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 3 | `0x791128` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x791140` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x1000049f, 8), (unique, 0x10000172, 12)` | Direct function call |
| 5 | `0x791140` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x791140` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x791140` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x791140` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x791140` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x791140` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x791140` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x791158` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x4018, 8), (register, 0x4020, 8)` | Direct function call |
| 13 | `0x791158` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x791158` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x791158` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x791158` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x791158` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x791158` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x79115c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000394, 8)` | Load value from memory address |
| 20 | `0x79115c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x79115c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x79115c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x79115c` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x79115c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x79116c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 26 | `0x791170` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 27 | `0x791174` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x791178` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 29 | `0x79117c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x79117c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x79117c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x791184` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x791184` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79118c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 35 | `0x791190` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 36 | `0x791194` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000160, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x791194` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x791194` | **INT_RIGHT** | `(unique, 0x10000160, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x79119c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x79119c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 41 | `0x79119c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001ba, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x79119c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a7, 8)` | Load value from memory address |
| 43 | `0x79119c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0x861b20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x79119c` | **CAST** | `(unique, 0x100004a7, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 45 | `0x7911a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7911a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 47 | `0x7911a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x7911ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x7911ac` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7911ac` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7911ac` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7911ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7911b0` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 54 | `0x7911b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7911b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7911b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7911b0` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7911b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7911b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7911b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7911b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7911bc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x7911bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x7911bc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x7911bc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x7911bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7911bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7911bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7911bc` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7911bc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7911bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7911c8` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 73 | `0x7911c8` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x7911c8` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x7911cc` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x7911d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x7911d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7911d4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x7911d4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x7911e8` | **INT_AND** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 81 | `0x7911f8` | **BRANCHIND** | `` | `(register, 0x4040, 2)` | Indirect (computed) branch; target from register/memory |
| 82 | `0x791200` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 83 | `0x791204` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 84 | `0x791208` | **BRANCH** | `` | `(ram, 0x791244, 1)` | Unconditional jump to target address |
| 85 | `0x791210` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x791214` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x791218` | **BRANCH** | `` | `(ram, 0x79127c, 1)` | Unconditional jump to target address |
| 88 | `0x791218` | **COPY** | `(unique, 0x1000047f, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 89 | `0x791220` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 90 | `0x791224` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 91 | `0x791228` | **BRANCH** | `` | `(ram, 0x79125c, 1)` | Unconditional jump to target address |
| 92 | `0x79122c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 93 | `0x791230` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 94 | `0x791234` | **BRANCH** | `` | `(ram, 0x791274, 1)` | Unconditional jump to target address |
| 95 | `0x79123c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 96 | `0x791240` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 97 | `0x791244` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x791244` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x791244` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 100 | `0x791244` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x791244` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 102 | `0x791248` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x79124c` | **BRANCH** | `` | `(ram, 0x79127c, 1)` | Unconditional jump to target address |
| 104 | `0x791254` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 105 | `0x791258` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 106 | `0x79125c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x79125c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x79125c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x791260` | **INT_LEFT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100001b2, 8), (const, 0x20, 4)` | Left bit shift |
| 110 | `0x791260` | **INT_ZEXT** | `(unique, 0x100001b2, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x791264` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x791268` | **BRANCH** | `` | `(ram, 0x79127c, 1)` | Unconditional jump to target address |
| 113 | `0x79126c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 114 | `0x791270` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 115 | `0x791274` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x791274` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x791274` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x79127c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x79127c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000047f, 4), (register, 0x5140, 4), (register, 0x5140, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x79127c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x79127c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x79127c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x79127c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x40b0, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x79127c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x79127c` | **COPY** | `(unique, 0x1000047b, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 126 | `0x791284` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 127 | `0x791284` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x791284` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x791284` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x791284` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x791284` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x791284` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x791284` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x791284` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x791290` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 136 | `0x791290` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x791290` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x791290` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x791290` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x791290` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x791290` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x791290` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x791290` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x791294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x791294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x79129c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 147 | `0x79129c` | **CBRANCH** | `` | `(ram, 0x791320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7912a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 149 | `0x7912a4` | **CBRANCH** | `` | `(ram, 0x7912d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7912a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 151 | `0x7912ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 152 | `0x7912b0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 153 | `0x7912b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 154 | `0x7912b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 155 | `0x7912b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x7912b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7912c0` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 158 | `0x7912c0` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 159 | `0x7912c0` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 160 | `0x7912c8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 161 | `0x7912c8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x7912c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7912c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000049b, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7912c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7912c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7912c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7912c8` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7912c8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7912c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7912c8` | **COPY** | `(unique, 0x1000049b, 4)` | `(unique, 0x1000047b, 4)` | Direct copy/assignment of a value |
| 171 | `0x7912d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 172 | `0x7912d0` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 173 | `0x7912d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7912d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7912d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7912d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7912d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7912d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7912d0` | **MULTIEQUAL** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7912d0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7912d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7912d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7912d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000164, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 184 | `0x7912d4` | **CBRANCH** | `` | `(ram, 0x791348, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7912d4` | **INT_RIGHT** | `(unique, 0x10000162, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x7912d4` | **INT_AND** | `(unique, 0x10000164, 2)` | `(unique, 0x10000162, 2), (const, 0x1, 2)` | Bitwise AND |
| 187 | `0x7912d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7912d8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7912d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7912d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7912d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7912d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7912d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7912d8` | **MULTIEQUAL** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7912d8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7912d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7912e0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 198 | `0x7912e8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3a83126f, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 199 | `0x7912e8` | **CBRANCH** | `` | `(ram, 0x7912fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7912ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x7912ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7912f0` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 203 | `0x7912f8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3a83126f, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 204 | `0x7912f8` | **CBRANCH** | `` | `(ram, 0x791308, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x7912fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x7912fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x791300` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 208 | `0x791304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 209 | `0x791304` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x791304` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x791304` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x791304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x791308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x791308` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x791308` | **MULTIEQUAL** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x791308` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x791308` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x791308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x79130c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 220 | `0x791310` | **CBRANCH** | `` | `(ram, 0x791360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x791318` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f7ae148, 4)` | Direct copy/assignment of a value |
| 222 | `0x79131c` | **BRANCH** | `` | `(ram, 0x791448, 1)` | Unconditional jump to target address |
| 223 | `0x791320` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 224 | `0x791324` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 225 | `0x791328` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 226 | `0x791328` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 227 | `0x79132c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 228 | `0x79132c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 229 | `0x791330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x791338` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x791338` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 232 | `0x791338` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 233 | `0x79133c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 234 | `0x79133c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x79133c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x79133c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5020, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x79133c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x79133c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x79133c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x79133c` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x79133c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x79133c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x791340` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 244 | `0x791340` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 245 | `0x791340` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x791344` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000168, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 247 | `0x791344` | **CBRANCH** | `` | `(ram, 0x7912d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x791344` | **INT_RIGHT** | `(unique, 0x10000166, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x791344` | **INT_AND** | `(unique, 0x10000168, 2)` | `(unique, 0x10000166, 2), (const, 0x1, 2)` | Bitwise AND |
| 250 | `0x791348` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x791348` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x791348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x791348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x791348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x791348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x791348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x791348` | **MULTIEQUAL** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x791348` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x791348` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x791354` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 261 | `0x791354` | **CBRANCH** | `` | `(ram, 0x79139c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x791358` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x79135c` | **BRANCH** | `` | `(ram, 0x7913b4, 1)` | Unconditional jump to target address |
| 264 | `0x791360` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 265 | `0x791360` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x791360` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x791360` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003bc, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x791364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x220, 2)` | Integer inequality comparison (!=) |
| 269 | `0x791368` | **CBRANCH** | `` | `(ram, 0x791440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 270 | `0x791370` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x791370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x791384` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbc23d70a, 4)` | Floating-point multiplication |
| 273 | `0x791388` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 274 | `0x79138c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f6b851f, 4)` | Floating-point multiplication |
| 275 | `0x79138c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 276 | `0x791390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 277 | `0x791390` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x791390` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x791390` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x791390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7913a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 282 | `0x7913a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7913a4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3ccccccd, 4)` | Direct copy/assignment of a value |
| 284 | `0x7913a8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 285 | `0x7913a8` | **CBRANCH** | `` | `(ram, 0x7913b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7913ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004af, 8)` | Load value from memory address |
| 287 | `0x7913ac` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x7913ac` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7913ac` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100002c2, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7913ac` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7913ac` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000409, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7913ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000043f, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7913ac` | **CAST** | `(unique, 0x100004af, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 294 | `0x7913b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 295 | `0x7913b0` | **CBRANCH** | `` | `(ram, 0x791358, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x7913b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x7913b4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7913b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7913b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 300 | `0x7913b8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 301 | `0x7913bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 302 | `0x7913bc` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7913bc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7913bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7913bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7913bc` | **COPY** | `(unique, 0x10000477, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 307 | `0x7913c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 308 | `0x7913c4` | **CBRANCH** | `` | `(ram, 0x7913d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x7913cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| 310 | `0x7913d0` | **BRANCH** | `` | `(ram, 0x7913ec, 1)` | Unconditional jump to target address |
| 311 | `0x7913d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x7913d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7913dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f7ae148, 4)` | Direct copy/assignment of a value |
| 314 | `0x7913e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 315 | `0x7913e0` | **CBRANCH** | `` | `(ram, 0x7913ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 316 | `0x7913e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004b7, 8)` | Load value from memory address |
| 317 | `0x7913e4` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x7913e4` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7913e4` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100002f2, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7913e4` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7913e4` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000419, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7913e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044f, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7913e4` | **CAST** | `(unique, 0x100004b7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 324 | `0x7913e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 325 | `0x7913e8` | **CBRANCH** | `` | `(ram, 0x7913c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 326 | `0x7913ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7913f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 328 | `0x7913f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7913f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7913f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7913f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7913f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7913f4` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7913f4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7913f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7913fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x7913fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x791404` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbd75c28f, 4)` | Floating-point multiplication |
| 339 | `0x791408` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000477, 4)` | Floating-point multiplication |
| 340 | `0x79140c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 341 | `0x79140c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 342 | `0x791410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 343 | `0x791410` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x791410` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x791410` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x791410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x791414` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 348 | `0x791414` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 349 | `0x791414` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 350 | `0x791414` | **CBRANCH** | `` | `(ram, 0x791454, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 351 | `0x791418` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000429, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x791418` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x791418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x791418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x791418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x791418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x791418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x791418` | **MULTIEQUAL** | `(ram, 0x98cfa4, 4)` | `(unique, 0x1000042e, 4), (ram, 0x98cfa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x791418` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(unique, 0x10000432, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x791418` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000433, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x791424` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 362 | `0x791428` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x40b0, 4), (const, 0x100, 4)` | Bitwise AND |
| 363 | `0x791428` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 364 | `0x791430` | **CBRANCH** | `` | `(ram, 0x791434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 365 | `0x791430` | **COPY** | `(unique, 0x10000493, 4)` | `(ram, 0x98cfa4, 4)` | Direct copy/assignment of a value |
| 366 | `0x791430` | **COPY** | `(unique, 0x10000497, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 367 | `0x791434` | **MULTIEQUAL** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000493, 4), (unique, 0x10000497, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x791438` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (unique, 0x1000012a, 4)` | Floating-point less-than-or-equal |
| 369 | `0x791438` | **CBRANCH** | `` | `(ram, 0x791464, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 370 | `0x791438` | **COPY** | `(unique, 0x1000048b, 4)` | `(unique, 0x1000012a, 4)` | Direct copy/assignment of a value |
| 371 | `0x791444` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f7851ec, 4)` | Direct copy/assignment of a value |
| 372 | `0x791448` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 373 | `0x791448` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x79144c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 375 | `0x79144c` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x79144c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x79144c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x79144c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x791450` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 380 | `0x791450` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 381 | `0x791450` | **INT_EQUAL** | `(unique, 0x1000042d, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 382 | `0x791450` | **CBRANCH** | `` | `(ram, 0x791418, 1), (unique, 0x1000042d, 1)` | Conditional branch based on boolean condition |
| 383 | `0x791450` | **MULTIEQUAL** | `(unique, 0x10000429, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x791450` | **MULTIEQUAL** | `(unique, 0x1000042e, 4)` | `(ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x791450` | **MULTIEQUAL** | `(unique, 0x10000432, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x791450` | **MULTIEQUAL** | `(unique, 0x10000433, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x791454` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000429, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x791454` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x791454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x791454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x791454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x791454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x791454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x791454` | **MULTIEQUAL** | `(ram, 0x98cfa4, 4)` | `(unique, 0x1000042e, 4), (ram, 0x98cfa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x791454` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(unique, 0x10000432, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x791454` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000433, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x791458` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 398 | `0x791460` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3ca3d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 399 | `0x791460` | **CBRANCH** | `` | `(ram, 0x791470, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 400 | `0x791460` | **COPY** | `(unique, 0x10000483, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 401 | `0x791464` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 402 | `0x791464` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x791464` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x791464` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x791464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x791464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x791464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x791464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x791464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x791464` | **MULTIEQUAL** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x791464` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x791464` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x791468` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 414 | `0x79146c` | **CBRANCH** | `` | `(ram, 0x791478, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 415 | `0x79146c` | **COPY** | `(unique, 0x10000487, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 416 | `0x791470` | **MULTIEQUAL** | `(unique, 0x1000048f, 4)` | `(unique, 0x10000483, 4), (unique, 0x10000487, 4), (unique, 0x1000048b...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x791470` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x791470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x791470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x791470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x791470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x791470` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x791470` | **MULTIEQUAL** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x791470` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x791470` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x791470` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x1000048f, 4)` | Direct copy/assignment of a value |
| 427 | `0x791474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 428 | `0x791474` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x791474` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x791474` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x791474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x791478` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x791478` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x791478` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x791478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x791478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x791478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x791478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x791478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x791478` | **MULTIEQUAL** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x791478` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x791478` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x791478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x79147c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 445 | `0x791480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 446 | `0x791480` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x791480` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x791480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x791480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x791484` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b0, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 451 | `0x791484` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 452 | `0x791484` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 453 | `0x791484` | **CBRANCH** | `` | `(ram, 0x79148c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 454 | `0x791488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 455 | `0x791488` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x791488` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x791488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x791488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x79148c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 460 | `0x79148c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 461 | `0x79148c` | **MULTIEQUAL** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x79148c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x79148c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x79148c` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x79148c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x791490` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 467 | `0x791494` | **CBRANCH** | `` | `(ram, 0x7914b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 468 | `0x79149c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 469 | `0x79149c` | **CBRANCH** | `` | `(ram, 0x7914b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 470 | `0x7914a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 471 | `0x7914a4` | **CBRANCH** | `` | `(ram, 0x7914e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 472 | `0x7914a8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 473 | `0x7914ac` | **BRANCH** | `` | `(ram, 0x791548, 1)` | Unconditional jump to target address |
| 474 | `0x7914b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 475 | `0x7914b4` | **CBRANCH** | `` | `(ram, 0x7914dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 476 | `0x7914c0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 477 | `0x7914c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 478 | `0x7914c4` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7914c4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7914c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7914c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7914c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf4ccccd, 4)` | Floating-point multiplication |
| 483 | `0x7914cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 484 | `0x7914cc` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7914cc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7914cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7914cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7914d0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b0, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 489 | `0x7914d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 490 | `0x7914d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 491 | `0x7914d0` | **CBRANCH** | `` | `(ram, 0x791548, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 492 | `0x7914d4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 493 | `0x7914d8` | **BRANCH** | `` | `(ram, 0x791544, 1)` | Unconditional jump to target address |
| 494 | `0x7914e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 495 | `0x7914e0` | **CBRANCH** | `` | `(ram, 0x7914a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 496 | `0x7914e8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x40b0, 4), (const, 0x90, 4)` | Bitwise AND |
| 497 | `0x7914ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 498 | `0x7914f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 499 | `0x7914f0` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7914f0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7914f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7914f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7914f4` | **CBRANCH** | `` | `(ram, 0x791520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 504 | `0x791500` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 505 | `0x791508` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 506 | `0x791508` | **CBRANCH** | `` | `(ram, 0x791520, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 507 | `0x791510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 508 | `0x791510` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x791510` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x791510` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x791510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x791514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 513 | `0x791514` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x791514` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x791514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x791514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x791518` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 518 | `0x79151c` | **BRANCH** | `` | `(ram, 0x791548, 1)` | Unconditional jump to target address |
| 519 | `0x791524` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40b0, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 520 | `0x791524` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 521 | `0x79152c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 522 | `0x79152c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 523 | `0x79152c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001c2, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x79152c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bf, 8)` | Load value from memory address |
| 525 | `0x79152c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0x861b28, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x79152c` | **CAST** | `(unique, 0x100004bf, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 527 | `0x791530` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 528 | `0x791534` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 529 | `0x791538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 530 | `0x791538` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x791538` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x791538` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x791538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x79153c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40b0, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 535 | `0x79153c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 536 | `0x79153c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 537 | `0x79153c` | **CBRANCH** | `` | `(ram, 0x791548, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 538 | `0x791540` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 539 | `0x791544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 540 | `0x791544` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x791544` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 542 | `0x791544` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x791544` | **MULTIEQUAL** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x791544` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x791544` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x791544` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x791544` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x791544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x791548` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x791548` | **MULTIEQUAL** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x791548` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x791548` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x791548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x79154c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 555 | `0x79154c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x79154c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x79154c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x79154c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x79154c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x79154c` | **INDIRECT** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x79154c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x79154c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x791574` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 564 | `0x791574` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 565 | `0x791574` | **COPY** | `(ram, 0x98cfa4, 4)` | `(ram, 0x98cfa4, 4)` | Direct copy/assignment of a value |
| 566 | `0x791574` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 567 | `0x791574` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 76 | 1184 | 1108 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 1866 | 3970 | 2104 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 3965 | 3970 | 5 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 3966 | 3970 | 4 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 3967 | 3970 | 3 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 3968 | 3970 | 2 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 3969 | 3970 | 1 |
| this | (register, 0x4000, 8) | ? | — | 4098 | 4144 | 46 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3621 | 4201 | 580 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3594 | 3621 | 27 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3598 | 3621 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3607 | 3621 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3607 | 3608 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3601 | 3615 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3600 | 3610 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3610 | 3615 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3615 | 3617 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3613 | 3617 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3602 | 3609 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3609 | 3617 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3611 | 3616 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3611 | 3614 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3613 | 3619 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3614 | 3619 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3618 | 3620 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3619 | 3620 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3612 | 3620 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 3612 | 3612 | 0 |
| uVar4 | (register, 0x4040, 4) | ? | — | 3356 | 3971 | 615 |
| uVar4 | (register, 0x4040, 4) | ? | — | 3356 | 3357 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 3355 | 3356 | 1 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 517 | 3479 | 2962 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 3478 | 3479 | 1 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 3477 | 3479 | 2 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 3476 | 3478 | 2 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 808 | 3478 | 2670 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 452 | 3480 | 3028 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 993 | 3476 | 2483 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 349 | 3480 | 3131 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 1066 | 3480 | 2414 |
| fVar5 | (register, 0x5000, 4) | ? | — | 281 | 1048 | 767 |
| fVar5 | (register, 0x5060, 4) | ? | — | 527 | 3542 | 3015 |
| fVar6 | (unique, 0x1000012a, 4) | ? | — | 846 | 4214 | 3368 |
| fVar6 | (unique, 0x10000493, 4) | ? | — | 3485 | 4216 | 731 |
| fVar6 | (unique, 0x10000497, 4) | ? | — | 3485 | 4217 | 732 |
| fVar6 | (register, 0x5000, 4) | ? | — | 445 | 3418 | 2973 |
| fVar6 | (register, 0x5000, 4) | ? | — | 439 | 3418 | 2979 |
| fVar6 | (register, 0x5000, 4) | ? | — | 912 | 3418 | 2506 |
| fVar6 | (register, 0x5020, 4) | ? | — | 480 | 3445 | 2965 |
| fVar6 | (register, 0x5020, 4) | ? | — | 459 | 4212 | 3753 |
| fVar6 | (register, 0x5020, 4) | ? | — | 510 | 3542 | 3032 |
| fVar6 | (register, 0x5120, 4) | ? | — | 939 | 989 | 50 |
| fVar6 | (register, 0x5160, 4) | ? | — | 320 | 3339 | 3019 |
| fVar6 | (register, 0x5160, 4) | ? | — | 3121 | 3339 | 218 |
| fVar6 | (register, 0x5160, 4) | ? | — | 3339 | 3341 | 2 |
| fVar6 | (register, 0x5160, 4) | ? | — | 3339 | 3340 | 1 |
| fVar6 | (register, 0x5160, 4) | ? | — | 3339 | 3358 | 19 |
| fVar6 | (register, 0x5160, 4) | ? | — | 3132 | 3358 | 226 |
| fVar6 | (register, 0x5160, 4) | ? | — | 3128 | 3358 | 230 |
| fVar7 | (unique, 0x10000429, 4) | ? | — | 3438 | 4179 | 741 |
| fVar7 | (unique, 0x10000477, 4) | ? | — | 984 | 4209 | 3225 |
| fVar7 | (unique, 0x1000047f, 4) | ? | — | 3317 | 4211 | 894 |
| fVar7 | (register, 0x5000, 4) | ? | — | 510 | 3441 | 2931 |
| fVar7 | (register, 0x5000, 4) | ? | — | 3440 | 3512 | 72 |
| fVar7 | (register, 0x5000, 4) | ? | — | 478 | 3440 | 2962 |
| fVar7 | (register, 0x5000, 4) | ? | — | 846 | 3440 | 2594 |
| fVar7 | (register, 0x5000, 4) | ? | — | 990 | 3439 | 2449 |
| fVar7 | (register, 0x5000, 4) | ? | — | 445 | 4179 | 3734 |
| fVar7 | (register, 0x5000, 4) | ? | — | 901 | 4179 | 3278 |
| fVar7 | (register, 0x5020, 4) | ? | — | 503 | 4215 | 3712 |
| fVar7 | (register, 0x5020, 4) | ? | — | 445 | 3401 | 2956 |
| fVar7 | (register, 0x5020, 4) | ? | — | 384 | 3401 | 3017 |
| fVar7 | (register, 0x5020, 4) | ? | — | 415 | 3401 | 2986 |
| fVar7 | (register, 0x5020, 4) | ? | — | 938 | 3428 | 2490 |
| fVar7 | (register, 0x5020, 4) | ? | — | 2424 | 3428 | 1004 |
| fVar7 | (register, 0x5020, 4) | ? | — | 1020 | 3428 | 2408 |
| fVar7 | (register, 0x5140, 4) | ? | — | 310 | 3317 | 3007 |
| fVar7 | (register, 0x5140, 4) | ? | — | 3316 | 3317 | 1 |
| fVar7 | (register, 0x5140, 4) | ? | — | 3317 | 3361 | 44 |
| fVar7 | (register, 0x5140, 4) | ? | — | 3052 | 3361 | 309 |
| fVar7 | (register, 0x5140, 4) | ? | — | 3050 | 3361 | 311 |
| fVar8 | (unique, 0x10000483, 4) | ? | — | 3443 | 4212 | 769 |
| fVar8 | (unique, 0x10000487, 4) | ? | — | 3443 | 4213 | 770 |
| fVar8 | (unique, 0x1000048b, 4) | ? | — | 3443 | 4214 | 771 |
| fVar8 | (unique, 0x1000048f, 4) | ? | — | 3443 | 4215 | 772 |
| fVar8 | (register, 0x5000, 4) | ? | — | 965 | 3458 | 2493 |
| fVar8 | (register, 0x5000, 4) | ? | — | 949 | 3458 | 2509 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1003 | 3458 | 2455 |
| fVar8 | (register, 0x5000, 4) | ? | — | 965 | 989 | 24 |
| fVar8 | (register, 0x5040, 4) | ? | — | 533 | 3532 | 2999 |
| fVar8 | (register, 0x5180, 4) | ? | — | 1032 | 3349 | 2317 |
| fVar8 | (register, 0x5180, 4) | ? | — | 3203 | 3349 | 146 |
| fVar8 | (register, 0x5180, 4) | ? | — | 3349 | 3368 | 19 |
| fVar8 | (register, 0x5180, 4) | ? | — | 3349 | 3351 | 2 |
| fVar8 | (register, 0x5180, 4) | ? | — | 3349 | 3350 | 1 |
| fVar8 | (register, 0x5180, 4) | ? | — | 3220 | 3368 | 148 |
| fVar8 | (register, 0x5180, 4) | ? | — | 3214 | 3368 | 154 |
| fVar9 | (register, 0x5000, 4) | ? | — | 938 | 3379 | 2441 |
| fVar9 | (register, 0x5000, 4) | ? | — | 362 | 3378 | 3016 |
| fVar9 | (register, 0x5000, 4) | ? | — | 3377 | 3379 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 289 | 3377 | 3088 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1196 | 3379 | 2183 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1189 | 3377 | 2188 |
| fVar9 | (register, 0x5120, 4) | ? | — | 272 | 289 | 17 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 63 | 1180 | 1117 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 195 | 1188 | 993 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 1063 | 1196 | 133 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 343 | 1189 | 846 |
| local_70 | (register, 0x5000, 4) | ? | — | 1188 | 3645 | 2457 |
| local_70 | (register, 0x5000, 4) | ? | — | 108 | 3643 | 3535 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3643 | 3644 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3644 | 3644 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3645 | 3646 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3646 | 3653 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3648 | 3653 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3653 | 3655 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3651 | 3655 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3647 | 3655 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3649 | 3654 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3649 | 3652 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3651 | 3657 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3652 | 3657 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3656 | 3658 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3657 | 3658 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3650 | 3658 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3650 | 3650 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 4100 | 4219 | 119 |
| vecOldTurnSpeed | (register, 0x4018, 8) | ? | — | 76 | 76 | 0 |
| vecOldMoveSpeed | (register, 0x4010, 8) | ? | — | 4093 | 4096 | 3 |
| RVar1 | (unique, 0x1000047b, 4) | ? | — | 4210 | 4218 | 8 |
| uVar2 | (register, 0x4040, 1) | ? | — | 743 | 3580 | 2837 |
| uVar2 | (register, 0x4040, 1) | ? | — | 3580 | 3582 | 2 |
| uVar2 | (register, 0x4040, 1) | ? | — | 3580 | 3581 | 1 |
| vecOffset | (register, 0x4020, 8) | ? | — | 76 | 4092 | 4016 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDoor * | 1 |
| pVehicle | CVehicle * | 1 |
| vecOldTurnSpeed | CVector * | 1 |
| vecOldMoveSpeed | CVector * | 1 |
| vecOffset | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x40a0, 1) | 0x791548 | COPY@0x791574 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x79127c | INDIRECT@0x791284 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7912d0 | MULTIEQUAL@0x7912d8, MULTIEQUAL@0x791348 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x7912d8 | MULTIEQUAL@0x791418, MULTIEQUAL@0x791454 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x791348 | INDIRECT@0x7913f4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x791418 | MULTIEQUAL@0x791464, MULTIEQUAL@0x791470 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x791454 | MULTIEQUAL@0x791464, MULTIEQUAL@0x791470 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x791464 | MULTIEQUAL@0x791470, MULTIEQUAL@0x791478 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x791470 | MULTIEQUAL@0x791478 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x791478 | INDIRECT@0x79154c |
| uVar4 | (register, 0x4040, 4) | 0x79125c | INT_ZEXT@0x791260 |
| uVar4 | (register, 0x40b0, 4) | 0x791478 | INT_RIGHT@0x791484, INT_RIGHT@0x7914d0, INT_AND@0x7914e8, INT_RIGHT@0x791524, INT_RIGHT... |
| uVar4 | (register, 0x40b0, 4) | 0x791470 | MULTIEQUAL@0x791478 |
| uVar4 | (register, 0x40b0, 4) | 0x791464 | MULTIEQUAL@0x791470, MULTIEQUAL@0x791478 |
| uVar4 | (register, 0x40b0, 4) | 0x791454 | MULTIEQUAL@0x791464, MULTIEQUAL@0x791470 |
| uVar4 | (register, 0x40b0, 4) | 0x791418 | INT_AND@0x791428, MULTIEQUAL@0x791464, MULTIEQUAL@0x791470 |
| uVar4 | (register, 0x40b0, 4) | 0x7912d8 | INT_RIGHT@0x791450, MULTIEQUAL@0x791418, MULTIEQUAL@0x791454 |
| uVar4 | (register, 0x40b0, 4) | 0x791348 | INT_RIGHT@0x791414, MULTIEQUAL@0x791418, MULTIEQUAL@0x791454 |
| fVar6 | (unique, 0x1000012a, 4) | 0x791434 | FLOAT_LESSEQUAL@0x791438, COPY@0x791438, MULTIEQUAL@0x791464 |
| fVar6 | (register, 0x5000, 4) | 0x791448 | FLOAT_MULT@0x791448 |
| fVar6 | (register, 0x5020, 4) | 0x791464 | FLOAT_NEG@0x791464 |
| fVar6 | (register, 0x5160, 4) | 0x79127c | FLOAT_MULT@0x7912b0, FLOAT_MULT@0x7912b4 |
| fVar6 | (register, 0x5160, 4) | 0x791244 | MULTIEQUAL@0x79127c |
| fVar7 | (unique, 0x10000429, 4) | 0x791450 | MULTIEQUAL@0x791418, MULTIEQUAL@0x791454 |
| fVar7 | (register, 0x5000, 4) | 0x791478 | FLOAT_ADD@0x79147c, FLOAT_MULT@0x7914c8, FLOAT_ABS@0x791500, FLOAT_MULT@0x791534 |
| fVar7 | (register, 0x5000, 4) | 0x791464 | FLOAT_LESS@0x791468, MULTIEQUAL@0x791478 |
| fVar7 | (register, 0x5000, 4) | 0x791454 | FLOAT_LESS@0x791460, MULTIEQUAL@0x791464 |
| fVar7 | (register, 0x5000, 4) | 0x791418 | FLOAT_LESSEQUAL@0x791438, MULTIEQUAL@0x791464 |
| fVar7 | (register, 0x5020, 4) | 0x791308 | FLOAT_MULT@0x791448, FLOAT_MULT@0x79138c |
| fVar7 | (register, 0x5020, 4) | 0x7913b4 | FLOAT_MULT@0x7913b8 |
| fVar7 | (register, 0x5140, 4) | 0x79127c | FLOAT_MULT@0x791328, FLOAT_MULT@0x79132c, FLOAT_MULT@0x7912a8, FLOAT_MULT@0x7912ac |
| fVar7 | (register, 0x5140, 4) | 0x79125c | MULTIEQUAL@0x79127c |
| fVar8 | (unique, 0x1000048f, 4) | 0x791470 | COPY@0x791470 |
| fVar8 | (register, 0x5000, 4) | 0x7913ec | CALL@0x7913f4 |
| fVar8 | (register, 0x5180, 4) | 0x79127c | FLOAT_MULT@0x791320, FLOAT_MULT@0x791324 |
| fVar8 | (register, 0x5180, 4) | 0x791274 | MULTIEQUAL@0x79127c |
| fVar9 | (register, 0x5000, 4) | 0x791348 | FLOAT_MULT@0x7913b8 |
| fVar9 | (register, 0x5000, 4) | 0x7912d8 | FLOAT_ABS@0x7912e0, FLOAT_ADD@0x791300 |
| fVar9 | (register, 0x5000, 4) | 0x7912d0 | MULTIEQUAL@0x7912d8, MULTIEQUAL@0x791348 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7912d0 | MULTIEQUAL@0x7912d8, MULTIEQUAL@0x791348 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7912d8 | MULTIEQUAL@0x791418, MULTIEQUAL@0x791454 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x791348 | INDIRECT@0x7913f4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x791418 | MULTIEQUAL@0x791464, MULTIEQUAL@0x791470 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x791454 | MULTIEQUAL@0x791464, MULTIEQUAL@0x791470 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x791464 | MULTIEQUAL@0x791470, MULTIEQUAL@0x791478 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x791470 | MULTIEQUAL@0x791478 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x791478 | INDIRECT@0x79154c |
| uVar2 | (register, 0x4040, 1) | 0x791544 | STORE@0x791544 |

### SSA Def-Use Graph

Nodes: 134 | Edges: 384

## Decompiler AST

Nodes: 1195 | Edges: 1194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7910fc | — |
| block_1 | BlockNode | B1 | 0x79120c | — |
| block_2 | BlockNode | B2 | 0x79126c | — |
| block_3 | BlockNode | B3 | 0x791250 | — |
| block_4 | BlockNode | B4 | 0x791238 | — |
| block_5 | BlockNode | B5 | 0x79122c | — |
| block_6 | BlockNode | B6 | 0x791274 | — |
| block_7 | BlockNode | B7 | 0x79121c | — |
| block_8 | BlockNode | B8 | 0x79125c | — |
| block_9 | BlockNode | B9 | 0x7911fc | — |
| block_10 | BlockNode | B10 | 0x791244 | — |
| block_11 | BlockNode | B11 | 0x79127c | — |
| block_12 | BlockNode | B12 | 0x791320 | — |
| block_13 | BlockNode | B13 | 0x7912a0 | — |
| block_14 | BlockNode | B14 | 0x7912a8 | — |
| block_15 | BlockNode | B15 | 0x7912d0 | — |
| block_16 | BlockNode | B16 | 0x7912d8 | — |
| block_17 | BlockNode | B17 | 0x7912ec | — |
| block_18 | BlockNode | B18 | 0x7912fc | — |
| block_19 | BlockNode | B19 | 0x791308 | — |
| block_20 | BlockNode | B20 | 0x791314 | — |
| block_21 | BlockNode | B21 | 0x791360 | — |
| block_22 | BlockNode | B22 | 0x791440 | — |
| block_23 | BlockNode | B23 | 0x791448 | — |
| block_24 | BlockNode | B24 | 0x79136c | — |
| block_25 | BlockNode | B25 | 0x791450 | — |
| block_26 | BlockNode | B26 | 0x791348 | — |
| block_27 | BlockNode | B27 | 0x79139c | — |
| block_28 | BlockNode | B28 | 0x7913ac | — |
| block_29 | BlockNode | B29 | 0x791358 | — |
| block_30 | BlockNode | B30 | 0x7913b4 | — |
| block_31 | BlockNode | B31 | 0x7913d4 | — |
| block_32 | BlockNode | B32 | 0x7913e4 | — |
| block_33 | BlockNode | B33 | 0x7913c8 | — |
| block_34 | BlockNode | B34 | 0x7913ec | — |
| block_35 | BlockNode | B35 | 0x791418 | — |
| block_36 | BlockNode | B36 | 0x791430 | — |
| block_37 | BlockNode | B37 | 0x791434 | — |
| block_38 | BlockNode | B38 | 0x791454 | — |
| block_39 | BlockNode | B39 | 0x791464 | — |
| block_40 | BlockNode | B40 | 0x791470 | — |
| block_41 | BlockNode | B41 | 0x791478 | — |
| block_42 | BlockNode | B42 | 0x791488 | — |
| block_43 | BlockNode | B43 | 0x79148c | — |
| block_44 | BlockNode | B44 | 0x7914b0 | — |
| block_45 | BlockNode | B45 | 0x7914dc | — |
| block_46 | BlockNode | B46 | 0x791498 | — |
| block_47 | BlockNode | B47 | 0x7914b8 | — |
| block_48 | BlockNode | B48 | 0x7914d4 | — |
| block_49 | BlockNode | B49 | 0x7914a0 | — |
| block_50 | BlockNode | B50 | 0x7914a8 | — |
| block_51 | BlockNode | B51 | 0x7914e4 | — |
| block_52 | BlockNode | B52 | 0x7914f8 | — |
| block_53 | BlockNode | B53 | 0x79150c | — |
| block_54 | BlockNode | B54 | 0x791520 | — |
| block_55 | BlockNode | B55 | 0x791540 | — |
| block_56 | BlockNode | B56 | 0x791544 | — |
| block_57 | BlockNode | B57 | 0x791548 | — |
| stmt_0 | StmtNode | assignment | 0x7910fc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7910fc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x791128 | 2 |
| expr_5 | ExprNode | (unique, 0x10000172, 12) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x791128 | 3 |
| expr_7 | ExprNode | (unique, 0x100001da, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x791140 | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324de0, 8), (unique, 0x1000049f, 8), (unique, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x791140 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x791140 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x791140 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x791140 | 8 |
| expr_17 | ExprNode | (ram, 0x98cfa4, 4) (ram, 0x98cfa4, 4), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x791140 | 9 |
| expr_19 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x791140 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x791140 | 11 |
| expr_23 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x791158 | 12 |
| expr_25 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x4018, 8), (register, 0x4... | — | — |
| stmt_26 | StmtNode | assignment | 0x791158 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x791158 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x791158 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x791158 | 16 |
| expr_33 | ExprNode | (ram, 0x98cfa4, 4) (ram, 0x98cfa4, 4), (const, 0x4c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x791158 | 17 |
| expr_35 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x4c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x791158 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4c, 4) | — | — |
| stmt_38 | StmtNode | load | 0x79115c | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000394, 8) | — | — |
| stmt_40 | StmtNode | load | 0x79115c | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79115c | 21 |
| expr_43 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79115c | 22 |
| expr_45 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79115c | 23 |
| expr_47 | ExprNode | (unique, 0x10000394, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x79115c | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ea, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x79116c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x791170 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x791174 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x791178 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | load | 0x79117c | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79117c | 30 |
| expr_61 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x79117c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fa, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x791184 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x791184 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79118c | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x791190 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x791194 | 36 |
| expr_73 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000160, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x791194 | 37 |
| expr_75 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x791194 | 38 |
| expr_77 | ExprNode | (unique, 0x10000160, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x79119c | 39 |
| expr_79 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x81f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x79119c | 40 |
| expr_81 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79119c | 41 |
| expr_83 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001ba, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_84 | StmtNode | load | 0x79119c | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004a7, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x79119c | 43 |
| expr_87 | ExprNode | (unique, 0x100001ba, 8) (const, 0x0, 8), (const, 0x861b20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x79119c | 44 |
| expr_89 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7911a0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7911a4 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7911a4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | load | 0x7911ac | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7911ac | 49 |
| expr_99 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7911ac | 50 |
| expr_101 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7911ac | 51 |
| expr_103 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003ac, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7911ac | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f1, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7911b0 | 53 |
| expr_107 | ExprNode | None (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7911b0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0xb3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7911b0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0xb3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7911b0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0xb3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7911b0 | 57 |
| expr_115 | ExprNode | (ram, 0x98cfa4, 4) (ram, 0x98cfa4, 4), (const, 0xb3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7911b0 | 58 |
| expr_117 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xb3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7911b0 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7911b4 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7911b8 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_124 | StmtNode | call | 0x7911bc | 62 |
| expr_125 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31f960, 8), (unique, 0x23700, 8), (unique, 0x2370... | — | — |
| stmt_126 | StmtNode | assignment | 0x7911bc | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7911bc | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7911bc | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7911bc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7911bc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7911bc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7911bc | 69 |
| expr_139 | ExprNode | (ram, 0x98cfa4, 4) (ram, 0x98cfa4, 4), (const, 0xc3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7911bc | 70 |
| expr_141 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xc3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7911bc | 71 |
| expr_143 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7911c8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x7911c8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff30, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7911c8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff34, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7911cc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | load | 0x7911d0 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7911d0 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7911d4 | 78 |
| expr_157 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7911d4 | 79 |
| expr_159 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7911e8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x7911f8 | 81 |
| expr_163 | ExprNode | None (register, 0x4040, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x791200 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x791204 | 83 |
| expr_167 | ExprNode | (register, 0x5160, 4) (const, 0x3f800000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x791208 | 84 |
| expr_169 | ExprNode | None (ram, 0x791244, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x791210 | 85 |
| expr_171 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x791214 | 86 |
| expr_173 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x791218 | 87 |
| expr_175 | ExprNode | None (ram, 0x79127c, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x791218 | 88 |
| expr_177 | ExprNode | (unique, 0x1000047f, 4) (register, 0x5140, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x791220 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x791224 | 90 |
| expr_181 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x791228 | 91 |
| expr_183 | ExprNode | None (ram, 0x79125c, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x79122c | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x791230 | 93 |
| expr_187 | ExprNode | (register, 0x5180, 4) (const, 0x3f800000, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x791234 | 94 |
| expr_189 | ExprNode | None (ram, 0x791274, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x79123c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (const, 0xbf800000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x791240 | 96 |
| expr_193 | ExprNode | (register, 0x5160, 4) (const, 0xbf800000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x791244 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x791244 | 98 |
| expr_197 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x791244 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x791244 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff34, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x791244 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x791248 | 102 |
| expr_205 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x79124c | 103 |
| expr_207 | ExprNode | None (ram, 0x79127c, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x791254 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 4) (const, 0xbf800000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x791258 | 105 |
| expr_211 | ExprNode | (register, 0x5140, 4) (const, 0xbf800000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79125c | 106 |
| expr_213 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x79125c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x79125c | 108 |
| expr_217 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x791260 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff30, 8) (unique, 0x100001b2, 8), (const, 0x20, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x791260 | 110 |
| expr_221 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x791264 | 111 |
| expr_223 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x791268 | 112 |
| expr_225 | ExprNode | None (ram, 0x79127c, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x79126c | 113 |
| expr_227 | ExprNode | (register, 0x40b0, 4) (const, 0xbf800000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x791270 | 114 |
| expr_229 | ExprNode | (register, 0x5180, 4) (const, 0xbf800000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x791274 | 115 |
| expr_231 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x791274 | 116 |
| expr_233 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x791274 | 117 |
| expr_235 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_236 | StmtNode | load | 0x79127c | 118 |
| expr_237 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x79127c | 119 |
| expr_239 | ExprNode | (register, 0x5140, 4) (unique, 0x1000047f, 4), (register, 0x5140, 4), (regist... | — | — |
| stmt_240 | StmtNode | assignment | 0x79127c | 120 |
| expr_241 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x79127c | 121 |
| expr_243 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4), (register... | — | — |
| stmt_244 | StmtNode | assignment | 0x79127c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x79127c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (register, 0x4... | — | — |
| stmt_248 | StmtNode | assignment | 0x79127c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x79127c | 125 |
| expr_251 | ExprNode | (unique, 0x1000047b, 4) (stack, 0xffffffffffffff38, 4) | — | — |
| stmt_252 | StmtNode | call | 0x791284 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x791284 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x119, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x791284 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x119, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x791284 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x119, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x791284 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x119, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x791284 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0x119, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x791284 | 132 |
| expr_265 | ExprNode | (ram, 0x98cfa4, 4) (ram, 0x98cfa4, 4), (const, 0x119, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x791284 | 133 |
| expr_267 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x119, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x791284 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x119, 4) | — | — |
| stmt_270 | StmtNode | call | 0x791290 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x791290 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x121, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x791290 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x121, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x791290 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x121, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x791290 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x121, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x791290 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x121, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x791290 | 141 |
| expr_283 | ExprNode | (ram, 0x98cfa4, 4) (ram, 0x98cfa4, 4), (const, 0x121, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x791290 | 142 |
| expr_285 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x121, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x791290 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x121, 4) | — | — |
| stmt_288 | StmtNode | load | 0x791294 | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x791294 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x79129c | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x79129c | 147 |
| expr_295 | ExprNode | None (ram, 0x791320, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7912a0 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x7912a4 | 149 |
| expr_299 | ExprNode | None (ram, 0x7912d0, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7912a8 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7912ac | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7912b0 | 152 |
| expr_305 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7912b0 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7912b4 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7912b4 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7912b8 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7912c0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x7912c0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7912c0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | call | 0x7912c8 | 160 |
| expr_321 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7912c8 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7912c8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x157, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7912c8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x1000049b, 4), (const, 0x157, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7912c8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x157, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7912c8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x157, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7912c8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x157, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7912c8 | 167 |
| expr_335 | ExprNode | (ram, 0x98cfa4, 4) (ram, 0x98cfa4, 4), (const, 0x157, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7912c8 | 168 |
| expr_337 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x157, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7912c8 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x157, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7912c8 | 170 |
| expr_341 | ExprNode | (unique, 0x1000049b, 4) (unique, 0x1000047b, 4) | — | — |
| stmt_342 | StmtNode | load | 0x7912d0 | 171 |
| expr_343 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7912d0 | 172 |
| expr_345 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a500, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x7912d0 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7912d0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x7912d0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x7912d0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x7912d0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x7912d0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x7912d0 | 179 |
| expr_359 | ExprNode | (ram, 0x98cfa4, 4) (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7912d0 | 180 |
| expr_361 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7912d0 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7912d0 | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7912d4 | 183 |
| expr_367 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000164, 2), (const, 0x0, 2) | — | — |
| stmt_368 | StmtNode | branch | 0x7912d4 | 184 |
| expr_369 | ExprNode | None (ram, 0x791348, 1), (unique, 0x30c00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7912d4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000162, 2) (unique, 0x4a500, 2), (const, 0x6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7912d4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000164, 2) (unique, 0x10000162, 2), (const, 0x1, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x7912d8 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7912d8 | 188 |
| expr_377 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7912d8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x7912d8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x7912d8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x7912d8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x7912d8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x7912d8 | 194 |
| expr_389 | ExprNode | (ram, 0x98cfa4, 4) (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7912d8 | 195 |
| expr_391 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7912d8 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7912e0 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7912e8 | 198 |
| expr_397 | ExprNode | (unique, 0x2800, 1) (const, 0x3a83126f, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x7912e8 | 199 |
| expr_399 | ExprNode | None (ram, 0x7912fc, 1), (unique, 0x2800, 1) | — | — |
| stmt_400 | StmtNode | load | 0x7912ec | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7912ec | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7912f0 | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7912f8 | 203 |
| expr_407 | ExprNode | (unique, 0x2b00, 1) (const, 0x3a83126f, 4), (register, 0x5060, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x7912f8 | 204 |
| expr_409 | ExprNode | None (ram, 0x791308, 1), (unique, 0x2b00, 1) | — | — |
| stmt_410 | StmtNode | load | 0x7912fc | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7912fc | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x791300 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | store | 0x791304 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x791304 | 209 |
| expr_419 | ExprNode | (ram, 0x98cfa4, 4) (ram, 0x98cfa4, 4), (const, 0x1a5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x791304 | 210 |
| expr_421 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x1a5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x791304 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x791304 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_426 | StmtNode | load | 0x791308 | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x791308 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x791308 | 215 |
| expr_431 | ExprNode | (ram, 0x98cfa4, 4) (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x791308 | 216 |
| expr_433 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x791308 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x791308 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x79130c | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x791310 | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7910fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x7910fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x791128 | (unique, 0x10000172, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000172, 12) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 3 | 0x791128 | (unique, 0x100001da, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 4 | 0x791140 | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x1000049f, 8), (unique, 0x10000172, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x1000049f, 8), (unique, 0x10000172, 12) | inferred |
| 5 | 0x791140 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 6 | 0x791140 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 7 | 0x791140 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 8 | 0x791140 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x3f, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x3f, 4) | inferred |
| 9 | 0x791140 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x3f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x3f, 4) | inferred |
| 10 | 0x791140 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f, 4) | inferred |
| 11 | 0x791140 | (unique, 0x1000049f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000049f, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 12 | 0x791158 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x4018, 8), (register, 0x4020, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x4018, 8), (register, 0x4020, 8) | inferred |
| 13 | 0x791158 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 14 | 0x791158 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 15 | 0x791158 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 16 | 0x791158 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x4c, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x4c, 4) | inferred |
| 17 | 0x791158 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x4c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x4c, 4) | inferred |
| 18 | 0x791158 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4c, 4) | inferred |
| 19 | 0x79115c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000394, 8) | exact |
| 20 | 0x79115c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x79115c | (unique, 0x100001e2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 22 | 0x79115c | (unique, 0x100001ea, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x79115c | (unique, 0x10000394, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 24 | 0x79115c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | inferred |
| 25 | 0x79116c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x791170 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 27 | 0x791174 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x791178 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x79117c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x79117c | (unique, 0x100001fa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 31 | 0x79117c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 32 | 0x791184 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x791184 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x79118c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x791190 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x791194 | (unique, 0x81900, 4) = int_zext((unique, 0x10000160, 2)) | (unique, 0x81900, 4) | (unique, 0x10000160, 2) | inferred |
| 37 | 0x791194 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 38 | 0x791194 | (unique, 0x10000160, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x10000160, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 39 | 0x79119c | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 40 | 0x79119c | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 41 | 0x79119c | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001ba, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001ba, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 42 | 0x79119c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004a7, 8) | exact |
| 43 | 0x79119c | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0x861b20, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0x861b20, 8) | inferred |
| 44 | 0x79119c | (unique, 0x100004a7, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1a5600, 8) | inferred |
| 45 | 0x7911a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 46 | 0x7911a4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 47 | 0x7911a4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x7911ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x7911ac | (unique, 0x1000021a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7911ac | (unique, 0x100003ac, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7911ac | (unique, 0x100003f1, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7911ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f1, 8), (const, 0x18, 8) | inferred |
| 53 | 0x7911b0 | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x7911b0 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xb3, 4) | inferred |
| 55 | 0x7911b0 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0xb3, 4) | inferred |
| 56 | 0x7911b0 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0xb3, 4) | inferred |
| 57 | 0x7911b0 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0xb3, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0xb3, 4) | inferred |
| 58 | 0x7911b0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xb3, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xb3, 4) | inferred |
| 59 | 0x7911b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb3, 4) | inferred |
| 60 | 0x7911b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 61 | 0x7911b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 62 | 0x7911bc | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x7911bc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 64 | 0x7911bc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 65 | 0x7911bc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 66 | 0x7911bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc3, 4) | inferred |
| 67 | 0x7911bc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc3, 4) | inferred |
| 68 | 0x7911bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc3, 4) | inferred |
| 69 | 0x7911bc | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0xc3, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0xc3, 4) | inferred |
| 70 | 0x7911bc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xc3, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xc3, 4) | inferred |
| 71 | 0x7911bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc3, 4) | inferred |
| 72 | 0x7911c8 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 73 | 0x7911c8 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x7911c8 | (stack, 0xffffffffffffff34, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x7911cc | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x7911d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x7911d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 78 | 0x7911d4 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x7911d4 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x7911e8 | (register, 0x4040, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 81 | 0x7911f8 | goto *((register, 0x4040, 2)) |  | (register, 0x4040, 2) | inferred |
| 82 | 0x791200 | (register, 0x4040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4040, 4) | (const, 0x3f800000, 4) | inferred |
| 83 | 0x791204 | (register, 0x5160, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4) | inferred |
| 84 | 0x791208 | branch((ram, 0x791244, 1)) |  | (ram, 0x791244, 1) | inferred |
| 85 | 0x791210 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x791214 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x791218 | branch((ram, 0x79127c, 1)) |  | (ram, 0x79127c, 1) | inferred |
| 88 | 0x791218 | (unique, 0x1000047f, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000047f, 4) | (register, 0x5140, 4) | inferred |
| 89 | 0x791220 | (register, 0x4040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4040, 4) | (const, 0x3f800000, 4) | inferred |
| 90 | 0x791224 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 91 | 0x791228 | branch((ram, 0x79125c, 1)) |  | (ram, 0x79125c, 1) | inferred |
| 92 | 0x79122c | (register, 0x40b0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x40b0, 4) | (const, 0x3f800000, 4) | inferred |
| 93 | 0x791230 | (register, 0x5180, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5180, 4) | (const, 0x3f800000, 4) | inferred |
| 94 | 0x791234 | branch((ram, 0x791274, 1)) |  | (ram, 0x791274, 1) | inferred |
| 95 | 0x79123c | (register, 0x4040, 4) = copy((const, 0xbf800000, 4)) | (register, 0x4040, 4) | (const, 0xbf800000, 4) | inferred |
| 96 | 0x791240 | (register, 0x5160, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5160, 4) | (const, 0xbf800000, 4) | inferred |
| 97 | 0x791244 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 98 | 0x791244 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 99 | 0x791244 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 100 | 0x791244 | (stack, 0xffffffffffffff34, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x791244 | (stack, 0xffffffffffffff30, 4) = copy((register, 0x4040, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x4040, 4) | inferred |
| 102 | 0x791248 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x79124c | branch((ram, 0x79127c, 1)) |  | (ram, 0x79127c, 1) | inferred |
| 104 | 0x791254 | (register, 0x4040, 4) = copy((const, 0xbf800000, 4)) | (register, 0x4040, 4) | (const, 0xbf800000, 4) | inferred |
| 105 | 0x791258 | (register, 0x5140, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5140, 4) | (const, 0xbf800000, 4) | inferred |
| 106 | 0x79125c | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x79125c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 108 | 0x79125c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 109 | 0x791260 | (stack, 0xffffffffffffff30, 8) = int_left((unique, 0x100001b2, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x100001b2, 8), (const, 0x20, 4) | inferred |
| 110 | 0x791260 | (unique, 0x100001b2, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x100001b2, 8) | (register, 0x4040, 4) | inferred |
| 111 | 0x791264 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x791268 | branch((ram, 0x79127c, 1)) |  | (ram, 0x79127c, 1) | inferred |
| 113 | 0x79126c | (register, 0x40b0, 4) = copy((const, 0xbf800000, 4)) | (register, 0x40b0, 4) | (const, 0xbf800000, 4) | inferred |
| 114 | 0x791270 | (register, 0x5180, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5180, 4) | (const, 0xbf800000, 4) | inferred |
| 115 | 0x791274 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 116 | 0x791274 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x791274 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 118 | 0x79127c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x79127c | (register, 0x5140, 4) = phi((unique, 0x1000047f, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x1000047f, 4), (register, 0x5140, 4), (register, 0x5140, ... | inferred |
| 120 | 0x79127c | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 121 | 0x79127c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 122 | 0x79127c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 123 | 0x79127c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (register, 0x40b0, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (register, 0x40b0, 4), (stack, 0xff... | inferred |
| 124 | 0x79127c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 125 | 0x79127c | (unique, 0x1000047b, 4) = copy((stack, 0xffffffffffffff38, 4)) | (unique, 0x1000047b, 4) | (stack, 0xffffffffffffff38, 4) | inferred |
| 126 | 0x791284 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 127 | 0x791284 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x119, 4) | inferred |
| 128 | 0x791284 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x119, 4) | inferred |
| 129 | 0x791284 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x119, 4) | inferred |
| 130 | 0x791284 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x119, 4) | inferred |
| 131 | 0x791284 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x119, 4) | inferred |
| 132 | 0x791284 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x119, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x119, 4) | inferred |
| 133 | 0x791284 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x119, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x119, 4) | inferred |
| 134 | 0x791284 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x119, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x119, 4) | inferred |
| 135 | 0x791290 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 136 | 0x791290 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x121, 4) | inferred |
| 137 | 0x791290 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x121, 4) | inferred |
| 138 | 0x791290 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x121, 4) | inferred |
| 139 | 0x791290 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x121, 4) | inferred |
| 140 | 0x791290 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x121, 4) | inferred |
| 141 | 0x791290 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x121, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x121, 4) | inferred |
| 142 | 0x791290 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x121, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x121, 4) | inferred |
| 143 | 0x791290 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x121, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x121, 4) | inferred |
| 144 | 0x791294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x791294 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 146 | 0x79129c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 147 | 0x79129c | if ((unique, 0x31500, 1)) goto (ram, 0x791320, 1) |  | (ram, 0x791320, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x7912a0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 149 | 0x7912a4 | if ((register, 0x108, 1)) goto (ram, 0x7912d0, 1) |  | (ram, 0x7912d0, 1), (register, 0x108, 1) | inferred |
| 150 | 0x7912a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 151 | 0x7912ac | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 152 | 0x7912b0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 153 | 0x7912b0 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x7912b4 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x7912b4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x7912b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 157 | 0x7912c0 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 158 | 0x7912c0 | (stack, 0xffffffffffffff34, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4) | inferred |
| 159 | 0x7912c0 | (stack, 0xffffffffffffff30, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4) | inferred |
| 160 | 0x7912c8 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 161 | 0x7912c8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 162 | 0x7912c8 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x157, 4) | inferred |
| 163 | 0x7912c8 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x1000049b, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x1000049b, 4), (const, 0x157, 4) | inferred |
| 164 | 0x7912c8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x157, 4) | inferred |
| 165 | 0x7912c8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x157, 4) | inferred |
| 166 | 0x7912c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x157, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x157, 4) | inferred |
| 167 | 0x7912c8 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x157, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x157, 4) | inferred |
| 168 | 0x7912c8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x157, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x157, 4) | inferred |
| 169 | 0x7912c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x157, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x157, 4) | inferred |
| 170 | 0x7912c8 | (unique, 0x1000049b, 4) = copy((unique, 0x1000047b, 4)) | (unique, 0x1000049b, 4) | (unique, 0x1000047b, 4) | inferred |
| 171 | 0x7912d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 172 | 0x7912d0 | (register, 0x40b0, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b0, 4) | (unique, 0x4a500, 2) | inferred |
| 173 | 0x7912d0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 174 | 0x7912d0 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 175 | 0x7912d0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 176 | 0x7912d0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 177 | 0x7912d0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 178 | 0x7912d0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 179 | 0x7912d0 | (ram, 0x98cfa4, 4) = phi((ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4) | inferred |
| 180 | 0x7912d0 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 181 | 0x7912d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 182 | 0x7912d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 183 | 0x7912d4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000164, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000164, 2), (const, 0x0, 2) | inferred |
| 184 | 0x7912d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x791348, 1) |  | (ram, 0x791348, 1), (unique, 0x30c00, 1) | inferred |
| 185 | 0x7912d4 | (unique, 0x10000162, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x10000162, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 186 | 0x7912d4 | (unique, 0x10000164, 2) = int_and((unique, 0x10000162, 2), (const, 0x1, 2)) | (unique, 0x10000164, 2) | (unique, 0x10000162, 2), (const, 0x1, 2) | inferred |
| 187 | 0x7912d8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x7912d8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 189 | 0x7912d8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 190 | 0x7912d8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 191 | 0x7912d8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 192 | 0x7912d8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 193 | 0x7912d8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 194 | 0x7912d8 | (ram, 0x98cfa4, 4) = phi((ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4) | inferred |
| 195 | 0x7912d8 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 196 | 0x7912d8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 197 | 0x7912e0 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 198 | 0x7912e8 | (unique, 0x2800, 1) = float_less((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x7912e8 | if ((unique, 0x2800, 1)) goto (ram, 0x7912fc, 1) |  | (ram, 0x7912fc, 1), (unique, 0x2800, 1) | inferred |
| 200 | 0x7912ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x7912ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 202 | 0x7912f0 | (register, 0x5060, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 203 | 0x7912f8 | (unique, 0x2b00, 1) = float_less((const, 0x3a83126f, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x3a83126f, 4), (register, 0x5060, 4) | inferred |
| 204 | 0x7912f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x791308, 1) |  | (ram, 0x791308, 1), (unique, 0x2b00, 1) | inferred |
| 205 | 0x7912fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x7912fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 207 | 0x791300 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x791304 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 209 | 0x791304 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x1a5, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x1a5, 4) | inferred |
| 210 | 0x791304 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1a5, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1a5, 4) | inferred |
| 211 | 0x791304 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a5, 4) | inferred |
| 212 | 0x791304 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 213 | 0x791308 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x791308 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 215 | 0x791308 | (ram, 0x98cfa4, 4) = phi((ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4) | inferred |
| 216 | 0x791308 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 217 | 0x791308 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 218 | 0x791308 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 219 | 0x79130c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 220 | 0x791310 | if ((register, 0x108, 1)) goto (ram, 0x791360, 1) |  | (ram, 0x791360, 1), (register, 0x108, 1) | inferred |
| 221 | 0x791318 | (register, 0x5000, 4) = copy((const, 0x3f7ae148, 4)) | (register, 0x5000, 4) | (const, 0x3f7ae148, 4) | inferred |
| 222 | 0x79131c | branch((ram, 0x791448, 1)) |  | (ram, 0x791448, 1) | inferred |
| 223 | 0x791320 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 224 | 0x791324 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 225 | 0x791328 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 226 | 0x791328 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x79132c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x79132c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 229 | 0x791330 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 230 | 0x791338 | (stack, 0xffffffffffffff30, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x0, 8) | inferred |
| 231 | 0x791338 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 232 | 0x791338 | (stack, 0xffffffffffffff34, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5000, 4) | inferred |
| 233 | 0x79133c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 234 | 0x79133c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 235 | 0x79133c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x427, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x427, 4) | inferred |
| 236 | 0x79133c | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5020, 4), (const, 0x427, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5020, 4), (const, 0x427, 4) | inferred |
| 237 | 0x79133c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x427, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x427, 4) | inferred |
| 238 | 0x79133c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x427, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x427, 4) | inferred |
| 239 | 0x79133c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x427, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x427, 4) | inferred |
| 240 | 0x79133c | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x427, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x427, 4) | inferred |
| 241 | 0x79133c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x427, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x427, 4) | inferred |
| 242 | 0x79133c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x427, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x427, 4) | inferred |
| 243 | 0x791340 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 244 | 0x791340 | (register, 0x40b0, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b0, 4) | (unique, 0x4a500, 2) | inferred |
| 245 | 0x791340 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 246 | 0x791344 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000168, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000168, 2), (const, 0x0, 2) | inferred |
| 247 | 0x791344 | if ((unique, 0x30c00, 1)) goto (ram, 0x7912d8, 1) |  | (ram, 0x7912d8, 1), (unique, 0x30c00, 1) | inferred |
| 248 | 0x791344 | (unique, 0x10000166, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x10000166, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 249 | 0x791344 | (unique, 0x10000168, 2) = int_and((unique, 0x10000166, 2), (const, 0x1, 2)) | (unique, 0x10000168, 2) | (unique, 0x10000166, 2), (const, 0x1, 2) | inferred |
| 250 | 0x791348 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x791348 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 252 | 0x791348 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 253 | 0x791348 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 254 | 0x791348 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 255 | 0x791348 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 256 | 0x791348 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 257 | 0x791348 | (ram, 0x98cfa4, 4) = phi((ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4) | inferred |
| 258 | 0x791348 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 259 | 0x791348 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 260 | 0x791354 | (unique, 0x31500, 1) = int_notequal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 261 | 0x791354 | if ((unique, 0x31500, 1)) goto (ram, 0x79139c, 1) |  | (ram, 0x79139c, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x791358 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 263 | 0x79135c | branch((ram, 0x7913b4, 1)) |  | (ram, 0x7913b4, 1) | inferred |
| 264 | 0x791360 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 265 | 0x791360 | (unique, 0x10000292, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 266 | 0x791360 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 267 | 0x791360 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003bc, 8), (const, 0x32, 8) | inferred |
| 268 | 0x791364 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x220, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x220, 2) | inferred |
| 269 | 0x791368 | if ((register, 0x108, 1)) goto (ram, 0x791440, 1) |  | (ram, 0x791440, 1), (register, 0x108, 1) | inferred |
| 270 | 0x791370 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x791370 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 272 | 0x791384 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbc23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbc23d70a, 4) | inferred |
| 273 | 0x791388 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 274 | 0x79138c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f6b851f, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f6b851f, 4) | inferred |
| 275 | 0x79138c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 276 | 0x791390 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 277 | 0x791390 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x387, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x387, 4) | inferred |
| 278 | 0x791390 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x387, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x387, 4) | inferred |
| 279 | 0x791390 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x387, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x387, 4) | inferred |
| 280 | 0x791390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 281 | 0x7913a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 282 | 0x7913a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 283 | 0x7913a4 | (register, 0x5020, 4) = copy((const, 0x3ccccccd, 4)) | (register, 0x5020, 4) | (const, 0x3ccccccd, 4) | inferred |
| 284 | 0x7913a8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 285 | 0x7913a8 | if ((unique, 0x31300, 1)) goto (ram, 0x7913b4, 1) |  | (ram, 0x7913b4, 1), (unique, 0x31300, 1) | inferred |
| 286 | 0x7913ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004af, 8) | exact |
| 287 | 0x7913ac | (unique, 0x100002ba, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002ba, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 288 | 0x7913ac | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x198, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x198, 8) | inferred |
| 289 | 0x7913ac | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x228, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100002c2, 8), (const, 0x228, 8) | inferred |
| 290 | 0x7913ac | (unique, 0x10000409, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7913ac | (unique, 0x1000043f, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x10, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000409, 8), (const, 0x10, 8) | inferred |
| 292 | 0x7913ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000043f, 8), (const, 0x6c, 8) | inferred |
| 293 | 0x7913ac | (unique, 0x100004af, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004af, 8) | (unique, 0xbc00, 8) | inferred |
| 294 | 0x7913b0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 295 | 0x7913b0 | if ((unique, 0x31500, 1)) goto (ram, 0x791358, 1) |  | (ram, 0x791358, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x7913b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x7913b4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x7913b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 299 | 0x7913b8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x7913b8 | (register, 0x5120, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 301 | 0x7913bc | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 302 | 0x7913bc | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x3ad, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x3ad, 4) | inferred |
| 303 | 0x7913bc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x3ad, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x3ad, 4) | inferred |
| 304 | 0x7913bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3ad, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3ad, 4) | inferred |
| 305 | 0x7913bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 306 | 0x7913bc | (unique, 0x10000477, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000477, 4) | (ram, 0xcdc580, 4) | inferred |
| 307 | 0x7913c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 308 | 0x7913c4 | if ((unique, 0x31500, 1)) goto (ram, 0x7913d4, 1) |  | (ram, 0x7913d4, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x7913cc | (register, 0x5000, 4) = copy((const, 0x3f733333, 4)) | (register, 0x5000, 4) | (const, 0x3f733333, 4) | inferred |
| 310 | 0x7913d0 | branch((ram, 0x7913ec, 1)) |  | (ram, 0x7913ec, 1) | inferred |
| 311 | 0x7913d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x7913d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 313 | 0x7913dc | (register, 0x5000, 4) = copy((const, 0x3f7ae148, 4)) | (register, 0x5000, 4) | (const, 0x3f7ae148, 4) | inferred |
| 314 | 0x7913e0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 315 | 0x7913e0 | if ((unique, 0x31300, 1)) goto (ram, 0x7913ec, 1) |  | (ram, 0x7913ec, 1), (unique, 0x31300, 1) | inferred |
| 316 | 0x7913e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004b7, 8) | exact |
| 317 | 0x7913e4 | (unique, 0x100002ea, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002ea, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 318 | 0x7913e4 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x198, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x198, 8) | inferred |
| 319 | 0x7913e4 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x228, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100002f2, 8), (const, 0x228, 8) | inferred |
| 320 | 0x7913e4 | (unique, 0x10000419, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 321 | 0x7913e4 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x10, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000419, 8), (const, 0x10, 8) | inferred |
| 322 | 0x7913e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044f, 8), (const, 0x6c, 8) | inferred |
| 323 | 0x7913e4 | (unique, 0x100004b7, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004b7, 8) | (unique, 0xbc00, 8) | inferred |
| 324 | 0x7913e8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 325 | 0x7913e8 | if ((unique, 0x31500, 1)) goto (ram, 0x7913c8, 1) |  | (ram, 0x7913c8, 1), (unique, 0x31500, 1) | inferred |
| 326 | 0x7913ec | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 327 | 0x7913f4 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 328 | 0x7913f4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x3c5, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x3c5, 4) | inferred |
| 329 | 0x7913f4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x3c5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x3c5, 4) | inferred |
| 330 | 0x7913f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3c5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3c5, 4) | inferred |
| 331 | 0x7913f4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3c5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3c5, 4) | inferred |
| 332 | 0x7913f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3c5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3c5, 4) | inferred |
| 333 | 0x7913f4 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x3c5, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x3c5, 4) | inferred |
| 334 | 0x7913f4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x3c5, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x3c5, 4) | inferred |
| 335 | 0x7913f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c5, 4) | inferred |
| 336 | 0x7913fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x7913fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 338 | 0x791404 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbd75c28f, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbd75c28f, 4) | inferred |
| 339 | 0x791408 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000477, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000477, 4) | inferred |
| 340 | 0x79140c | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 341 | 0x79140c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 342 | 0x791410 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 343 | 0x791410 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x3e0, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x3e0, 4) | inferred |
| 344 | 0x791410 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x3e0, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x3e0, 4) | inferred |
| 345 | 0x791410 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e0, 4) | inferred |
| 346 | 0x791410 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 347 | 0x791414 | (unique, 0x30900, 4) = int_right((register, 0x40b0, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x40b0, 4), (const, 0x6, 4) | inferred |
| 348 | 0x791414 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 349 | 0x791414 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 350 | 0x791414 | if ((unique, 0x30c00, 1)) goto (ram, 0x791454, 1) |  | (ram, 0x791454, 1), (unique, 0x30c00, 1) | inferred |
| 351 | 0x791418 | (register, 0x5000, 4) = phi((unique, 0x10000429, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000429, 4), (register, 0x5000, 4) | inferred |
| 352 | 0x791418 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 353 | 0x791418 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 354 | 0x791418 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 355 | 0x791418 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 356 | 0x791418 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 357 | 0x791418 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 358 | 0x791418 | (ram, 0x98cfa4, 4) = phi((unique, 0x1000042e, 4), (ram, 0x98cfa4, 4)) | (ram, 0x98cfa4, 4) | (unique, 0x1000042e, 4), (ram, 0x98cfa4, 4) | inferred |
| 359 | 0x791418 | (ram, 0xcba913, 1) = phi((unique, 0x10000432, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (unique, 0x10000432, 1), (ram, 0xcba913, 1) | inferred |
| 360 | 0x791418 | (ram, 0xcdc580, 4) = phi((unique, 0x10000433, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000433, 4), (ram, 0xcdc580, 4) | inferred |
| 361 | 0x791424 | (register, 0x5040, 4) = copy((const, 0x3d4ccccd, 4)) | (register, 0x5040, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 362 | 0x791428 | (unique, 0x7e200, 4) = int_and((register, 0x40b0, 4), (const, 0x100, 4)) | (unique, 0x7e200, 4) | (register, 0x40b0, 4), (const, 0x100, 4) | inferred |
| 363 | 0x791428 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 364 | 0x791430 | if ((register, 0x108, 1)) goto (ram, 0x791434, 1) |  | (ram, 0x791434, 1), (register, 0x108, 1) | inferred |
| 365 | 0x791430 | (unique, 0x10000493, 4) = copy((ram, 0x98cfa4, 4)) | (unique, 0x10000493, 4) | (ram, 0x98cfa4, 4) | inferred |
| 366 | 0x791430 | (unique, 0x10000497, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000497, 4) | (register, 0x5040, 4) | inferred |
| 367 | 0x791434 | (unique, 0x1000012a, 4) = phi((unique, 0x10000493, 4), (unique, 0x10000497, 4)) | (unique, 0x1000012a, 4) | (unique, 0x10000493, 4), (unique, 0x10000497, 4) | inferred |
| 368 | 0x791438 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x1000012a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (unique, 0x1000012a, 4) | inferred |
| 369 | 0x791438 | if ((unique, 0x2b00, 1)) goto (ram, 0x791464, 1) |  | (ram, 0x791464, 1), (unique, 0x2b00, 1) | inferred |
| 370 | 0x791438 | (unique, 0x1000048b, 4) = copy((unique, 0x1000012a, 4)) | (unique, 0x1000048b, 4) | (unique, 0x1000012a, 4) | inferred |
| 371 | 0x791444 | (register, 0x5000, 4) = copy((const, 0x3f7851ec, 4)) | (register, 0x5000, 4) | (const, 0x3f7851ec, 4) | inferred |
| 372 | 0x791448 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 373 | 0x791448 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x79144c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 375 | 0x79144c | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x1c3, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x1c3, 4) | inferred |
| 376 | 0x79144c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1c3, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1c3, 4) | inferred |
| 377 | 0x79144c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c3, 4) | inferred |
| 378 | 0x79144c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 379 | 0x791450 | (unique, 0x30900, 4) = int_right((register, 0x40b0, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x40b0, 4), (const, 0x6, 4) | inferred |
| 380 | 0x791450 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 381 | 0x791450 | (unique, 0x1000042d, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000042d, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 382 | 0x791450 | if ((unique, 0x1000042d, 1)) goto (ram, 0x791418, 1) |  | (ram, 0x791418, 1), (unique, 0x1000042d, 1) | inferred |
| 383 | 0x791450 | (unique, 0x10000429, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000429, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 384 | 0x791450 | (unique, 0x1000042e, 4) = phi((ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)) | (unique, 0x1000042e, 4) | (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4) | inferred |
| 385 | 0x791450 | (unique, 0x10000432, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (unique, 0x10000432, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 386 | 0x791450 | (unique, 0x10000433, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000433, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 387 | 0x791454 | (register, 0x5000, 4) = phi((unique, 0x10000429, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000429, 4), (register, 0x5000, 4) | inferred |
| 388 | 0x791454 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 389 | 0x791454 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 390 | 0x791454 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 391 | 0x791454 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 392 | 0x791454 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 393 | 0x791454 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 394 | 0x791454 | (ram, 0x98cfa4, 4) = phi((unique, 0x1000042e, 4), (ram, 0x98cfa4, 4)) | (ram, 0x98cfa4, 4) | (unique, 0x1000042e, 4), (ram, 0x98cfa4, 4) | inferred |
| 395 | 0x791454 | (ram, 0xcba913, 1) = phi((unique, 0x10000432, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (unique, 0x10000432, 1), (ram, 0xcba913, 1) | inferred |
| 396 | 0x791454 | (ram, 0xcdc580, 4) = phi((unique, 0x10000433, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10000433, 4), (ram, 0xcdc580, 4) | inferred |
| 397 | 0x791458 | (register, 0x5020, 4) = copy((const, 0x3ca3d70a, 4)) | (register, 0x5020, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 398 | 0x791460 | (unique, 0x2800, 1) = float_less((const, 0x3ca3d70a, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3ca3d70a, 4), (register, 0x5000, 4) | inferred |
| 399 | 0x791460 | if ((unique, 0x2800, 1)) goto (ram, 0x791470, 1) |  | (ram, 0x791470, 1), (unique, 0x2800, 1) | inferred |
| 400 | 0x791460 | (unique, 0x10000483, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000483, 4) | (register, 0x5020, 4) | inferred |
| 401 | 0x791464 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 402 | 0x791464 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 403 | 0x791464 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (unique, 0x1000012a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x1000012a, 4) | inferred |
| 404 | 0x791464 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 405 | 0x791464 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 406 | 0x791464 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 407 | 0x791464 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 408 | 0x791464 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 409 | 0x791464 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 410 | 0x791464 | (ram, 0x98cfa4, 4) = phi((ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4) | inferred |
| 411 | 0x791464 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 412 | 0x791464 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 413 | 0x791468 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 414 | 0x79146c | if ((register, 0x100, 1)) goto (ram, 0x791478, 1) |  | (ram, 0x791478, 1), (register, 0x100, 1) | inferred |
| 415 | 0x79146c | (unique, 0x10000487, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000487, 4) | (register, 0x5020, 4) | inferred |
| 416 | 0x791470 | (unique, 0x1000048f, 4) = phi((unique, 0x10000483, 4), (unique, 0x10000487, 4), (unique, 0x1000048b, 4)) | (unique, 0x1000048f, 4) | (unique, 0x10000483, 4), (unique, 0x10000487, 4), (unique, 0x100004... | inferred |
| 417 | 0x791470 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 418 | 0x791470 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 419 | 0x791470 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 420 | 0x791470 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 421 | 0x791470 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 422 | 0x791470 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 423 | 0x791470 | (ram, 0x98cfa4, 4) = phi((ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4) | inferred |
| 424 | 0x791470 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 425 | 0x791470 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 426 | 0x791470 | (register, 0x5020, 4) = copy((unique, 0x1000048f, 4)) | (register, 0x5020, 4) | (unique, 0x1000048f, 4) | inferred |
| 427 | 0x791474 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 428 | 0x791474 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x1f7, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x1f7, 4) | inferred |
| 429 | 0x791474 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1f7, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1f7, 4) | inferred |
| 430 | 0x791474 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f7, 4) | inferred |
| 431 | 0x791474 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 432 | 0x791478 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x791478 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 434 | 0x791478 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 435 | 0x791478 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 436 | 0x791478 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 437 | 0x791478 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 438 | 0x791478 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 439 | 0x791478 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 440 | 0x791478 | (ram, 0x98cfa4, 4) = phi((ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4) | inferred |
| 441 | 0x791478 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 442 | 0x791478 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 443 | 0x791478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 444 | 0x79147c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 445 | 0x791480 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 446 | 0x791480 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x204, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x204, 4) | inferred |
| 447 | 0x791480 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x204, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x204, 4) | inferred |
| 448 | 0x791480 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x204, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x204, 4) | inferred |
| 449 | 0x791480 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 450 | 0x791484 | (unique, 0x30900, 4) = int_right((register, 0x40b0, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x40b0, 4), (const, 0x7, 4) | inferred |
| 451 | 0x791484 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 452 | 0x791484 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 453 | 0x791484 | if ((unique, 0x30c00, 1)) goto (ram, 0x79148c, 1) |  | (ram, 0x79148c, 1), (unique, 0x30c00, 1) | inferred |
| 454 | 0x791488 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 455 | 0x791488 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x20d, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x20d, 4) | inferred |
| 456 | 0x791488 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x20d, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x20d, 4) | inferred |
| 457 | 0x791488 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20d, 4) | inferred |
| 458 | 0x791488 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb, 8) | inferred |
| 459 | 0x79148c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 460 | 0x79148c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 461 | 0x79148c | (ram, 0x98cfa4, 4) = phi((ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (ram, 0x98cfa4, 4) | inferred |
| 462 | 0x79148c | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 463 | 0x79148c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 464 | 0x79148c | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x79148c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 466 | 0x791490 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 467 | 0x791494 | if ((register, 0x100, 1)) goto (ram, 0x7914b0, 1) |  | (ram, 0x7914b0, 1), (register, 0x100, 1) | inferred |
| 468 | 0x79149c | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 469 | 0x79149c | if ((unique, 0x2800, 1)) goto (ram, 0x7914b8, 1) |  | (ram, 0x7914b8, 1), (unique, 0x2800, 1) | inferred |
| 470 | 0x7914a0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 471 | 0x7914a4 | if ((register, 0x100, 1)) goto (ram, 0x7914e4, 1) |  | (ram, 0x7914e4, 1), (register, 0x100, 1) | inferred |
| 472 | 0x7914a8 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 473 | 0x7914ac | branch((ram, 0x791548, 1)) |  | (ram, 0x791548, 1) | inferred |
| 474 | 0x7914b0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 475 | 0x7914b4 | if ((register, 0x100, 1)) goto (ram, 0x7914dc, 1) |  | (ram, 0x7914dc, 1), (register, 0x100, 1) | inferred |
| 476 | 0x7914c0 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 477 | 0x7914c4 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 478 | 0x7914c4 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x2f2, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x2f2, 4) | inferred |
| 479 | 0x7914c4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x2f2, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x2f2, 4) | inferred |
| 480 | 0x7914c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f2, 4) | inferred |
| 481 | 0x7914c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 482 | 0x7914c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbf4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf4ccccd, 4) | inferred |
| 483 | 0x7914cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 484 | 0x7914cc | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x2f9, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x2f9, 4) | inferred |
| 485 | 0x7914cc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x2f9, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x2f9, 4) | inferred |
| 486 | 0x7914cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f9, 4) | inferred |
| 487 | 0x7914cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 488 | 0x7914d0 | (unique, 0x30900, 4) = int_right((register, 0x40b0, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x40b0, 4), (const, 0x7, 4) | inferred |
| 489 | 0x7914d0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 490 | 0x7914d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 491 | 0x7914d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x791548, 1) |  | (ram, 0x791548, 1), (unique, 0x30c00, 1) | inferred |
| 492 | 0x7914d4 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 493 | 0x7914d8 | branch((ram, 0x791544, 1)) |  | (ram, 0x791544, 1) | inferred |
| 494 | 0x7914e0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 495 | 0x7914e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7914a8, 1) |  | (ram, 0x7914a8, 1), (unique, 0x2b00, 1) | inferred |
| 496 | 0x7914e8 | (unique, 0x24900, 4) = int_and((register, 0x40b0, 4), (const, 0x90, 4)) | (unique, 0x24900, 4) | (register, 0x40b0, 4), (const, 0x90, 4) | inferred |
| 497 | 0x7914ec | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x10, 4) | inferred |
| 498 | 0x7914f0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 499 | 0x7914f0 | (ram, 0x98cfa4, 4) = indirect((ram, 0x98cfa4, 4), (const, 0x297, 4)) | (ram, 0x98cfa4, 4) | (ram, 0x98cfa4, 4), (const, 0x297, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x7910fc\n0x7911f8"]
    BB1["Block 1\n0x79120c\n0x791218"]
    BB2["Block 2\n0x79126c\n0x791270"]
    BB3["Block 3\n0x791250\n0x791258"]
    BB4["Block 4\n0x791238\n0x791240"]
    BB5["Block 5\n0x79122c\n0x791234"]
    BB6["Block 6\n0x791274\n0x791278"]
    BB7["Block 7\n0x79121c\n0x791228"]
    BB8["Block 8\n0x79125c\n0x791268"]
    BB9["Block 9\n0x7911fc\n0x791208"]
    BB10["Block 10\n0x791244\n0x79124c"]
    BB11["Block 11\n0x79127c\n0x79129c"]
    BB12["Block 12\n0x791320\n0x791344"]
    BB13["Block 13\n0x7912a0\n0x7912a4"]
    BB14["Block 14\n0x7912a8\n0x7912cc"]
    BB15["Block 15\n0x7912d0\n0x7912d4"]
    BB16["Block 16\n0x7912d8\n0x7912e8"]
    BB17["Block 17\n0x7912ec\n0x7912f8"]
    BB18["Block 18\n0x7912fc\n0x791304"]
    BB19["Block 19\n0x791308\n0x791310"]
    BB20["Block 20\n0x791314\n0x79131c"]
    BB21["Block 21\n0x791360\n0x791368"]
    BB22["Block 22\n0x791440\n0x791444"]
    BB23["Block 23\n0x791448\n0x791450"]
    BB24["Block 24\n0x79136c\n0x791394"]
    BB25["Block 25\n0x791450\n0x791450"]
    BB26["Block 26\n0x791348\n0x791354"]
    BB27["Block 27\n0x79139c\n0x7913a8"]
    BB28["Block 28\n0x7913ac\n0x7913b0"]
    BB29["Block 29\n0x791358\n0x79135c"]
    BB30["Block 30\n0x7913b4\n0x7913c4"]
    BB31["Block 31\n0x7913d4\n0x7913e0"]
    BB32["Block 32\n0x7913e4\n0x7913e8"]
    BB33["Block 33\n0x7913c8\n0x7913d0"]
    BB34["Block 34\n0x7913ec\n0x791414"]
    BB35["Block 35\n0x791418\n0x791430"]
    BB36["Block 36\n0x791430\n0x791430"]
    BB37["Block 37\n0x791434\n0x791438"]
    BB38["Block 38\n0x791454\n0x791460"]
    BB39["Block 39\n0x791464\n0x79146c"]
    BB40["Block 40\n0x791470\n0x791474"]
    BB41["Block 41\n0x791478\n0x791484"]
    BB42["Block 42\n0x791488\n0x791488"]
    BB43["Block 43\n0x79148c\n0x791494"]
    BB44["Block 44\n0x7914b0\n0x7914b4"]
    BB45["Block 45\n0x7914dc\n0x7914e0"]
    BB46["Block 46\n0x791498\n0x79149c"]
    BB47["Block 47\n0x7914b8\n0x7914d0"]
    BB48["Block 48\n0x7914d4\n0x7914d8"]
    BB49["Block 49\n0x7914a0\n0x7914a4"]
    BB50["Block 50\n0x7914a8\n0x7914ac"]
    BB51["Block 51\n0x7914e4\n0x7914f4"]
    BB52["Block 52\n0x7914f8\n0x791508"]
    BB53["Block 53\n0x79150c\n0x79151c"]
    BB54["Block 54\n0x791520\n0x79153c"]
    BB55["Block 55\n0x791540\n0x791540"]
    BB56["Block 56\n0x791544\n0x791544"]
    BB57["Block 57\n0x791548\n0x791574"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB26
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB38
    BB25 -->|"branch true"| BB35
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB51
    BB45 -->|"branch true"| BB50
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB57
    BB48 -->|"fallthrough"| BB56
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB57
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB57
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB57
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7910fc | 0x7911f8 | 0 | 7 |
| 1 | 0x79120c | 0x791218 | 1 | 1 |
| 2 | 0x79126c | 0x791270 | 1 | 1 |
| 3 | 0x791250 | 0x791258 | 1 | 1 |
| 4 | 0x791238 | 0x791240 | 1 | 1 |
| 5 | 0x79122c | 0x791234 | 1 | 1 |
| 6 | 0x791274 | 0x791278 | 2 | 1 |
| 7 | 0x79121c | 0x791228 | 1 | 1 |
| 8 | 0x79125c | 0x791268 | 2 | 1 |
| 9 | 0x7911fc | 0x791208 | 1 | 1 |
| 10 | 0x791244 | 0x79124c | 2 | 1 |
| 11 | 0x79127c | 0x79129c | 4 | 2 |
| 12 | 0x791320 | 0x791344 | 1 | 2 |
| 13 | 0x7912a0 | 0x7912a4 | 1 | 2 |
| 14 | 0x7912a8 | 0x7912cc | 1 | 1 |
| 15 | 0x7912d0 | 0x7912d4 | 2 | 2 |
| 16 | 0x7912d8 | 0x7912e8 | 2 | 2 |
| 17 | 0x7912ec | 0x7912f8 | 1 | 2 |
| 18 | 0x7912fc | 0x791304 | 2 | 1 |
| 19 | 0x791308 | 0x791310 | 2 | 2 |
| 20 | 0x791314 | 0x79131c | 1 | 1 |
| 21 | 0x791360 | 0x791368 | 1 | 2 |
| 22 | 0x791440 | 0x791444 | 1 | 1 |
| 23 | 0x791448 | 0x791450 | 2 | 1 |
| 24 | 0x79136c | 0x791394 | 1 | 1 |
| 25 | 0x791450 | 0x791450 | 2 | 2 |
| 26 | 0x791348 | 0x791354 | 2 | 2 |
| 27 | 0x79139c | 0x7913a8 | 1 | 2 |
| 28 | 0x7913ac | 0x7913b0 | 1 | 2 |
| 29 | 0x791358 | 0x79135c | 2 | 1 |
| 30 | 0x7913b4 | 0x7913c4 | 3 | 2 |
| 31 | 0x7913d4 | 0x7913e0 | 1 | 2 |
| 32 | 0x7913e4 | 0x7913e8 | 1 | 2 |
| 33 | 0x7913c8 | 0x7913d0 | 2 | 1 |
| 34 | 0x7913ec | 0x791414 | 3 | 2 |
| 35 | 0x791418 | 0x791430 | 2 | 2 |
| 36 | 0x791430 | 0x791430 | 1 | 1 |
| 37 | 0x791434 | 0x791438 | 2 | 2 |
| 38 | 0x791454 | 0x791460 | 2 | 2 |
| 39 | 0x791464 | 0x79146c | 2 | 2 |
| 40 | 0x791470 | 0x791474 | 3 | 1 |
| 41 | 0x791478 | 0x791484 | 2 | 2 |
| 42 | 0x791488 | 0x791488 | 1 | 1 |
| 43 | 0x79148c | 0x791494 | 2 | 2 |
| 44 | 0x7914b0 | 0x7914b4 | 1 | 2 |
| 45 | 0x7914dc | 0x7914e0 | 1 | 2 |
| 46 | 0x791498 | 0x79149c | 1 | 2 |
| 47 | 0x7914b8 | 0x7914d0 | 2 | 2 |
| 48 | 0x7914d4 | 0x7914d8 | 1 | 1 |
| 49 | 0x7914a0 | 0x7914a4 | 1 | 2 |
| 50 | 0x7914a8 | 0x7914ac | 2 | 1 |
| 51 | 0x7914e4 | 0x7914f4 | 2 | 2 |
| 52 | 0x7914f8 | 0x791508 | 1 | 2 |
| 53 | 0x79150c | 0x79151c | 1 | 1 |
| 54 | 0x791520 | 0x79153c | 2 | 2 |
| 55 | 0x791540 | 0x791540 | 1 | 1 |
| 56 | 0x791544 | 0x791544 | 2 | 1 |
| 57 | 0x791548 | 0x791574 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x7910fc\n0x7911e3"]
    BB1["Block 1\n0x7911e4\n0x7911f7"]
    BB2["Block 2\n0x7911f8\n0x7911fb"]
    BB3["Block 3\n0x7911fc\n0x79120b"]
    BB4["Block 4\n0x79120c\n0x79121b"]
    BB5["Block 5\n0x79121c\n0x79122b"]
    BB6["Block 6\n0x79122c\n0x791237"]
    BB7["Block 7\n0x791238\n0x791243"]
    BB8["Block 8\n0x791244\n0x79124f"]
    BB9["Block 9\n0x791250\n0x79125b"]
    BB10["Block 10\n0x79125c\n0x79126b"]
    BB11["Block 11\n0x79126c\n0x791273"]
    BB12["Block 12\n0x791274\n0x79127b"]
    BB13["Block 13\n0x79127c\n0x79129f"]
    BB14["Block 14\n0x7912a0\n0x7912a7"]
    BB15["Block 15\n0x7912a8\n0x7912cf"]
    BB16["Block 16\n0x7912d0\n0x7912d7"]
    BB17["Block 17\n0x7912d8\n0x7912eb"]
    BB18["Block 18\n0x7912ec\n0x7912fb"]
    BB19["Block 19\n0x7912fc\n0x791307"]
    BB20["Block 20\n0x791308\n0x791313"]
    BB21["Block 21\n0x791314\n0x79131f"]
    BB22["Block 22\n0x791320\n0x791347"]
    BB23["Block 23\n0x791348\n0x791357"]
    BB24["Block 24\n0x791358\n0x79135f"]
    BB25["Block 25\n0x791360\n0x79136b"]
    BB26["Block 26\n0x79136c\n0x791397"]
    BB27["Block 27\n0x791398\n0x79139b"]
    BB28["Block 28\n0x79139c\n0x7913ab"]
    BB29["Block 29\n0x7913ac\n0x7913b3"]
    BB30["Block 30\n0x7913b4\n0x7913c7"]
    BB31["Block 31\n0x7913c8\n0x7913d3"]
    BB32["Block 32\n0x7913d4\n0x7913e3"]
    BB33["Block 33\n0x7913e4\n0x7913eb"]
    BB34["Block 34\n0x7913ec\n0x791417"]
    BB35["Block 35\n0x791418\n0x79143b"]
    BB36["Block 36\n0x79143c\n0x79143f"]
    BB37["Block 37\n0x791440\n0x791447"]
    BB38["Block 38\n0x791448\n0x791453"]
    BB39["Block 39\n0x791454\n0x791463"]
    BB40["Block 40\n0x791464\n0x79146f"]
    BB41["Block 41\n0x791470\n0x791477"]
    BB42["Block 42\n0x791478\n0x791487"]
    BB43["Block 43\n0x791488\n0x79148b"]
    BB44["Block 44\n0x79148c\n0x791497"]
    BB45["Block 45\n0x791498\n0x79149f"]
    BB46["Block 46\n0x7914a0\n0x7914a7"]
    BB47["Block 47\n0x7914a8\n0x7914af"]
    BB48["Block 48\n0x7914b0\n0x7914b7"]
    BB49["Block 49\n0x7914b8\n0x7914d3"]
    BB50["Block 50\n0x7914d4\n0x7914db"]
    BB51["Block 51\n0x7914dc\n0x7914e3"]
    BB52["Block 52\n0x7914e4\n0x7914f7"]
    BB53["Block 53\n0x7914f8\n0x79150b"]
    BB54["Block 54\n0x79150c\n0x79151f"]
    BB55["Block 55\n0x791520\n0x79153f"]
    BB56["Block 56\n0x791540\n0x791543"]
    BB57["Block 57\n0x791544\n0x791547"]
    BB58["Block 58\n0x791548\n0x791577"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB38
    BB22 -->|"CONDITIONAL JUMP"| BB17
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB39
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB24
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB31
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB35
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB58
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB58
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB57
    BB51 -->|"CONDITIONAL JUMP"| BB47
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB58
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7910fc | 0x7911e3 | 58 |
| 1 | 0x7911e4 | 0x7911f7 | 5 |
| 2 | 0x7911f8 | 0x7911fb | 1 |
| 3 | 0x7911fc | 0x79120b | 4 |
| 4 | 0x79120c | 0x79121b | 4 |
| 5 | 0x79121c | 0x79122b | 4 |
| 6 | 0x79122c | 0x791237 | 3 |
| 7 | 0x791238 | 0x791243 | 3 |
| 8 | 0x791244 | 0x79124f | 3 |
| 9 | 0x791250 | 0x79125b | 3 |
| 10 | 0x79125c | 0x79126b | 4 |
| 11 | 0x79126c | 0x791273 | 2 |
| 12 | 0x791274 | 0x79127b | 2 |
| 13 | 0x79127c | 0x79129f | 9 |
| 14 | 0x7912a0 | 0x7912a7 | 2 |
| 15 | 0x7912a8 | 0x7912cf | 10 |
| 16 | 0x7912d0 | 0x7912d7 | 2 |
| 17 | 0x7912d8 | 0x7912eb | 5 |
| 18 | 0x7912ec | 0x7912fb | 4 |
| 19 | 0x7912fc | 0x791307 | 3 |
| 20 | 0x791308 | 0x791313 | 3 |
| 21 | 0x791314 | 0x79131f | 3 |
| 22 | 0x791320 | 0x791347 | 10 |
| 23 | 0x791348 | 0x791357 | 4 |
| 24 | 0x791358 | 0x79135f | 2 |
| 25 | 0x791360 | 0x79136b | 3 |
| 26 | 0x79136c | 0x791397 | 11 |
| 27 | 0x791398 | 0x79139b | 1 |
| 28 | 0x79139c | 0x7913ab | 4 |
| 29 | 0x7913ac | 0x7913b3 | 2 |
| 30 | 0x7913b4 | 0x7913c7 | 5 |
| 31 | 0x7913c8 | 0x7913d3 | 3 |
| 32 | 0x7913d4 | 0x7913e3 | 4 |
| 33 | 0x7913e4 | 0x7913eb | 2 |
| 34 | 0x7913ec | 0x791417 | 11 |
| 35 | 0x791418 | 0x79143b | 9 |
| 36 | 0x79143c | 0x79143f | 1 |
| 37 | 0x791440 | 0x791447 | 2 |
| 38 | 0x791448 | 0x791453 | 3 |
| 39 | 0x791454 | 0x791463 | 4 |
| 40 | 0x791464 | 0x79146f | 3 |
| 41 | 0x791470 | 0x791477 | 2 |
| 42 | 0x791478 | 0x791487 | 4 |
| 43 | 0x791488 | 0x79148b | 1 |
| 44 | 0x79148c | 0x791497 | 3 |
| 45 | 0x791498 | 0x79149f | 2 |
| 46 | 0x7914a0 | 0x7914a7 | 2 |
| 47 | 0x7914a8 | 0x7914af | 2 |
| 48 | 0x7914b0 | 0x7914b7 | 2 |
| 49 | 0x7914b8 | 0x7914d3 | 7 |
| 50 | 0x7914d4 | 0x7914db | 2 |
| 51 | 0x7914dc | 0x7914e3 | 2 |
| 52 | 0x7914e4 | 0x7914f7 | 5 |
| 53 | 0x7914f8 | 0x79150b | 5 |
| 54 | 0x79150c | 0x79151f | 5 |
| 55 | 0x791520 | 0x79153f | 8 |
| 56 | 0x791540 | 0x791543 | 1 |
| 57 | 0x791544 | 0x791547 | 1 |
| 58 | 0x791548 | 0x791577 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 19 | 23 |
| 21 | 24 |
| 19 | 25 |
| 11 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 26 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 30 | 34 |
| 11 | 35 |
| 35 | 36 |
| 35 | 37 |
| 11 | 38 |
| 11 | 39 |
| 11 | 40 |
| 11 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 43 | 47 |
| 47 | 48 |
| 46 | 49 |
| 43 | 50 |
| 43 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 54 | 55 |
| 43 | 56 |
| 43 | 57 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 9, 7, 5, 4, 3, 2, 1 | out_edges=7 |
| jump_table_candidate | 0 | 0x7911f8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDoor * |
| parameter | pVehicle | CVehicle * |
| parameter | vecOldTurnSpeed | CVector * |
| parameter | vecOldMoveSpeed | CVector * |
| parameter | vecOffset | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x31f960, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    GetSpeed_callee["GetSpeed"]
    Process -->|"call"| GetSpeed_callee
    CrossProduct_callee["CrossProduct"]
    Process -->|"call"| CrossProduct_callee
    CMatrix_callee["CMatrix"]
    Process -->|"call"| CMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    Process -->|"call"| Multiply3x3_callee
    sinf_callee["sinf"]
    Process -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Process -->|"call"| cosf_callee
    CrossProduct_callee["CrossProduct"]
    Process -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    Process -->|"call"| CrossProduct_callee
    powf_callee["powf"]
    Process -->|"call"| powf_callee
    _CMatrix_callee["~CMatrix"]
    Process -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CDoor` | `0x3296c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x791140` | No | Yes | GetSpeed |
| `CrossProduct` | `—` | `0x31aad0` | `0x791158` | No | Yes | CrossProduct |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x7911b0` | No | Yes | CMatrix |
| `Multiply3x3` | `—` | `0x31f960` | `0x7911bc` | No | Yes | Multiply3x3 |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x791284` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x791290` | No | Yes | cosf |
| `CrossProduct` | `—` | `0x31aad0` | `0x7912c8` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x79133c` | No | Yes | CrossProduct |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7913f4` | No | Yes | powf |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x79154c` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c10` | — | — | DATA | No | Yes |
| `0x3296cc` | CDoor::Process | CDoor | COMPUTED_CALL | Yes | Yes |
| `0x885178` | — | — | INDIRECTION | No | Yes |
| `0x904c48` | — | — | DATA | No | Yes |

## Class Context: `CDoor`

```mermaid
classDiagram
    class CDoor {
        float m_fOpenAngle
        float m_fClosedAngle
        uint16 m_nDirn
        uint8 m_nAxis
        uint8 m_nDoorState
        ProcessImpact()
        IsFullyOpen()
        IsClosed()
        Process()
        GetAngleOpenRatio()
    }
    note "No inheritance relations found"
```

