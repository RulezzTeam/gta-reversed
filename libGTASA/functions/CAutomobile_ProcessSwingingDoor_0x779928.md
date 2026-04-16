# Function: `ProcessSwingingDoor`

> **Qualified Name:** `CAutomobile::ProcessSwingingDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x779928` |
| **Signature** | `void ProcessSwingingDoor(CAutomobile * this, int32 index, eDoors DoorID)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 252 |
| **Body Range** | `0x779928` .. `0x779d17` |

## Function Metadata

**Comment:**

Automobile.cpp:6784
DWARF DIE: 10bb538
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessSwingingDoor(CAutomobile * this, int32 index, eDoors DoorID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x779928
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessSwingingDoor(CAutomobile * this, int32 index, eDoors DoorID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDoorStatus @ 0x31fc10 | CDamageManager
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: CanDoorsBeDamaged @ 0x32eb40 | CVehicle
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: ProcessImpact @ 0x31c2b0 | CDoor
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Process @ 0x3296c0 | CDoor
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: SpawnFlyingComponent @ 0x772b74 | CAutomobile
 * CALLEE: AddAudioEvent @ 0x3239a0 | CAEVehicleAudioEntity
 * CALLEE: SetComponentVisibility @ 0x31aae0 | CVehicle
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
 * TYPE: byte | byte
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: uint | uint
 * TYPE: float[4] | float[4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: bool | bool
 * TYPE: float | float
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
 * TYPE: undefined4 | undefined4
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
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eDoors | eDoors
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: undefined1[56] | undefined1[56
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:6784
   DWARF DIE: 10bb538
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessSwingingDoor(CAutomobile * this, int32 index, eDoors
   DoorID) */

void __thiscall CAutomobile::ProcessSwingingDoor(CAutomobile *this,int32 index,eDoors DoorID)

{
  CDamageManager *this_00;
  uint uVar1;
  byte bVar2;
  Bool8 BVar3;
  bool bVar4;
  uint uVar5;
  CPhysical *this_01;
  CMatrix *pCVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  CVector CVar17;
  CVector vecForce;
  CVector local_130;
  float local_120 [4];
  RwV3d local_110;
  CMatrix local_100;
  RwV3d local_b0;
  undefined1[56] auStack_a0 [56];
  float local_68;
  
                    /* Unresolved local var: float BONNET_DRAG_MULT@[???]
                       Unresolved local var: uint8 Status@[???] */
  this_00 = &this->Damage;
  uVar5 = CDamageManager::GetDoorStatus(this_00,DoorID);
                    /* Begin: inline float GetDamageImpulseMagnitude(CPhysical * this) */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  if ((this->m_aCarNodes[index] != (RwFrame *)0x0) &&
     ((uVar1 = uVar5 & 0xff | 2, uVar1 == 3 ||
      (((((uVar5 & 0xff) < 3 && (0 < (int)DoorID)) &&
        (100.0 < (this->super_CVehicle).super_CPhysical.m_fDamageImpulseMagnitude)) &&
       ((bVar2 = (byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3, bVar2 == 3
        || (bVar2 == 0)))))))) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: float[3] orien@[???] */
    CMatrix::CMatrix((CMatrix *)auStack_a0,&this->m_aCarNodes[index]->modelling,false);
    local_b0.z = local_68;
    local_b0.x = (RwReal)auStack_a0._48_4_;
    local_b0.y = (RwReal)auStack_a0._52_4_;
    if ((uVar1 == 2) && (BVar3 = CVehicle::CanDoorsBeDamaged(&this->super_CVehicle), BVar3 != '\0'))
    {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CVector vecDoorOffset@[???] */
      CVar17 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_pMat,(CVector *)&local_b0);
      local_100.zx = CVar17.super_RwV3d.z;
      local_100.yx = CVar17.super_RwV3d.y;
      local_100.xx = CVar17.super_RwV3d.x;
      bVar4 = CDoor::ProcessImpact
                        (this->Door + DoorID,&this->super_CVehicle,&this->m_vecOldMoveSpeed,
                         &this->m_vecOldTurnSpeed,(CVector *)&local_100);
      if (bVar4) {
        uVar5 = uVar5 + 1;
        CDamageManager::SetDoorStatus(this_00,DoorID,uVar5 & 0xff);
      }
    }
    if ((uVar5 & 0xff | 2) == 3) {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: float[3] orien@[DW_OP_breg31(sp): +16]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: CVector vecDoorOffset@[???] */
      CMatrix::CMatrix(&local_100,&this->m_aCarNodes[index]->modelling,false);
      local_110.y = local_100.ty;
      local_110.x = local_100.tx;
      local_120[2] = 0.0;
      local_120[0] = 0.0;
      local_120[1] = 0.0;
      local_110.z = local_100.tz;
      if ((DoorID == BONNET) && ((this->Door[0].m_nDirn & 0xf) == 1)) {
                    /* Begin: inline float Sin(float f) */
        fVar7 = sinf(this->Door[0].m_fAngle);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar7 = (fVar7 + 0.1) * 0.05;
        this->Door[0].m_fAngVel =
             this->Door[0].m_fAngVel +
             fVar7 * pCVar6->yy *
             (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y +
             (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x *
             pCVar6->xy * fVar7 +
             (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z *
             fVar7 * pCVar6->zy;
      }
      CVar17 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_pMat,(CVector *)&local_110);
      local_130.super_RwV3d.z = CVar17.super_RwV3d.z;
      local_130.super_RwV3d.y = CVar17.super_RwV3d.y;
      local_130.super_RwV3d.x = CVar17.super_RwV3d.x;
      bVar4 = CDoor::Process(this->Door + DoorID,&this->super_CVehicle,&this->m_vecOldMoveSpeed,
                             &this->m_vecOldTurnSpeed,&local_130);
      if (bVar4) {
        CDamageManager::SetDoorStatus(this_00,DoorID,uVar5 - 1 & 0xff);
        CAEVehicleAudioEntity::AddAudioEvent
                  (&(this->super_CVehicle).m_VehicleAudioEntity,DoorID + 0x54,0.0);
      }
                    /* Begin: inline float RetDoorAngle(CDoor * this) */
      local_120[this->Door[DoorID].m_nAxis] = this->Door[DoorID].m_fAngle;
      CMatrix::SetRotate(&local_100,local_120[0],local_120[1],local_120[2]);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v) */
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      local_100.tx = local_110.x + local_100.tx;
      local_100.ty = local_110.y + local_100.ty;
      local_100.tz = local_110.z + local_100.tz;
      CMatrix::UpdateRW(&local_100);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (((DoorID == BONNET) && (this->Door[0].m_nDoorState == '\x01')) &&
         (pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
         uVar8 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
         uVar10 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z,
         uVar11 = pCVar6->yy, uVar13 = pCVar6->zy,
         0.4 < (float)uVar8 * (float)uVar11 +
               pCVar6->xy * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
               (float)uVar10 * (float)uVar13)) {
                    /* Begin: lexical_block_0_1_9 - Disjoint
                       Unresolved local var: CPhysical * pBonnet@[???] */
        this_01 = SpawnFlyingComponent(this,0x10,2);
        CAEVehicleAudioEntity::AddAudioEvent
                  (&(this->super_CVehicle).m_VehicleAudioEntity,0x5d,&this_01->super_CEntity);
        CVehicle::SetComponentVisibility(&this->super_CVehicle,this->m_aCarNodes[0x10],0);
        CDamageManager::SetDoorStatus(this_00,BONNET,4);
        if (this_01 != (CPhysical *)0x0) {
          uVar5 = rand();
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
          pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar7 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x * 0.4;
          fVar9 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y * 0.4;
          fVar12 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z * 0.4;
          fVar16 = pCVar6->xx * 0.1;
          fVar15 = pCVar6->yx * 0.1;
          fVar14 = pCVar6->zx * 0.1;
          if ((uVar5 & 1) == 0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar7 = fVar7 - fVar16;
            fVar9 = fVar9 - fVar15;
            fVar12 = fVar12 - fVar14;
          }
          else {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar7 = fVar7 + fVar16;
            fVar9 = fVar9 + fVar15;
            fVar12 = fVar12 + fVar14;
          }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar14 = pCVar6->yz;
          fVar15 = pCVar6->zz;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
          (this_01->m_vecMoveSpeed).super_RwV3d.x = fVar7 + pCVar6->xz * 0.5;
          (this_01->m_vecMoveSpeed).super_RwV3d.y = fVar9 + fVar14 * 0.5;
          (this_01->m_vecMoveSpeed).super_RwV3d.z = fVar12 + fVar15 * 0.5;
          pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          CVar17.super_RwV3d.x = pCVar6->xy;
          CVar17.super_RwV3d.y = pCVar6->yy;
          CVar17.super_RwV3d.z = pCVar6->zy;
          vecForce.super_RwV3d.x = pCVar6->xz * 10.0;
          vecForce.super_RwV3d.y = pCVar6->yz * 10.0;
          vecForce.super_RwV3d.z = pCVar6->zz * 10.0;
          CPhysical::ApplyTurnForce(this_01,vecForce,CVar17);
        }
      }
      CMatrix::~CMatrix(&local_100);
    }
    CMatrix::~CMatrix((CMatrix *)auStack_a0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x779928` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77994c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x77994c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x77994c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x779950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x779960` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x4010, 4)` | Direct function call |
