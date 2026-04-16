# Function: `Process_Fixed`

> **Qualified Name:** `CCam::Process_Fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7c58` |
| **Signature** | `void Process_Fixed(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x5a7c58` .. `0x5a7edb` |

## Function Metadata

**Comment:**

Camera.cpp:5548
DWARF DIE: 979b68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_Fixed(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a7c58
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_Fixed(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetVectorsReadyForRW @ 0x5b02b4 | CCam
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ConeCastCollisionResolve @ 0x5b2f50 | CCamera
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CCam * | CCam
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:5548
   DWARF DIE: 979b68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_Fixed(CCam * this, CVector * ThisCamsTarget, float
   TargetOrientation, float SpeedVar, float SpeedVarDesired) */

void __thiscall
CCam::Process_Fixed(CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
                   float SpeedVarDesired)

{
  CVector *pPos;
  CVector *this_00;
  RwReal RVar1;
  RwReal RVar2;
  CEntity *pCVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  RwV3d local_70;
  RwV3d local_60;
  CVector local_50;
  float local_38;
  float local_34;
  
                    /* Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: float fCamWaterLevel@[???] */
  if (this->DirectionWasLooking != 3) {
    this->DirectionWasLooking = 3;
  }
  RVar1 = (this->m_cvecCamFixedModeSource).super_RwV3d.x;
  RVar2 = (this->m_cvecCamFixedModeSource).super_RwV3d.y;
  pPos = &this->Source;
  this_00 = &this->Front;
  (this->Source).super_RwV3d.z = (this->m_cvecCamFixedModeSource).super_RwV3d.z;
  (pPos->super_RwV3d).x = RVar1;
  (pPos->super_RwV3d).y = RVar2;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar5 = (ThisCamsTarget->super_RwV3d).y;
  fVar6 = (this->Source).super_RwV3d.y;
  fVar7 = (ThisCamsTarget->super_RwV3d).z;
  fVar8 = (this->Source).super_RwV3d.z;
  (this->Front).super_RwV3d.x = (ThisCamsTarget->super_RwV3d).x - (this->Source).super_RwV3d.x;
  (this->Front).super_RwV3d.y = fVar5 - fVar6;
  (this->Front).super_RwV3d.z = fVar7 - fVar8;
  CVector::Normalise(this_00);
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z = (ThisCamsTarget->super_RwV3d).z;
  RVar1 = (ThisCamsTarget->super_RwV3d).y;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.x = (ThisCamsTarget->super_RwV3d).x;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.y = RVar1;
  GetVectorsReadyForRW(this);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar5 = (this->m_cvecCamFixedModeUpOffSet).super_RwV3d.y;
  fVar6 = (this->m_cvecCamFixedModeUpOffSet).super_RwV3d.z;
  (this->Up).super_RwV3d.x = (this->m_cvecCamFixedModeUpOffSet).super_RwV3d.x + 0.0;
  (this->Up).super_RwV3d.y = fVar5 + 0.0;
  (this->Up).super_RwV3d.z = fVar6 + 1.0;
  CVector::Normalise(&this->Up);
  CVar9 = CrossProduct(this_00,&this->Up);
  local_50.super_RwV3d.z = CVar9.super_RwV3d.z;
  local_50.super_RwV3d.y = CVar9.super_RwV3d.y;
  local_50.super_RwV3d.x = CVar9.super_RwV3d.x;
  CVector::Normalise(&local_50);
  CVar9 = CrossProduct(&local_50,this_00);
  (this->Up).super_RwV3d.x = CVar9.super_RwV3d.x;
  (this->Up).super_RwV3d.y = CVar9.super_RwV3d.y;
  (this->Up).super_RwV3d.z = CVar9.super_RwV3d.z;
  this->FOV = 70.0;
  if (TheCamera.m_bUseSpecialFovTrain != false) {
    this->FOV = TheCamera.m_fFovForTrain;
  }
  local_34 = 0.0;
  bVar4 = CWaterLevel::GetWaterLevel
                    ((this->Source).super_RwV3d.x,(this->Source).super_RwV3d.y,
                     (this->Source).super_RwV3d.z,&local_34,true,(CVector *)0x0);
  pCVar3 = CWorld::pIgnoreEntity;
  if ((bVar4) && ((this->Source).super_RwV3d.z < local_34)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fWaterColourMag@[???]
                       Begin: inline float GetWaterRed(void) */
    fVar5 = SQRT(CTimeCycle::m_CurrentColours.m_fWaterGreen *
                 CTimeCycle::m_CurrentColours.m_fWaterGreen +
                 CTimeCycle::m_CurrentColours.m_fWaterRed * CTimeCycle::m_CurrentColours.m_fWaterRed
                 + CTimeCycle::m_CurrentColours.m_fWaterBlue *
                   CTimeCycle::m_CurrentColours.m_fWaterBlue);
    if (fVar5 <= BOAT_UNDERWATER_CAM_COLORMAG_LIMIT) {
      TheCamera.m_BlurGreen = (int)CTimeCycle::m_CurrentColours.m_fWaterGreen;
      TheCamera.m_BlurBlue = (int)CTimeCycle::m_CurrentColours.m_fWaterBlue;
      TheCamera.m_BlurRed = (int)CTimeCycle::m_CurrentColours.m_fWaterRed;
                    /* Begin: inline void SetMotionBlur(CCamera * this, int Red, int Green, int
                       Blue, int blur, int Type) */
      TheCamera.m_BlurType = 2;
      TheCamera.m_motionBlur = BOAT_UNDERWATER_CAM_BLUR;
    }
    else {
      fVar5 = BOAT_UNDERWATER_CAM_COLORMAG_LIMIT / fVar5;
                    /* Begin: inline void SetMotionBlur(CCamera * this, int Red, int Green, int
                       Blue, int blur, int Type) */
      TheCamera.m_BlurRed = (int)(CTimeCycle::m_CurrentColours.m_fWaterRed * fVar5);
      TheCamera.m_BlurGreen = (int)(CTimeCycle::m_CurrentColours.m_fWaterGreen * fVar5);
      TheCamera.m_BlurBlue = (int)(CTimeCycle::m_CurrentColours.m_fWaterBlue * fVar5);
      TheCamera.m_BlurType = 2;
      TheCamera.m_motionBlur = BOAT_UNDERWATER_CAM_BLUR;
    }
  }
  if (gAllowScriptedFixedCameraCollision != false) {
                    /* Begin: lexical_block_3
                       Unresolved local var: float dist@[???]
                       Unresolved local var: float minDist@[???]
                       Unresolved local var: float rad@[???]
                       Unresolved local var: CEntity * pOldEntity@[???]
                       Unresolved local var: CVector resultPos@[???]
                       Unresolved local var: CVector v@[???] */
    local_38 = 1.0;
    local_70.z = (ThisCamsTarget->super_RwV3d).z;
    local_70.x = (ThisCamsTarget->super_RwV3d).x;
    local_70.y = (ThisCamsTarget->super_RwV3d).y;
    CWorld::pIgnoreEntity = (CEntity *)FindPlayerVehicle(-1,false);
    bVar4 = CCamera::ConeCastCollisionResolve
                      ((CCamera *)CWorld::pIgnoreEntity,pPos,(CVector *)&local_70,
                       (CVector *)&local_60,2.0,0.1,&local_38);
    if (bVar4) {
      (this->Source).super_RwV3d.z = local_60.z;
      (pPos->super_RwV3d).x = local_60.x;
      (pPos->super_RwV3d).y = local_60.y;
    }
  }
  CWorld::pIgnoreEntity = pCVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a7c58` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5a7c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x5a7c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5a7c7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 4 | `0x5a7c80` | **CBRANCH** | `` | `(ram, 0x5a7c8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5a7c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 6 | `0x5a7c88` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5a7c88` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5a7c88` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5a7c88` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5a7c88` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5a7c88` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5a7c88` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5a7c88` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5a7c88` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5a7c88` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5a7c88` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5a7c88` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5a7c88` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5a7c88` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5a7c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5a7c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (ram, 0xcba90c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (ram, 0xcbaa04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5a7c8c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5a7c8c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5a7c8c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5a7c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5a7c90` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5a7c90` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5a7c90` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5a7c90` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5a7c90` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5a7c90` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x10000502, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5a7c90` | **LOAD** | `(unique, 0x10000512, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f2, 8)` | Load value from memory address |
| 46 | `0x5a7c90` | **LOAD** | `(unique, 0x10000516, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8)` | Load value from memory address |
| 47 | `0x5a7c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5a7c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5a7c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x5a7c9c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5a7c9c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5a7c9c` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5a7c9c` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5a7c9c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5a7c9c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5a7c9c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5a7c9c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5a7c9c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5a7c9c` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5a7c9c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5a7c9c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5a7c9c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5a7c9c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5a7c9c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5a7c9c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5a7c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5a7ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000522, 8), (unique, 0x10000512, 4)` | Store value to memory address |
| 68 | `0x5a7ca0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5a7ca0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5a7ca0` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5a7ca0` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5a7ca0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5a7ca0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5a7ca0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5a7ca0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5a7ca0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5a7ca0` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5a7ca0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5a7ca0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5a7ca0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5a7ca0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5a7ca0` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5a7ca0` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5a7ca0` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5a7ca0` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5a7ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000532, 8), (unique, 0x10000516, 4)` | Store value to memory address |
| 87 | `0x5a7ca4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000312, 8)` | Load value from memory address |
| 88 | `0x5a7ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5a7ca4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5a7ca4` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5a7ca8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 92 | `0x5a7ca8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x5a7ca8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5a7ca8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5a7ca8` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5a7ca8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5a7cac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x5a7cac` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5a7cac` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5a7cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5a7cb0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x5a7cb0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5a7cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5a7cb4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x5a7cb4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5a7cb4` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5a7cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000342, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5a7cb8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 109 | `0x5a7cbc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 110 | `0x5a7cc4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 111 | `0x5a7cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (register, 0x5000, 4)` | Store value to memory address |
| 112 | `0x5a7cc8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5a7cc8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5a7cc8` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5a7cc8` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5a7cc8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5a7cc8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5a7cc8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5a7cc8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5a7cc8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5a7cc8` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5a7cc8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5a7cc8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5a7cc8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5a7cc8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5a7cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5a7cc8` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5a7cc8` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5a7ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 130 | `0x5a7ccc` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5a7ccc` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5a7ccc` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5a7ccc` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5a7ccc` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5a7ccc` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5a7ccc` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5a7ccc` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5a7ccc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5a7ccc` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5a7ccc` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5a7ccc` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5a7ccc` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5a7ccc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5a7ccc` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5a7ccc` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5a7ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5a7cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 148 | `0x5a7cd0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5a7cd0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5a7cd0` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5a7cd0` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5a7cd0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5a7cd0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5a7cd0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5a7cd0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5a7cd0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5a7cd0` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5a7cd0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5a7cd0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5a7cd0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5a7cd0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5a7cd0` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5a7cd0` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5a7cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5a7cd4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 166 | `0x5a7cd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5a7cd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5a7cd4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5a7cd4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5a7cd4` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5a7cd4` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5a7cd4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5a7cd4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5a7cd4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5a7cd4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5a7cd4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5a7cd4` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5a7cd4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5a7cd4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5a7cd4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5a7cd4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5a7cd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x5a7cd8` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5a7cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5a7ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 186 | `0x5a7ce0` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5a7ce0` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5a7ce0` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5a7ce0` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5a7ce0` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5a7ce0` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5a7ce0` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5a7ce0` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5a7ce0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5a7ce0` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5a7ce0` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5a7ce0` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5a7ce0` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5a7ce0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5a7ce0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5a7ce0` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5a7ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000382, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5a7ce4` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5a7ce4` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x1000053a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5a7ce4` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5a7ce4` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x1000054a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5a7ce4` | **LOAD** | `(unique, 0x1000055a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000542, 8)` | Load value from memory address |
| 208 | `0x5a7ce4` | **LOAD** | `(unique, 0x1000055e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000552, 8)` | Load value from memory address |
| 209 | `0x5a7ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000572, 8), (unique, 0x1000055a, 4)` | Store value to memory address |
| 210 | `0x5a7ce8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5a7ce8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5a7ce8` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5a7ce8` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5a7ce8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5a7ce8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5a7ce8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5a7ce8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5a7ce8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5a7ce8` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5a7ce8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5a7ce8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5a7ce8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5a7ce8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5a7ce8` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5a7ce8` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5a7ce8` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5a7ce8` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5a7ce8` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x1000057a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5a7ce8` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x10000582, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5a7ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8), (unique, 0x1000055e, 4)` | Store value to memory address |
| 231 | `0x5a7cec` | **CALL** | `` | `(ram, 0x5b02b4, 8), (register, 0x4000, 8)` | Direct function call |
| 232 | `0x5a7cec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5a7cec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5a7cec` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5a7cec` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5a7cec` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5a7cec` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5a7cec` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5a7cec` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5a7cec` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5a7cec` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5a7cec` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5a7cec` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5a7cec` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5a7cec` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5a7cec` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5a7cec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5a7cf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000392, 8)` | Load value from memory address |
| 249 | `0x5a7cf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5a7cf0` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5a7cf0` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5a7cf4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x5a7cf4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5a7cf4` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5a7cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5a7cf8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x5a7cf8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5a7cf8` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5a7cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5a7cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5a7d08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 262 | `0x5a7d0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 263 | `0x5a7d10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 264 | `0x5a7d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8), (register, 0x5000, 4)` | Store value to memory address |
| 265 | `0x5a7d18` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5a7d18` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5a7d18` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5a7d18` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5a7d18` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5a7d18` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5a7d18` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5a7d18` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5a7d18` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5a7d18` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5a7d18` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5a7d18` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5a7d18` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5a7d18` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5a7d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5a7d18` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5a7d18` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5a7d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 283 | `0x5a7d1c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5a7d1c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5a7d1c` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5a7d1c` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5a7d1c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5a7d1c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5a7d1c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5a7d1c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5a7d1c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5a7d1c` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5a7d1c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5a7d1c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5a7d1c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5a7d1c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5a7d1c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5a7d1c` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5a7d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5a7d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 301 | `0x5a7d20` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5a7d20` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5a7d20` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5a7d20` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5a7d20` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5a7d20` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5a7d20` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5a7d20` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5a7d20` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5a7d20` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5a7d20` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5a7d20` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5a7d20` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5a7d20` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5a7d20` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5a7d20` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5a7d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5a7d24` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 319 | `0x5a7d24` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5a7d24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5a7d24` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5a7d24` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5a7d24` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5a7d24` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5a7d24` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5a7d24` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5a7d24` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5a7d24` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5a7d24` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5a7d24` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5a7d24` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5a7d24` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5a7d24` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5a7d24` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5a7d30` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 336 | `0x5a7d30` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x5a7d30` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x5a7d30` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 339 | `0x5a7d30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5a7d30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5a7d30` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5a7d30` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5a7d30` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5a7d30` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5a7d30` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5a7d30` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5a7d30` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5a7d30` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5a7d30` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5a7d30` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5a7d30` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5a7d30` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5a7d30` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5a7d30` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5a7d34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5a7d40` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 357 | `0x5a7d40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5a7d40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5a7d40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5a7d40` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5a7d40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5a7d40` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5a7d40` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5a7d40` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5a7d40` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5a7d40` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5a7d40` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5a7d40` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5a7d40` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5a7d40` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5a7d40` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5a7d40` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5a7d40` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5a7d40` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5a7d40` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5a7d44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5a7d4c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 378 | `0x5a7d4c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 379 | `0x5a7d4c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 380 | `0x5a7d4c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 381 | `0x5a7d4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5a7d4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5a7d4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5a7d4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5a7d4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5a7d4c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5a7d4c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5a7d4c` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5a7d4c` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5a7d4c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5a7d4c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5a7d4c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5a7d4c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5a7d4c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5a7d4c` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5a7d4c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5a7d4c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5a7d4c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5a7d4c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5a7d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 401 | `0x5a7d54` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5a7d54` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5a7d54` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5a7d54` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5a7d54` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5a7d54` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5a7d54` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5a7d54` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5a7d54` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5a7d54` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5a7d54` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5a7d54` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5a7d54` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5a7d54` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5a7d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5a7d54` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5a7d54` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5a7d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 419 | `0x5a7d58` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5a7d58` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5a7d58` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5a7d58` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5a7d58` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5a7d58` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5a7d58` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5a7d58` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5a7d58` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5a7d58` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5a7d58` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5a7d58` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5a7d58` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5a7d58` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5a7d58` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x5a7d58` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x5a7d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5a7d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 437 | `0x5a7d5c` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5a7d5c` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5a7d5c` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5a7d5c` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5a7d5c` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5a7d5c` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5a7d5c` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5a7d5c` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5a7d5c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5a7d5c` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5a7d5c` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5a7d5c` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5a7d5c` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5a7d5c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5a7d5c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5a7d5c` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5a7d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5a7d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 455 | `0x5a7d60` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5a7d60` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5a7d60` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5a7d60` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5a7d60` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5a7d60` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5a7d60` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5a7d60` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5a7d60` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5a7d60` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5a7d60` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5a7d60` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5a7d60` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5a7d60` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5a7d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5a7d70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba90c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 471 | `0x5a7d70` | **CBRANCH** | `` | `(ram, 0x5a7d7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 472 | `0x5a7d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbaa04, 4)` | Store value to memory address |
| 473 | `0x5a7d78` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5a7d78` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5a7d78` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5a7d78` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5a7d78` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5a7d78` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5a7d78` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5a7d78` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5a7d78` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5a7d78` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5a7d78` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5a7d78` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5a7d78` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5a7d78` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5a7d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5a7d7c` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 489 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (ram, 0xcba90c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (ram, 0xcbaa04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5a7d7c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5a7d80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 504 | `0x5a7d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5a7d80` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x5a7d80` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5a7d84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 508 | `0x5a7d84` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5a7d84` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5a7d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000412, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x5a7d88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 512 | `0x5a7d88` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x5a7d88` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5a7d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000422, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x5a7d8c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x5a7d98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ba60, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 517 | `0x5a7d98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5a7d98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5a7d98` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5a7d98` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5a7d98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5a7d98` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5a7d98` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5a7d98` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5a7d98` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5a7d98` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5a7d98` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5a7d98` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5a7d98` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5a7d98` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5a7d98` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5a7d98` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5a7d98` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5a7d98` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5a7d98` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5a7d98` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5a7d98` | **COPY** | `(unique, 0x100005d2, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 538 | `0x5a7d9c` | **CBRANCH** | `` | `(ram, 0x5a7e48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 539 | `0x5a7da0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 540 | `0x5a7da0` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5a7da0` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5a7da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000432, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5a7da8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point less-than |
| 544 | `0x5a7dac` | **CBRANCH** | `` | `(ram, 0x5a7e48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 545 | `0x5a7dc8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | Floating-point multiplication |
| 546 | `0x5a7dd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | Floating-point multiplication |
| 547 | `0x5a7dd0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 548 | `0x5a7dd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | Floating-point multiplication |
| 549 | `0x5a7dd4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 550 | `0x5a7dd8` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 551 | `0x5a7de0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (ram, 0x985848, 4)` | Floating-point less-than-or-equal |
| 552 | `0x5a7de0` | **CBRANCH** | `` | `(ram, 0x5a7e20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 553 | `0x5a7dec` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(ram, 0x985848, 4), (register, 0x5080, 4)` | Floating-point division |
| 554 | `0x5a7df0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcd7630, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 555 | `0x5a7df4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcd7634, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 556 | `0x5a7dfc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcd7638, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 557 | `0x5a7e04` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 558 | `0x5a7e08` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 559 | `0x5a7e0c` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 560 | `0x5a7e14` | **COPY** | `(ram, 0xcba964, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 561 | `0x5a7e18` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 562 | `0x5a7e1c` | **BRANCH** | `` | `(ram, 0x5a7e48, 1)` | Unconditional jump to target address |
| 563 | `0x5a7e28` | **TRUNC** | `(register, 0x4048, 4)` | `(ram, 0xcd7634, 4)` | P-code operation |
| 564 | `0x5a7e2c` | **TRUNC** | `(register, 0x4050, 4)` | `(ram, 0xcd7638, 4)` | P-code operation |
| 565 | `0x5a7e30` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0xcd7630, 4)` | P-code operation |
| 566 | `0x5a7e40` | **COPY** | `(ram, 0xcba964, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 567 | `0x5a7e44` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 568 | `0x5a7e48` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4), (register, 0x4060, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x5a7e48` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (register, 0x4058, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x5a7e48` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4), (register, 0x4050, 4), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x5a7e48` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x5a7e48` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x5a7e54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba8c4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 574 | `0x5a7e54` | **CBRANCH** | `` | `(ram, 0x5a7ec4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 575 | `0x5a7e5c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 576 | `0x5a7e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 577 | `0x5a7e60` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x5a7e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5a7e70` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5a7e70` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x10000592, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5a7e70` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5a7e70` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x100005a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5a7e70` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 584 | `0x5a7e70` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059a, 8)` | Load value from memory address |
| 585 | `0x5a7e70` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100005aa, 8)` | Load value from memory address |
| 586 | `0x5a7e84` | **CALL** | `(unique, 0x100005da, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 587 | `0x5a7e84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5a7e84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5a7e84` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5a7e84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5a7e84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5a7e84` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5a7e84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5a7e84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5a7e84` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5a7e84` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5a7e84` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5a7e84` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5a7e84` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5a7e84` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5a7e84` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5a7e84` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5a7e84` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5a7e84` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5a7e84` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5a7e84` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5a7e84` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5a7e84` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5a7e84` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5a7e84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005da, 8)` | Type cast without changing bit representation |
| 611 | `0x5a7e98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x5a7e9c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x5a7ea8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5b2f50, 8), (unique, 0x100005e2, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 614 | `0x5a7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5a7ea8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5a7ea8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5a7ea8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5a7ea8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5a7ea8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5a7ea8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5a7ea8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5a7ea8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5a7ea8` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5a7ea8` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5a7ea8` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5a7ea8` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5a7ea8` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5a7ea8` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5a7ea8` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5a7ea8` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5a7ea8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5a7ea8` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5a7ea8` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5a7ea8` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5a7ea8` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5a7ea8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(register, 0x4000, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5a7ea8` | **CAST** | `(unique, 0x100005e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 638 | `0x5a7ea8` | **CAST** | `(unique, 0x100005ea, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 639 | `0x5a7ea8` | **CAST** | `(unique, 0x100005f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 640 | `0x5a7eac` | **CBRANCH** | `` | `(ram, 0x5a7ec0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 641 | `0x5a7eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 642 | `0x5a7eb4` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5a7eb4` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5a7eb4` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5a7eb4` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5a7eb4` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5a7eb4` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5a7eb4` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5a7eb4` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5a7eb4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5a7eb4` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5a7eb4` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5a7eb4` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5a7eb4` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5a7eb4` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5a7eb4` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5a7eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x5a7ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ba, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 659 | `0x5a7ebc` | **INDIRECT** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5a7ebc` | **INDIRECT** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5a7ebc` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5a7ebc` | **INDIRECT** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5a7ebc` | **INDIRECT** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5a7ebc` | **INDIRECT** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5a7ebc` | **INDIRECT** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5a7ebc` | **INDIRECT** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5a7ebc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5a7ebc` | **INDIRECT** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5a7ebc` | **INDIRECT** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5a7ebc` | **INDIRECT** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5a7ebc` | **INDIRECT** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5a7ebc` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 673 | `0x5a7ebc` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 674 | `0x5a7ebc` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x5a7ebc` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x100005b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x5a7ebc` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x5a7ebc` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x100005c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x5a7ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 679 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4), (ram, 0x985844, 4), (ram, 0x985844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4), (ram, 0x985848, 4), (ram, 0x985848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1), (ram, 0xcba90c, 1), (ram, 0xcba90c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4), (ram, 0xcba958, 4), (ram, 0xcba958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4), (ram, 0xcba95c, 4), (ram, 0xcba95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4), (ram, 0xcba960, 4), (ram, 0xcba960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4), (ram, 0xcba964, 4), (ram, 0xcba964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4), (ram, 0xcbaa04, 4), (ram, 0xcbaa04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4), (ram, 0xcd7630, 4), (ram, 0xcd7630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4), (ram, 0xcd7634, 4), (ram, 0xcd7634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5a7ec4` | **MULTIEQUAL** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4), (ram, 0xcd7638, 4), (ram, 0xcd7638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5a7ed8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 693 | `0x5a7ed8` | **COPY** | `(ram, 0x985844, 4)` | `(ram, 0x985844, 4)` | Direct copy/assignment of a value |
| 694 | `0x5a7ed8` | **COPY** | `(ram, 0x985848, 4)` | `(ram, 0x985848, 4)` | Direct copy/assignment of a value |
| 695 | `0x5a7ed8` | **COPY** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1)` | Direct copy/assignment of a value |
| 696 | `0x5a7ed8` | **COPY** | `(ram, 0xcba90c, 1)` | `(ram, 0xcba90c, 1)` | Direct copy/assignment of a value |
| 697 | `0x5a7ed8` | **COPY** | `(ram, 0xcba958, 4)` | `(ram, 0xcba958, 4)` | Direct copy/assignment of a value |
| 698 | `0x5a7ed8` | **COPY** | `(ram, 0xcba95c, 4)` | `(ram, 0xcba95c, 4)` | Direct copy/assignment of a value |
| 699 | `0x5a7ed8` | **COPY** | `(ram, 0xcba960, 4)` | `(ram, 0xcba960, 4)` | Direct copy/assignment of a value |
| 700 | `0x5a7ed8` | **COPY** | `(ram, 0xcba964, 4)` | `(ram, 0xcba964, 4)` | Direct copy/assignment of a value |
| 701 | `0x5a7ed8` | **COPY** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4)` | Direct copy/assignment of a value |
| 702 | `0x5a7ed8` | **COPY** | `(ram, 0xcbaa04, 4)` | `(ram, 0xcbaa04, 4)` | Direct copy/assignment of a value |
| 703 | `0x5a7ed8` | **COPY** | `(ram, 0xcd7630, 4)` | `(ram, 0xcd7630, 4)` | Direct copy/assignment of a value |
| 704 | `0x5a7ed8` | **COPY** | `(ram, 0xcd7634, 4)` | `(ram, 0xcd7634, 4)` | Direct copy/assignment of a value |
| 705 | `0x5a7ed8` | **COPY** | `(ram, 0xcd7638, 4)` | `(ram, 0xcd7638, 4)` | Direct copy/assignment of a value |
| 706 | `0x5a7ed8` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x100005d2, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPos | (unique, 0x23700, 8) | ? | — | 478 | 2055 | 1577 |
| RVar1 | (unique, 0x10000512, 4) | ? | — | 71 | 2024 | 1953 |
| RVar1 | (unique, 0x1000055e, 4) | ? | — | 2036 | 2043 | 7 |
| this_00 | (unique, 0x23700, 8) | ? | — | 131 | 1888 | 1757 |
| pCVar3 | (unique, 0x100005d2, 8) | ? | — | 1857 | 2058 | 201 |
| RVar2 | (unique, 0x10000516, 4) | ? | — | 2025 | 2030 | 5 |
| fVar5 | (register, 0x5040, 4) | ? | — | 85 | 113 | 28 |
| fVar5 | (register, 0x5040, 4) | ? | — | 151 | 185 | 34 |
| fVar5 | (register, 0x5060, 4) | ? | — | 375 | 393 | 18 |
| fVar5 | (register, 0x5080, 4) | ? | — | 352 | 375 | 23 |
| bVar4 | (register, 0x4000, 1) | ? | — | 281 | 286 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 478 | 483 | 5 |
| this | (register, 0x4000, 8) | ? | — | 143 | 2040 | 1897 |
| TargetOrientation | (register, 0x5000, 4) | ? | — | — | — | — |
| ThisCamsTarget | (register, 0x4008, 8) | ? | — | 1894 | 2046 | 152 |
| SpeedVarDesired | (register, 0x5040, 4) | ? | — | — | — | — |
| SpeedVar | (register, 0x5020, 4) | ? | — | — | — | — |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1275 | 1275 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1275 | 1276 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1276 | 1277 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1277 | 1278 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1278 | 1279 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1279 | 1280 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1280 | 1281 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1281 | 1282 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1282 | 1283 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1283 | 2052 | 769 |
| local_70 | (register, 0x4040, 8) | ? | — | 1262 | 2048 | 786 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1262 | 1263 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1263 | 1263 | 0 |
| fVar7 | (register, 0x5080, 4) | ? | — | 97 | 119 | 22 |
| fVar6 | (register, 0x5060, 4) | ? | — | 91 | 113 | 22 |
| fVar6 | (register, 0x5060, 4) | ? | — | 157 | 190 | 33 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 207 | 574 | 367 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 232 | 578 | 346 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 103 | 119 | 16 |
| local_50 | (register, 0x5000, 4) | ? | — | 574 | 1299 | 725 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1299 | 1300 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1300 | 1301 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1301 | 1302 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1302 | 1303 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1303 | 1303 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 433 | 1342 | 909 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1342 | 1343 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1343 | 1343 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 258 | 1351 | 1093 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1231 | 1352 | 121 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1352 | 1353 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1353 | 1353 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| TargetOrientation | float | 1 |
| ThisCamsTarget | CVector * | 1 |
| SpeedVarDesired | float | 1 |
| SpeedVar | float | 1 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 142

## Decompiler AST

Nodes: 1428 | Edges: 1427

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5a7c58 | — |
| block_1 | BlockNode | B1 | 0x5a7c84 | — |
| block_2 | BlockNode | B2 | 0x5a7c8c | — |
| block_3 | BlockNode | B3 | 0x5a7d74 | — |
| block_4 | BlockNode | B4 | 0x5a7d7c | — |
| block_5 | BlockNode | B5 | 0x5a7da0 | — |
| block_6 | BlockNode | B6 | 0x5a7db0 | — |
| block_7 | BlockNode | B7 | 0x5a7e20 | — |
| block_8 | BlockNode | B8 | 0x5a7de4 | — |
| block_9 | BlockNode | B9 | 0x5a7e48 | — |
| block_10 | BlockNode | B10 | 0x5a7e58 | — |
| block_11 | BlockNode | B11 | 0x5a7eb0 | — |
| block_12 | BlockNode | B12 | 0x5a7ec4 | — |
| stmt_0 | StmtNode | assignment | 0x5a7c58 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5a7c74 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5a7c74 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5a7c7c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5a7c80 | 4 |
| expr_9 | ExprNode | None (ram, 0x5a7c8c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x5a7c88 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5a7c88 | 6 |
| expr_13 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5a7c88 | 7 |
| expr_15 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5a7c88 | 8 |
| expr_17 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5a7c88 | 9 |
| expr_19 | ExprNode | (ram, 0xcba90c, 1) (ram, 0xcba90c, 1), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5a7c88 | 10 |
| expr_21 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5a7c88 | 11 |
| expr_23 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5a7c88 | 12 |
| expr_25 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5a7c88 | 13 |
| expr_27 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5a7c88 | 14 |
| expr_29 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5a7c88 | 15 |
| expr_31 | ExprNode | (ram, 0xcbaa04, 4) (ram, 0xcbaa04, 4), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5a7c88 | 16 |
| expr_33 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5a7c88 | 17 |
| expr_35 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5a7c88 | 18 |
| expr_37 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5a7c88 | 19 |
| expr_39 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5a7c88 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5a7c8c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5a7c8c | 22 |
| expr_45 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (ram, 0x985844, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5a7c8c | 23 |
| expr_47 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (ram, 0x985848, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5a7c8c | 24 |
| expr_49 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5a7c8c | 25 |
| expr_51 | ExprNode | (ram, 0xcba90c, 1) (ram, 0xcba90c, 1), (ram, 0xcba90c, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5a7c8c | 26 |
| expr_53 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (ram, 0xcba958, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5a7c8c | 27 |
| expr_55 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (ram, 0xcba95c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5a7c8c | 28 |
| expr_57 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (ram, 0xcba960, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5a7c8c | 29 |
| expr_59 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (ram, 0xcba964, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5a7c8c | 30 |
| expr_61 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (ram, 0xcba974, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5a7c8c | 31 |
| expr_63 | ExprNode | (ram, 0xcbaa04, 4) (ram, 0xcbaa04, 4), (ram, 0xcbaa04, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5a7c8c | 32 |
| expr_65 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5a7c8c | 33 |
| expr_67 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (ram, 0xcd7634, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5a7c8c | 34 |
| expr_69 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (ram, 0xcd7638, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5a7c8c | 35 |
| expr_71 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5a7c8c | 36 |
| expr_73 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5a7c8c | 37 |
| expr_75 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5a7c8c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f2, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5a7c90 | 39 |
| expr_79 | ExprNode | (unique, 0x100004e2, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5a7c90 | 40 |
| expr_81 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5a7c90 | 41 |
| expr_83 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100004ea, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5a7c90 | 42 |
| expr_85 | ExprNode | (unique, 0x100004fa, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5a7c90 | 43 |
| expr_87 | ExprNode | (unique, 0x10000502, 8) (unique, 0x100004fa, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5a7c90 | 44 |
| expr_89 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x10000502, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5a7c90 | 45 |
| expr_91 | ExprNode | (unique, 0x10000512, 4) (const, 0x1b1, 4), (unique, 0x100004f2, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5a7c90 | 46 |
| expr_93 | ExprNode | (unique, 0x10000516, 4) (const, 0x1b1, 4), (unique, 0x1000050a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5a7c94 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5a7c98 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5a7c9c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5a7c9c | 50 |
| expr_101 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x45, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5a7c9c | 51 |
| expr_103 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x45, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5a7c9c | 52 |
| expr_105 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x45, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5a7c9c | 53 |
| expr_107 | ExprNode | (ram, 0xcba90c, 1) (ram, 0xcba90c, 1), (const, 0x45, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5a7c9c | 54 |
| expr_109 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x45, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5a7c9c | 55 |
| expr_111 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x45, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5a7c9c | 56 |
| expr_113 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x45, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5a7c9c | 57 |
| expr_115 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x45, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5a7c9c | 58 |
| expr_117 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x45, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5a7c9c | 59 |
| expr_119 | ExprNode | (ram, 0xcbaa04, 4) (ram, 0xcbaa04, 4), (const, 0x45, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5a7c9c | 60 |
| expr_121 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x45, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5a7c9c | 61 |
| expr_123 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x45, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5a7c9c | 62 |
| expr_125 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x45, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5a7c9c | 63 |
| expr_127 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x45, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5a7c9c | 64 |
| expr_129 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5a7c9c | 65 |
| expr_131 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5a7c9c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x5a7ca0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000522, 8), (unique, 0x10000512, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5a7ca0 | 68 |
| expr_137 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x47, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5a7ca0 | 69 |
| expr_139 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x47, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5a7ca0 | 70 |
| expr_141 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x47, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5a7ca0 | 71 |
| expr_143 | ExprNode | (ram, 0xcba90c, 1) (ram, 0xcba90c, 1), (const, 0x47, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5a7ca0 | 72 |
| expr_145 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x47, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5a7ca0 | 73 |
| expr_147 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x47, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5a7ca0 | 74 |
| expr_149 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x47, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5a7ca0 | 75 |
| expr_151 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x47, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5a7ca0 | 76 |
| expr_153 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x47, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5a7ca0 | 77 |
| expr_155 | ExprNode | (ram, 0xcbaa04, 4) (ram, 0xcbaa04, 4), (const, 0x47, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5a7ca0 | 78 |
| expr_157 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x47, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5a7ca0 | 79 |
| expr_159 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x47, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5a7ca0 | 80 |
| expr_161 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x47, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5a7ca0 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x47, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5a7ca0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5a7ca0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000051a, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5a7ca0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5a7ca0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000052a, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | store | 0x5a7ca0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000532, 8), (unique, 0x10000516, 4) | — | — |
| stmt_174 | StmtNode | load | 0x5a7ca4 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000312, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5a7ca4 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5a7ca4 | 89 |
| expr_179 | ExprNode | (unique, 0x100000fa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5a7ca4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000312, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5a7ca8 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000031a, 8) | — | — |
| stmt_184 | StmtNode | load | 0x5a7ca8 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5a7ca8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000102, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5a7ca8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5a7ca8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5a7ca8 | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x5a7cac | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5a7cac | 98 |
| expr_197 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5a7cac | 99 |
| expr_199 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5a7cac | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032a, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x5a7cb0 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5a7cb0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5a7cb0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5a7cb4 | 104 |
| expr_209 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5a7cb4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5a7cb4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5a7cb4 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000342, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5a7cb8 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5a7cbc | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5a7cc4 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_222 | StmtNode | store | 0x5a7cc8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000352, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5a7cc8 | 112 |
| expr_225 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x7d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5a7cc8 | 113 |
| expr_227 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x7d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5a7cc8 | 114 |
| expr_229 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x7d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5a7cc8 | 115 |
| expr_231 | ExprNode | (ram, 0xcba90c, 1) (ram, 0xcba90c, 1), (const, 0x7d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5a7cc8 | 116 |
| expr_233 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x7d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5a7cc8 | 117 |
| expr_235 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x7d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5a7cc8 | 118 |
| expr_237 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x7d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5a7cc8 | 119 |
| expr_239 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x7d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5a7cc8 | 120 |
| expr_241 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x7d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5a7cc8 | 121 |
| expr_243 | ExprNode | (ram, 0xcbaa04, 4) (ram, 0xcbaa04, 4), (const, 0x7d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5a7cc8 | 122 |
| expr_245 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x7d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5a7cc8 | 123 |
| expr_247 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x7d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5a7cc8 | 124 |
| expr_249 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x7d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5a7cc8 | 125 |
| expr_251 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x7d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5a7cc8 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5a7cc8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000152, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5a7cc8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | store | 0x5a7ccc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5a7ccc | 130 |
| expr_261 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x7f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5a7ccc | 131 |
| expr_263 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x7f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5a7ccc | 132 |
| expr_265 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x7f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5a7ccc | 133 |
| expr_267 | ExprNode | (ram, 0xcba90c, 1) (ram, 0xcba90c, 1), (const, 0x7f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5a7ccc | 134 |
| expr_269 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x7f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5a7ccc | 135 |
| expr_271 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x7f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5a7ccc | 136 |
| expr_273 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x7f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5a7ccc | 137 |
| expr_275 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x7f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5a7ccc | 138 |
| expr_277 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x7f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5a7ccc | 139 |
| expr_279 | ExprNode | (ram, 0xcbaa04, 4) (ram, 0xcbaa04, 4), (const, 0x7f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5a7ccc | 140 |
| expr_281 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x7f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5a7ccc | 141 |
| expr_283 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x7f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5a7ccc | 142 |
| expr_285 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x7f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5a7ccc | 143 |
| expr_287 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x7f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5a7ccc | 144 |
| expr_289 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5a7ccc | 145 |
| expr_291 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5a7ccc | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035a, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | store | 0x5a7cd0 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5a7cd0 | 148 |
| expr_297 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x81, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5a7cd0 | 149 |
| expr_299 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x81, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5a7cd0 | 150 |
| expr_301 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x81, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5a7cd0 | 151 |
| expr_303 | ExprNode | (ram, 0xcba90c, 1) (ram, 0xcba90c, 1), (const, 0x81, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5a7cd0 | 152 |
| expr_305 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x81, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5a7cd0 | 153 |
| expr_307 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x81, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5a7cd0 | 154 |
| expr_309 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x81, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5a7cd0 | 155 |
| expr_311 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x81, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5a7cd0 | 156 |
| expr_313 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x81, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5a7cd0 | 157 |
| expr_315 | ExprNode | (ram, 0xcbaa04, 4) (ram, 0xcbaa04, 4), (const, 0x81, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5a7cd0 | 158 |
| expr_317 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x81, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5a7cd0 | 159 |
| expr_319 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x81, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5a7cd0 | 160 |
| expr_321 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x81, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5a7cd0 | 161 |
| expr_323 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x81, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5a7cd0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5a7cd0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5a7cd0 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036a, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x5a7cd4 | 165 |
| expr_331 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5a7cd4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x83, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5a7cd4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x83, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5a7cd4 | 168 |
| expr_337 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x83, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5a7cd4 | 169 |
| expr_339 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x83, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5a7cd4 | 170 |
| expr_341 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x83, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5a7cd4 | 171 |
| expr_343 | ExprNode | (ram, 0xcba90c, 1) (ram, 0xcba90c, 1), (const, 0x83, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5a7cd4 | 172 |
| expr_345 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x83, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5a7cd4 | 173 |
| expr_347 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x83, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5a7cd4 | 174 |
| expr_349 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x83, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5a7cd4 | 175 |
| expr_351 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x83, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5a7cd4 | 176 |
| expr_353 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x83, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5a7cd4 | 177 |
| expr_355 | ExprNode | (ram, 0xcbaa04, 4) (ram, 0xcbaa04, 4), (const, 0x83, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5a7cd4 | 178 |
| expr_357 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x83, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5a7cd4 | 179 |
| expr_359 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x83, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5a7cd4 | 180 |
| expr_361 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x83, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5a7cd4 | 181 |
| expr_363 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x83, 4) | — | — |
| stmt_364 | StmtNode | load | 0x5a7cd8 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5a7cd8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5a7cd8 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | store | 0x5a7ce0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5a7ce0 | 186 |
| expr_373 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x89, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5a7ce0 | 187 |
| expr_375 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x89, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5a7ce0 | 188 |
| expr_377 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x89, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5a7ce0 | 189 |
| expr_379 | ExprNode | (ram, 0xcba90c, 1) (ram, 0xcba90c, 1), (const, 0x89, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5a7ce0 | 190 |
| expr_381 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x89, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5a7ce0 | 191 |
| expr_383 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x89, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5a7ce0 | 192 |
| expr_385 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x89, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5a7ce0 | 193 |
| expr_387 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x89, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5a7ce0 | 194 |
| expr_389 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x89, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5a7ce0 | 195 |
| expr_391 | ExprNode | (ram, 0xcbaa04, 4) (ram, 0xcbaa04, 4), (const, 0x89, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5a7ce0 | 196 |
| expr_393 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x89, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5a7ce0 | 197 |
| expr_395 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x89, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5a7ce0 | 198 |
| expr_397 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x89, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5a7ce0 | 199 |
| expr_399 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x89, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5a7ce0 | 200 |
| expr_401 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5a7ce0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5a7ce0 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000382, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5a7ce4 | 203 |
| expr_407 | ExprNode | (unique, 0x1000053a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5a7ce4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000053a, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5a7ce4 | 205 |
| expr_411 | ExprNode | (unique, 0x1000054a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5a7ce4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000552, 8) (unique, 0x1000054a, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | load | 0x5a7ce4 | 207 |
| expr_415 | ExprNode | (unique, 0x1000055a, 4) (const, 0x1b1, 4), (unique, 0x10000542, 8) | — | — |
| stmt_416 | StmtNode | load | 0x5a7ce4 | 208 |
| expr_417 | ExprNode | (unique, 0x1000055e, 4) (const, 0x1b1, 4), (unique, 0x10000552, 8) | — | — |
| stmt_418 | StmtNode | store | 0x5a7ce8 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000572, 8), (unique, 0x1000055a, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5a7ce8 | 210 |
| expr_421 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x8d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5a7ce8 | 211 |
| expr_423 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x8d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5a7ce8 | 212 |
| expr_425 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x8d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5a7ce8 | 213 |
| expr_427 | ExprNode | (ram, 0xcba90c, 1) (ram, 0xcba90c, 1), (const, 0x8d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5a7ce8 | 214 |
| expr_429 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x8d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5a7ce8 | 215 |
| expr_431 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x8d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5a7ce8 | 216 |
| expr_433 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x8d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5a7ce8 | 217 |
| expr_435 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x8d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5a7ce8 | 218 |
| expr_437 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x8d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5a7ce8 | 219 |
| expr_439 | ExprNode | (ram, 0xcbaa04, 4) (ram, 0xcbaa04, 4), (const, 0x8d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5a7ce8 | 220 |
| expr_441 | ExprNode | (ram, 0xcd7630, 4) (ram, 0xcd7630, 4), (const, 0x8d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5a7ce8 | 221 |
| expr_443 | ExprNode | (ram, 0xcd7634, 4) (ram, 0xcd7634, 4), (const, 0x8d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5a7ce8 | 222 |
| expr_445 | ExprNode | (ram, 0xcd7638, 4) (ram, 0xcd7638, 4), (const, 0x8d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5a7ce8 | 223 |
| expr_447 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x8d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5a7ce8 | 224 |
| expr_449 | ExprNode | (unique, 0x10000562, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5a7ce8 | 225 |
| expr_451 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x10000562, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5a7ce8 | 226 |
| expr_453 | ExprNode | (unique, 0x10000572, 8) (unique, 0x1000056a, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5a7ce8 | 227 |
| expr_455 | ExprNode | (unique, 0x1000057a, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5a7ce8 | 228 |
| expr_457 | ExprNode | (unique, 0x10000582, 8) (unique, 0x1000057a, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5a7ce8 | 229 |
| expr_459 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x10000582, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | store | 0x5a7ce8 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058a, 8), (unique, 0x1000055e, 4) | — | — |
| stmt_462 | StmtNode | call | 0x5a7cec | 231 |
| expr_463 | ExprNode | None (ram, 0x5b02b4, 8), (register, 0x4000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5a7cec | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8f, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5a7cec | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8f, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5a7cec | 234 |
| expr_469 | ExprNode | (ram, 0x985844, 4) (ram, 0x985844, 4), (const, 0x8f, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5a7cec | 235 |
| expr_471 | ExprNode | (ram, 0x985848, 4) (ram, 0x985848, 4), (const, 0x8f, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5a7cec | 236 |
| expr_473 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x8f, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5a7cec | 237 |
| expr_475 | ExprNode | (ram, 0xcba90c, 1) (ram, 0xcba90c, 1), (const, 0x8f, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5a7cec | 238 |
| expr_477 | ExprNode | (ram, 0xcba958, 4) (ram, 0xcba958, 4), (const, 0x8f, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5a7cec | 239 |
| expr_479 | ExprNode | (ram, 0xcba95c, 4) (ram, 0xcba95c, 4), (const, 0x8f, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5a7cec | 240 |
| expr_481 | ExprNode | (ram, 0xcba960, 4) (ram, 0xcba960, 4), (const, 0x8f, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5a7cec | 241 |
| expr_483 | ExprNode | (ram, 0xcba964, 4) (ram, 0xcba964, 4), (const, 0x8f, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5a7cec | 242 |
| expr_485 | ExprNode | (ram, 0xcba974, 4) (ram, 0xcba974, 4), (const, 0x8f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5a7c58 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5a7c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x5a7c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x5a7c7c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x5a7c80 | if ((register, 0x108, 1)) goto (ram, 0x5a7c8c, 1) |  | (ram, 0x5a7c8c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x5a7c88 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 6 | 0x5a7c88 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x30, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x30, 4) | inferred |
| 7 | 0x5a7c88 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x30, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x30, 4) | inferred |
| 8 | 0x5a7c88 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x30, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x30, 4) | inferred |
| 9 | 0x5a7c88 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0x30, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0x30, 4) | inferred |
| 10 | 0x5a7c88 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x30, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x30, 4) | inferred |
| 11 | 0x5a7c88 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x30, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x30, 4) | inferred |
| 12 | 0x5a7c88 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x30, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x30, 4) | inferred |
| 13 | 0x5a7c88 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x30, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x30, 4) | inferred |
| 14 | 0x5a7c88 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x30, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x30, 4) | inferred |
| 15 | 0x5a7c88 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0x30, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0x30, 4) | inferred |
| 16 | 0x5a7c88 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x30, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x30, 4) | inferred |
| 17 | 0x5a7c88 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x30, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x30, 4) | inferred |
| 18 | 0x5a7c88 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x30, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x30, 4) | inferred |
| 19 | 0x5a7c88 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x30, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x30, 4) | inferred |
| 20 | 0x5a7c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x5a7c8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5a7c8c | (ram, 0x985844, 4) = phi((ram, 0x985844, 4), (ram, 0x985844, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (ram, 0x985844, 4) | inferred |
| 23 | 0x5a7c8c | (ram, 0x985848, 4) = phi((ram, 0x985848, 4), (ram, 0x985848, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (ram, 0x985848, 4) | inferred |
| 24 | 0x5a7c8c | (ram, 0xcba8c4, 1) = phi((ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1) | inferred |
| 25 | 0x5a7c8c | (ram, 0xcba90c, 1) = phi((ram, 0xcba90c, 1), (ram, 0xcba90c, 1)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (ram, 0xcba90c, 1) | inferred |
| 26 | 0x5a7c8c | (ram, 0xcba958, 4) = phi((ram, 0xcba958, 4), (ram, 0xcba958, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (ram, 0xcba958, 4) | inferred |
| 27 | 0x5a7c8c | (ram, 0xcba95c, 4) = phi((ram, 0xcba95c, 4), (ram, 0xcba95c, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (ram, 0xcba95c, 4) | inferred |
| 28 | 0x5a7c8c | (ram, 0xcba960, 4) = phi((ram, 0xcba960, 4), (ram, 0xcba960, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (ram, 0xcba960, 4) | inferred |
| 29 | 0x5a7c8c | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4) | inferred |
| 30 | 0x5a7c8c | (ram, 0xcba974, 4) = phi((ram, 0xcba974, 4), (ram, 0xcba974, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (ram, 0xcba974, 4) | inferred |
| 31 | 0x5a7c8c | (ram, 0xcbaa04, 4) = phi((ram, 0xcbaa04, 4), (ram, 0xcbaa04, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (ram, 0xcbaa04, 4) | inferred |
| 32 | 0x5a7c8c | (ram, 0xcd7630, 4) = phi((ram, 0xcd7630, 4), (ram, 0xcd7630, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | inferred |
| 33 | 0x5a7c8c | (ram, 0xcd7634, 4) = phi((ram, 0xcd7634, 4), (ram, 0xcd7634, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (ram, 0xcd7634, 4) | inferred |
| 34 | 0x5a7c8c | (ram, 0xcd7638, 4) = phi((ram, 0xcd7638, 4), (ram, 0xcd7638, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (ram, 0xcd7638, 4) | inferred |
| 35 | 0x5a7c8c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 36 | 0x5a7c8c | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 37 | 0x5a7c8c | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5a7c8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f2, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5a7c90 | (unique, 0x100004e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x100004e2, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 40 | 0x5a7c90 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5a7c90 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100004ea, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5a7c90 | (unique, 0x100004fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x100004fa, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 43 | 0x5a7c90 | (unique, 0x10000502, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x100004fa, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5a7c90 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x4, 8)) | (unique, 0x1000050a, 8) | (unique, 0x10000502, 8), (const, 0x4, 8) | inferred |
| 45 | 0x5a7c90 | (unique, 0x10000512, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000512, 4) | (const, 0x1b1, 4), (unique, 0x100004f2, 8) | exact |
| 46 | 0x5a7c90 | (unique, 0x10000516, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000516, 4) | (const, 0x1b1, 4), (unique, 0x1000050a, 8) | exact |
| 47 | 0x5a7c94 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 48 | 0x5a7c98 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 49 | 0x5a7c9c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x5a7c9c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x45, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x45, 4) | inferred |
| 51 | 0x5a7c9c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x45, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x45, 4) | inferred |
| 52 | 0x5a7c9c | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x45, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x45, 4) | inferred |
| 53 | 0x5a7c9c | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0x45, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0x45, 4) | inferred |
| 54 | 0x5a7c9c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x45, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x45, 4) | inferred |
| 55 | 0x5a7c9c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x45, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x45, 4) | inferred |
| 56 | 0x5a7c9c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x45, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x45, 4) | inferred |
| 57 | 0x5a7c9c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x45, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x45, 4) | inferred |
| 58 | 0x5a7c9c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x45, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x45, 4) | inferred |
| 59 | 0x5a7c9c | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0x45, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0x45, 4) | inferred |
| 60 | 0x5a7c9c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x45, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x45, 4) | inferred |
| 61 | 0x5a7c9c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x45, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x45, 4) | inferred |
| 62 | 0x5a7c9c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x45, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x45, 4) | inferred |
| 63 | 0x5a7c9c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x45, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x45, 4) | inferred |
| 64 | 0x5a7c9c | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 65 | 0x5a7c9c | (unique, 0x10000302, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5a7c9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 67 | 0x5a7ca0 | *((unique, 0x10000522, 8)) = (unique, 0x10000512, 4) |  | (const, 0x1b1, 4), (unique, 0x10000522, 8), (unique, 0x10000512, 4) | exact |
| 68 | 0x5a7ca0 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x47, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x47, 4) | inferred |
| 69 | 0x5a7ca0 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x47, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x47, 4) | inferred |
| 70 | 0x5a7ca0 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x47, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x47, 4) | inferred |
| 71 | 0x5a7ca0 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0x47, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0x47, 4) | inferred |
| 72 | 0x5a7ca0 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x47, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x47, 4) | inferred |
| 73 | 0x5a7ca0 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x47, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x47, 4) | inferred |
| 74 | 0x5a7ca0 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x47, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x47, 4) | inferred |
| 75 | 0x5a7ca0 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x47, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x47, 4) | inferred |
| 76 | 0x5a7ca0 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x47, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x47, 4) | inferred |
| 77 | 0x5a7ca0 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0x47, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0x47, 4) | inferred |
| 78 | 0x5a7ca0 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x47, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x47, 4) | inferred |
| 79 | 0x5a7ca0 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x47, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x47, 4) | inferred |
| 80 | 0x5a7ca0 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x47, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x47, 4) | inferred |
| 81 | 0x5a7ca0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x47, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x47, 4) | inferred |
| 82 | 0x5a7ca0 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5a7ca0 | (unique, 0x10000522, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5a7ca0 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5a7ca0 | (unique, 0x10000532, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x4, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (const, 0x4, 8) | inferred |
| 86 | 0x5a7ca0 | *((unique, 0x10000532, 8)) = (unique, 0x10000516, 4) |  | (const, 0x1b1, 4), (unique, 0x10000532, 8), (unique, 0x10000516, 4) | exact |
| 87 | 0x5a7ca4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000312, 8) | exact |
| 88 | 0x5a7ca4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 89 | 0x5a7ca4 | (unique, 0x100000fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5a7ca4 | (unique, 0x10000312, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5a7ca8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 92 | 0x5a7ca8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x5a7ca8 | (unique, 0x10000102, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5a7ca8 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5a7ca8 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5a7ca8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | inferred |
| 97 | 0x5a7cac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x5a7cac | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 99 | 0x5a7cac | (unique, 0x1000032a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5a7cac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032a, 8), (const, 0x4, 8) | inferred |
| 101 | 0x5a7cb0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x5a7cb0 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5a7cb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5a7cb4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x5a7cb4 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 106 | 0x5a7cb4 | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5a7cb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000342, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5a7cb8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x5a7cbc | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 110 | 0x5a7cc4 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 111 | 0x5a7cc8 | *((unique, 0x10000352, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (register, 0x5000, 4) | exact |
| 112 | 0x5a7cc8 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x7d, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x7d, 4) | inferred |
| 113 | 0x5a7cc8 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x7d, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x7d, 4) | inferred |
| 114 | 0x5a7cc8 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x7d, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x7d, 4) | inferred |
| 115 | 0x5a7cc8 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0x7d, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0x7d, 4) | inferred |
| 116 | 0x5a7cc8 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x7d, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x7d, 4) | inferred |
| 117 | 0x5a7cc8 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x7d, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x7d, 4) | inferred |
| 118 | 0x5a7cc8 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x7d, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x7d, 4) | inferred |
| 119 | 0x5a7cc8 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x7d, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x7d, 4) | inferred |
| 120 | 0x5a7cc8 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x7d, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x7d, 4) | inferred |
| 121 | 0x5a7cc8 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0x7d, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0x7d, 4) | inferred |
| 122 | 0x5a7cc8 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x7d, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x7d, 4) | inferred |
| 123 | 0x5a7cc8 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x7d, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x7d, 4) | inferred |
| 124 | 0x5a7cc8 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x7d, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x7d, 4) | inferred |
| 125 | 0x5a7cc8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x7d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x7d, 4) | inferred |
| 126 | 0x5a7cc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 127 | 0x5a7cc8 | (unique, 0x10000152, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5a7cc8 | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5a7ccc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 130 | 0x5a7ccc | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x7f, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x7f, 4) | inferred |
| 131 | 0x5a7ccc | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x7f, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x7f, 4) | inferred |
| 132 | 0x5a7ccc | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x7f, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x7f, 4) | inferred |
| 133 | 0x5a7ccc | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0x7f, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0x7f, 4) | inferred |
| 134 | 0x5a7ccc | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x7f, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x7f, 4) | inferred |
| 135 | 0x5a7ccc | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x7f, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x7f, 4) | inferred |
| 136 | 0x5a7ccc | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x7f, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x7f, 4) | inferred |
| 137 | 0x5a7ccc | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x7f, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x7f, 4) | inferred |
| 138 | 0x5a7ccc | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x7f, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x7f, 4) | inferred |
| 139 | 0x5a7ccc | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0x7f, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0x7f, 4) | inferred |
| 140 | 0x5a7ccc | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x7f, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x7f, 4) | inferred |
| 141 | 0x5a7ccc | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x7f, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x7f, 4) | inferred |
| 142 | 0x5a7ccc | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x7f, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x7f, 4) | inferred |
| 143 | 0x5a7ccc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x7f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x7f, 4) | inferred |
| 144 | 0x5a7ccc | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 145 | 0x5a7ccc | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5a7ccc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035a, 8), (const, 0x4, 8) | inferred |
| 147 | 0x5a7cd0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 148 | 0x5a7cd0 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x81, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x81, 4) | inferred |
| 149 | 0x5a7cd0 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x81, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x81, 4) | inferred |
| 150 | 0x5a7cd0 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x81, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x81, 4) | inferred |
| 151 | 0x5a7cd0 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0x81, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0x81, 4) | inferred |
| 152 | 0x5a7cd0 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x81, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x81, 4) | inferred |
| 153 | 0x5a7cd0 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x81, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x81, 4) | inferred |
| 154 | 0x5a7cd0 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x81, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x81, 4) | inferred |
| 155 | 0x5a7cd0 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x81, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x81, 4) | inferred |
| 156 | 0x5a7cd0 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x81, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x81, 4) | inferred |
| 157 | 0x5a7cd0 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0x81, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0x81, 4) | inferred |
| 158 | 0x5a7cd0 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x81, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x81, 4) | inferred |
| 159 | 0x5a7cd0 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x81, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x81, 4) | inferred |
| 160 | 0x5a7cd0 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x81, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x81, 4) | inferred |
| 161 | 0x5a7cd0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x81, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x81, 4) | inferred |
| 162 | 0x5a7cd0 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 163 | 0x5a7cd0 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5a7cd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036a, 8), (const, 0x8, 8) | inferred |
| 165 | 0x5a7cd4 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 166 | 0x5a7cd4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x83, 4) | inferred |
| 167 | 0x5a7cd4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x83, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x83, 4) | inferred |
| 168 | 0x5a7cd4 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x83, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x83, 4) | inferred |
| 169 | 0x5a7cd4 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x83, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x83, 4) | inferred |
| 170 | 0x5a7cd4 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x83, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x83, 4) | inferred |
| 171 | 0x5a7cd4 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0x83, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0x83, 4) | inferred |
| 172 | 0x5a7cd4 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x83, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x83, 4) | inferred |
| 173 | 0x5a7cd4 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x83, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x83, 4) | inferred |
| 174 | 0x5a7cd4 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x83, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x83, 4) | inferred |
| 175 | 0x5a7cd4 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x83, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x83, 4) | inferred |
| 176 | 0x5a7cd4 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x83, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x83, 4) | inferred |
| 177 | 0x5a7cd4 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0x83, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0x83, 4) | inferred |
| 178 | 0x5a7cd4 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x83, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x83, 4) | inferred |
| 179 | 0x5a7cd4 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x83, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x83, 4) | inferred |
| 180 | 0x5a7cd4 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x83, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x83, 4) | inferred |
| 181 | 0x5a7cd4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x83, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x83, 4) | inferred |
| 182 | 0x5a7cd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x5a7cd8 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5a7cd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 185 | 0x5a7ce0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 186 | 0x5a7ce0 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x89, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x89, 4) | inferred |
| 187 | 0x5a7ce0 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x89, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x89, 4) | inferred |
| 188 | 0x5a7ce0 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x89, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x89, 4) | inferred |
| 189 | 0x5a7ce0 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0x89, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0x89, 4) | inferred |
| 190 | 0x5a7ce0 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x89, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x89, 4) | inferred |
| 191 | 0x5a7ce0 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x89, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x89, 4) | inferred |
| 192 | 0x5a7ce0 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x89, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x89, 4) | inferred |
| 193 | 0x5a7ce0 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x89, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x89, 4) | inferred |
| 194 | 0x5a7ce0 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x89, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x89, 4) | inferred |
| 195 | 0x5a7ce0 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0x89, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0x89, 4) | inferred |
| 196 | 0x5a7ce0 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x89, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x89, 4) | inferred |
| 197 | 0x5a7ce0 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x89, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x89, 4) | inferred |
| 198 | 0x5a7ce0 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x89, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x89, 4) | inferred |
| 199 | 0x5a7ce0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x89, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x89, 4) | inferred |
| 200 | 0x5a7ce0 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 201 | 0x5a7ce0 | (unique, 0x10000382, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5a7ce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000382, 8), (const, 0x8, 8) | inferred |
| 203 | 0x5a7ce4 | (unique, 0x1000053a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5a7ce4 | (unique, 0x10000542, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x1000053a, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5a7ce4 | (unique, 0x1000054a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 206 | 0x5a7ce4 | (unique, 0x10000552, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x4, 8)) | (unique, 0x10000552, 8) | (unique, 0x1000054a, 8), (const, 0x4, 8) | inferred |
| 207 | 0x5a7ce4 | (unique, 0x1000055a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000055a, 4) | (const, 0x1b1, 4), (unique, 0x10000542, 8) | exact |
| 208 | 0x5a7ce4 | (unique, 0x1000055e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000055e, 4) | (const, 0x1b1, 4), (unique, 0x10000552, 8) | exact |
| 209 | 0x5a7ce8 | *((unique, 0x10000572, 8)) = (unique, 0x1000055a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000572, 8), (unique, 0x1000055a, 4) | exact |
| 210 | 0x5a7ce8 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x8d, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x8d, 4) | inferred |
| 211 | 0x5a7ce8 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x8d, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x8d, 4) | inferred |
| 212 | 0x5a7ce8 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x8d, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x8d, 4) | inferred |
| 213 | 0x5a7ce8 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0x8d, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0x8d, 4) | inferred |
| 214 | 0x5a7ce8 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x8d, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x8d, 4) | inferred |
| 215 | 0x5a7ce8 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x8d, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x8d, 4) | inferred |
| 216 | 0x5a7ce8 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x8d, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x8d, 4) | inferred |
| 217 | 0x5a7ce8 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x8d, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x8d, 4) | inferred |
| 218 | 0x5a7ce8 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x8d, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x8d, 4) | inferred |
| 219 | 0x5a7ce8 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0x8d, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0x8d, 4) | inferred |
| 220 | 0x5a7ce8 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x8d, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x8d, 4) | inferred |
| 221 | 0x5a7ce8 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x8d, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x8d, 4) | inferred |
| 222 | 0x5a7ce8 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x8d, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x8d, 4) | inferred |
| 223 | 0x5a7ce8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8d, 4) | inferred |
| 224 | 0x5a7ce8 | (unique, 0x10000562, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x10000562, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 225 | 0x5a7ce8 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5a7ce8 | (unique, 0x10000572, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x1000056a, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5a7ce8 | (unique, 0x1000057a, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x1000057a, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 228 | 0x5a7ce8 | (unique, 0x10000582, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0x1000057a, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5a7ce8 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x4, 8)) | (unique, 0x1000058a, 8) | (unique, 0x10000582, 8), (const, 0x4, 8) | inferred |
| 230 | 0x5a7ce8 | *((unique, 0x1000058a, 8)) = (unique, 0x1000055e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058a, 8), (unique, 0x1000055e, 4) | exact |
| 231 | 0x5a7cec | (ram, 0x5b02b4, 8)((register, 0x4000, 8)) |  | (ram, 0x5b02b4, 8), (register, 0x4000, 8) | inferred |
| 232 | 0x5a7cec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8f, 4) | inferred |
| 233 | 0x5a7cec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8f, 4) | inferred |
| 234 | 0x5a7cec | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0x8f, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0x8f, 4) | inferred |
| 235 | 0x5a7cec | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0x8f, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0x8f, 4) | inferred |
| 236 | 0x5a7cec | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x8f, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x8f, 4) | inferred |
| 237 | 0x5a7cec | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0x8f, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0x8f, 4) | inferred |
| 238 | 0x5a7cec | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0x8f, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0x8f, 4) | inferred |
| 239 | 0x5a7cec | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0x8f, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0x8f, 4) | inferred |
| 240 | 0x5a7cec | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0x8f, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0x8f, 4) | inferred |
| 241 | 0x5a7cec | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0x8f, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0x8f, 4) | inferred |
| 242 | 0x5a7cec | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0x8f, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0x8f, 4) | inferred |
| 243 | 0x5a7cec | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0x8f, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0x8f, 4) | inferred |
| 244 | 0x5a7cec | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0x8f, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0x8f, 4) | inferred |
| 245 | 0x5a7cec | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0x8f, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0x8f, 4) | inferred |
| 246 | 0x5a7cec | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0x8f, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0x8f, 4) | inferred |
| 247 | 0x5a7cec | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8f, 4) | inferred |
| 248 | 0x5a7cf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000392, 8) | exact |
| 249 | 0x5a7cf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 250 | 0x5a7cf0 | (unique, 0x100001ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x5a7cf0 | (unique, 0x10000392, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 252 | 0x5a7cf4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x5a7cf4 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 254 | 0x5a7cf4 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5a7cf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039a, 8), (const, 0x4, 8) | inferred |
| 256 | 0x5a7cf8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x5a7cf8 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 258 | 0x5a7cf8 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5a7cf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003aa, 8), (const, 0x8, 8) | inferred |
| 260 | 0x5a7cfc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 261 | 0x5a7d08 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 262 | 0x5a7d0c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 263 | 0x5a7d10 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 264 | 0x5a7d18 | *((unique, 0x100003ba, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ba, 8), (register, 0x5000, 4) | exact |
| 265 | 0x5a7d18 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xc5, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xc5, 4) | inferred |
| 266 | 0x5a7d18 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xc5, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xc5, 4) | inferred |
| 267 | 0x5a7d18 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xc5, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xc5, 4) | inferred |
| 268 | 0x5a7d18 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0xc5, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0xc5, 4) | inferred |
| 269 | 0x5a7d18 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xc5, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xc5, 4) | inferred |
| 270 | 0x5a7d18 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xc5, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xc5, 4) | inferred |
| 271 | 0x5a7d18 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xc5, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xc5, 4) | inferred |
| 272 | 0x5a7d18 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xc5, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xc5, 4) | inferred |
| 273 | 0x5a7d18 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xc5, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xc5, 4) | inferred |
| 274 | 0x5a7d18 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0xc5, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0xc5, 4) | inferred |
| 275 | 0x5a7d18 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xc5, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xc5, 4) | inferred |
| 276 | 0x5a7d18 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xc5, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xc5, 4) | inferred |
| 277 | 0x5a7d18 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xc5, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xc5, 4) | inferred |
| 278 | 0x5a7d18 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc5, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc5, 4) | inferred |
| 279 | 0x5a7d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 280 | 0x5a7d18 | (unique, 0x100001f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x5a7d18 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5a7d1c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 283 | 0x5a7d1c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xc7, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xc7, 4) | inferred |
| 284 | 0x5a7d1c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xc7, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xc7, 4) | inferred |
| 285 | 0x5a7d1c | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xc7, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xc7, 4) | inferred |
| 286 | 0x5a7d1c | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0xc7, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0xc7, 4) | inferred |
| 287 | 0x5a7d1c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xc7, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xc7, 4) | inferred |
| 288 | 0x5a7d1c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xc7, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xc7, 4) | inferred |
| 289 | 0x5a7d1c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xc7, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xc7, 4) | inferred |
| 290 | 0x5a7d1c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xc7, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xc7, 4) | inferred |
| 291 | 0x5a7d1c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xc7, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xc7, 4) | inferred |
| 292 | 0x5a7d1c | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0xc7, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0xc7, 4) | inferred |
| 293 | 0x5a7d1c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xc7, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xc7, 4) | inferred |
| 294 | 0x5a7d1c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xc7, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xc7, 4) | inferred |
| 295 | 0x5a7d1c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xc7, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xc7, 4) | inferred |
| 296 | 0x5a7d1c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc7, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc7, 4) | inferred |
| 297 | 0x5a7d1c | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 298 | 0x5a7d1c | (unique, 0x100003c2, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5a7d1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c2, 8), (const, 0x4, 8) | inferred |
| 300 | 0x5a7d20 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 301 | 0x5a7d20 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xc9, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xc9, 4) | inferred |
| 302 | 0x5a7d20 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xc9, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xc9, 4) | inferred |
| 303 | 0x5a7d20 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xc9, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xc9, 4) | inferred |
| 304 | 0x5a7d20 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0xc9, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0xc9, 4) | inferred |
| 305 | 0x5a7d20 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xc9, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xc9, 4) | inferred |
| 306 | 0x5a7d20 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xc9, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xc9, 4) | inferred |
| 307 | 0x5a7d20 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xc9, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xc9, 4) | inferred |
| 308 | 0x5a7d20 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xc9, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xc9, 4) | inferred |
| 309 | 0x5a7d20 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xc9, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xc9, 4) | inferred |
| 310 | 0x5a7d20 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0xc9, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0xc9, 4) | inferred |
| 311 | 0x5a7d20 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xc9, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xc9, 4) | inferred |
| 312 | 0x5a7d20 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xc9, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xc9, 4) | inferred |
| 313 | 0x5a7d20 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xc9, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xc9, 4) | inferred |
| 314 | 0x5a7d20 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xc9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xc9, 4) | inferred |
| 315 | 0x5a7d20 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 316 | 0x5a7d20 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 317 | 0x5a7d20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8) | inferred |
| 318 | 0x5a7d24 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 319 | 0x5a7d24 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcb, 4) | inferred |
| 320 | 0x5a7d24 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcb, 4) | inferred |
| 321 | 0x5a7d24 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xcb, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xcb, 4) | inferred |
| 322 | 0x5a7d24 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xcb, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xcb, 4) | inferred |
| 323 | 0x5a7d24 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xcb, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xcb, 4) | inferred |
| 324 | 0x5a7d24 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0xcb, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0xcb, 4) | inferred |
| 325 | 0x5a7d24 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xcb, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xcb, 4) | inferred |
| 326 | 0x5a7d24 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xcb, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xcb, 4) | inferred |
| 327 | 0x5a7d24 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xcb, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xcb, 4) | inferred |
| 328 | 0x5a7d24 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xcb, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xcb, 4) | inferred |
| 329 | 0x5a7d24 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xcb, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xcb, 4) | inferred |
| 330 | 0x5a7d24 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0xcb, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0xcb, 4) | inferred |
| 331 | 0x5a7d24 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xcb, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xcb, 4) | inferred |
| 332 | 0x5a7d24 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xcb, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xcb, 4) | inferred |
| 333 | 0x5a7d24 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xcb, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xcb, 4) | inferred |
| 334 | 0x5a7d24 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xcb, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xcb, 4) | inferred |
| 335 | 0x5a7d30 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 336 | 0x5a7d30 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 337 | 0x5a7d30 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 338 | 0x5a7d30 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 339 | 0x5a7d30 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcf, 4) | inferred |
| 340 | 0x5a7d30 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcf, 4) | inferred |
| 341 | 0x5a7d30 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xcf, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xcf, 4) | inferred |
| 342 | 0x5a7d30 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xcf, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xcf, 4) | inferred |
| 343 | 0x5a7d30 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xcf, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xcf, 4) | inferred |
| 344 | 0x5a7d30 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0xcf, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0xcf, 4) | inferred |
| 345 | 0x5a7d30 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xcf, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xcf, 4) | inferred |
| 346 | 0x5a7d30 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xcf, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xcf, 4) | inferred |
| 347 | 0x5a7d30 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xcf, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xcf, 4) | inferred |
| 348 | 0x5a7d30 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xcf, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xcf, 4) | inferred |
| 349 | 0x5a7d30 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xcf, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xcf, 4) | inferred |
| 350 | 0x5a7d30 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0xcf, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0xcf, 4) | inferred |
| 351 | 0x5a7d30 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xcf, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xcf, 4) | inferred |
| 352 | 0x5a7d30 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xcf, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xcf, 4) | inferred |
| 353 | 0x5a7d30 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xcf, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xcf, 4) | inferred |
| 354 | 0x5a7d30 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xcf, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xcf, 4) | inferred |
| 355 | 0x5a7d34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 356 | 0x5a7d40 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 357 | 0x5a7d40 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xde, 4) | inferred |
| 358 | 0x5a7d40 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xde, 4) | inferred |
| 359 | 0x5a7d40 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0xde, 4) | inferred |
| 360 | 0x5a7d40 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0xde, 4) | inferred |
| 361 | 0x5a7d40 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0xde, 4) | inferred |
| 362 | 0x5a7d40 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xde, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xde, 4) | inferred |
| 363 | 0x5a7d40 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xde, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xde, 4) | inferred |
| 364 | 0x5a7d40 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xde, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xde, 4) | inferred |
| 365 | 0x5a7d40 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0xde, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0xde, 4) | inferred |
| 366 | 0x5a7d40 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xde, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xde, 4) | inferred |
| 367 | 0x5a7d40 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xde, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xde, 4) | inferred |
| 368 | 0x5a7d40 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xde, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xde, 4) | inferred |
| 369 | 0x5a7d40 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xde, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xde, 4) | inferred |
| 370 | 0x5a7d40 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xde, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xde, 4) | inferred |
| 371 | 0x5a7d40 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0xde, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0xde, 4) | inferred |
| 372 | 0x5a7d40 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xde, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xde, 4) | inferred |
| 373 | 0x5a7d40 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xde, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xde, 4) | inferred |
| 374 | 0x5a7d40 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xde, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xde, 4) | inferred |
| 375 | 0x5a7d40 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xde, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xde, 4) | inferred |
| 376 | 0x5a7d44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 377 | 0x5a7d4c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 378 | 0x5a7d4c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 379 | 0x5a7d4c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 380 | 0x5a7d4c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 381 | 0x5a7d4c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe8, 4) | inferred |
| 382 | 0x5a7d4c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe8, 4) | inferred |
| 383 | 0x5a7d4c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe8, 4) | inferred |
| 384 | 0x5a7d4c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe8, 4) | inferred |
| 385 | 0x5a7d4c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe8, 4) | inferred |
| 386 | 0x5a7d4c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xe8, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xe8, 4) | inferred |
| 387 | 0x5a7d4c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xe8, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xe8, 4) | inferred |
| 388 | 0x5a7d4c | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xe8, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xe8, 4) | inferred |
| 389 | 0x5a7d4c | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0xe8, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0xe8, 4) | inferred |
| 390 | 0x5a7d4c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xe8, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xe8, 4) | inferred |
| 391 | 0x5a7d4c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xe8, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xe8, 4) | inferred |
| 392 | 0x5a7d4c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xe8, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xe8, 4) | inferred |
| 393 | 0x5a7d4c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xe8, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xe8, 4) | inferred |
| 394 | 0x5a7d4c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xe8, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xe8, 4) | inferred |
| 395 | 0x5a7d4c | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0xe8, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0xe8, 4) | inferred |
| 396 | 0x5a7d4c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xe8, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xe8, 4) | inferred |
| 397 | 0x5a7d4c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xe8, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xe8, 4) | inferred |
| 398 | 0x5a7d4c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xe8, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xe8, 4) | inferred |
| 399 | 0x5a7d4c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xe8, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xe8, 4) | inferred |
| 400 | 0x5a7d54 | *((unique, 0x100003e2, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e2, 8), (register, 0x5000, 4) | exact |
| 401 | 0x5a7d54 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xeb, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xeb, 4) | inferred |
| 402 | 0x5a7d54 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xeb, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xeb, 4) | inferred |
| 403 | 0x5a7d54 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xeb, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xeb, 4) | inferred |
| 404 | 0x5a7d54 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0xeb, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0xeb, 4) | inferred |
| 405 | 0x5a7d54 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xeb, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xeb, 4) | inferred |
| 406 | 0x5a7d54 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xeb, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xeb, 4) | inferred |
| 407 | 0x5a7d54 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xeb, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xeb, 4) | inferred |
| 408 | 0x5a7d54 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xeb, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xeb, 4) | inferred |
| 409 | 0x5a7d54 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xeb, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xeb, 4) | inferred |
| 410 | 0x5a7d54 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0xeb, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0xeb, 4) | inferred |
| 411 | 0x5a7d54 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xeb, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xeb, 4) | inferred |
| 412 | 0x5a7d54 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xeb, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xeb, 4) | inferred |
| 413 | 0x5a7d54 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xeb, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xeb, 4) | inferred |
| 414 | 0x5a7d54 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xeb, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xeb, 4) | inferred |
| 415 | 0x5a7d54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 416 | 0x5a7d54 | (unique, 0x10000232, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x5a7d54 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 418 | 0x5a7d58 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 419 | 0x5a7d58 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xed, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xed, 4) | inferred |
| 420 | 0x5a7d58 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xed, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xed, 4) | inferred |
| 421 | 0x5a7d58 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xed, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xed, 4) | inferred |
| 422 | 0x5a7d58 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0xed, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0xed, 4) | inferred |
| 423 | 0x5a7d58 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xed, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xed, 4) | inferred |
| 424 | 0x5a7d58 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xed, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xed, 4) | inferred |
| 425 | 0x5a7d58 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xed, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xed, 4) | inferred |
| 426 | 0x5a7d58 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xed, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xed, 4) | inferred |
| 427 | 0x5a7d58 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xed, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xed, 4) | inferred |
| 428 | 0x5a7d58 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0xed, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0xed, 4) | inferred |
| 429 | 0x5a7d58 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xed, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xed, 4) | inferred |
| 430 | 0x5a7d58 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xed, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xed, 4) | inferred |
| 431 | 0x5a7d58 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xed, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xed, 4) | inferred |
| 432 | 0x5a7d58 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xed, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xed, 4) | inferred |
| 433 | 0x5a7d58 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 434 | 0x5a7d58 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 435 | 0x5a7d58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ea, 8), (const, 0x4, 8) | inferred |
| 436 | 0x5a7d5c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 437 | 0x5a7d5c | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xef, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xef, 4) | inferred |
| 438 | 0x5a7d5c | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xef, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xef, 4) | inferred |
| 439 | 0x5a7d5c | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xef, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xef, 4) | inferred |
| 440 | 0x5a7d5c | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0xef, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0xef, 4) | inferred |
| 441 | 0x5a7d5c | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xef, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xef, 4) | inferred |
| 442 | 0x5a7d5c | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xef, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xef, 4) | inferred |
| 443 | 0x5a7d5c | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xef, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xef, 4) | inferred |
| 444 | 0x5a7d5c | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xef, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xef, 4) | inferred |
| 445 | 0x5a7d5c | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xef, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xef, 4) | inferred |
| 446 | 0x5a7d5c | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0xef, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0xef, 4) | inferred |
| 447 | 0x5a7d5c | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xef, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xef, 4) | inferred |
| 448 | 0x5a7d5c | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xef, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xef, 4) | inferred |
| 449 | 0x5a7d5c | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xef, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xef, 4) | inferred |
| 450 | 0x5a7d5c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xef, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xef, 4) | inferred |
| 451 | 0x5a7d5c | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 452 | 0x5a7d5c | (unique, 0x100003fa, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 453 | 0x5a7d5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fa, 8), (const, 0x8, 8) | inferred |
| 454 | 0x5a7d60 | *((unique, 0xc000, 8)) = (const, 0x428c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4) | exact |
| 455 | 0x5a7d60 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xf1, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xf1, 4) | inferred |
| 456 | 0x5a7d60 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xf1, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xf1, 4) | inferred |
| 457 | 0x5a7d60 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xf1, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xf1, 4) | inferred |
| 458 | 0x5a7d60 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0xf1, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0xf1, 4) | inferred |
| 459 | 0x5a7d60 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xf1, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xf1, 4) | inferred |
| 460 | 0x5a7d60 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xf1, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xf1, 4) | inferred |
| 461 | 0x5a7d60 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xf1, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xf1, 4) | inferred |
| 462 | 0x5a7d60 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xf1, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xf1, 4) | inferred |
| 463 | 0x5a7d60 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xf1, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xf1, 4) | inferred |
| 464 | 0x5a7d60 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0xf1, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0xf1, 4) | inferred |
| 465 | 0x5a7d60 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xf1, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xf1, 4) | inferred |
| 466 | 0x5a7d60 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xf1, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xf1, 4) | inferred |
| 467 | 0x5a7d60 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xf1, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xf1, 4) | inferred |
| 468 | 0x5a7d60 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xf1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xf1, 4) | inferred |
| 469 | 0x5a7d60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 470 | 0x5a7d70 | (unique, 0x31500, 1) = int_notequal((ram, 0xcba90c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba90c, 1), (const, 0x0, 1) | inferred |
| 471 | 0x5a7d70 | if ((unique, 0x31500, 1)) goto (ram, 0x5a7d7c, 1) |  | (ram, 0x5a7d7c, 1), (unique, 0x31500, 1) | inferred |
| 472 | 0x5a7d78 | *((unique, 0xc000, 8)) = (ram, 0xcbaa04, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbaa04, 4) | exact |
| 473 | 0x5a7d78 | (ram, 0x985844, 4) = indirect((ram, 0x985844, 4), (const, 0xfe, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (const, 0xfe, 4) | inferred |
| 474 | 0x5a7d78 | (ram, 0x985848, 4) = indirect((ram, 0x985848, 4), (const, 0xfe, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (const, 0xfe, 4) | inferred |
| 475 | 0x5a7d78 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xfe, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xfe, 4) | inferred |
| 476 | 0x5a7d78 | (ram, 0xcba90c, 1) = indirect((ram, 0xcba90c, 1), (const, 0xfe, 4)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (const, 0xfe, 4) | inferred |
| 477 | 0x5a7d78 | (ram, 0xcba958, 4) = indirect((ram, 0xcba958, 4), (const, 0xfe, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (const, 0xfe, 4) | inferred |
| 478 | 0x5a7d78 | (ram, 0xcba95c, 4) = indirect((ram, 0xcba95c, 4), (const, 0xfe, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (const, 0xfe, 4) | inferred |
| 479 | 0x5a7d78 | (ram, 0xcba960, 4) = indirect((ram, 0xcba960, 4), (const, 0xfe, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (const, 0xfe, 4) | inferred |
| 480 | 0x5a7d78 | (ram, 0xcba964, 4) = indirect((ram, 0xcba964, 4), (const, 0xfe, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (const, 0xfe, 4) | inferred |
| 481 | 0x5a7d78 | (ram, 0xcba974, 4) = indirect((ram, 0xcba974, 4), (const, 0xfe, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (const, 0xfe, 4) | inferred |
| 482 | 0x5a7d78 | (ram, 0xcbaa04, 4) = indirect((ram, 0xcbaa04, 4), (const, 0xfe, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (const, 0xfe, 4) | inferred |
| 483 | 0x5a7d78 | (ram, 0xcd7630, 4) = indirect((ram, 0xcd7630, 4), (const, 0xfe, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (const, 0xfe, 4) | inferred |
| 484 | 0x5a7d78 | (ram, 0xcd7634, 4) = indirect((ram, 0xcd7634, 4), (const, 0xfe, 4)) | (ram, 0xcd7634, 4) | (ram, 0xcd7634, 4), (const, 0xfe, 4) | inferred |
| 485 | 0x5a7d78 | (ram, 0xcd7638, 4) = indirect((ram, 0xcd7638, 4), (const, 0xfe, 4)) | (ram, 0xcd7638, 4) | (ram, 0xcd7638, 4), (const, 0xfe, 4) | inferred |
| 486 | 0x5a7d78 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xfe, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xfe, 4) | inferred |
| 487 | 0x5a7d78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 488 | 0x5a7d7c | (stack, 0xffffffffffffffcc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffcc, 4) | (const, 0x0, 4) | inferred |
| 489 | 0x5a7d7c | (ram, 0x985844, 4) = phi((ram, 0x985844, 4), (ram, 0x985844, 4)) | (ram, 0x985844, 4) | (ram, 0x985844, 4), (ram, 0x985844, 4) | inferred |
| 490 | 0x5a7d7c | (ram, 0x985848, 4) = phi((ram, 0x985848, 4), (ram, 0x985848, 4)) | (ram, 0x985848, 4) | (ram, 0x985848, 4), (ram, 0x985848, 4) | inferred |
| 491 | 0x5a7d7c | (ram, 0xcba8c4, 1) = phi((ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1) | inferred |
| 492 | 0x5a7d7c | (ram, 0xcba90c, 1) = phi((ram, 0xcba90c, 1), (ram, 0xcba90c, 1)) | (ram, 0xcba90c, 1) | (ram, 0xcba90c, 1), (ram, 0xcba90c, 1) | inferred |
| 493 | 0x5a7d7c | (ram, 0xcba958, 4) = phi((ram, 0xcba958, 4), (ram, 0xcba958, 4)) | (ram, 0xcba958, 4) | (ram, 0xcba958, 4), (ram, 0xcba958, 4) | inferred |
| 494 | 0x5a7d7c | (ram, 0xcba95c, 4) = phi((ram, 0xcba95c, 4), (ram, 0xcba95c, 4)) | (ram, 0xcba95c, 4) | (ram, 0xcba95c, 4), (ram, 0xcba95c, 4) | inferred |
| 495 | 0x5a7d7c | (ram, 0xcba960, 4) = phi((ram, 0xcba960, 4), (ram, 0xcba960, 4)) | (ram, 0xcba960, 4) | (ram, 0xcba960, 4), (ram, 0xcba960, 4) | inferred |
| 496 | 0x5a7d7c | (ram, 0xcba964, 4) = phi((ram, 0xcba964, 4), (ram, 0xcba964, 4)) | (ram, 0xcba964, 4) | (ram, 0xcba964, 4), (ram, 0xcba964, 4) | inferred |
| 497 | 0x5a7d7c | (ram, 0xcba974, 4) = phi((ram, 0xcba974, 4), (ram, 0xcba974, 4)) | (ram, 0xcba974, 4) | (ram, 0xcba974, 4), (ram, 0xcba974, 4) | inferred |
| 498 | 0x5a7d7c | (ram, 0xcbaa04, 4) = phi((ram, 0xcbaa04, 4), (ram, 0xcbaa04, 4)) | (ram, 0xcbaa04, 4) | (ram, 0xcbaa04, 4), (ram, 0xcbaa04, 4) | inferred |
| 499 | 0x5a7d7c | (ram, 0xcd7630, 4) = phi((ram, 0xcd7630, 4), (ram, 0xcd7630, 4)) | (ram, 0xcd7630, 4) | (ram, 0xcd7630, 4), (ram, 0xcd7630, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5a7c58\n0x5a7c80"]
    BB1["Block 1\n0x5a7c84\n0x5a7c88"]
    BB2["Block 2\n0x5a7c8c\n0x5a7d70"]
    BB3["Block 3\n0x5a7d74\n0x5a7d78"]
    BB4["Block 4\n0x5a7d7c\n0x5a7d9c"]
    BB5["Block 5\n0x5a7da0\n0x5a7dac"]
    BB6["Block 6\n0x5a7db0\n0x5a7de0"]
    BB7["Block 7\n0x5a7e20\n0x5a7e44"]
    BB8["Block 8\n0x5a7de4\n0x5a7e1c"]
    BB9["Block 9\n0x5a7e48\n0x5a7e54"]
    BB10["Block 10\n0x5a7e58\n0x5a7eac"]
    BB11["Block 11\n0x5a7eb0\n0x5a7ebc"]
    BB12["Block 12\n0x5a7ec4\n0x5a7ed8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a7c58 | 0x5a7c80 | 0 | 2 |
| 1 | 0x5a7c84 | 0x5a7c88 | 1 | 1 |
| 2 | 0x5a7c8c | 0x5a7d70 | 2 | 2 |
| 3 | 0x5a7d74 | 0x5a7d78 | 1 | 1 |
| 4 | 0x5a7d7c | 0x5a7d9c | 2 | 2 |
| 5 | 0x5a7da0 | 0x5a7dac | 1 | 2 |
| 6 | 0x5a7db0 | 0x5a7de0 | 1 | 2 |
| 7 | 0x5a7e20 | 0x5a7e44 | 1 | 1 |
| 8 | 0x5a7de4 | 0x5a7e1c | 1 | 1 |
| 9 | 0x5a7e48 | 0x5a7e54 | 4 | 2 |
| 10 | 0x5a7e58 | 0x5a7eac | 1 | 2 |
| 11 | 0x5a7eb0 | 0x5a7ebc | 1 | 1 |
| 12 | 0x5a7ec4 | 0x5a7ed8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5a7c58\n0x5a7c83"]
    BB1["Block 1\n0x5a7c84\n0x5a7c8b"]
    BB2["Block 2\n0x5a7c8c\n0x5a7d73"]
    BB3["Block 3\n0x5a7d74\n0x5a7d7b"]
    BB4["Block 4\n0x5a7d7c\n0x5a7d9f"]
    BB5["Block 5\n0x5a7da0\n0x5a7daf"]
    BB6["Block 6\n0x5a7db0\n0x5a7de3"]
    BB7["Block 7\n0x5a7de4\n0x5a7e1f"]
    BB8["Block 8\n0x5a7e20\n0x5a7e47"]
    BB9["Block 9\n0x5a7e48\n0x5a7e57"]
    BB10["Block 10\n0x5a7e58\n0x5a7eaf"]
    BB11["Block 11\n0x5a7eb0\n0x5a7ebf"]
    BB12["Block 12\n0x5a7ec0\n0x5a7ec3"]
    BB13["Block 13\n0x5a7ec4\n0x5a7edb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5a7c58 | 0x5a7c83 | 11 |
| 1 | 0x5a7c84 | 0x5a7c8b | 2 |
| 2 | 0x5a7c8c | 0x5a7d73 | 58 |
| 3 | 0x5a7d74 | 0x5a7d7b | 2 |
| 4 | 0x5a7d7c | 0x5a7d9f | 9 |
| 5 | 0x5a7da0 | 0x5a7daf | 4 |
| 6 | 0x5a7db0 | 0x5a7de3 | 13 |
| 7 | 0x5a7de4 | 0x5a7e1f | 15 |
| 8 | 0x5a7e20 | 0x5a7e47 | 10 |
| 9 | 0x5a7e48 | 0x5a7e57 | 4 |
| 10 | 0x5a7e58 | 0x5a7eaf | 22 |
| 11 | 0x5a7eb0 | 0x5a7ebf | 4 |
| 12 | 0x5a7ec0 | 0x5a7ec3 | 1 |
| 13 | 0x5a7ec4 | 0x5a7edb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | TargetOrientation | float |
| parameter | ThisCamsTarget | CVector * |
| parameter | SpeedVarDesired | float |
| parameter | SpeedVar | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000522, 8) |
| global_write | addr: (unique, 0x10000532, 8) |
| global_write | addr: (unique, 0x10000352, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000572, 8) |
| global_write | addr: (unique, 0x1000058a, 8) |
| call_arg | callee: (ram, 0x5b02b4, 8) |
| global_write | addr: (unique, 0x100003ba, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x100003e2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ba60, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x5b2f50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005ba, 8) |
| global_write | addr: (unique, 0x100005ca, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_Fixed["Process_Fixed"]
    Process_caller["Process"]
    Process_caller --> Process_Fixed
    Normalise_callee["Normalise"]
    Process_Fixed -->|"call"| Normalise_callee
    GetVectorsReadyForRW_callee["GetVectorsReadyForRW"]
    Process_Fixed -->|"call"| GetVectorsReadyForRW_callee
    Normalise_callee["Normalise"]
    Process_Fixed -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_Fixed -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_Fixed -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_Fixed -->|"call"| CrossProduct_callee
    GetWaterLevel_callee["GetWaterLevel"]
    Process_Fixed -->|"call"| GetWaterLevel_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Process_Fixed -->|"call"| FindPlayerVehicle_callee
    ConeCastCollisionResolve_callee["ConeCastCollisionResolve"]
    Process_Fixed -->|"call"| ConeCastCollisionResolve_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCam` | `0x59eebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a7cd4` | No | Yes | Normalise |
| `GetVectorsReadyForRW` | `CCam` | `0x5b02b4` | `0x5a7cec` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a7d24` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a7d30` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5a7d40` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5a7d4c` | No | Yes | CrossProduct |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` | `0x5a7d98` | No | Yes | GetWaterLevel |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5a7e84` | No | Yes | FindPlayerVehicle |
| `ConeCastCollisionResolve` | `CCamera` | `0x5b2f50` | `0x5a7ea8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877948` | — | — | INDIRECTION | No | Yes |
| `0x8cc390` | — | — | DATA | No | Yes |
| `0x59f840` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