| 6 | `0x779960` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x779960` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x779960` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x779960` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x779960` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x779960` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x779960` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x779960` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x779960` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x779960` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x779960` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x779960` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x779960` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x779960` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x779964` | **INT_SEXT** | `(unique, 0x100001af, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x779964` | **INT_SEXT** | `(unique, 0x100001b7, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x779968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x779968` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x779968` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c7, 8), (unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x779970` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x779970` | **CBRANCH** | `` | `(ram, 0x779cf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x779978` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x10000154, 4), (const, 0x2, 4)` | Bitwise OR |
| 28 | `0x779978` | **INT_AND** | `(unique, 0x10000154, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 29 | `0x77997c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 30 | `0x779980` | **CBRANCH** | `` | `(ram, 0x779c50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x779984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x779988` | **PTRSUB** | `(unique, 0x10000993, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x779988` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000993, 8)` | Type cast without changing bit representation |
| 34 | `0x779990` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 35 | `0x779990` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x779990` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x779990` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x779990` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x779990` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x779990` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x779990` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x779990` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x779990` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x779990` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x779990` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x779990` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x779990` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x779990` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x77999c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 50 | `0x7799a0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 51 | `0x7799a4` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x7799a4` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x7799a4` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 54 | `0x7799a4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000099b, 4)` | Direct copy/assignment of a value |
| 55 | `0x7799a4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000099f, 4)` | Direct copy/assignment of a value |
| 56 | `0x7799a4` | **CAST** | `(unique, 0x1000099b, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 57 | `0x7799a4` | **CAST** | `(unique, 0x1000099f, 4)` | `(stack, 0xffffffffffffff94, 4)` | Type cast without changing bit representation |
| 58 | `0x7799a8` | **CBRANCH** | `` | `(ram, 0x779a08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7799b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32eb40, 8), (unique, 0x100009a3, 8)` | Direct function call |
| 60 | `0x7799b0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7799b0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7799b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7799b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7799b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7799b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7799b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7799b0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7799b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7799b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7799b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7799b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7799b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7799b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7799b0` | **PTRSUB** | `(unique, 0x100009a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x7799b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x7799b8` | **CBRANCH** | `` | `(ram, 0x779a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7799bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x7799bc` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7799bc` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7799bc` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x1000054f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7799bc` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(unique, 0x1000071e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7799bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000816, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7799c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7799c4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100009ab, 8)` | Direct function call |
| 85 | `0x7799c4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x7799c4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x7799c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x7799c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7799c4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7799c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7799c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7799c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7799c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7799c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7799c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7799c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7799c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7799c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7799c4` | **CAST** | `(unique, 0x100009ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x7799d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xad0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7799d4` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7799d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000020f, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7799d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xadc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7799dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7799ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c2b0, 8), (unique, 0x23700, 8), (unique, 0x100009b3, 8), (u...` | Direct function call |
| 106 | `0x7799ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7799ec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7799ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7799ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7799ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7799ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7799ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7799ec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5020, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7799ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5040, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7799ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7799ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7799ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7799ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7799ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7799ec` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x7799ec` | **CAST** | `(unique, 0x100009bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 122 | `0x7799f0` | **CBRANCH** | `` | `(ram, 0x779a08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7799f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 124 | `0x7799f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 125 | `0x779a04` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (uni...` | Direct function call |
| 126 | `0x779a04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x779a04` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x779a04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x779a04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x779a04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x779a04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x779a04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x779a04` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x779a04` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x779a04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x779a04` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x779a04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x779a04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x779a04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x779a08` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x779a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x779a0c` | **INT_OR** | `(unique, 0x24300, 4)` | `(unique, 0x1000015c, 4), (const, 0x2, 4)` | Bitwise OR |
| 156 | `0x779a0c` | **INT_AND** | `(unique, 0x1000015c, 4)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 157 | `0x779a10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 158 | `0x779a14` | **CBRANCH** | `` | `(ram, 0x779cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x779a18` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x779a18` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000237, 8), (unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x779a1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 162 | `0x779a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x779a28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x779a2c` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 165 | `0x779a2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x779a2c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x779a2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x779a2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x779a2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x779a2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x779a2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x779a2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x779a34` | **PIECE** | `(unique, 0x10000164, 8)` | `(unique, 0x10000168, 4), (unique, 0x10000164, 4)` | Concatenate two values into a larger one |
| 174 | `0x779a34` | **COPY** | `(unique, 0x10000168, 4)` | `(stack, 0xffffffffffffff34, 4)` | Direct copy/assignment of a value |
| 175 | `0x779a34` | **COPY** | `(unique, 0x10000164, 4)` | `(stack, 0xffffffffffffff30, 4)` | Direct copy/assignment of a value |
| 176 | `0x779a38` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x779a3c` | **PIECE** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee0, 4)` | Concatenate two values into a larger one |
| 178 | `0x779a3c` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x779a3c` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x779a40` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 181 | `0x779a48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x779a48` | **CBRANCH** | `` | `(ram, 0x779ab4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 183 | `0x779a4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 184 | `0x779a4c` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x779a4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x779a50` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 187 | `0x779a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 188 | `0x779a58` | **CBRANCH** | `` | `(ram, 0x779ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x779a5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x779a5c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x779a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x779a60` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 193 | `0x779a60` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x779a60` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x779a60` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x10000164, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x779a60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x779a60` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x779a60` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x779a60` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x779a60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x779a60` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x779a60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x779a60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x779a60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x779a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x779a6c` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x779a6c` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x779a6c` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x1000057f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x779a6c` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x779a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000826, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x779a78` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8)` | Load value from memory address |
| 212 | `0x779a78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 213 | `0x779a78` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x779a78` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x779a78` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x779a78` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x779a78` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x779a78` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x779a78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000597, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x779a78` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x100005a7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x779a78` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x1000074e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x779a78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000836, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x779a7c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 224 | `0x779a7c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 225 | `0x779a7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x779a7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x779a80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 228 | `0x779a84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 229 | `0x779a88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x779a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x779a8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x779a8c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x779a8c` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x779a8c` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x100005b7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x779a8c` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000075e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x779a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000846, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x779a90` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 238 | `0x779a94` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 239 | `0x779a98` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x779a98` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x779a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x779a9c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 243 | `0x779aa0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 244 | `0x779aa0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x779aa4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 246 | `0x779aa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 247 | `0x779aa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 248 | `0x779aac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 249 | `0x779ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 250 | `0x779ab0` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x779ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002df, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x779ab4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x779ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x779ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x779ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(unique, 0x10000164, 8), (unique, 0x10000164, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x779ab4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x779ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x779ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x779ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x779ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x779ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x779ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x779ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x779ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x779ab4` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x779ab4` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x779ab4` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x100005d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x779ab4` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x1000076e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x779ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000856, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x779ab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x779abc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100009c3, 8)` | Direct function call |
| 272 | `0x779abc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 273 | `0x779abc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x779abc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x779abc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x779abc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x779abc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x779abc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x779abc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x779abc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x779abc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x779abc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x779abc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x779abc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x779abc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x779abc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x779abc` | **CAST** | `(unique, 0x100009c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x779ac4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 289 | `0x779ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xad0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x779acc` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x779acc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000031f, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x779ad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xadc, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x779ae8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3296c0, 8), (unique, 0x23700, 8), (unique, 0x100009cb, 8), (u...` | Direct function call |
| 294 | `0x779ae8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5000, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x779ae8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x5020, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x779ae8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x5040, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x779ae8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x779ae8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x779ae8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x779ae8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x779ae8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x779ae8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x779ae8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x779ae8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x779ae8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x779ae8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x779ae8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x779ae8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x779ae8` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 310 | `0x779aec` | **CBRANCH** | `` | `(ram, 0x779b14, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 311 | `0x779af0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer subtraction |
| 312 | `0x779af4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 313 | `0x779b00` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (uni...` | Direct function call |
| 314 | `0x779b00` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x779b00` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x779b00` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x779b00` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x779b00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x779b00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x779b00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x779b00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x779b00` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x779b00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x779b00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x779b00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x779b00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x779b00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x779b00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x779b04` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x779b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000337, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x779b08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x54, 4)` | Integer addition |
| 332 | `0x779b10` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (cons...` | Direct function call |
| 333 | `0x779b10` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x779b10` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x779b10` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x779b10` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x779b10` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x779b10` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x779b10` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x779b10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x779b10` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x779b10` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x779b10` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x779b10` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x779b10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x779b10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x779b10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x779b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x779b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x779b1c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x779b1c` | **PTRADD** | `(unique, 0x100005f7, 8)` | `(unique, 0x1000036f, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x779b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x779b20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 368 | `0x779b20` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 369 | `0x779b20` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x779b20` | **PTRADD** | `(unique, 0x10000607, 8)` | `(unique, 0x10000387, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x779b20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000607, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x779b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x779b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 374 | `0x779b2c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x779b2c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x779b2c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x779b2c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x779b2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x779b2c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x779b2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x779b2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x779b2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x779b2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x779b2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x779b2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x779b2c` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x779b2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003af, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x779b30` | **SUBPIECE** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 389 | `0x779b30` | **SUBPIECE** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 390 | `0x779b38` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffee0,...` | Direct function call |
| 391 | `0x779b38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x779b38` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x779b38` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x779b38` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x779b38` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x779b38` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x779b38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x779b38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x779b38` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x779b38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x779b38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x779b38` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x779b38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x779b38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x779b38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x779b3c` | **SUBPIECE** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x779b3c` | **SUBPIECE** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x779b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x779b48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point addition |
| 410 | `0x779b58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point addition |
| 411 | `0x779b64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point addition |
| 412 | `0x779b6c` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 413 | `0x779b6c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x779b6c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x779b6c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x779b6c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x779b6c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x779b6c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x779b6c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x779b6c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x779b6c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x779b6c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x779b6c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x779b6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x779b6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x779b6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x779b70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 428 | `0x779b70` | **CBRANCH** | `` | `(ram, 0x779ce8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 429 | `0x779b7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 430 | `0x779b7c` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x779b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c7, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x779b80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 433 | `0x779b84` | **CBRANCH** | `` | `(ram, 0x779ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 434 | `0x779b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x779b88` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x779b88` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x779b88` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0x10000627, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x779b88` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x1000077e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x779b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000866, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x779b8c` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x779b8c` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x779b8c` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x10000926, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x779b8c` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0x1000092e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x779b8c` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000936, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x779b8c` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x779b8c` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x10000946, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x779b8c` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(unique, 0x1000094e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x779b8c` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x10000956, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x779b8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000093e, 8)` | Load value from memory address |
| 450 | `0x779b8c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000095e, 8)` | Load value from memory address |
| 451 | `0x779b90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000647, 8)` | Load value from memory address |
| 452 | `0x779b90` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x779b90` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x779b90` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x779b90` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x779b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x779b94` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x779b94` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x779b94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000966, 8)` | Load value from memory address |
| 460 | `0x779b94` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000096e, 8)` | Load value from memory address |
| 461 | `0x779b98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 462 | `0x779b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x779ba4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100009d3, 4), (unique, 0x100009d7, 4)` | Floating-point multiplication |
| 464 | `0x779ba4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100009db, 4), (unique, 0x100009df, 4)` | Floating-point multiplication |
| 465 | `0x779ba4` | **CAST** | `(unique, 0x100009d3, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 466 | `0x779ba4` | **CAST** | `(unique, 0x100009d7, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 467 | `0x779ba4` | **CAST** | `(unique, 0x100009db, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 468 | `0x779ba4` | **CAST** | `(unique, 0x100009df, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 469 | `0x779ba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 470 | `0x779ba8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 471 | `0x779bb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 472 | `0x779bb8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ecccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 473 | `0x779bb8` | **CBRANCH** | `` | `(ram, 0x779ce8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 474 | `0x779bc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x10, 4), (const, ...` | Direct function call |
| 475 | `0x779bc8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x779bc8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x779bc8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x779bc8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x779bc8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x779bc8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x779bc8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x779bc8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x779bc8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x779bc8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x779bc8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x779bc8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x779bc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x779bc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x779bd0` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x779bd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000041f, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x779bdc` | **CALL** | `` | `(ram, 0x3239a0, 8), (unique, 0x23700, 8), (const, 0x5d, 4), (unique, ...` | Direct function call |
| 492 | `0x779bdc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x779bdc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x779bdc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x779bdc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x779bdc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x779bdc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x779bdc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x779bdc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x779bdc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x779bdc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x779bdc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x779bdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x779bdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x779bdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x779bdc` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 507 | `0x779be0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x779be0` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x779be0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000042f, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x779bec` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x100009eb, 8), (register, 0x4008, 8), (...` | Direct function call |
| 511 | `0x779bec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x779bec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x779bec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x779bec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x779bec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x779bec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x779bec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x779bec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x779bec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x779bec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x779bec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x779bec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x779bec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x779bec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x779bec` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 526 | `0x779bfc` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 527 | `0x779bfc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x779bfc` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x779bfc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x779bfc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x779bfc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x779bfc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x779bfc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x779bfc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x779bfc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x779bfc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x779bfc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x779bfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x779bfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x779bfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x779c00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 542 | `0x779c00` | **CBRANCH** | `` | `(ram, 0x779ce8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 543 | `0x779c04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 544 | `0x779c04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x779c04` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x779c04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x779c04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x779c04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x779c04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x779c04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x779c04` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x779c04` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x779c04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x779c04` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x779c04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x779c04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x779c04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x779c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 559 | `0x779c08` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x779c08` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x779c08` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x1000066f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x779c08` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x100007a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x779c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000886, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x779c10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067f, 8)` | Load value from memory address |
| 565 | `0x779c10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 566 | `0x779c10` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x779c10` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x779c10` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x779c10` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x779c10` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x779c10` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x10000467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x779c10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000687, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x779c10` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(unique, 0x10000697, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x779c10` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x100007be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x779c10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000896, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x779c14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 577 | `0x779c14` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x779c14` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x779c14` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x100006a7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x779c14` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x100007ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x779c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x779c1c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000487, 8)` | Load value from memory address |
| 583 | `0x779c1c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 584 | `0x779c1c` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x779c1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x779c20` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 587 | `0x779c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x779c24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 589 | `0x779c28` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 590 | `0x779c2c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 591 | `0x779c30` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 592 | `0x779c34` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 593 | `0x779c38` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 594 | `0x779c3c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 595 | `0x779c3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 596 | `0x779c3c` | **CBRANCH** | `` | `(ram, 0x779c90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 597 | `0x779c40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 598 | `0x779c44` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 599 | `0x779c48` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 600 | `0x779c4c` | **BRANCH** | `` | `(ram, 0x779c9c, 1)` | Unconditional jump to target address |
| 601 | `0x779c50` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 602 | `0x779c58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 603 | `0x779c58` | **CBRANCH** | `` | `(ram, 0x779cf8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 604 | `0x779c60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000098e, 4)` | Signed integer less-than (<) |
| 605 | `0x779c60` | **CBRANCH** | `` | `(ram, 0x779cf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 606 | `0x779c60` | **CAST** | `(unique, 0x1000098e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 607 | `0x779c68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 608 | `0x779c68` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x779c68` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x779c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b7, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x779c74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 612 | `0x779c74` | **CBRANCH** | `` | `(ram, 0x779cf8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 613 | `0x779c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 614 | `0x779c78` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x779c78` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x779c78` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x100006c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x779c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x779c7c` | **INT_RIGHT** | `(unique, 0x10000146, 1)` | `(unique, 0x10000992, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 619 | `0x779c7c` | **CAST** | `(unique, 0x10000992, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 620 | `0x779c80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000146, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 621 | `0x779c84` | **CBRANCH** | `` | `(ram, 0x779984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 622 | `0x779c88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000146, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 623 | `0x779c88` | **CBRANCH** | `` | `(ram, 0x779984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 624 | `0x779c90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 625 | `0x779c94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 626 | `0x779c98` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 627 | `0x779c9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 628 | `0x779c9c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 629 | `0x779c9c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x779c9c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x779c9c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x779c9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x779c9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x779ca0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 635 | `0x779ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x779cac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 637 | `0x779cac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 638 | `0x779cb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 639 | `0x779cb0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 640 | `0x779cb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 641 | `0x779cb4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 642 | `0x779cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 643 | `0x779cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 644 | `0x779cb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x779cb8` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x779cb8` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x779cb8` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x779cb8` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x100004e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x779cb8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100006df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x779cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 651 | `0x779cbc` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x779cbc` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x779cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x779cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 655 | `0x779cc0` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x779cc0` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x10000507, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x779cc0` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(unique, 0x100006ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x779cc0` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x10000806, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x779cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x779cc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 661 | `0x779cc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 662 | `0x779cc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x779cc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x779ccc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 665 | `0x779ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x779cd4` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x779cd4` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x779cd4` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x779cd4` | **PIECE** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000150, 4), (unique, 0x1000014c, 4)` | Concatenate two values into a larger one |
| 670 | `0x779cd4` | **PIECE** | `(unique, 0x10000148, 12)` | `(unique, 0x1000014c, 8), (unique, 0x10000148, 4)` | Concatenate two values into a larger one |
| 671 | `0x779cd4` | **LOAD** | `(unique, 0x10000148, 4)` | `(const, 0x1b1, 4), (unique, 0x10000976, 8)` | Load value from memory address |
| 672 | `0x779cd4` | **LOAD** | `(unique, 0x1000014c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000097e, 8)` | Load value from memory address |
| 673 | `0x779cd4` | **LOAD** | `(unique, 0x10000150, 4)` | `(const, 0x1b1, 4), (unique, 0x10000986, 8)` | Load value from memory address |
| 674 | `0x779cd8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 675 | `0x779cdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 676 | `0x779ce0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 677 | `0x779ce4` | **CALL** | `` | `(ram, 0x31c000, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (uniq...` | Direct function call |
| 678 | `0x779ce4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 679 | `0x779ce4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 680 | `0x779ce4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x779ce4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x779ce4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x779ce4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x779ce4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x779ce4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x779ce4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x779ce4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x779ce4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x779ce4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x779ce4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x779ce4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x779ce4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x779ce4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x779ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x779ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x779cec` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 710 | `0x779cec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x779cec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x779cec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x779cec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x779cec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x779cec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x779cec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x779cec` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x779cec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x779cec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x779cec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x779cec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x779cec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x779cec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x779cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x779cf0` | **PTRSUB** | `(unique, 0x100009f3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x779cf0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009f3, 8)` | Type cast without changing bit representation |
| 740 | `0x779cf4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 741 | `0x779cf4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x779cf4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x779cf4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x779cf4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x779cf4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x779cf4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x779cf4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x779cf4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x779cf4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x779cf4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x779cf4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x779cf4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x779cf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x779cf4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x779d14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar3 | (register, 0x4000, 1) | ? | — | 122 | 125 | 3 |
| CVar17 | (unique, 0x10000148, 12) | ? | — | 896 | 4449 | 3553 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 137 | 1098 | 961 |
| CVar17 | (VARIABLE, 0x0, 12) | ? | — | 394 | 1102 | 708 |
| bVar2 | (unique, 0x10000146, 1) | ? | — | 1035 | 3347 | 2312 |
| this | (register, 0x4000, 8) | ? | — | 675 | 4469 | 3794 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 67 | 109 | 42 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3443 | 3443 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3443 | 3444 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3444 | 3470 | 26 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3445 | 3470 | 25 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3446 | 3447 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3447 | 3470 | 23 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3448 | 3470 | 22 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3467 | 3470 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3450 | 4426 | 976 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3450 | 3469 | 19 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3451 | 3469 | 18 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3451 | 3452 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3452 | 3468 | 16 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3453 | 3454 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3454 | 3468 | 14 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3465 | 3468 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3441 | 3465 | 24 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3455 | 3456 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3456 | 3466 | 10 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3457 | 3458 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3458 | 3459 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3459 | 3460 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3460 | 3466 | 6 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3461 | 3462 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3462 | 3466 | 4 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3463 | 3466 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3463 | 3467 | 4 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3464 | 3467 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3464 | 3464 | 0 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 293 | 4204 | 3911 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 609 | 4441 | 3832 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 706 | 4271 | 3565 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 838 | 4447 | 3609 |
| this_01 | (register, 0x4000, 8) | ? | — | 675 | 4468 | 3793 |
| local_130 | (register, 0x5000, 4) | ? | — | 1102 | 3363 | 2261 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3354 | 3354 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3354 | 3355 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3355 | 3381 | 26 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3356 | 3381 | 25 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3357 | 3358 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3358 | 3381 | 23 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3359 | 3381 | 22 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3378 | 3381 | 3 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3363 | 3379 | 16 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3364 | 3365 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3365 | 3379 | 14 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3366 | 3379 | 13 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3366 | 3367 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3367 | 3377 | 10 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3368 | 3369 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3369 | 3370 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3370 | 3371 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3371 | 3377 | 6 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3372 | 3373 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3373 | 3377 | 4 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3374 | 3377 | 3 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3374 | 3378 | 4 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3375 | 3378 | 3 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 3375 | 3375 | 0 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 190 | 3249 | 3059 |
| uVar5 | (register, 0x4000, 4) | ? | — | 49 | 3350 | 3301 |
| uVar5 | (register, 0x4000, 4) | ? | — | 704 | 781 | 77 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 439 | 3352 | 2913 |
| bVar4 | (register, 0x4000, 1) | ? | — | 181 | 186 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 433 | 438 | 5 |
| fVar9 | (register, 0x5020, 4) | ? | — | 828 | 3311 | 2483 |
| fVar9 | (register, 0x5020, 4) | ? | — | 790 | 3311 | 2521 |
| fVar9 | (register, 0x5020, 4) | ? | — | 960 | 3311 | 2351 |
| fVar9 | (register, 0x5020, 4) | ? | — | 755 | 960 | 205 |
| local_100 | (register, 0x5000, 4) | ? | — | 1098 | 3565 | 2467 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3561 | 3561 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3561 | 3562 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3562 | 3588 | 26 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3563 | 3588 | 25 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3565 | 3588 | 23 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3566 | 3588 | 22 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3567 | 3588 | 21 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3567 | 3587 | 20 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3568 | 3587 | 19 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3569 | 3587 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3569 | 3570 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3570 | 3586 | 16 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3571 | 3572 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3572 | 3586 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3583 | 3586 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3573 | 3583 | 10 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3573 | 3574 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3574 | 3584 | 10 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3575 | 3576 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3576 | 3577 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3577 | 3578 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3578 | 3584 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3579 | 3580 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3580 | 3584 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3581 | 3584 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3581 | 3585 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3582 | 3585 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 3582 | 3582 | 0 |
| uVar8 | (register, 0x5020, 4) | ? | — | 4438 | 4464 | 26 |
| local_110 | (unique, 0x10000164, 8) | ? | — | 3510 | 3648 | 138 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3510 | 3529 | 19 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3511 | 3529 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3511 | 3512 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3512 | 3528 | 16 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3513 | 3514 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3514 | 3528 | 14 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3525 | 3528 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3515 | 3525 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 3501 | 3515 | 14 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 896 | 1103 | 207 |
| fVar7 | (register, 0x5000, 4) | ? | — | 284 | 325 | 41 |
| fVar7 | (register, 0x5000, 4) | ? | — | 330 | 370 | 40 |
| fVar7 | (register, 0x5000, 4) | ? | — | 826 | 1918 | 1092 |
| fVar7 | (register, 0x5000, 4) | ? | — | 785 | 1918 | 1133 |
| fVar7 | (register, 0x5000, 4) | ? | — | 955 | 1918 | 963 |
| fVar7 | (register, 0x5000, 4) | ? | — | 750 | 955 | 205 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3738 | 4421 | 683 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3738 | 3763 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3739 | 3740 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3740 | 3763 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3741 | 3763 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3742 | 3763 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3742 | 3762 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3743 | 3762 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3744 | 3762 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3744 | 3745 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3745 | 3761 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3746 | 3747 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3747 | 3761 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3758 | 3761 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3748 | 3758 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3748 | 3749 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3749 | 3759 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3750 | 3751 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3751 | 3752 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3752 | 3753 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3753 | 3759 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3754 | 3755 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3755 | 3759 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3756 | 3759 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3756 | 3760 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3757 | 3760 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 3757 | 3757 | 0 |
| uVar13 | (register, 0x5044, 4) | ? | — | 4444 | 4467 | 23 |
| fVar12 | (register, 0x5040, 4) | ? | — | 830 | 3315 | 2485 |
| fVar12 | (register, 0x5040, 4) | ? | — | 795 | 3315 | 2520 |
| fVar12 | (register, 0x5040, 4) | ? | — | 965 | 3315 | 2350 |
| fVar12 | (register, 0x5040, 4) | ? | — | 760 | 965 | 205 |
| uVar11 | (register, 0x5040, 4) | ? | — | 4443 | 4465 | 22 |
| uVar10 | (register, 0x5024, 4) | ? | — | 4439 | 4466 | 27 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 765 | 955 | 190 |
| fVar15 | (register, 0x5080, 4) | ? | — | 770 | 960 | 190 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 814 | 829 | 15 |
| fVar14 | (register, 0x5060, 4) | ? | — | 775 | 965 | 190 |
| fVar14 | (register, 0x5080, 4) | ? | — | 808 | 827 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3823 | 3823 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3823 | 3824 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 115 | 3824 | 3709 |
| index | (register, 0x4008, 4) | ? | — | 4171 | 4172 | 1 |
| DoorID | (register, 0x4010, 4) | ? | — | 49 | 4453 | 4404 |
| this_00 | (unique, 0x23700, 8) | ? | — | 49 | 4166 | 4117 |
| auStack_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 3794 | 3794 | 0 |
| auStack_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 3794 | 3795 | 1 |
| auStack_a0 | (stack, 0xffffffffffffff90, 8) | ? | — | 3795 | 4420 | 625 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| index | typedef int32 sdword | 1 |
| DoorID | eDoors | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x779a08 | MULTIEQUAL@0x779cf0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x779ab4 | INDIRECT@0x779abc |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x779b14 | INDIRECT@0x779b2c |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x779ce8 | INDIRECT@0x779cec |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x779cf0 | INDIRECT@0x779cf4 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x779a08 | MULTIEQUAL@0x779cf0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x779b14 | INDIRECT@0x779b38 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x779ce8 | INDIRECT@0x779cec |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x779cf0 | INDIRECT@0x779cf4 |
| uVar5 | (register, 0x40b0, 4) | 0x779a08 | INT_AND@0x779a0c, INT_SUB@0x779af0 |
| fVar9 | (register, 0x5020, 4) | 0x779c9c | FLOAT_ADD@0x779cb0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x779a08 | INDIRECT@0x779a2c, MULTIEQUAL@0x779cf0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x779ab4 | INDIRECT@0x779abc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x779b14 | INDIRECT@0x779b2c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x779ce8 | INDIRECT@0x779cec |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x779cf0 | INDIRECT@0x779cf4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x779ab4 | INDIRECT@0x779abc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x779b14 | INDIRECT@0x779b2c |
| fVar7 | (register, 0x5000, 4) | 0x779c9c | FLOAT_ADD@0x779cac |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x779a08 | INDIRECT@0x779a2c, MULTIEQUAL@0x779cf0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x779ab4 | INDIRECT@0x779abc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x779b14 | INDIRECT@0x779b2c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x779ce8 | INDIRECT@0x779cec |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x779cf0 | INDIRECT@0x779cf4 |
| fVar12 | (register, 0x5040, 4) | 0x779c9c | FLOAT_ADD@0x779cb4 |

### SSA Def-Use Graph

Nodes: 171 | Edges: 469

## Decompiler AST

Nodes: 1541 | Edges: 1540

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x779928 | — |
| block_1 | BlockNode | B1 | 0x779974 | — |
| block_2 | BlockNode | B2 | 0x779c50 | — |
| block_3 | BlockNode | B3 | 0x779c5c | — |
| block_4 | BlockNode | B4 | 0x779c64 | — |
| block_5 | BlockNode | B5 | 0x779c78 | — |
| block_6 | BlockNode | B6 | 0x779c88 | — |
| block_7 | BlockNode | B7 | 0x779984 | — |
| block_8 | BlockNode | B8 | 0x7799ac | — |
| block_9 | BlockNode | B9 | 0x7799bc | — |
| block_10 | BlockNode | B10 | 0x7799f4 | — |
| block_11 | BlockNode | B11 | 0x779a08 | — |
| block_12 | BlockNode | B12 | 0x779a18 | — |
| block_13 | BlockNode | B13 | 0x779a4c | — |
| block_14 | BlockNode | B14 | 0x779a5c | — |
| block_15 | BlockNode | B15 | 0x779ab4 | — |
| block_16 | BlockNode | B16 | 0x779af0 | — |
| block_17 | BlockNode | B17 | 0x779b14 | — |
| block_18 | BlockNode | B18 | 0x779b74 | — |
| block_19 | BlockNode | B19 | 0x779b88 | — |
| block_20 | BlockNode | B20 | 0x779bbc | — |
| block_21 | BlockNode | B21 | 0x779c04 | — |
| block_22 | BlockNode | B22 | 0x779c90 | — |
| block_23 | BlockNode | B23 | 0x779c40 | — |
| block_24 | BlockNode | B24 | 0x779c9c | — |
| block_25 | BlockNode | B25 | 0x779ce8 | — |
| block_26 | BlockNode | B26 | 0x779cf0 | — |
| block_27 | BlockNode | B27 | 0x779cf8 | — |
| stmt_0 | StmtNode | assignment | 0x779928 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77994c | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x77994c | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x77994c | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x779950 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_10 | StmtNode | call | 0x779960 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x779960 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x779960 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x779960 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x779960 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x779960 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x779960 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x779960 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x779960 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x779960 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x779960 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x779960 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x779960 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x779960 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x31, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x779960 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x31, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x779964 | 20 |
| expr_41 | ExprNode | (unique, 0x100001af, 8) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x779964 | 21 |
| expr_43 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | load | 0x779968 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x779968 | 23 |
| expr_47 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x779968 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c7, 8), (unique, 0x100001af, 8), (const,... | — | — |
| stmt_50 | StmtNode | assignment | 0x779970 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x779970 | 26 |
| expr_53 | ExprNode | None (ram, 0x779cf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x779978 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000154, 4), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x779978 | 28 |
| expr_57 | ExprNode | (unique, 0x10000154, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x77997c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x779980 | 30 |
| expr_61 | ExprNode | None (ram, 0x779c50, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x779984 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x779988 | 32 |
| expr_65 | ExprNode | (unique, 0x10000993, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x779988 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000993, 8) | — | — |
| stmt_68 | StmtNode | call | 0x779990 | 34 |
| expr_69 | ExprNode | None (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_70 | StmtNode | assignment | 0x779990 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x62, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x779990 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x62, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x779990 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x779990 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x62, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x779990 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x62, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x779990 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x779990 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x779990 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x779990 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x62, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x779990 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x62, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x779990 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x62, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x779990 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x62, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x779990 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x779990 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x77999c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7799a0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7799a4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7799a4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7799a4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x7799a4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x1000099b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7799a4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x1000099f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7799a4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000099b, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7799a4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000099f, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7799a8 | 58 |
| expr_117 | ExprNode | None (ram, 0x779a08, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | call | 0x7799b0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (ram, 0x32eb40, 8), (unique, 0x100009a3, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7799b0 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x7a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7799b0 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x7a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7799b0 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x7a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7799b0 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x7a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7799b0 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x7a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7799b0 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x7a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7799b0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7799b0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x7a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7799b0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x7a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7799b0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x7a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7799b0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x7a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7799b0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x7a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7799b0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x7a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7799b0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7799b0 | 74 |
| expr_149 | ExprNode | (unique, 0x100009a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7799b8 | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x7799b8 | 76 |
| expr_153 | ExprNode | None (ram, 0x779a08, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | load | 0x7799bc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7799bc | 78 |
| expr_157 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7799bc | 79 |
| expr_159 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7799bc | 80 |
| expr_161 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x1000054f, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7799bc | 81 |
| expr_163 | ExprNode | (unique, 0x10000816, 8) (unique, 0x1000071e, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7799bc | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000816, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7799c0 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_168 | StmtNode | call | 0x7799c4 | 84 |
| expr_169 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_170 | StmtNode | assignment | 0x7799c4 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7799c4 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7799c4 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7799c4 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x89, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7799c4 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x89, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7799c4 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x89, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7799c4 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x89, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7799c4 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x89, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7799c4 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x89, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7799c4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x89, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7799c4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x89, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7799c4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x89, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7799c4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x89, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7799c4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x89, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7799c4 | 99 |
| expr_199 | ExprNode | (unique, 0x100009ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7799d0 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xad0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7799d4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7799d4 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020f, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_206 | StmtNode | assignment | 0x7799d8 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xadc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7799dc | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_210 | StmtNode | call | 0x7799ec | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (ram, 0x31c2b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_212 | StmtNode | assignment | 0x7799ec | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0xb5, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7799ec | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0xb5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7799ec | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xb5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7799ec | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xb5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7799ec | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0xb5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7799ec | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xb5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7799ec | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff00, 4) (register, 0x5000, 4), (const, 0xb5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7799ec | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff04, 4) (register, 0x5020, 4), (const, 0xb5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7799ec | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff08, 4) (register, 0x5040, 4), (const, 0xb5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7799ec | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xb5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7799ec | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xb5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7799ec | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xb5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7799ec | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xb5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7799ec | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7799ec | 120 |
| expr_241 | ExprNode | (unique, 0x100009b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7799ec | 121 |
| expr_243 | ExprNode | (unique, 0x100009bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x7799f0 | 122 |
| expr_245 | ExprNode | None (ram, 0x779a08, 1), (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7799f4 | 123 |
| expr_247 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7799f8 | 124 |
| expr_249 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_250 | StmtNode | call | 0x779a04 | 125 |
| expr_251 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (unique... | — | — |
| stmt_252 | StmtNode | assignment | 0x779a04 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0xc7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x779a04 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0xc7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x779a04 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xc7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x779a04 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0xc7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x779a04 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0xc7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x779a04 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xc7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x779a04 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xc7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x779a04 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xc7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x779a04 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xc7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x779a04 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xc7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x779a04 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xc7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x779a04 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xc7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x779a04 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xc7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x779a04 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x779a08 | 140 |
| expr_281 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_282 | StmtNode | assignment | 0x779a08 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x779a08 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x779a08 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x779a08 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x779a08 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x779a08 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x779a08 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x779a08 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x779a08 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x779a08 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x779a08 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x779a08 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x779a08 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x779a08 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x779a0c | 155 |
| expr_311 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000015c, 4), (const, 0x2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x779a0c | 156 |
| expr_313 | ExprNode | (unique, 0x1000015c, 4) (register, 0x40b0, 4), (const, 0xff, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x779a10 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x779a14 | 158 |
| expr_317 | ExprNode | None (ram, 0x779cf0, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x779a18 | 159 |
| expr_319 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x779a18 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000237, 8), (unique, 0x100001b7, 8), (const... | — | — |
| stmt_322 | StmtNode | load | 0x779a1c | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x779a20 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x779a28 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | call | 0x779a2c | 164 |
| expr_329 | ExprNode | None (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_330 | StmtNode | assignment | 0x779a2c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xf2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x779a2c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0xf2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x779a2c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0xf2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x779a2c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0xf2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x779a2c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0xf2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x779a2c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xf2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x779a2c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xf2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x779a2c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xf2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x779a34 | 173 |
| expr_347 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000168, 4), (unique, 0x10000164, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x779a34 | 174 |
| expr_349 | ExprNode | (unique, 0x10000168, 4) (stack, 0xffffffffffffff34, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x779a34 | 175 |
| expr_351 | ExprNode | (unique, 0x10000164, 4) (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x779a38 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffee8, 4) (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x779a3c | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x779a3c | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffee0, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x779a3c | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffee4, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x779a40 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xffffffffffffff38, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x779a48 | 181 |
| expr_363 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x779a48 | 182 |
| expr_365 | ExprNode | None (ram, 0x779ab4, 1), (unique, 0x31300, 1) | — | — |
| stmt_366 | StmtNode | load | 0x779a4c | 183 |
| expr_367 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x779a4c | 184 |
| expr_369 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x779a4c | 185 |
| expr_371 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024f, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x779a50 | 186 |
| expr_373 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x779a54 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x1, 2) | — | — |
| stmt_376 | StmtNode | branch | 0x779a58 | 188 |
| expr_377 | ExprNode | None (ram, 0x779ab4, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | load | 0x779a5c | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x779a5c | 190 |
| expr_381 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x779a5c | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025f, 8), (const, 0xc, 8) | — | — |
| stmt_384 | StmtNode | call | 0x779a60 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x779a60 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x11c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x779a60 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x11c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x779a60 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffef0, 8) (unique, 0x10000164, 8), (const, 0x11c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x779a60 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x11c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x779a60 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x11c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x779a60 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x11c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x779a60 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x11c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x779a60 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x11c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x779a60 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x11c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x779a60 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x11c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x779a60 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x11c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x779a60 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x11c, 4) | — | — |
| stmt_410 | StmtNode | load | 0x779a6c | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x779a6c | 206 |
| expr_413 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x779a6c | 207 |
| expr_415 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x779a6c | 208 |
| expr_417 | ExprNode | (unique, 0x10000736, 8) (unique, 0x1000057f, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x779a6c | 209 |
| expr_419 | ExprNode | (unique, 0x10000826, 8) (unique, 0x10000736, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x779a6c | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000826, 8), (const, 0x18, 8) | — | — |
| stmt_422 | StmtNode | load | 0x779a78 | 211 |
| expr_423 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000058f, 8) | — | — |
| stmt_424 | StmtNode | load | 0x779a78 | 212 |
| expr_425 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x779a78 | 213 |
| expr_427 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x779a78 | 214 |
| expr_429 | ExprNode | (unique, 0x1000028f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x779a78 | 215 |
| expr_431 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x779a78 | 216 |
| expr_433 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x779a78 | 217 |
| expr_435 | ExprNode | (unique, 0x10000597, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x779a78 | 218 |
| expr_437 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x779a78 | 219 |
| expr_439 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000597, 8), (const, 0x68, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x779a78 | 220 |
| expr_441 | ExprNode | (unique, 0x1000074e, 8) (unique, 0x100005a7, 8), (const, 0x68, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x779a78 | 221 |
| expr_443 | ExprNode | (unique, 0x10000836, 8) (unique, 0x1000074e, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x779a78 | 222 |
| expr_445 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000836, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | load | 0x779a7c | 223 |
| expr_447 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_448 | StmtNode | load | 0x779a7c | 224 |
| expr_449 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x779a7c | 225 |
| expr_451 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x779a7c | 226 |
| expr_453 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x779a80 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x779a84 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_458 | StmtNode | load | 0x779a88 | 229 |
| expr_459 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x779a88 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_462 | StmtNode | load | 0x779a8c | 231 |
| expr_463 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x779a8c | 232 |
| expr_465 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x779a8c | 233 |
| expr_467 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x779a8c | 234 |
| expr_469 | ExprNode | (unique, 0x1000075e, 8) (unique, 0x100005b7, 8), (const, 0x68, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x779a8c | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x779928 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 1 | 0x77994c | (register, 0x40a8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a8, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x77994c | (register, 0x40a8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a8, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x77994c | (register, 0x40a8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40a8, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x779950 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 5 | 0x779960 | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x23700, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x4010, 4) | inferred |
| 6 | 0x779960 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x31, 4) | inferred |
| 7 | 0x779960 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x31, 4) | inferred |
| 8 | 0x779960 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x31, 4) | inferred |
| 9 | 0x779960 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x31, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x31, 4) | inferred |
| 10 | 0x779960 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x31, 4) | inferred |
| 11 | 0x779960 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x31, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x31, 4) | inferred |
| 12 | 0x779960 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x31, 4) | inferred |
| 13 | 0x779960 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x31, 4) | inferred |
| 14 | 0x779960 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x31, 4) | inferred |
| 15 | 0x779960 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x31, 4) | inferred |
| 16 | 0x779960 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x31, 4) | inferred |
| 17 | 0x779960 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x31, 4) | inferred |
| 18 | 0x779960 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x31, 4) | inferred |
| 19 | 0x779960 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x31, 4) | inferred |
| 20 | 0x779964 | (unique, 0x100001af, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100001af, 8) | (register, 0x4008, 4) | inferred |
| 21 | 0x779964 | (unique, 0x100001b7, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x100001b7, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x779968 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x779968 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 24 | 0x779968 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c7, 8), (unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c7, 8), (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 25 | 0x779970 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x779970 | if ((unique, 0x31600, 1)) goto (ram, 0x779cf8, 1) |  | (ram, 0x779cf8, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x779978 | (unique, 0x24300, 4) = int_or((unique, 0x10000154, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x10000154, 4), (const, 0x2, 4) | inferred |
| 28 | 0x779978 | (unique, 0x10000154, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x10000154, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 29 | 0x77997c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 30 | 0x779980 | if ((register, 0x108, 1)) goto (ram, 0x779c50, 1) |  | (ram, 0x779c50, 1), (register, 0x108, 1) | inferred |
| 31 | 0x779984 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 32 | 0x779988 | (unique, 0x10000993, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000993, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 33 | 0x779988 | (unique, 0x23700, 8) = cast((unique, 0x10000993, 8)) | (unique, 0x23700, 8) | (unique, 0x10000993, 8) | inferred |
| 34 | 0x779990 | (ram, 0x320c40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 35 | 0x779990 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x62, 4) | inferred |
| 36 | 0x779990 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x62, 4) | inferred |
| 37 | 0x779990 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x62, 4) | inferred |
| 38 | 0x779990 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x62, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x62, 4) | inferred |
| 39 | 0x779990 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x62, 4) | inferred |
| 40 | 0x779990 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x62, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x62, 4) | inferred |
| 41 | 0x779990 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x62, 4) | inferred |
| 42 | 0x779990 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x62, 4) | inferred |
| 43 | 0x779990 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x62, 4) | inferred |
| 44 | 0x779990 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x62, 4) | inferred |
| 45 | 0x779990 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x62, 4) | inferred |
| 46 | 0x779990 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x62, 4) | inferred |
| 47 | 0x779990 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x62, 4) | inferred |
| 48 | 0x779990 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x62, 4) | inferred |
| 49 | 0x77999c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 50 | 0x7799a0 | (stack, 0xffffffffffffff58, 4) = copy((stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 51 | 0x7799a4 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 52 | 0x7799a4 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 53 | 0x7799a4 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 54 | 0x7799a4 | (stack, 0xffffffffffffff50, 4) = copy((unique, 0x1000099b, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000099b, 4) | inferred |
| 55 | 0x7799a4 | (stack, 0xffffffffffffff54, 4) = copy((unique, 0x1000099f, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000099f, 4) | inferred |
| 56 | 0x7799a4 | (unique, 0x1000099b, 4) = cast((stack, 0xffffffffffffff90, 4)) | (unique, 0x1000099b, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 57 | 0x7799a4 | (unique, 0x1000099f, 4) = cast((stack, 0xffffffffffffff94, 4)) | (unique, 0x1000099f, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 58 | 0x7799a8 | if ((register, 0x108, 1)) goto (ram, 0x779a08, 1) |  | (ram, 0x779a08, 1), (register, 0x108, 1) | inferred |
| 59 | 0x7799b0 | (register, 0x4000, 1) = (ram, 0x32eb40, 8)((unique, 0x100009a3, 8)) | (register, 0x4000, 1) | (ram, 0x32eb40, 8), (unique, 0x100009a3, 8) | inferred |
| 60 | 0x7799b0 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x7a, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x7a, 4) | inferred |
| 61 | 0x7799b0 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x7a, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x7a, 4) | inferred |
| 62 | 0x7799b0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x7a, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x7a, 4) | inferred |
| 63 | 0x7799b0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x7a, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x7a, 4) | inferred |
| 64 | 0x7799b0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x7a, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x7a, 4) | inferred |
| 65 | 0x7799b0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x7a, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x7a, 4) | inferred |
| 66 | 0x7799b0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x7a, 4) | inferred |
| 67 | 0x7799b0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x7a, 4) | inferred |
| 68 | 0x7799b0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x7a, 4) | inferred |
| 69 | 0x7799b0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x7a, 4) | inferred |
| 70 | 0x7799b0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x7a, 4) | inferred |
| 71 | 0x7799b0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7a, 4) | inferred |
| 72 | 0x7799b0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7a, 4) | inferred |
| 73 | 0x7799b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7a, 4) | inferred |
| 74 | 0x7799b0 | (unique, 0x100009a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 75 | 0x7799b8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 76 | 0x7799b8 | if ((unique, 0x31500, 1)) goto (ram, 0x779a08, 1) |  | (ram, 0x779a08, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x7799bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x7799bc | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7799bc | (unique, 0x1000054f, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7799bc | (unique, 0x1000071e, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (unique, 0x1000054f, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7799bc | (unique, 0x10000816, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x0, 8)) | (unique, 0x10000816, 8) | (unique, 0x1000071e, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7799bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000816, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000816, 8), (const, 0x18, 8) | inferred |
| 83 | 0x7799c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 84 | 0x7799c4 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x100009ab, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100009ab, 8) | inferred |
| 85 | 0x7799c4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 86 | 0x7799c4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 87 | 0x7799c4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 88 | 0x7799c4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x89, 4) | inferred |
| 89 | 0x7799c4 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x89, 4) | inferred |
| 90 | 0x7799c4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x89, 4) | inferred |
| 91 | 0x7799c4 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x89, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x89, 4) | inferred |
| 92 | 0x7799c4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x89, 4) | inferred |
| 93 | 0x7799c4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x89, 4) | inferred |
| 94 | 0x7799c4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x89, 4) | inferred |
| 95 | 0x7799c4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x89, 4) | inferred |
| 96 | 0x7799c4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x89, 4) | inferred |
| 97 | 0x7799c4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x89, 4) | inferred |
| 98 | 0x7799c4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x89, 4) | inferred |
| 99 | 0x7799c4 | (unique, 0x100009ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009ab, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x7799d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xad0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xad0, 8) | inferred |
| 101 | 0x7799d4 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 102 | 0x7799d4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000020f, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020f, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 103 | 0x7799d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xadc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xadc, 8) | inferred |
| 104 | 0x7799dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 105 | 0x7799ec | (register, 0x4000, 1) = (ram, 0x31c2b0, 8)((unique, 0x23700, 8), (unique, 0x100009b3, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x100009bb, 8)) | (register, 0x4000, 1) | (ram, 0x31c2b0, 8), (unique, 0x23700, 8), (unique, 0x100009b3, 8), ... | inferred |
| 106 | 0x7799ec | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0xb5, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0xb5, 4) | inferred |
| 107 | 0x7799ec | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0xb5, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0xb5, 4) | inferred |
| 108 | 0x7799ec | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xb5, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xb5, 4) | inferred |
| 109 | 0x7799ec | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xb5, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xb5, 4) | inferred |
| 110 | 0x7799ec | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xb5, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xb5, 4) | inferred |
| 111 | 0x7799ec | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xb5, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xb5, 4) | inferred |
| 112 | 0x7799ec | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5000, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5000, 4), (const, 0xb5, 4) | inferred |
| 113 | 0x7799ec | (stack, 0xffffffffffffff04, 4) = indirect((register, 0x5020, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x5020, 4), (const, 0xb5, 4) | inferred |
| 114 | 0x7799ec | (stack, 0xffffffffffffff08, 4) = indirect((register, 0x5040, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5040, 4), (const, 0xb5, 4) | inferred |
| 115 | 0x7799ec | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xb5, 4) | inferred |
| 116 | 0x7799ec | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xb5, 4) | inferred |
| 117 | 0x7799ec | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xb5, 4) | inferred |
| 118 | 0x7799ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb5, 4) | inferred |
| 119 | 0x7799ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb5, 4) | inferred |
| 120 | 0x7799ec | (unique, 0x100009b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 121 | 0x7799ec | (unique, 0x100009bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009bb, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x7799f0 | if ((register, 0x4000, 1)) goto (ram, 0x779a08, 1) |  | (ram, 0x779a08, 1), (register, 0x4000, 1) | inferred |
| 123 | 0x7799f4 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 124 | 0x7799f8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 125 | 0x779a04 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (register, 0x4010, 4), (unique, 0x24300, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (u... | inferred |
| 126 | 0x779a04 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0xc7, 4) | inferred |
| 127 | 0x779a04 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0xc7, 4) | inferred |
| 128 | 0x779a04 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xc7, 4) | inferred |
| 129 | 0x779a04 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xc7, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xc7, 4) | inferred |
| 130 | 0x779a04 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xc7, 4) | inferred |
| 131 | 0x779a04 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xc7, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xc7, 4) | inferred |
| 132 | 0x779a04 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xc7, 4) | inferred |
| 133 | 0x779a04 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xc7, 4) | inferred |
| 134 | 0x779a04 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xc7, 4) | inferred |
| 135 | 0x779a04 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xc7, 4) | inferred |
| 136 | 0x779a04 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xc7, 4) | inferred |
| 137 | 0x779a04 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xc7, 4) | inferred |
| 138 | 0x779a04 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc7, 4) | inferred |
| 139 | 0x779a04 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc7, 4) | inferred |
| 140 | 0x779a08 | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 141 | 0x779a08 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4), (st... | inferred |
| 142 | 0x779a08 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4), (st... | inferred |
| 143 | 0x779a08 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 144 | 0x779a08 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (st... | inferred |
| 145 | 0x779a08 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 146 | 0x779a08 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 147 | 0x779a08 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 148 | 0x779a08 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 149 | 0x779a08 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 150 | 0x779a08 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 151 | 0x779a08 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 152 | 0x779a08 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 153 | 0x779a08 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 154 | 0x779a08 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 155 | 0x779a0c | (unique, 0x24300, 4) = int_or((unique, 0x1000015c, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x1000015c, 4), (const, 0x2, 4) | inferred |
| 156 | 0x779a0c | (unique, 0x1000015c, 4) = int_and((register, 0x40b0, 4), (const, 0xff, 4)) | (unique, 0x1000015c, 4) | (register, 0x40b0, 4), (const, 0xff, 4) | inferred |
| 157 | 0x779a10 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 158 | 0x779a14 | if ((register, 0x108, 1)) goto (ram, 0x779cf0, 1) |  | (ram, 0x779cf0, 1), (register, 0x108, 1) | inferred |
| 159 | 0x779a18 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 160 | 0x779a18 | (unique, 0x23700, 8) = ptradd((unique, 0x10000237, 8), (unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000237, 8), (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 161 | 0x779a1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 162 | 0x779a20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 163 | 0x779a28 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 164 | 0x779a2c | (ram, 0x320c40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 165 | 0x779a2c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xf2, 4) | inferred |
| 166 | 0x779a2c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xf2, 4) | inferred |
| 167 | 0x779a2c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0xf2, 4) | inferred |
| 168 | 0x779a2c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xf2, 4) | inferred |
| 169 | 0x779a2c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xf2, 4) | inferred |
| 170 | 0x779a2c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xf2, 4) | inferred |
| 171 | 0x779a2c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xf2, 4) | inferred |
| 172 | 0x779a2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xf2, 4) | inferred |
| 173 | 0x779a34 | (unique, 0x10000164, 8) = piece((unique, 0x10000168, 4), (unique, 0x10000164, 4)) | (unique, 0x10000164, 8) | (unique, 0x10000168, 4), (unique, 0x10000164, 4) | inferred |
| 174 | 0x779a34 | (unique, 0x10000168, 4) = copy((stack, 0xffffffffffffff34, 4)) | (unique, 0x10000168, 4) | (stack, 0xffffffffffffff34, 4) | inferred |
| 175 | 0x779a34 | (unique, 0x10000164, 4) = copy((stack, 0xffffffffffffff30, 4)) | (unique, 0x10000164, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 176 | 0x779a38 | (stack, 0xfffffffffffffee8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffee8, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x779a3c | (stack, 0xfffffffffffffee0, 8) = piece((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 178 | 0x779a3c | (stack, 0xfffffffffffffee0, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffee0, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x779a3c | (stack, 0xfffffffffffffee4, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffee4, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x779a40 | (stack, 0xfffffffffffffef8, 4) = copy((stack, 0xffffffffffffff38, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xffffffffffffff38, 4) | inferred |
| 181 | 0x779a48 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 182 | 0x779a48 | if ((unique, 0x31300, 1)) goto (ram, 0x779ab4, 1) |  | (ram, 0x779ab4, 1), (unique, 0x31300, 1) | inferred |
| 183 | 0x779a4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 184 | 0x779a4c | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 185 | 0x779a4c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024f, 8), (const, 0x8, 8) | inferred |
| 186 | 0x779a50 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 187 | 0x779a54 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1, 2) | inferred |
| 188 | 0x779a58 | if ((register, 0x108, 1)) goto (ram, 0x779ab4, 1) |  | (ram, 0x779ab4, 1), (register, 0x108, 1) | inferred |
| 189 | 0x779a5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x779a5c | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 191 | 0x779a5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025f, 8), (const, 0xc, 8) | inferred |
| 192 | 0x779a60 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 193 | 0x779a60 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x11c, 4) | inferred |
| 194 | 0x779a60 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x11c, 4) | inferred |
| 195 | 0x779a60 | (stack, 0xfffffffffffffef0, 8) = indirect((unique, 0x10000164, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffef0, 8) | (unique, 0x10000164, 8), (const, 0x11c, 4) | inferred |
| 196 | 0x779a60 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x11c, 4) | inferred |
| 197 | 0x779a60 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x11c, 4) | inferred |
| 198 | 0x779a60 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x11c, 4) | inferred |
| 199 | 0x779a60 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x11c, 4) | inferred |
| 200 | 0x779a60 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x11c, 4) | inferred |
| 201 | 0x779a60 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x11c, 4) | inferred |
| 202 | 0x779a60 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x11c, 4) | inferred |
| 203 | 0x779a60 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x11c, 4) | inferred |
| 204 | 0x779a60 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11c, 4) | inferred |
| 205 | 0x779a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x779a6c | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x779a6c | (unique, 0x1000057f, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 208 | 0x779a6c | (unique, 0x10000736, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (unique, 0x1000057f, 8), (const, 0x0, 8) | inferred |
| 209 | 0x779a6c | (unique, 0x10000826, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x10000736, 8), (const, 0x0, 8) | inferred |
| 210 | 0x779a6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000826, 8), (const, 0x18, 8) | inferred |
| 211 | 0x779a78 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000058f, 8) | exact |
| 212 | 0x779a78 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 213 | 0x779a78 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x779a78 | (unique, 0x1000028f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 215 | 0x779a78 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x779a78 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 217 | 0x779a78 | (unique, 0x10000597, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 218 | 0x779a78 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 219 | 0x779a78 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000597, 8), (const, 0x68, 8) | inferred |
| 220 | 0x779a78 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x68, 8)) | (unique, 0x1000074e, 8) | (unique, 0x100005a7, 8), (const, 0x68, 8) | inferred |
| 221 | 0x779a78 | (unique, 0x10000836, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (unique, 0x1000074e, 8), (const, 0x0, 8) | inferred |
| 222 | 0x779a78 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000836, 8), (const, 0x4, 8) | inferred |
| 223 | 0x779a7c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 224 | 0x779a7c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 225 | 0x779a7c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 226 | 0x779a7c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 227 | 0x779a80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 228 | 0x779a84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 229 | 0x779a88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x779a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 231 | 0x779a8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x779a8c | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x779a8c | (unique, 0x100005b7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 234 | 0x779a8c | (unique, 0x1000075e, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x68, 8)) | (unique, 0x1000075e, 8) | (unique, 0x100005b7, 8), (const, 0x68, 8) | inferred |
| 235 | 0x779a8c | (unique, 0x10000846, 8) = ptrsub((unique, 0x1000075e, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x1000075e, 8), (const, 0x0, 8) | inferred |
| 236 | 0x779a8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000846, 8), (const, 0x8, 8) | inferred |
| 237 | 0x779a90 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 238 | 0x779a94 | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 239 | 0x779a98 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x779a98 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 241 | 0x779a98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cf, 8), (const, 0x14, 8) | inferred |
| 242 | 0x779a9c | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 243 | 0x779aa0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 244 | 0x779aa0 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x779aa4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 246 | 0x779aa8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x779aa8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 248 | 0x779aac | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x779ab0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 250 | 0x779ab0 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 251 | 0x779ab0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002df, 8), (const, 0x14, 8) | inferred |
| 252 | 0x779ab4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x779ab4 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (st... | inferred |
| 254 | 0x779ab4 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 255 | 0x779ab4 | (stack, 0xfffffffffffffef0, 8) = phi((unique, 0x10000164, 8), (unique, 0x10000164, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (unique, 0x10000164, 8), (unique, 0x10000164, 8), (stack, 0xfffffff... | inferred |
| 256 | 0x779ab4 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 257 | 0x779ab4 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 258 | 0x779ab4 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 259 | 0x779ab4 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (st... | inferred |
| 260 | 0x779ab4 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 261 | 0x779ab4 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 262 | 0x779ab4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 263 | 0x779ab4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 264 | 0x779ab4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 265 | 0x779ab4 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x779ab4 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 267 | 0x779ab4 | (unique, 0x1000076e, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x0, 8)) | (unique, 0x1000076e, 8) | (unique, 0x100005d7, 8), (const, 0x0, 8) | inferred |
| 268 | 0x779ab4 | (unique, 0x10000856, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (unique, 0x1000076e, 8), (const, 0x0, 8) | inferred |
| 269 | 0x779ab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000856, 8), (const, 0x18, 8) | inferred |
| 270 | 0x779ab8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 271 | 0x779abc | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x100009c3, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100009c3, 8) | inferred |
| 272 | 0x779abc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 273 | 0x779abc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 274 | 0x779abc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 275 | 0x779abc | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x18a, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x18a, 4) | inferred |
| 276 | 0x779abc | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x18a, 4) | inferred |
| 277 | 0x779abc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x18a, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x18a, 4) | inferred |
| 278 | 0x779abc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x18a, 4) | inferred |
| 279 | 0x779abc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x18a, 4) | inferred |
| 280 | 0x779abc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x18a, 4) | inferred |
| 281 | 0x779abc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x18a, 4) | inferred |
| 282 | 0x779abc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x18a, 4) | inferred |
| 283 | 0x779abc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x18a, 4) | inferred |
| 284 | 0x779abc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x18a, 4) | inferred |
| 285 | 0x779abc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x18a, 4) | inferred |
| 286 | 0x779abc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x18a, 4) | inferred |
| 287 | 0x779abc | (unique, 0x100009c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009c3, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x779ac4 | (unique, 0x83300, 8) = int_zext((register, 0x4010, 4)) | (unique, 0x83300, 8) | (register, 0x4010, 4) | inferred |
| 289 | 0x779ac8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xad0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xad0, 8) | inferred |
| 290 | 0x779acc | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 291 | 0x779acc | (unique, 0x23700, 8) = ptradd((unique, 0x1000031f, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031f, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 292 | 0x779ad0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xadc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xadc, 8) | inferred |
| 293 | 0x779ae8 | (register, 0x4000, 1) = (ram, 0x3296c0, 8)((unique, 0x23700, 8), (unique, 0x100009cb, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 1) | (ram, 0x3296c0, 8), (unique, 0x23700, 8), (unique, 0x100009cb, 8), ... | inferred |
| 294 | 0x779ae8 | (stack, 0xfffffffffffffed0, 4) = indirect((register, 0x5000, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffed0, 4) | (register, 0x5000, 4), (const, 0x1b1, 4) | inferred |
| 295 | 0x779ae8 | (stack, 0xfffffffffffffed4, 4) = indirect((register, 0x5020, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffed4, 4) | (register, 0x5020, 4), (const, 0x1b1, 4) | inferred |
| 296 | 0x779ae8 | (stack, 0xfffffffffffffed8, 4) = indirect((register, 0x5040, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffed8, 4) | (register, 0x5040, 4), (const, 0x1b1, 4) | inferred |
| 297 | 0x779ae8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1b1, 4) | inferred |
| 298 | 0x779ae8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1b1, 4) | inferred |
| 299 | 0x779ae8 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1b1, 4) | inferred |
| 300 | 0x779ae8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1b1, 4) | inferred |
| 301 | 0x779ae8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1b1, 4) | inferred |
| 302 | 0x779ae8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1b1, 4) | inferred |
| 303 | 0x779ae8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1b1, 4) | inferred |
| 304 | 0x779ae8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1b1, 4) | inferred |
| 305 | 0x779ae8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1b1, 4) | inferred |
| 306 | 0x779ae8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1b1, 4) | inferred |
| 307 | 0x779ae8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1b1, 4) | inferred |
| 308 | 0x779ae8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b1, 4) | inferred |
| 309 | 0x779ae8 | (unique, 0x100009cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 310 | 0x779aec | if ((register, 0x4000, 1)) goto (ram, 0x779b14, 1) |  | (ram, 0x779b14, 1), (register, 0x4000, 1) | inferred |
| 311 | 0x779af0 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 312 | 0x779af4 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xff, 4) | inferred |
| 313 | 0x779b00 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (register, 0x4010, 4), (unique, 0x24300, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4010, 4), (u... | inferred |
| 314 | 0x779b00 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1be, 4) | inferred |
| 315 | 0x779b00 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x1be, 4) | inferred |
| 316 | 0x779b00 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1be, 4) | inferred |
| 317 | 0x779b00 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1be, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1be, 4) | inferred |
| 318 | 0x779b00 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1be, 4) | inferred |
| 319 | 0x779b00 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1be, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1be, 4) | inferred |
| 320 | 0x779b00 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1be, 4) | inferred |
| 321 | 0x779b00 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1be, 4) | inferred |
| 322 | 0x779b00 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1be, 4) | inferred |
| 323 | 0x779b00 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1be, 4) | inferred |
| 324 | 0x779b00 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1be, 4) | inferred |
| 325 | 0x779b00 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1be, 4) | inferred |
| 326 | 0x779b00 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1be, 4) | inferred |
| 327 | 0x779b00 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1be, 4) | inferred |
| 328 | 0x779b00 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1be, 4) | inferred |
| 329 | 0x779b04 | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x779b04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000337, 8), (const, 0x198, 8) | inferred |
| 331 | 0x779b08 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x54, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x54, 4) | exact |
| 332 | 0x779b10 | (ram, 0x331510, 8)((unique, 0x23700, 8), (unique, 0x22f00, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (co... | inferred |
| 333 | 0x779b10 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1d4, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1d4, 4) | inferred |
| 334 | 0x779b10 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x1d4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x1d4, 4) | inferred |
| 335 | 0x779b10 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1d4, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1d4, 4) | inferred |
| 336 | 0x779b10 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1d4, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1d4, 4) | inferred |
| 337 | 0x779b10 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1d4, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1d4, 4) | inferred |
| 338 | 0x779b10 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1d4, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1d4, 4) | inferred |
| 339 | 0x779b10 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1d4, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1d4, 4) | inferred |
| 340 | 0x779b10 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1d4, 4) | inferred |
| 341 | 0x779b10 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1d4, 4) | inferred |
| 342 | 0x779b10 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1d4, 4) | inferred |
| 343 | 0x779b10 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1d4, 4) | inferred |
| 344 | 0x779b10 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1d4, 4) | inferred |
| 345 | 0x779b10 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1d4, 4) | inferred |
| 346 | 0x779b10 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1d4, 4) | inferred |
| 347 | 0x779b10 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d4, 4) | inferred |
| 348 | 0x779b14 | (stack, 0xfffffffffffffed0, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 349 | 0x779b14 | (stack, 0xfffffffffffffed4, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 350 | 0x779b14 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 351 | 0x779b14 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 352 | 0x779b14 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 353 | 0x779b14 | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 354 | 0x779b14 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 355 | 0x779b14 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 356 | 0x779b14 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 357 | 0x779b14 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 358 | 0x779b14 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 359 | 0x779b14 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 360 | 0x779b14 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 361 | 0x779b14 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 362 | 0x779b14 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 363 | 0x779b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x779b1c | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 365 | 0x779b1c | (unique, 0x100005f7, 8) = ptradd((unique, 0x1000036f, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x100005f7, 8) | (unique, 0x1000036f, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 366 | 0x779b1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f7, 8), (const, 0xc, 8) | inferred |
| 367 | 0x779b20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 368 | 0x779b20 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 369 | 0x779b20 | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 370 | 0x779b20 | (unique, 0x10000607, 8) = ptradd((unique, 0x10000387, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x10000607, 8) | (unique, 0x10000387, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 371 | 0x779b20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000607, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000607, 8), (const, 0xa, 8) | inferred |
| 372 | 0x779b28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 373 | 0x779b2c | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 374 | 0x779b2c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1f3, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1f3, 4) | inferred |
| 375 | 0x779b2c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1f3, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1f3, 4) | inferred |
| 376 | 0x779b2c | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x1f3, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x1f3, 4) | inferred |
| 377 | 0x779b2c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x1f3, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x1f3, 4) | inferred |
| 378 | 0x779b2c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1f3, 4) | inferred |
| 379 | 0x779b2c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1f3, 4) | inferred |
| 380 | 0x779b2c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1f3, 4) | inferred |
| 381 | 0x779b2c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1f3, 4) | inferred |
| 382 | 0x779b2c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1f3, 4) | inferred |
| 383 | 0x779b2c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1f3, 4) | inferred |
| 384 | 0x779b2c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1f3, 4) | inferred |
| 385 | 0x779b2c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f3, 4) | inferred |
| 386 | 0x779b2c | (unique, 0x100003af, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x100003af, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 387 | 0x779b2c | (unique, 0xe300, 8) = ptradd((unique, 0x100003af, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100003af, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 388 | 0x779b30 | (stack, 0xfffffffffffffee0, 4) = subpiece((stack, 0xfffffffffffffee0, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 8), (const, 0x0, 8) | inferred |
| 389 | 0x779b30 | (stack, 0xfffffffffffffee4, 4) = subpiece((stack, 0xfffffffffffffee0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee0, 8), (const, 0x4, 8) | inferred |
| 390 | 0x779b38 | (ram, 0x319cb0, 8)((unique, 0x23700, 8), (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee8, 4)) |  | (ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffee... | inferred |
| 391 | 0x779b38 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x207, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x207, 4) | inferred |
| 392 | 0x779b38 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x207, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x207, 4) | inferred |
| 393 | 0x779b38 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x207, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x207, 4) | inferred |
| 394 | 0x779b38 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x207, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x207, 4) | inferred |
| 395 | 0x779b38 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x207, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x207, 4) | inferred |
| 396 | 0x779b38 | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x207, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x207, 4) | inferred |
| 397 | 0x779b38 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x207, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x207, 4) | inferred |
| 398 | 0x779b38 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x207, 4) | inferred |
| 399 | 0x779b38 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x207, 4) | inferred |
| 400 | 0x779b38 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x207, 4) | inferred |
| 401 | 0x779b38 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x207, 4) | inferred |
| 402 | 0x779b38 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x207, 4) | inferred |
| 403 | 0x779b38 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x207, 4) | inferred |
| 404 | 0x779b38 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x207, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x207, 4) | inferred |
| 405 | 0x779b38 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x207, 4) | inferred |
| 406 | 0x779b3c | (stack, 0xfffffffffffffef0, 4) = subpiece((stack, 0xfffffffffffffef0, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 8), (const, 0x0, 8) | inferred |
| 407 | 0x779b3c | (stack, 0xfffffffffffffef4, 4) = subpiece((stack, 0xfffffffffffffef0, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef0, 8), (const, 0x4, 8) | inferred |
| 408 | 0x779b44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 409 | 0x779b48 | (register, 0x5000, 4) = float_add((stack, 0xfffffffffffffef0, 4), (stack, 0xffffffffffffff30, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 410 | 0x779b58 | (register, 0x5000, 4) = float_add((stack, 0xfffffffffffffef4, 4), (stack, 0xffffffffffffff34, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 411 | 0x779b64 | (register, 0x5000, 4) = float_add((stack, 0xfffffffffffffef8, 4), (stack, 0xffffffffffffff38, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 412 | 0x779b6c | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 413 | 0x779b6c | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x249, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x249, 4) | inferred |
| 414 | 0x779b6c | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x249, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x249, 4) | inferred |
| 415 | 0x779b6c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x249, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x249, 4) | inferred |
| 416 | 0x779b6c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x249, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x249, 4) | inferred |
| 417 | 0x779b6c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x249, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x249, 4) | inferred |
| 418 | 0x779b6c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x249, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x249, 4) | inferred |
| 419 | 0x779b6c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x249, 4) | inferred |
| 420 | 0x779b6c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x249, 4) | inferred |
| 421 | 0x779b6c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x249, 4) | inferred |
| 422 | 0x779b6c | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5000, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (const, 0x249, 4) | inferred |
| 423 | 0x779b6c | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5000, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5000, 4), (const, 0x249, 4) | inferred |
| 424 | 0x779b6c | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5000, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (const, 0x249, 4) | inferred |
| 425 | 0x779b6c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x249, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x249, 4) | inferred |
| 426 | 0x779b6c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x249, 4) | inferred |
| 427 | 0x779b70 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 428 | 0x779b70 | if ((unique, 0x31300, 1)) goto (ram, 0x779ce8, 1) |  | (ram, 0x779ce8, 1), (unique, 0x31300, 1) | inferred |
| 429 | 0x779b7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 430 | 0x779b7c | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 431 | 0x779b7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c7, 8), (const, 0xb, 8) | inferred |
| 432 | 0x779b80 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 433 | 0x779b84 | if ((register, 0x108, 1)) goto (ram, 0x779ce8, 1) |  | (ram, 0x779ce8, 1), (register, 0x108, 1) | inferred |
| 434 | 0x779b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x779b88 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x779b88 | (unique, 0x10000627, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 437 | 0x779b88 | (unique, 0x1000077e, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x0, 8)) | (unique, 0x1000077e, 8) | (unique, 0x10000627, 8), (const, 0x0, 8) | inferred |
| 438 | 0x779b88 | (unique, 0x10000866, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x0, 8)) | (unique, 0x10000866, 8) | (unique, 0x1000077e, 8), (const, 0x0, 8) | inferred |
| 439 | 0x779b88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000866, 8), (const, 0x18, 8) | inferred |
| 440 | 0x779b8c | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 441 | 0x779b8c | (unique, 0x10000926, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x10000926, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 442 | 0x779b8c | (unique, 0x1000092e, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x68, 8)) | (unique, 0x1000092e, 8) | (unique, 0x10000926, 8), (const, 0x68, 8) | inferred |
| 443 | 0x779b8c | (unique, 0x10000936, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x0, 8)) | (unique, 0x10000936, 8) | (unique, 0x1000092e, 8), (const, 0x0, 8) | inferred |
| 444 | 0x779b8c | (unique, 0x1000093e, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x4, 8)) | (unique, 0x1000093e, 8) | (unique, 0x10000936, 8), (const, 0x4, 8) | inferred |
| 445 | 0x779b8c | (unique, 0x10000946, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x10000946, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 446 | 0x779b8c | (unique, 0x1000094e, 8) = ptrsub((unique, 0x10000946, 8), (const, 0x68, 8)) | (unique, 0x1000094e, 8) | (unique, 0x10000946, 8), (const, 0x68, 8) | inferred |
| 447 | 0x779b8c | (unique, 0x10000956, 8) = ptrsub((unique, 0x1000094e, 8), (const, 0x0, 8)) | (unique, 0x10000956, 8) | (unique, 0x1000094e, 8), (const, 0x0, 8) | inferred |
| 448 | 0x779b8c | (unique, 0x1000095e, 8) = ptrsub((unique, 0x10000956, 8), (const, 0x8, 8)) | (unique, 0x1000095e, 8) | (unique, 0x10000956, 8), (const, 0x8, 8) | inferred |
| 449 | 0x779b8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000093e, 8) | exact |
| 450 | 0x779b8c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000095e, 8) | exact |
| 451 | 0x779b90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000647, 8) | exact |
| 452 | 0x779b90 | (unique, 0x100003f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 453 | 0x779b90 | (unique, 0x10000407, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x779b90 | (unique, 0x10000647, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 455 | 0x779b90 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 456 | 0x779b90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064f, 8), (const, 0x68, 8) | inferred |
| 457 | 0x779b94 | (unique, 0x10000966, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000966, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 458 | 0x779b94 | (unique, 0x1000096e, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000096e, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 459 | 0x779b94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000966, 8) | exact |
| 460 | 0x779b94 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000096e, 8) | exact |
| 461 | 0x779b98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 462 | 0x779b98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 463 | 0x779ba4 | (register, 0x5020, 4) = float_mult((unique, 0x100009d3, 4), (unique, 0x100009d7, 4)) | (register, 0x5020, 4) | (unique, 0x100009d3, 4), (unique, 0x100009d7, 4) | inferred |
| 464 | 0x779ba4 | (register, 0x5024, 4) = float_mult((unique, 0x100009db, 4), (unique, 0x100009df, 4)) | (register, 0x5024, 4) | (unique, 0x100009db, 4), (unique, 0x100009df, 4) | inferred |
| 465 | 0x779ba4 | (unique, 0x100009d3, 4) = cast((register, 0x5020, 4)) | (unique, 0x100009d3, 4) | (register, 0x5020, 4) | inferred |
| 466 | 0x779ba4 | (unique, 0x100009d7, 4) = cast((register, 0x5040, 4)) | (unique, 0x100009d7, 4) | (register, 0x5040, 4) | inferred |
| 467 | 0x779ba4 | (unique, 0x100009db, 4) = cast((register, 0x5024, 4)) | (unique, 0x100009db, 4) | (register, 0x5024, 4) | inferred |
| 468 | 0x779ba4 | (unique, 0x100009df, 4) = cast((register, 0x5044, 4)) | (unique, 0x100009df, 4) | (register, 0x5044, 4) | inferred |
| 469 | 0x779ba8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 470 | 0x779ba8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 471 | 0x779bb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 472 | 0x779bb8 | (unique, 0x2b00, 1) = float_less((const, 0x3ecccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3ecccccd, 4), (register, 0x5000, 4) | inferred |
| 473 | 0x779bb8 | if ((unique, 0x2b00, 1)) goto (ram, 0x779ce8, 1) |  | (ram, 0x779ce8, 1), (unique, 0x2b00, 1) | inferred |
| 474 | 0x779bc8 | (register, 0x4000, 8) = (ram, 0x772b74, 8)((register, 0x4000, 8), (const, 0x10, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x772b74, 8), (register, 0x4000, 8), (const, 0x10, 4), (const... | inferred |
| 475 | 0x779bc8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x2a3, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x2a3, 4) | inferred |
| 476 | 0x779bc8 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x2a3, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x2a3, 4) | inferred |
| 477 | 0x779bc8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x2a3, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x2a3, 4) | inferred |
| 478 | 0x779bc8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x2a3, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x2a3, 4) | inferred |
| 479 | 0x779bc8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x2a3, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x2a3, 4) | inferred |
| 480 | 0x779bc8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2a3, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2a3, 4) | inferred |
| 481 | 0x779bc8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2a3, 4) | inferred |
| 482 | 0x779bc8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2a3, 4) | inferred |
| 483 | 0x779bc8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x2a3, 4) | inferred |
| 484 | 0x779bc8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2a3, 4) | inferred |
| 485 | 0x779bc8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2a3, 4) | inferred |
| 486 | 0x779bc8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2a3, 4) | inferred |
| 487 | 0x779bc8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x2a3, 4) | inferred |
| 488 | 0x779bc8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2a3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2a3, 4) | inferred |
| 489 | 0x779bd0 | (unique, 0x1000041f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x779bd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041f, 8), (const, 0x198, 8) | inferred |
| 491 | 0x779bdc | (ram, 0x3239a0, 8)((unique, 0x23700, 8), (const, 0x5d, 4), (unique, 0x100009e3, 8)) |  | (ram, 0x3239a0, 8), (unique, 0x23700, 8), (const, 0x5d, 4), (unique... | inferred |
| 492 | 0x779bdc | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x2af, 4) | inferred |
| 493 | 0x779bdc | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x2af, 4) | inferred |
| 494 | 0x779bdc | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x2af, 4) | inferred |
| 495 | 0x779bdc | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x2af, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x2af, 4) | inferred |
| 496 | 0x779bdc | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x2af, 4) | inferred |
| 497 | 0x779bdc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2af, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2af, 4) | inferred |
| 498 | 0x779bdc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2af, 4) | inferred |
| 499 | 0x779bdc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x2af, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x779928\n0x779970"]
    BB1["Block 1\n0x779974\n0x779980"]
    BB2["Block 2\n0x779c50\n0x779c58"]
    BB3["Block 3\n0x779c5c\n0x779c60"]
    BB4["Block 4\n0x779c64\n0x779c74"]
    BB5["Block 5\n0x779c78\n0x779c84"]
    BB6["Block 6\n0x779c88\n0x779c88"]
    BB7["Block 7\n0x779984\n0x7799a8"]
    BB8["Block 8\n0x7799ac\n0x7799b8"]
    BB9["Block 9\n0x7799bc\n0x7799f0"]
    BB10["Block 10\n0x7799f4\n0x779a04"]
    BB11["Block 11\n0x779a08\n0x779a14"]
    BB12["Block 12\n0x779a18\n0x779a48"]
    BB13["Block 13\n0x779a4c\n0x779a58"]
    BB14["Block 14\n0x779a5c\n0x779ab0"]
    BB15["Block 15\n0x779ab4\n0x779aec"]
    BB16["Block 16\n0x779af0\n0x779b10"]
    BB17["Block 17\n0x779b14\n0x779b70"]
    BB18["Block 18\n0x779b74\n0x779b84"]
    BB19["Block 19\n0x779b88\n0x779bb8"]
    BB20["Block 20\n0x779bbc\n0x779c00"]
    BB21["Block 21\n0x779c04\n0x779c3c"]
    BB22["Block 22\n0x779c90\n0x779c98"]
    BB23["Block 23\n0x779c40\n0x779c4c"]
    BB24["Block 24\n0x779c9c\n0x779ce4"]
    BB25["Block 25\n0x779ce8\n0x779cec"]
    BB26["Block 26\n0x779cf0\n0x779cf4"]
    BB27["Block 27\n0x779cf8\n0x779d14"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x779928 | 0x779970 | 0 | 2 |
| 1 | 0x779974 | 0x779980 | 1 | 2 |
| 2 | 0x779c50 | 0x779c58 | 1 | 2 |
| 3 | 0x779c5c | 0x779c60 | 1 | 2 |
| 4 | 0x779c64 | 0x779c74 | 1 | 2 |
| 5 | 0x779c78 | 0x779c84 | 1 | 2 |
| 6 | 0x779c88 | 0x779c88 | 1 | 2 |
| 7 | 0x779984 | 0x7799a8 | 3 | 2 |
| 8 | 0x7799ac | 0x7799b8 | 1 | 2 |
| 9 | 0x7799bc | 0x7799f0 | 1 | 2 |
| 10 | 0x7799f4 | 0x779a04 | 1 | 1 |
| 11 | 0x779a08 | 0x779a14 | 4 | 2 |
| 12 | 0x779a18 | 0x779a48 | 1 | 2 |
| 13 | 0x779a4c | 0x779a58 | 1 | 2 |
| 14 | 0x779a5c | 0x779ab0 | 1 | 1 |
| 15 | 0x779ab4 | 0x779aec | 3 | 2 |
| 16 | 0x779af0 | 0x779b10 | 1 | 1 |
| 17 | 0x779b14 | 0x779b70 | 2 | 2 |
| 18 | 0x779b74 | 0x779b84 | 1 | 2 |
| 19 | 0x779b88 | 0x779bb8 | 1 | 2 |
| 20 | 0x779bbc | 0x779c00 | 1 | 2 |
| 21 | 0x779c04 | 0x779c3c | 1 | 2 |
| 22 | 0x779c90 | 0x779c98 | 1 | 1 |
| 23 | 0x779c40 | 0x779c4c | 1 | 1 |
| 24 | 0x779c9c | 0x779ce4 | 2 | 1 |
| 25 | 0x779ce8 | 0x779cec | 5 | 1 |
| 26 | 0x779cf0 | 0x779cf4 | 2 | 1 |
| 27 | 0x779cf8 | 0x779d14 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x779928\n0x779973"]
    BB1["Block 1\n0x779974\n0x779983"]
    BB2["Block 2\n0x779984\n0x7799ab"]
    BB3["Block 3\n0x7799ac\n0x7799bb"]
    BB4["Block 4\n0x7799bc\n0x7799f3"]
    BB5["Block 5\n0x7799f4\n0x779a07"]
    BB6["Block 6\n0x779a08\n0x779a17"]
    BB7["Block 7\n0x779a18\n0x779a4b"]
    BB8["Block 8\n0x779a4c\n0x779a5b"]
    BB9["Block 9\n0x779a5c\n0x779ab3"]
    BB10["Block 10\n0x779ab4\n0x779aef"]
    BB11["Block 11\n0x779af0\n0x779b13"]
    BB12["Block 12\n0x779b14\n0x779b73"]
    BB13["Block 13\n0x779b74\n0x779b87"]
    BB14["Block 14\n0x779b88\n0x779bbb"]
    BB15["Block 15\n0x779bbc\n0x779c03"]
    BB16["Block 16\n0x779c04\n0x779c3f"]
    BB17["Block 17\n0x779c40\n0x779c4f"]
    BB18["Block 18\n0x779c50\n0x779c5b"]
    BB19["Block 19\n0x779c5c\n0x779c63"]
    BB20["Block 20\n0x779c64\n0x779c77"]
    BB21["Block 21\n0x779c78\n0x779c87"]
    BB22["Block 22\n0x779c88\n0x779c8b"]
    BB23["Block 23\n0x779c8c\n0x779c8f"]
    BB24["Block 24\n0x779c90\n0x779c9b"]
    BB25["Block 25\n0x779c9c\n0x779ce7"]
    BB26["Block 26\n0x779ce8\n0x779cef"]
    BB27["Block 27\n0x779cf0\n0x779cf7"]
    BB28["Block 28\n0x779cf8\n0x779d17"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB27
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x779928 | 0x779973 | 19 |
| 1 | 0x779974 | 0x779983 | 4 |
| 2 | 0x779984 | 0x7799ab | 10 |
| 3 | 0x7799ac | 0x7799bb | 4 |
| 4 | 0x7799bc | 0x7799f3 | 14 |
| 5 | 0x7799f4 | 0x779a07 | 5 |
| 6 | 0x779a08 | 0x779a17 | 4 |
| 7 | 0x779a18 | 0x779a4b | 13 |
| 8 | 0x779a4c | 0x779a5b | 4 |
| 9 | 0x779a5c | 0x779ab3 | 22 |
| 10 | 0x779ab4 | 0x779aef | 15 |
| 11 | 0x779af0 | 0x779b13 | 9 |
| 12 | 0x779b14 | 0x779b73 | 24 |
| 13 | 0x779b74 | 0x779b87 | 5 |
| 14 | 0x779b88 | 0x779bbb | 13 |
| 15 | 0x779bbc | 0x779c03 | 18 |
| 16 | 0x779c04 | 0x779c3f | 15 |
| 17 | 0x779c40 | 0x779c4f | 4 |
| 18 | 0x779c50 | 0x779c5b | 3 |
| 19 | 0x779c5c | 0x779c63 | 2 |
| 20 | 0x779c64 | 0x779c77 | 5 |
| 21 | 0x779c78 | 0x779c87 | 4 |
| 22 | 0x779c88 | 0x779c8b | 1 |
| 23 | 0x779c8c | 0x779c8f | 1 |
| 24 | 0x779c90 | 0x779c9b | 3 |
| 25 | 0x779c9c | 0x779ce7 | 19 |
| 26 | 0x779ce8 | 0x779cef | 2 |
| 27 | 0x779cf0 | 0x779cf7 | 2 |
| 28 | 0x779cf8 | 0x779d17 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 17 | 25 |
| 11 | 26 |
| 0 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | index | typedef int32 sdword |
| parameter | DoorID | eDoors |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fc10, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x32eb40, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31c2b0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x3296c0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x772b74, 8) |
| call_arg | callee: (ram, 0x3239a0, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100006d7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessSwingingDoor["ProcessSwingingDoor"]
    PreRender_caller["PreRender"]
    PreRender_caller --> ProcessSwingingDoor
    GetDoorStatus_callee["GetDoorStatus"]
    ProcessSwingingDoor -->|"call"| GetDoorStatus_callee
    CMatrix_callee["CMatrix"]
    ProcessSwingingDoor -->|"call"| CMatrix_callee
    CanDoorsBeDamaged_callee["CanDoorsBeDamaged"]
    ProcessSwingingDoor -->|"call"| CanDoorsBeDamaged_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessSwingingDoor -->|"call"| Multiply3x3_callee
    ProcessImpact_callee["ProcessImpact"]
    ProcessSwingingDoor -->|"call"| ProcessImpact_callee
    SetDoorStatus_callee["SetDoorStatus"]
    ProcessSwingingDoor -->|"call"| SetDoorStatus_callee
    CMatrix_callee["CMatrix"]
    ProcessSwingingDoor -->|"call"| CMatrix_callee
    sinf_callee["sinf"]
    ProcessSwingingDoor -->|"call"| sinf_callee
    Multiply3x3_callee["Multiply3x3"]
    ProcessSwingingDoor -->|"call"| Multiply3x3_callee
    Process_callee["Process"]
    ProcessSwingingDoor -->|"call"| Process_callee
    SetDoorStatus_callee["SetDoorStatus"]
    ProcessSwingingDoor -->|"call"| SetDoorStatus_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessSwingingDoor -->|"call"| AddAudioEvent_callee
    SetRotate_callee["SetRotate"]
    ProcessSwingingDoor -->|"call"| SetRotate_callee
    UpdateRW_callee["UpdateRW"]
    ProcessSwingingDoor -->|"call"| UpdateRW_callee
    SpawnFlyingComponent_callee["SpawnFlyingComponent"]
    ProcessSwingingDoor -->|"call"| SpawnFlyingComponent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessSwingingDoor -->|"call"| AddAudioEvent_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    ProcessSwingingDoor -->|"call"| SetComponentVisibility_callee
    SetDoorStatus_callee["SetDoorStatus"]
    ProcessSwingingDoor -->|"call"| SetDoorStatus_callee
    rand_callee["rand"]
    ProcessSwingingDoor -->|"call"| rand_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessSwingingDoor -->|"call"| ApplyTurnForce_callee
    _CMatrix_callee["~CMatrix"]
    ProcessSwingingDoor -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    ProcessSwingingDoor -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CAutomobile` | `0x77a600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x779960` | No | Yes | GetDoorStatus |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x779990` | No | Yes | CMatrix |
| `CanDoorsBeDamaged` | `CVehicle` | `0x32eb40` | `0x7799b0` | No | Yes | CanDoorsBeDamaged |
| `Multiply3x3` | `—` | `0x31b400` | `0x7799c4` | No | Yes | Multiply3x3 |
| `ProcessImpact` | `CDoor` | `0x31c2b0` | `0x7799ec` | No | Yes | ProcessImpact |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x779a04` | No | Yes | SetDoorStatus |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x779a2c` | No | Yes | CMatrix |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x779a60` | No | Yes | sinf |
| `Multiply3x3` | `—` | `0x31b400` | `0x779abc` | No | Yes | Multiply3x3 |
| `Process` | `CDoor` | `0x3296c0` | `0x779ae8` | No | Yes | Process |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x779b00` | No | Yes | SetDoorStatus |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x779b10` | No | Yes | AddAudioEvent |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x779b38` | No | Yes | SetRotate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x779b6c` | No | Yes | UpdateRW |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` | `0x779bc8` | No | No |  |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x3239a0` | `0x779bdc` | No | Yes | AddAudioEvent |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x779bec` | No | Yes | SetComponentVisibility |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x779bfc` | No | Yes | SetDoorStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x779c04` | No | Yes | rand |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x779ce4` | No | Yes | ApplyTurnForce |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x779cec` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x779cf4` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884a30` | — | — | INDIRECTION | No | Yes |
| `0x902e50` | — | — | DATA | No | Yes |
| `0x77b58c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b59c` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b5ac` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b5bc` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b5cc` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b5dc` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
