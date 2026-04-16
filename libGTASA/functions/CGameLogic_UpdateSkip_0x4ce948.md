# Function: `UpdateSkip`

> **Qualified Name:** `CGameLogic::UpdateSkip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ce948` |
| **Signature** | `void UpdateSkip(CGameLogic * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 248 |
| **Body Range** | `0x4ce948` .. `0x4ced27` |

## Function Metadata

**Comment:**

gamelogic.cpp:1750
DWARF DIE: 55d740
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ce948
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void UpdateSkip(CGameLogic * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: SkipCanBeActivated @ 0x4cf348 | CGameLogic
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: LoadSceneCollision @ 0x31ec80 | CStreaming
 * CALLEE: LoadScene @ 0x3281b0 | CStreaming
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ClearSpaceForMissionEntity @ 0x32ff00 | CTheScripts
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: PlaceOnRoadProperly @ 0x32d840 | CBike
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetMessage @ 0x31dec0 | CHud
 * CALLEE: Resume @ 0x32f900 | CTimer
 * CALLEE: PassTime @ 0x4cd124 | CGameLogic
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetFadeColour @ 0x329ce0 | CCamera
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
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
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CGameLogic * | CGameLogic
 * TYPE: CPad * | CPad
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CBike * | CBike
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:1750
   DWARF DIE: 55d740
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CGameLogic::UpdateSkip(CGameLogic *this)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CVehicle *pCVar3;
  CPlayerPed *pCVar4;
  CBike *this_00;
  CAutomobile *this_01;
  CVehicle *pCVar5;
  CPad *pCVar6;
  CVector *posn;
  CMatrix *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CVector CVar12;
  
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if ((SkipState == 1) &&
     (CVar12 = FindPlayerCoors(-1), fVar10 = CVar12.super_RwV3d.y - SkipDestination.super_RwV3d.y,
     fVar8 = CVar12.super_RwV3d.x - SkipDestination.super_RwV3d.x,
     SQRT(fVar10 * fVar10 + fVar8 * fVar8) < 25.0)) {
    SkipState = 0;
    return;
  }
  switch(SkipState + -1) {
  case 0:
  case 3:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (SkipTimer + 35000 < CTimer::m_snTimeInMilliseconds) {
      SkipState = 0;
      return;
    }
    switch(SkipState + -1) {
    case 0:
    case 3:
      SkipCanBeActivated();
      return;
    case 1:
      goto switchD_004ce9c4_caseD_1;
    case 2:
      goto switchD_004ce9c4_caseD_2;
    default:
      break;
    }
  case 1:
switchD_004ce9c4_caseD_1:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (SkipTimer < CTimer::m_snTimeInMilliseconds) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: CVector2D Temp@[???] */
      CTimer::Suspend();
      CStreaming::LoadSceneCollision((CStreaming *)&SkipDestination,posn);
      CStreaming::LoadScene(&SkipDestination);
      CVar12 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar10 = SkipDestination.super_RwV3d.y - CVar12.super_RwV3d.y;
      fVar8 = SkipDestination.super_RwV3d.x - CVar12.super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      pCVar3 = FindPlayerVehicle(-1,false);
      if (pCVar3 == (CVehicle *)0x0) {
        pCVar4 = FindPlayerPed(-1);
        CTheScripts::ClearSpaceForMissionEntity(&SkipDestination,(CEntity *)pCVar4);
        pCVar4 = FindPlayerPed(-1);
        (*(pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
                  (SkipDestination.super_RwV3d.x,SkipDestination.super_RwV3d.y,
                   SkipDestination.super_RwV3d.z,pCVar4,0);
        fVar9 = CWorld::FindGroundZForCoord
                          (SkipDestination.super_RwV3d.x,SkipDestination.super_RwV3d.y);
        pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar7->tx;
        }
        (pCVar1->m_translate).super_RwV3d.z = fVar9 + 1.0;
      }
      else {
        pCVar3 = FindPlayerVehicle(-1,false);
        CTheScripts::ClearSpaceForMissionEntity(&SkipDestination,(CEntity *)pCVar3);
        pCVar3 = FindPlayerVehicle(-1,false);
        (*(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
                  (SkipDestination.super_RwV3d.x,SkipDestination.super_RwV3d.y,
                   SkipDestination.super_RwV3d.z,pCVar3,0);
        pCVar3 = FindPlayerVehicle(-1,false);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
        pCVar7 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar9 = (SkipDestinationOrientation * 3.1415927) / 180.0;
        if (pCVar7 == (CMatrix *)0x0) {
          (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar9;
        }
        else {
          CMatrix::SetRotateZOnly(pCVar7,fVar9);
        }
        pCVar3 = FindPlayerVehicle(-1,false);
        iVar2 = pCVar3->m_baseVehicleType;
        this_00 = (CBike *)FindPlayerVehicle(-1,false);
        if (iVar2 == 9) {
          CBike::PlaceOnRoadProperly(this_00);
        }
        else if ((this_00->super_CVehicle).m_baseVehicleType == 0) {
          this_01 = (CAutomobile *)FindPlayerVehicle(-1,false);
          CAutomobile::PlaceOnRoadProperly(this_01);
        }
        pCVar3 = FindPlayerVehicle(-1,false);
        pCVar5 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar7 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
        fVar9 = pCVar7->yy;
        fVar11 = pCVar7->zy;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
        (pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = pCVar7->xy * 0.4;
        (pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar9 * 0.4;
        (pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar11 * 0.4;
        pCVar3 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
        pCVar7 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar7 == (CMatrix *)0x0) {
          fVar9 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
        }
        else {
                    /* Begin: inline float ATan2(float y, float x) */
          fVar9 = atan2f(-pCVar7->xy,pCVar7->yy);
        }
        TheCamera.Cams[TheCamera.ActiveCam].Beta = fVar9 + -1.5707964;
      }
      SkipTimer = CTimer::m_snTimeInMilliseconds + 0x5dc;
      CHud::SetMessage((GxtChar *)0x0);
      CTimer::Resume();
      PassTime((int)(SQRT(fVar10 * fVar10 + fVar8 * fVar8) / 20.0 + 23.0));
      if (SkipToBeFinishedByScript == false) {
        CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
        CCamera::Fade(&TheCamera,1.5,1);
        SkipState = 3;
      }
      else {
        SkipState = 5;
LAB_004cecc4:
        pCVar6 = CPad::GetPad(0);
                    /* Begin: inline void EnableControlsShortCut(CPad * this) */
        pCVar6->DisablePlayerControls = pCVar6->DisablePlayerControls & 0xfeff;
      }
    }
    break;
  case 2:
switchD_004ce9c4_caseD_2:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds <= SkipTimer) {
      return;
    }
    SkipState = 0;
    goto LAB_004cecc4;
  default:
    break;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ce968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x4ce96c` | **CBRANCH** | `` | `(ram, 0x4ce9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4ce974` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x4ce974` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4ce974` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4ce974` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4ce974` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4ce974` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4ce974` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4ce974` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ce974` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ce974` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ce974` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ce974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ce984` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xa82120, 4)` | Floating-point subtraction |
| 15 | `0x4ce988` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xa8211c, 4)` | Floating-point subtraction |
| 16 | `0x4ce98c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 17 | `0x4ce990` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 18 | `0x4ce990` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x4ce994` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 20 | `0x4ce99c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 21 | `0x4ce9a0` | **CBRANCH** | `` | `(ram, 0x4ce9f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4ce9a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa8212c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x4ce9a8` | **MULTIEQUAL** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (ram, 0xa8211c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4ce9a8` | **MULTIEQUAL** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (ram, 0xa82120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4ce9a8` | **MULTIEQUAL** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (ram, 0xa82124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4ce9a8` | **MULTIEQUAL** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (ram, 0xa82128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4ce9a8` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4ce9a8` | **MULTIEQUAL** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (ram, 0xa82130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4ce9a8` | **MULTIEQUAL** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (ram, 0xa82140, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4ce9a8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4ce9a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4ce9c4` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 33 | `0x4ce9e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa82130, 4), (const, 0x88b8, 4)` | Integer addition |
| 34 | `0x4ce9ec` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 35 | `0x4ce9ec` | **CBRANCH** | `` | `(ram, 0x4ce9f8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4cea10` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 37 | `0x4cea24` | **CALL** | `` | `(ram, 0x4cf348, 8)` | Direct function call |
| 38 | `0x4cea24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x4cea24` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4cea24` | **COPY** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4)` | Direct copy/assignment of a value |
| 41 | `0x4cea24` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cea24` | **COPY** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4)` | Direct copy/assignment of a value |
| 43 | `0x4cea24` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4cea24` | **COPY** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4)` | Direct copy/assignment of a value |
| 45 | `0x4cea24` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4cea24` | **COPY** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4)` | Direct copy/assignment of a value |
| 47 | `0x4cea24` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4cea24` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 49 | `0x4cea24` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4cea24` | **COPY** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4)` | Direct copy/assignment of a value |
| 51 | `0x4cea24` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4cea24` | **COPY** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1)` | Direct copy/assignment of a value |
| 53 | `0x4cea24` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4cea24` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 55 | `0x4cea24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4cea24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 57 | `0x4cea44` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0xa82130, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 58 | `0x4cea44` | **CBRANCH** | `` | `(ram, 0x4cecdc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4cea48` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 60 | `0x4cea48` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4cea48` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4cea48` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4cea48` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4cea48` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4cea48` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4cea48` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4cea48` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4cea48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4cea48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4cea58` | **CALL** | `` | `(ram, 0x31ec80, 8), (unique, 0x10000535, 8), (register, 0x4008, 8)` | Direct function call |
| 71 | `0x4cea58` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4cea58` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4cea58` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4cea58` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4cea58` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4cea58` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4cea58` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4cea58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4cea58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4cea58` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xa8211c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4cea58` | **CAST** | `(unique, 0x10000535, 8)` | `(unique, 0x10000173, 8)` | Type cast without changing bit representation |
| 82 | `0x4cea60` | **CALL** | `` | `(ram, 0x3281b0, 8), (unique, 0x1000017b, 8)` | Direct function call |
| 83 | `0x4cea60` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4cea60` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4cea60` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4cea60` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4cea60` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4cea60` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4cea60` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4cea60` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4cea60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4cea60` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0xa8211c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4cea68` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 94 | `0x4cea68` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x4cea68` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x4cea68` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4cea68` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4cea68` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4cea68` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4cea68` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4cea68` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4cea68` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4cea68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4cea68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4cea78` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xa82120, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 106 | `0x4cea7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xa8211c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 107 | `0x4cea80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 108 | `0x4cea84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x4cea84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x4cea88` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 111 | `0x4cea8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 112 | `0x4cea8c` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4cea8c` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4cea8c` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4cea8c` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4cea8c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4cea8c` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4cea8c` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4cea8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4cea8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4cea90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x4cea90` | **CBRANCH** | `` | `(ram, 0x4ceb3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4cea9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 124 | `0x4cea9c` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4cea9c` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4cea9c` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4cea9c` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4cea9c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4cea9c` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4cea9c` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4cea9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4cea9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4ceaa8` | **CALL** | `` | `(ram, 0x32ff00, 8), (unique, 0x10000183, 8), (unique, 0x1000054d, 8)` | Direct function call |
| 134 | `0x4ceaa8` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4ceaa8` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4ceaa8` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4ceaa8` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4ceaa8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4ceaa8` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4ceaa8` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4ceaa8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4ceaa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4ceaa8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0xa8211c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4ceaa8` | **CAST** | `(unique, 0x1000054d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 145 | `0x4ceab4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 146 | `0x4ceab4` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4ceab4` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4ceab4` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4ceab4` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4ceab4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4ceab4` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4ceab4` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4ceab4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4ceab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4ceab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fb, 8)` | Load value from memory address |
| 156 | `0x4ceab8` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4ceab8` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4ceab8` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4ceab8` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4ceac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x4ceac8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4ceacc` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0xa8211c, 4), (ram, 0xa82120, 4), (ram, ...` | Indirect (virtual/computed) function call |
| 163 | `0x4ceacc` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4ceacc` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4ceacc` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4ceacc` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4ceacc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4ceacc` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4ceacc` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4ceacc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4ceacc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4cead8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 173 | `0x4cead8` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4cead8` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4cead8` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4cead8` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4cead8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4cead8` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4cead8` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4cead8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4cead8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4ceaf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x4ceaf8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4ceaf8` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4ceaf8` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4ceaf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4ceafc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xa82128, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 188 | `0x4ceb00` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 189 | `0x4ceb04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 190 | `0x4ceb04` | **CBRANCH** | `` | `(ram, 0x4ceba4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x4ceb0c` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4040, 8), (register, 0x5000, 4)` | Direct function call |
| 192 | `0x4ceb0c` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4ceb0c` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4ceb0c` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4ceb0c` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4ceb0c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4ceb0c` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4ceb0c` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4ceb0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4ceb0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4ceb10` | **BRANCH** | `` | `(ram, 0x4ceba8, 1)` | Unconditional jump to target address |
| 202 | `0x4ceb30` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (ram, 0xa82130, 4)` | Unsigned integer less-than-or-equal (<=) |
| 203 | `0x4ceb30` | **CBRANCH** | `` | `(ram, 0x4cecdc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4ceb34` | **COPY** | `(ram, 0xa8212c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x4ceb38` | **BRANCH** | `` | `(ram, 0x4cecc4, 1)` | Unconditional jump to target address |
| 206 | `0x4ceb40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 207 | `0x4ceb40` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4ceb40` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4ceb40` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4ceb40` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4ceb40` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4ceb40` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4ceb40` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4ceb40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4ceb40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4ceb4c` | **CALL** | `` | `(ram, 0x32ff00, 8), (unique, 0x1000018b, 8), (unique, 0x1000053d, 8)` | Direct function call |
| 217 | `0x4ceb4c` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4ceb4c` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4ceb4c` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4ceb4c` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4ceb4c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4ceb4c` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4ceb4c` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4ceb4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4ceb4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4ceb4c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0xa8211c, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4ceb4c` | **CAST** | `(unique, 0x1000053d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 228 | `0x4ceb54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 229 | `0x4ceb54` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4ceb54` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4ceb54` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4ceb54` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4ceb54` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4ceb54` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4ceb54` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4ceb54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4ceb54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4ceb58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000513, 8)` | Load value from memory address |
| 239 | `0x4ceb58` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4ceb58` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4ceb58` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4ceb58` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4ceb58` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4ceb68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x4ceb68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x4ceb6c` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0xa8211c, 4), (ram, 0xa82120, 4), (ram, ...` | Indirect (virtual/computed) function call |
| 247 | `0x4ceb6c` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4ceb6c` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4ceb6c` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4ceb6c` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4ceb6c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4ceb6c` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4ceb6c` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4ceb6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4ceb6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4ceb74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (ram, 0xa8211c, 4), (ram, 0xa82120, 4)` | Direct function call |
| 257 | `0x4ceb74` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4ceb74` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4ceb74` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4ceb74` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4ceb74` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4ceb74` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4ceb74` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4ceb74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4ceb74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4ceb80` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 267 | `0x4ceb84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 268 | `0x4ceb84` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4ceb84` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4ceb84` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4ceb84` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4ceb84` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4ceb84` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4ceb84` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4ceb84` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4ceb84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4ceb88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x4ceb88` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4ceb88` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4ceb88` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4ceb88` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4ceb88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4ceb8c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4ceb8c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4ceb8c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4ceb8c` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4ceb8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4ceb90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4ceb94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 290 | `0x4ceb98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x4ceb98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000525, 8), (unique, 0x1000052d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4ceb98` | **COPY** | `(unique, 0x10000525, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 293 | `0x4ceb98` | **COPY** | `(unique, 0x1000052d, 8)` | `(unique, 0x10000545, 8)` | Direct copy/assignment of a value |
| 294 | `0x4ceb98` | **CAST** | `(unique, 0x10000545, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 295 | `0x4ceb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 296 | `0x4ceb9c` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4ceb9c` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4ceb9c` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4ceb9c` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4ceb9c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4ceb9c` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4ceb9c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4ceb9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4ceb9c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4ceb9c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4ceb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4ceba0` | **BRANCH** | `` | `(ram, 0x4cec7c, 1)` | Unconditional jump to target address |
| 308 | `0x4ceba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 309 | `0x4ceba4` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4ceba4` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4ceba4` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4ceba4` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4ceba4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4ceba4` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4ceba4` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4ceba4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4ceba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4ceba4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4ceba4` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4ceba4` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4ceba4` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4ceba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002eb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4ceba8` | **MULTIEQUAL** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (ram, 0xa8211c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4ceba8` | **MULTIEQUAL** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (ram, 0xa82120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x4ceba8` | **MULTIEQUAL** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (ram, 0xa82124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4ceba8` | **MULTIEQUAL** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (ram, 0xa82128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4ceba8` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4ceba8` | **MULTIEQUAL** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (ram, 0xa82130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4ceba8` | **MULTIEQUAL** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (ram, 0xa82140, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4ceba8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4ceba8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4cebb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 333 | `0x4cebb0` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4cebb0` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4cebb0` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4cebb0` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4cebb0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4cebb0` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4cebb0` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4cebb0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4cebb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4cebb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 343 | `0x4cebb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4cebc0` | **CALL** | `(unique, 0x10000555, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 345 | `0x4cebc0` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4cebc0` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4cebc0` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4cebc0` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4cebc0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4cebc0` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4cebc0` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4cebc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4cebc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4cebc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000555, 8)` | Type cast without changing bit representation |
| 355 | `0x4cebc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 356 | `0x4cebc8` | **CBRANCH** | `` | `(ram, 0x4cebd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x4cebcc` | **CALL** | `` | `(ram, 0x32d840, 8), (register, 0x4000, 8)` | Direct function call |
| 358 | `0x4cebcc` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4cebcc` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4cebcc` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4cebcc` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4cebcc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4cebcc` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4cebcc` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4cebcc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4cebcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4cebd0` | **BRANCH** | `` | `(ram, 0x4cebec, 1)` | Unconditional jump to target address |
| 368 | `0x4cebd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 369 | `0x4cebd4` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4cebd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030b, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4cebd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 372 | `0x4cebd8` | **CBRANCH** | `` | `(ram, 0x4cebec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 373 | `0x4cebe4` | **CALL** | `(unique, 0x1000055d, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 374 | `0x4cebe4` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4cebe4` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4cebe4` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4cebe4` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4cebe4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4cebe4` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4cebe4` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4cebe4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4cebe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4cebe4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000055d, 8)` | Type cast without changing bit representation |
| 384 | `0x4cebe8` | **CALL** | `` | `(ram, 0x32f7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 385 | `0x4cebe8` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4cebe8` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4cebe8` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4cebe8` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4cebe8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4cebe8` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4cebe8` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4cebe8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4cebe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4cebec` | **MULTIEQUAL** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (ram, 0xa8211c, 4), (ram, 0xa8211c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4cebec` | **MULTIEQUAL** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (ram, 0xa82120, 4), (ram, 0xa82120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4cebec` | **MULTIEQUAL** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (ram, 0xa82124, 4), (ram, 0xa82124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4cebec` | **MULTIEQUAL** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (ram, 0xa82128, 4), (ram, 0xa82128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4cebec` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4cebec` | **MULTIEQUAL** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (ram, 0xa82130, 4), (ram, 0xa82130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4cebec` | **MULTIEQUAL** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (ram, 0xa82140, 1), (ram, 0xa82140, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4cebec` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4cebec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4cebf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 404 | `0x4cebf4` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4cebf4` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4cebf4` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4cebf4` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4cebf4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4cebf4` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4cebf4` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4cebf4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4cebf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4cec04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 414 | `0x4cec04` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4cec04` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4cec04` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4cec04` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4cec04` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4cec04` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4cec04` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4cec04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4cec04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4cec08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x4cec08` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4cec08` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4cec08` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4cec08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000343, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4cec18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 429 | `0x4cec18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 430 | `0x4cec18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4cec18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4cec1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x4cec1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4cec24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 435 | `0x4cec28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 436 | `0x4cec2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 437 | `0x4cec30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8), (register, 0x5020, 4)` | Store value to memory address |
| 438 | `0x4cec30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 439 | `0x4cec30` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4cec30` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4cec30` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4cec30` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4cec30` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4cec30` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4cec30` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4cec30` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4cec30` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4cec30` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4cec30` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4cec30` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4cec30` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4cec30` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4cec30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4cec30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4cec30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4cec30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4cec30` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4cec30` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4cec30` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4cec30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000373, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4cec30` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000038b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4cec30` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4cec30` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4cec30` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4cec34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 466 | `0x4cec34` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4cec34` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4cec34` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4cec34` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4cec34` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4cec34` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4cec34` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4cec34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4cec34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4cec34` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x4cec34` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003cb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4cec34` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x4cec34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4cec38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 480 | `0x4cec38` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4cec38` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4cec38` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4cec38` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4cec38` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4cec38` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4cec38` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4cec38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4cec38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4cec3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 490 | `0x4cec3c` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x4cec3c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4cec3c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4cec3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000423, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4cec40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 495 | `0x4cec40` | **CBRANCH** | `` | `(ram, 0x4cec54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 496 | `0x4cec44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 497 | `0x4cec44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 498 | `0x4cec44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x4cec44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4cec48` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 501 | `0x4cec4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 502 | `0x4cec4c` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4cec4c` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4cec4c` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4cec4c` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4cec4c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4cec4c` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4cec4c` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4cec4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4cec4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4cec50` | **BRANCH** | `` | `(ram, 0x4cec58, 1)` | Unconditional jump to target address |
| 512 | `0x4cec54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 513 | `0x4cec54` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4cec54` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x4cec54` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4cec54` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x1000046b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4cec54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4cec58` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4cec58` | **MULTIEQUAL** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (ram, 0xa8211c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4cec58` | **MULTIEQUAL** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (ram, 0xa82120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4cec58` | **MULTIEQUAL** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (ram, 0xa82124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4cec58` | **MULTIEQUAL** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (ram, 0xa82128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4cec58` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4cec58` | **MULTIEQUAL** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (ram, 0xa82140, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4cec58` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4cec58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4cec6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 528 | `0x4cec70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 529 | `0x4cec78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 530 | `0x4cec78` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4cec78` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4cec78` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4cec78` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4cec78` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4cec78` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4cec78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4cec78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4cec78` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4cec78` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100001a3, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x4cec78` | **PTRADD** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004b3, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x4cec78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c3, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x4cec7c` | **MULTIEQUAL** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (ram, 0xa8211c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x4cec7c` | **MULTIEQUAL** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (ram, 0xa82120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x4cec7c` | **MULTIEQUAL** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (ram, 0xa82124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x4cec7c` | **MULTIEQUAL** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (ram, 0xa82128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x4cec7c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x4cec7c` | **MULTIEQUAL** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (ram, 0xa82140, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x4cec7c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x4cec7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x4cec84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x5dc, 4)` | Integer addition |
| 551 | `0x4cec8c` | **CALL** | `` | `(ram, 0x31dec0, 8), (const, 0x0, 8)` | Direct function call |
| 552 | `0x4cec8c` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4cec8c` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4cec8c` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4cec8c` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4cec8c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4cec8c` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(unique, 0x22f00, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4cec8c` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4cec8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4cec8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4cec90` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 562 | `0x4cec90` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4cec90` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4cec90` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4cec90` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4cec90` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4cec90` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4cec90` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4cec90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4cec90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4cec98` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 572 | `0x4ceca0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41b80000, 4)` | Floating-point addition |
| 573 | `0x4ceca4` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 574 | `0x4ceca8` | **CALL** | `` | `(ram, 0x4cd124, 8), (register, 0x4000, 4)` | Direct function call |
| 575 | `0x4ceca8` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4ceca8` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4ceca8` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4ceca8` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4ceca8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4ceca8` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4ceca8` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4ceca8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4ceca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4cecb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82140, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 585 | `0x4cecb8` | **CBRANCH** | `` | `(ram, 0x4cecf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 586 | `0x4cecc0` | **COPY** | `(ram, 0xa8212c, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 587 | `0x4cecc4` | **MULTIEQUAL** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (ram, 0xa8211c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x4cecc4` | **MULTIEQUAL** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (ram, 0xa82120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x4cecc4` | **MULTIEQUAL** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (ram, 0xa82124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x4cecc4` | **MULTIEQUAL** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (ram, 0xa82128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x4cecc4` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x4cecc4` | **MULTIEQUAL** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (ram, 0xa82130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x4cecc4` | **MULTIEQUAL** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (ram, 0xa82140, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x4cecc4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x4cecc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x4cecc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 597 | `0x4cecc8` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4cecc8` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4cecc8` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4cecc8` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4cecc8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4cecc8` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4cecc8` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4cecc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4cecc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4ceccc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 607 | `0x4ceccc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4cecd4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfeff, 2)` | Bitwise AND |
| 609 | `0x4cecd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 610 | `0x4cecd8` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4cecd8` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4cecd8` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4cecd8` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4cecd8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4cecd8` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4cecd8` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4cecd8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4cecd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4cecd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x4cecdc` | **MULTIEQUAL** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (ram, 0xa8211c, 4), (ram, 0xa8211c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x4cecdc` | **MULTIEQUAL** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (ram, 0xa82120, 4), (ram, 0xa82120, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4cecdc` | **MULTIEQUAL** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (ram, 0xa82124, 4), (ram, 0xa82124, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x4cecdc` | **MULTIEQUAL** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (ram, 0xa82128, 4), (ram, 0xa82128, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x4cecdc` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x4cecdc` | **MULTIEQUAL** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (ram, 0xa82130, 4), (ram, 0xa82130, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x4cecdc` | **MULTIEQUAL** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (ram, 0xa82140, 1), (ram, 0xa82140, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x4cecdc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x4cecdc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x4cecec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 630 | `0x4cecec` | **COPY** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4)` | Direct copy/assignment of a value |
| 631 | `0x4cecec` | **COPY** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4)` | Direct copy/assignment of a value |
| 632 | `0x4cecec` | **COPY** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4)` | Direct copy/assignment of a value |
| 633 | `0x4cecec` | **COPY** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4)` | Direct copy/assignment of a value |
| 634 | `0x4cecec` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 635 | `0x4cecec` | **COPY** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4)` | Direct copy/assignment of a value |
| 636 | `0x4cecec` | **COPY** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1)` | Direct copy/assignment of a value |
| 637 | `0x4cecec` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 638 | `0x4cecec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 639 | `0x4cecec` | **COPY** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4)` | Direct copy/assignment of a value |
| 640 | `0x4cecec` | **COPY** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4)` | Direct copy/assignment of a value |
| 641 | `0x4cecec` | **COPY** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4)` | Direct copy/assignment of a value |
| 642 | `0x4cecec` | **COPY** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4)` | Direct copy/assignment of a value |
| 643 | `0x4cecec` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 644 | `0x4cecec` | **COPY** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4)` | Direct copy/assignment of a value |
| 645 | `0x4cecec` | **COPY** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1)` | Direct copy/assignment of a value |
| 646 | `0x4cecec` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 647 | `0x4cecec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 648 | `0x4cecec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 649 | `0x4cecec` | **COPY** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4)` | Direct copy/assignment of a value |
| 650 | `0x4cecec` | **COPY** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4)` | Direct copy/assignment of a value |
| 651 | `0x4cecec` | **COPY** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4)` | Direct copy/assignment of a value |
| 652 | `0x4cecec` | **COPY** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4)` | Direct copy/assignment of a value |
| 653 | `0x4cecec` | **COPY** | `(ram, 0xa8212c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 654 | `0x4cecec` | **COPY** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4)` | Direct copy/assignment of a value |
| 655 | `0x4cecec` | **COPY** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1)` | Direct copy/assignment of a value |
| 656 | `0x4cecec` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 657 | `0x4cecec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 658 | `0x4cecec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 659 | `0x4cecec` | **COPY** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4)` | Direct copy/assignment of a value |
| 660 | `0x4cecec` | **COPY** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4)` | Direct copy/assignment of a value |
| 661 | `0x4cecec` | **COPY** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4)` | Direct copy/assignment of a value |
| 662 | `0x4cecec` | **COPY** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4)` | Direct copy/assignment of a value |
| 663 | `0x4cecec` | **COPY** | `(ram, 0xa8212c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 664 | `0x4cecec` | **COPY** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4)` | Direct copy/assignment of a value |
| 665 | `0x4cecec` | **COPY** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1)` | Direct copy/assignment of a value |
| 666 | `0x4cecec` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 667 | `0x4cecec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 668 | `0x4cecec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 669 | `0x4ced08` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x10000193, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 670 | `0x4ced08` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4ced08` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4ced08` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4ced08` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4ced08` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4ced08` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4ced08` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4ced08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4ced08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4ced08` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x4ced18` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x1000019b, 8), (const, 0x3fc00000, 4), ...` | Direct function call |
| 681 | `0x4ced18` | **INDIRECT** | `(ram, 0xa8211c, 4)` | `(ram, 0xa8211c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4ced18` | **INDIRECT** | `(ram, 0xa82120, 4)` | `(ram, 0xa82120, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4ced18` | **INDIRECT** | `(ram, 0xa82124, 4)` | `(ram, 0xa82124, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4ced18` | **INDIRECT** | `(ram, 0xa82128, 4)` | `(ram, 0xa82128, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4ced18` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4ced18` | **INDIRECT** | `(ram, 0xa82130, 4)` | `(ram, 0xa82130, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4ced18` | **INDIRECT** | `(ram, 0xa82140, 1)` | `(ram, 0xa82140, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4ced18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4ced18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4ced18` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x4ced20` | **COPY** | `(ram, 0xa8212c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 692 | `0x4ced24` | **BRANCH** | `` | `(ram, 0x4cecdc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | ? | — | 745 | 752 | 7 |
| fVar9 | (register, 0x5000, 4) | ? | — | 446 | 694 | 248 |
| fVar9 | (register, 0x5000, 4) | ? | — | 587 | 1977 | 1390 |
| fVar9 | (register, 0x5000, 4) | ? | — | 571 | 1977 | 1406 |
| fVar9 | (register, 0x5000, 4) | ? | — | 676 | 1977 | 1301 |
| fVar9 | (register, 0x5040, 4) | ? | — | 513 | 531 | 18 |
| fVar8 | (register, 0x5000, 4) | ? | — | 70 | 80 | 10 |
| fVar8 | (register, 0x5000, 4) | ? | — | 349 | 359 | 10 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 760 | 3942 | 3182 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 440 | 455 | 15 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 497 | 3970 | 3473 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 550 | 3997 | 3447 |
| posn | (register, 0x4008, 8) | ? | — | 322 | 1579 | 1257 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 49 | 897 | 848 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 328 | 901 | 573 |
| fVar11 | (register, 0x5060, 4) | ? | — | 519 | 536 | 17 |
| fVar10 | (register, 0x5020, 4) | ? | — | 65 | 75 | 10 |
| fVar10 | (register, 0x5020, 4) | ? | — | 344 | 354 | 10 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 697 | 4086 | 3389 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 704 | 3923 | 3219 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 758 | 3933 | 3175 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 367 | 368 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 374 | 4088 | 3714 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 383 | 3915 | 3532 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 415 | 3948 | 3533 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 461 | 3957 | 3496 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 489 | 3982 | 3493 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 548 | 3998 | 3450 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 463 | 475 | 12 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1066 | 3943 | 2877 |
| pCVar1 | (unique, 0x10000525, 8) | ? | — | 1066 | 4083 | 3017 |
| pCVar1 | (unique, 0x1000052d, 8) | ? | — | 1066 | 4084 | 3018 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar6 | (register, 0x4000, 8) | ? | — | 281 | 4009 | 3728 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 495 | 3961 | 3466 |
| this_01 | (register, 0x4000, 8) | ? | — | 692 | 4090 | 3398 |
| this_00 | (register, 0x4000, 8) | ? | — | 483 | 4089 | 3606 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGameLogic * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | 0x4cec58 | FLOAT_ADD@0x4cec70 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4ceb98 | PTRSUB@0x4ceb9c |

### SSA Def-Use Graph

Nodes: 37 | Edges: 94

## Decompiler AST

Nodes: 1419 | Edges: 1418

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ce948 | — |
| block_1 | BlockNode | B1 | 0x4ce970 | — |
| block_2 | BlockNode | B2 | 0x4ce9f0 | — |
| block_3 | BlockNode | B3 | 0x4ce9a8 | — |
| block_4 | BlockNode | B4 | 0x4ce9c8 | — |
| block_5 | BlockNode | B5 | 0x4ce9f0 | — |
| block_6 | BlockNode | B6 | 0x4ce9f8 | — |
| block_7 | BlockNode | B7 | 0x4ceb14 | — |
| block_8 | BlockNode | B8 | 0x4cecdc | — |
| block_9 | BlockNode | B9 | 0x4ceb34 | — |
| block_10 | BlockNode | B10 | 0x4cea28 | — |
| block_11 | BlockNode | B11 | 0x4cea48 | — |
| block_12 | BlockNode | B12 | 0x4ceb3c | — |
| block_13 | BlockNode | B13 | 0x4ceb98 | — |
| block_14 | BlockNode | B14 | 0x4ceb98 | — |
| block_15 | BlockNode | B15 | 0x4cea94 | — |
| block_16 | BlockNode | B16 | 0x4ceba4 | — |
| block_17 | BlockNode | B17 | 0x4ceb08 | — |
| block_18 | BlockNode | B18 | 0x4ceba8 | — |
| block_19 | BlockNode | B19 | 0x4cebd4 | — |
| block_20 | BlockNode | B20 | 0x4cebdc | — |
| block_21 | BlockNode | B21 | 0x4cebcc | — |
| block_22 | BlockNode | B22 | 0x4cebec | — |
| block_23 | BlockNode | B23 | 0x4cec54 | — |
| block_24 | BlockNode | B24 | 0x4cec44 | — |
| block_25 | BlockNode | B25 | 0x4cec58 | — |
| block_26 | BlockNode | B26 | 0x4cec7c | — |
| block_27 | BlockNode | B27 | 0x4cecf0 | — |
| block_28 | BlockNode | B28 | 0x4cecbc | — |
| block_29 | BlockNode | B29 | 0x4cecc4 | — |
| block_30 | BlockNode | B30 | 0x4cecdc | — |
| block_31 | BlockNode | B31 | 0x4cea14 | — |
| stmt_0 | StmtNode | assignment | 0x4ce968 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa8212c, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4ce96c | 1 |
| expr_3 | ExprNode | None (ram, 0x4ce9a8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4ce974 | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ce974 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ce974 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ce974 | 5 |
| expr_11 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ce974 | 6 |
| expr_13 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ce974 | 7 |
| expr_15 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ce974 | 8 |
| expr_17 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ce974 | 9 |
| expr_19 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ce974 | 10 |
| expr_21 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ce974 | 11 |
| expr_23 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ce974 | 12 |
| expr_25 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ce974 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ce984 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xa82120, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ce988 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xa8211c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ce98c | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ce990 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ce990 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ce994 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ce99c | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41c80000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4ce9a0 | 21 |
| expr_43 | ExprNode | None (ram, 0x4ce9f0, 1), (register, 0x100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ce9a8 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa8212c, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ce9a8 | 23 |
| expr_47 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (ram, 0xa8211c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ce9a8 | 24 |
| expr_49 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (ram, 0xa82120, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ce9a8 | 25 |
| expr_51 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (ram, 0xa82124, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ce9a8 | 26 |
| expr_53 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (ram, 0xa82128, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ce9a8 | 27 |
| expr_55 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ce9a8 | 28 |
| expr_57 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (ram, 0xa82130, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ce9a8 | 29 |
| expr_59 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (ram, 0xa82140, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ce9a8 | 30 |
| expr_61 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ce9a8 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4ce9c4 | 32 |
| expr_65 | ExprNode | None (unique, 0x78c00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ce9e4 | 33 |
| expr_67 | ExprNode | (unique, 0x23d00, 4) (ram, 0xa82130, 4), (const, 0x88b8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ce9ec | 34 |
| expr_69 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4ce9ec | 35 |
| expr_71 | ExprNode | None (ram, 0x4ce9f8, 1), (unique, 0x2000, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x4cea10 | 36 |
| expr_73 | ExprNode | None (unique, 0x78c00, 4) | — | — |
| stmt_74 | StmtNode | call | 0x4cea24 | 37 |
| expr_75 | ExprNode | None (ram, 0x4cf348, 8) | — | — |
| stmt_76 | StmtNode | return | 0x4cea24 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cea24 | 39 |
| expr_79 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x335, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cea24 | 40 |
| expr_81 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cea24 | 41 |
| expr_83 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x335, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cea24 | 42 |
| expr_85 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cea24 | 43 |
| expr_87 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x335, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cea24 | 44 |
| expr_89 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cea24 | 45 |
| expr_91 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x335, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cea24 | 46 |
| expr_93 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cea24 | 47 |
| expr_95 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x335, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cea24 | 48 |
| expr_97 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cea24 | 49 |
| expr_99 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x335, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cea24 | 50 |
| expr_101 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cea24 | 51 |
| expr_103 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x335, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cea24 | 52 |
| expr_105 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cea24 | 53 |
| expr_107 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x335, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cea24 | 54 |
| expr_109 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cea24 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x335, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cea24 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cea44 | 57 |
| expr_115 | ExprNode | (unique, 0x2000, 1) (ram, 0xa82130, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4cea44 | 58 |
| expr_117 | ExprNode | None (ram, 0x4cecdc, 1), (unique, 0x2000, 1) | — | — |
| stmt_118 | StmtNode | call | 0x4cea48 | 59 |
| expr_119 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cea48 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x13c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cea48 | 61 |
| expr_123 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x13c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cea48 | 62 |
| expr_125 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x13c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cea48 | 63 |
| expr_127 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x13c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cea48 | 64 |
| expr_129 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x13c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cea48 | 65 |
| expr_131 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x13c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cea48 | 66 |
| expr_133 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x13c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cea48 | 67 |
| expr_135 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x13c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cea48 | 68 |
| expr_137 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x13c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cea48 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13c, 4) | — | — |
| stmt_140 | StmtNode | call | 0x4cea58 | 70 |
| expr_141 | ExprNode | None (ram, 0x31ec80, 8), (unique, 0x10000535, 8), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cea58 | 71 |
| expr_143 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x142, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cea58 | 72 |
| expr_145 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x142, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cea58 | 73 |
| expr_147 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x142, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cea58 | 74 |
| expr_149 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x142, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cea58 | 75 |
| expr_151 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x142, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cea58 | 76 |
| expr_153 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x142, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cea58 | 77 |
| expr_155 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x142, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cea58 | 78 |
| expr_157 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x142, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cea58 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x142, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cea58 | 80 |
| expr_161 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0xa8211c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cea58 | 81 |
| expr_163 | ExprNode | (unique, 0x10000535, 8) (unique, 0x10000173, 8) | — | — |
| stmt_164 | StmtNode | call | 0x4cea60 | 82 |
| expr_165 | ExprNode | None (ram, 0x3281b0, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cea60 | 83 |
| expr_167 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x145, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cea60 | 84 |
| expr_169 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x145, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cea60 | 85 |
| expr_171 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x145, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cea60 | 86 |
| expr_173 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x145, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cea60 | 87 |
| expr_175 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x145, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cea60 | 88 |
| expr_177 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x145, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cea60 | 89 |
| expr_179 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x145, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cea60 | 90 |
| expr_181 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x145, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4cea60 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x145, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cea60 | 92 |
| expr_185 | ExprNode | (unique, 0x1000017b, 8) (const, 0x0, 8), (const, 0xa8211c, 8) | — | — |
| stmt_186 | StmtNode | call | 0x4cea68 | 93 |
| expr_187 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cea68 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cea68 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cea68 | 96 |
| expr_193 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x148, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cea68 | 97 |
| expr_195 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x148, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cea68 | 98 |
| expr_197 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x148, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cea68 | 99 |
| expr_199 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x148, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cea68 | 100 |
| expr_201 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x148, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cea68 | 101 |
| expr_203 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x148, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4cea68 | 102 |
| expr_205 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x148, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cea68 | 103 |
| expr_207 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x148, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4cea68 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x148, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cea78 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (ram, 0xa82120, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cea7c | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (ram, 0xa8211c, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4cea80 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cea84 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cea84 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4cea88 | 110 |
| expr_221 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | call | 0x4cea8c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_224 | StmtNode | assignment | 0x4cea8c | 112 |
| expr_225 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x16f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cea8c | 113 |
| expr_227 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x16f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4cea8c | 114 |
| expr_229 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x16f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4cea8c | 115 |
| expr_231 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x16f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cea8c | 116 |
| expr_233 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x16f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4cea8c | 117 |
| expr_235 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x16f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4cea8c | 118 |
| expr_237 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x16f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cea8c | 119 |
| expr_239 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x16f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cea8c | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4cea90 | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x4cea90 | 122 |
| expr_245 | ExprNode | None (ram, 0x4ceb3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | call | 0x4cea9c | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_248 | StmtNode | assignment | 0x4cea9c | 124 |
| expr_249 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x176, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cea9c | 125 |
| expr_251 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x176, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4cea9c | 126 |
| expr_253 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x176, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4cea9c | 127 |
| expr_255 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x176, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4cea9c | 128 |
| expr_257 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x176, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4cea9c | 129 |
| expr_259 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x176, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4cea9c | 130 |
| expr_261 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x176, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4cea9c | 131 |
| expr_263 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x176, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4cea9c | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x176, 4) | — | — |
| stmt_266 | StmtNode | call | 0x4ceaa8 | 133 |
| expr_267 | ExprNode | None (ram, 0x32ff00, 8), (unique, 0x10000183, 8), (unique, 0x1000054d, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ceaa8 | 134 |
| expr_269 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x17a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ceaa8 | 135 |
| expr_271 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x17a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ceaa8 | 136 |
| expr_273 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x17a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ceaa8 | 137 |
| expr_275 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x17a, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ceaa8 | 138 |
| expr_277 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x17a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ceaa8 | 139 |
| expr_279 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x17a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ceaa8 | 140 |
| expr_281 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x17a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ceaa8 | 141 |
| expr_283 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x17a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ceaa8 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ceaa8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000183, 8) (const, 0x0, 8), (const, 0xa8211c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ceaa8 | 144 |
| expr_289 | ExprNode | (unique, 0x1000054d, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | call | 0x4ceab4 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_292 | StmtNode | assignment | 0x4ceab4 | 146 |
| expr_293 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x17f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ceab4 | 147 |
| expr_295 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x17f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ceab4 | 148 |
| expr_297 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x17f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ceab4 | 149 |
| expr_299 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x17f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ceab4 | 150 |
| expr_301 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x17f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ceab4 | 151 |
| expr_303 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x17f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ceab4 | 152 |
| expr_305 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x17f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ceab4 | 153 |
| expr_307 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x17f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ceab4 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17f, 4) | — | — |
| stmt_310 | StmtNode | load | 0x4ceab8 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004fb, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ceab8 | 156 |
| expr_313 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ceab8 | 157 |
| expr_315 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ceab8 | 158 |
| expr_317 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004d3, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ceab8 | 159 |
| expr_319 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x100004eb, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x4ceac8 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ceac8 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | call | 0x4ceacc | 162 |
| expr_325 | ExprNode | None (register, 0x4040, 8), (ram, 0xa8211c, 4), (ram, 0xa82120, 4), (ram, 0xa... | — | — |
| stmt_326 | StmtNode | assignment | 0x4ceacc | 163 |
| expr_327 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x19a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ceacc | 164 |
| expr_329 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x19a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ceacc | 165 |
| expr_331 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x19a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ceacc | 166 |
| expr_333 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x19a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ceacc | 167 |
| expr_335 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x19a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ceacc | 168 |
| expr_337 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x19a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ceacc | 169 |
| expr_339 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x19a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ceacc | 170 |
| expr_341 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x19a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ceacc | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19a, 4) | — | — |
| stmt_344 | StmtNode | call | 0x4cead8 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_346 | StmtNode | assignment | 0x4cead8 | 173 |
| expr_347 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x19f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4cead8 | 174 |
| expr_349 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x19f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4cead8 | 175 |
| expr_351 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x19f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4cead8 | 176 |
| expr_353 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x19f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4cead8 | 177 |
| expr_355 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x19f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4cead8 | 178 |
| expr_357 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x19f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4cead8 | 179 |
| expr_359 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x19f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4cead8 | 180 |
| expr_361 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x19f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4cead8 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19f, 4) | — | — |
| stmt_364 | StmtNode | load | 0x4ceaf8 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ceaf8 | 183 |
| expr_367 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ceaf8 | 184 |
| expr_369 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ceaf8 | 185 |
| expr_371 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ceaf8 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001db, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ceafc | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (ram, 0xa82128, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ceb00 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ceb04 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x4ceb04 | 190 |
| expr_381 | ExprNode | None (ram, 0x4ceba4, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | call | 0x4ceb0c | 191 |
| expr_383 | ExprNode | None (ram, 0x328890, 8), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ceb0c | 192 |
| expr_385 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x1c7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ceb0c | 193 |
| expr_387 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x1c7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4ceb0c | 194 |
| expr_389 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x1c7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ceb0c | 195 |
| expr_391 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x1c7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ceb0c | 196 |
| expr_393 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x1c7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ceb0c | 197 |
| expr_395 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x1c7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ceb0c | 198 |
| expr_397 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x1c7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ceb0c | 199 |
| expr_399 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x1c7, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ceb0c | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c7, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x4ceb10 | 201 |
| expr_403 | ExprNode | None (ram, 0x4ceba8, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4ceb30 | 202 |
| expr_405 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (ram, 0xa82130, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x4ceb30 | 203 |
| expr_407 | ExprNode | None (ram, 0x4cecdc, 1), (unique, 0x2000, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4ceb34 | 204 |
| expr_409 | ExprNode | (ram, 0xa8212c, 4) (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x4ceb38 | 205 |
| expr_411 | ExprNode | None (ram, 0x4cecc4, 1) | — | — |
| stmt_412 | StmtNode | call | 0x4ceb40 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ceb40 | 207 |
| expr_415 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x2b9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4ceb40 | 208 |
| expr_417 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x2b9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4ceb40 | 209 |
| expr_419 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x2b9, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4ceb40 | 210 |
| expr_421 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x2b9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4ceb40 | 211 |
| expr_423 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x2b9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4ceb40 | 212 |
| expr_425 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x2b9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4ceb40 | 213 |
| expr_427 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x2b9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4ceb40 | 214 |
| expr_429 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2b9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4ceb40 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b9, 4) | — | — |
| stmt_432 | StmtNode | call | 0x4ceb4c | 216 |
| expr_433 | ExprNode | None (ram, 0x32ff00, 8), (unique, 0x1000018b, 8), (unique, 0x1000053d, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4ceb4c | 217 |
| expr_435 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x2bd, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4ceb4c | 218 |
| expr_437 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x2bd, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ceb4c | 219 |
| expr_439 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x2bd, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4ceb4c | 220 |
| expr_441 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x2bd, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4ceb4c | 221 |
| expr_443 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x2bd, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ceb4c | 222 |
| expr_445 | ExprNode | (ram, 0xa82130, 4) (ram, 0xa82130, 4), (const, 0x2bd, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4ceb4c | 223 |
| expr_447 | ExprNode | (ram, 0xa82140, 1) (ram, 0xa82140, 1), (const, 0x2bd, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4ceb4c | 224 |
| expr_449 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2bd, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4ceb4c | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2bd, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4ceb4c | 226 |
| expr_453 | ExprNode | (unique, 0x1000018b, 8) (const, 0x0, 8), (const, 0xa8211c, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4ceb4c | 227 |
| expr_455 | ExprNode | (unique, 0x1000053d, 8) (register, 0x4000, 8) | — | — |
| stmt_456 | StmtNode | call | 0x4ceb54 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4ceb54 | 229 |
| expr_459 | ExprNode | (ram, 0xa8211c, 4) (ram, 0xa8211c, 4), (const, 0x2c0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4ceb54 | 230 |
| expr_461 | ExprNode | (ram, 0xa82120, 4) (ram, 0xa82120, 4), (const, 0x2c0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4ceb54 | 231 |
| expr_463 | ExprNode | (ram, 0xa82124, 4) (ram, 0xa82124, 4), (const, 0x2c0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4ceb54 | 232 |
| expr_465 | ExprNode | (ram, 0xa82128, 4) (ram, 0xa82128, 4), (const, 0x2c0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4ceb54 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ce968 | (register, 0x108, 1) = int_equal((ram, 0xa8212c, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xa8212c, 4), (const, 0x1, 4) | inferred |
| 1 | 0x4ce96c | if ((register, 0x108, 1)) goto (ram, 0x4ce9a8, 1) |  | (ram, 0x4ce9a8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4ce974 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x4ce974 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 4 | 0x4ce974 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 5 | 0x4ce974 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x31, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x31, 4) | inferred |
| 6 | 0x4ce974 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x31, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x31, 4) | inferred |
| 7 | 0x4ce974 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x31, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x31, 4) | inferred |
| 8 | 0x4ce974 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x31, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x31, 4) | inferred |
| 9 | 0x4ce974 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x31, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x31, 4) | inferred |
| 10 | 0x4ce974 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x31, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x31, 4) | inferred |
| 11 | 0x4ce974 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x31, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x31, 4) | inferred |
| 12 | 0x4ce974 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x31, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x31, 4) | inferred |
| 13 | 0x4ce974 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 14 | 0x4ce984 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0xa82120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xa82120, 4) | inferred |
| 15 | 0x4ce988 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xa8211c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xa8211c, 4) | inferred |
| 16 | 0x4ce98c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x4ce990 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x4ce990 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x4ce994 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x4ce99c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 21 | 0x4ce9a0 | if ((register, 0x100, 1)) goto (ram, 0x4ce9f0, 1) |  | (ram, 0x4ce9f0, 1), (register, 0x100, 1) | inferred |
| 22 | 0x4ce9a8 | (unique, 0x78c00, 4) = (ram, 0xa8212c, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa8212c, 4), (const, 0xffffffff, 4) | exact |
| 23 | 0x4ce9a8 | (ram, 0xa8211c, 4) = phi((ram, 0xa8211c, 4), (ram, 0xa8211c, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (ram, 0xa8211c, 4) | inferred |
| 24 | 0x4ce9a8 | (ram, 0xa82120, 4) = phi((ram, 0xa82120, 4), (ram, 0xa82120, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (ram, 0xa82120, 4) | inferred |
| 25 | 0x4ce9a8 | (ram, 0xa82124, 4) = phi((ram, 0xa82124, 4), (ram, 0xa82124, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (ram, 0xa82124, 4) | inferred |
| 26 | 0x4ce9a8 | (ram, 0xa82128, 4) = phi((ram, 0xa82128, 4), (ram, 0xa82128, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (ram, 0xa82128, 4) | inferred |
| 27 | 0x4ce9a8 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 28 | 0x4ce9a8 | (ram, 0xa82130, 4) = phi((ram, 0xa82130, 4), (ram, 0xa82130, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (ram, 0xa82130, 4) | inferred |
| 29 | 0x4ce9a8 | (ram, 0xa82140, 1) = phi((ram, 0xa82140, 1), (ram, 0xa82140, 1)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (ram, 0xa82140, 1) | inferred |
| 30 | 0x4ce9a8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 31 | 0x4ce9a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 32 | 0x4ce9c4 | goto *((unique, 0x78c00, 4)) |  | (unique, 0x78c00, 4) | inferred |
| 33 | 0x4ce9e4 | (unique, 0x23d00, 4) = (ram, 0xa82130, 4) + (const, 0x88b8, 4) | (unique, 0x23d00, 4) | (ram, 0xa82130, 4), (const, 0x88b8, 4) | exact |
| 34 | 0x4ce9ec | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 35 | 0x4ce9ec | if ((unique, 0x2000, 1)) goto (ram, 0x4ce9f8, 1) |  | (ram, 0x4ce9f8, 1), (unique, 0x2000, 1) | inferred |
| 36 | 0x4cea10 | goto *((unique, 0x78c00, 4)) |  | (unique, 0x78c00, 4) | inferred |
| 37 | 0x4cea24 | (ram, 0x4cf348, 8)() |  | (ram, 0x4cf348, 8) | inferred |
| 38 | 0x4cea24 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x4cea24 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x335, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x335, 4) | inferred |
| 40 | 0x4cea24 | (ram, 0xa8211c, 4) = copy((ram, 0xa8211c, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4) | inferred |
| 41 | 0x4cea24 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x335, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x335, 4) | inferred |
| 42 | 0x4cea24 | (ram, 0xa82120, 4) = copy((ram, 0xa82120, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4) | inferred |
| 43 | 0x4cea24 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x335, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x335, 4) | inferred |
| 44 | 0x4cea24 | (ram, 0xa82124, 4) = copy((ram, 0xa82124, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4) | inferred |
| 45 | 0x4cea24 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x335, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x335, 4) | inferred |
| 46 | 0x4cea24 | (ram, 0xa82128, 4) = copy((ram, 0xa82128, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4) | inferred |
| 47 | 0x4cea24 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x335, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x335, 4) | inferred |
| 48 | 0x4cea24 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 49 | 0x4cea24 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x335, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x335, 4) | inferred |
| 50 | 0x4cea24 | (ram, 0xa82130, 4) = copy((ram, 0xa82130, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4) | inferred |
| 51 | 0x4cea24 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x335, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x335, 4) | inferred |
| 52 | 0x4cea24 | (ram, 0xa82140, 1) = copy((ram, 0xa82140, 1)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1) | inferred |
| 53 | 0x4cea24 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x335, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x335, 4) | inferred |
| 54 | 0x4cea24 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 55 | 0x4cea24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x335, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x335, 4) | inferred |
| 56 | 0x4cea24 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 57 | 0x4cea44 | (unique, 0x2000, 1) = int_less((ram, 0xa82130, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (ram, 0xa82130, 4), (ram, 0xcdc558, 4) | inferred |
| 58 | 0x4cea44 | if ((unique, 0x2000, 1)) goto (ram, 0x4cecdc, 1) |  | (ram, 0x4cecdc, 1), (unique, 0x2000, 1) | inferred |
| 59 | 0x4cea48 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 60 | 0x4cea48 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x13c, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x13c, 4) | inferred |
| 61 | 0x4cea48 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x13c, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x13c, 4) | inferred |
| 62 | 0x4cea48 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x13c, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x13c, 4) | inferred |
| 63 | 0x4cea48 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x13c, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x13c, 4) | inferred |
| 64 | 0x4cea48 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x13c, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x13c, 4) | inferred |
| 65 | 0x4cea48 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x13c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x13c, 4) | inferred |
| 66 | 0x4cea48 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x13c, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x13c, 4) | inferred |
| 67 | 0x4cea48 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x13c, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x13c, 4) | inferred |
| 68 | 0x4cea48 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x13c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x13c, 4) | inferred |
| 69 | 0x4cea48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13c, 4) | inferred |
| 70 | 0x4cea58 | (ram, 0x31ec80, 8)((unique, 0x10000535, 8), (register, 0x4008, 8)) |  | (ram, 0x31ec80, 8), (unique, 0x10000535, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x4cea58 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x142, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x142, 4) | inferred |
| 72 | 0x4cea58 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x142, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x142, 4) | inferred |
| 73 | 0x4cea58 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x142, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x142, 4) | inferred |
| 74 | 0x4cea58 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x142, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x142, 4) | inferred |
| 75 | 0x4cea58 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x142, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x142, 4) | inferred |
| 76 | 0x4cea58 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x142, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x142, 4) | inferred |
| 77 | 0x4cea58 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x142, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x142, 4) | inferred |
| 78 | 0x4cea58 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x142, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x142, 4) | inferred |
| 79 | 0x4cea58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142, 4) | inferred |
| 80 | 0x4cea58 | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0xa8211c, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0xa8211c, 8) | inferred |
| 81 | 0x4cea58 | (unique, 0x10000535, 8) = cast((unique, 0x10000173, 8)) | (unique, 0x10000535, 8) | (unique, 0x10000173, 8) | inferred |
| 82 | 0x4cea60 | (ram, 0x3281b0, 8)((unique, 0x1000017b, 8)) |  | (ram, 0x3281b0, 8), (unique, 0x1000017b, 8) | inferred |
| 83 | 0x4cea60 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x145, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x145, 4) | inferred |
| 84 | 0x4cea60 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x145, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x145, 4) | inferred |
| 85 | 0x4cea60 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x145, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x145, 4) | inferred |
| 86 | 0x4cea60 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x145, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x145, 4) | inferred |
| 87 | 0x4cea60 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x145, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x145, 4) | inferred |
| 88 | 0x4cea60 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x145, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x145, 4) | inferred |
| 89 | 0x4cea60 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x145, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x145, 4) | inferred |
| 90 | 0x4cea60 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x145, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x145, 4) | inferred |
| 91 | 0x4cea60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 92 | 0x4cea60 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0xa8211c, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0xa8211c, 8) | inferred |
| 93 | 0x4cea68 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 94 | 0x4cea68 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 95 | 0x4cea68 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 96 | 0x4cea68 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x148, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x148, 4) | inferred |
| 97 | 0x4cea68 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x148, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x148, 4) | inferred |
| 98 | 0x4cea68 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x148, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x148, 4) | inferred |
| 99 | 0x4cea68 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x148, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x148, 4) | inferred |
| 100 | 0x4cea68 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x148, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x148, 4) | inferred |
| 101 | 0x4cea68 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x148, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x148, 4) | inferred |
| 102 | 0x4cea68 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x148, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x148, 4) | inferred |
| 103 | 0x4cea68 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x148, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x148, 4) | inferred |
| 104 | 0x4cea68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x148, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x148, 4) | inferred |
| 105 | 0x4cea78 | (register, 0x5020, 4) = float_sub((ram, 0xa82120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xa82120, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x4cea7c | (register, 0x5000, 4) = float_sub((ram, 0xa8211c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xa8211c, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x4cea80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x4cea84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x4cea84 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x4cea88 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x4cea8c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 112 | 0x4cea8c | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x16f, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x16f, 4) | inferred |
| 113 | 0x4cea8c | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x16f, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x16f, 4) | inferred |
| 114 | 0x4cea8c | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x16f, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x16f, 4) | inferred |
| 115 | 0x4cea8c | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x16f, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x16f, 4) | inferred |
| 116 | 0x4cea8c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x16f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x16f, 4) | inferred |
| 117 | 0x4cea8c | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x16f, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x16f, 4) | inferred |
| 118 | 0x4cea8c | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x16f, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x16f, 4) | inferred |
| 119 | 0x4cea8c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x16f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x16f, 4) | inferred |
| 120 | 0x4cea8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16f, 4) | inferred |
| 121 | 0x4cea90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4cea90 | if ((unique, 0x31600, 1)) goto (ram, 0x4ceb3c, 1) |  | (ram, 0x4ceb3c, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x4cea9c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 124 | 0x4cea9c | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x176, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x176, 4) | inferred |
| 125 | 0x4cea9c | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x176, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x176, 4) | inferred |
| 126 | 0x4cea9c | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x176, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x176, 4) | inferred |
| 127 | 0x4cea9c | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x176, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x176, 4) | inferred |
| 128 | 0x4cea9c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x176, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x176, 4) | inferred |
| 129 | 0x4cea9c | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x176, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x176, 4) | inferred |
| 130 | 0x4cea9c | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x176, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x176, 4) | inferred |
| 131 | 0x4cea9c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x176, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x176, 4) | inferred |
| 132 | 0x4cea9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x176, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x176, 4) | inferred |
| 133 | 0x4ceaa8 | (ram, 0x32ff00, 8)((unique, 0x10000183, 8), (unique, 0x1000054d, 8)) |  | (ram, 0x32ff00, 8), (unique, 0x10000183, 8), (unique, 0x1000054d, 8) | inferred |
| 134 | 0x4ceaa8 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x17a, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x17a, 4) | inferred |
| 135 | 0x4ceaa8 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x17a, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x17a, 4) | inferred |
| 136 | 0x4ceaa8 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x17a, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x17a, 4) | inferred |
| 137 | 0x4ceaa8 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x17a, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x17a, 4) | inferred |
| 138 | 0x4ceaa8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x17a, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x17a, 4) | inferred |
| 139 | 0x4ceaa8 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x17a, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x17a, 4) | inferred |
| 140 | 0x4ceaa8 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x17a, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x17a, 4) | inferred |
| 141 | 0x4ceaa8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x17a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x17a, 4) | inferred |
| 142 | 0x4ceaa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 143 | 0x4ceaa8 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0xa8211c, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0xa8211c, 8) | inferred |
| 144 | 0x4ceaa8 | (unique, 0x1000054d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000054d, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x4ceab4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 146 | 0x4ceab4 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x17f, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x17f, 4) | inferred |
| 147 | 0x4ceab4 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x17f, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x17f, 4) | inferred |
| 148 | 0x4ceab4 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x17f, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x17f, 4) | inferred |
| 149 | 0x4ceab4 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x17f, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x17f, 4) | inferred |
| 150 | 0x4ceab4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x17f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x17f, 4) | inferred |
| 151 | 0x4ceab4 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x17f, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x17f, 4) | inferred |
| 152 | 0x4ceab4 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x17f, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x17f, 4) | inferred |
| 153 | 0x4ceab4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x17f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x17f, 4) | inferred |
| 154 | 0x4ceab4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 155 | 0x4ceab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004fb, 8) | exact |
| 156 | 0x4ceab8 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4ceab8 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4ceab8 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4ceab8 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4ceac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x4ceac8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 162 | 0x4ceacc | (register, 0x4040, 8)((ram, 0xa8211c, 4), (ram, 0xa82120, 4), (ram, 0xa82124, 4), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (ram, 0xa8211c, 4), (ram, 0xa82120, 4), (ram... | inferred |
| 163 | 0x4ceacc | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x19a, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x19a, 4) | inferred |
| 164 | 0x4ceacc | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x19a, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x19a, 4) | inferred |
| 165 | 0x4ceacc | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x19a, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x19a, 4) | inferred |
| 166 | 0x4ceacc | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x19a, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x19a, 4) | inferred |
| 167 | 0x4ceacc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x19a, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x19a, 4) | inferred |
| 168 | 0x4ceacc | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x19a, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x19a, 4) | inferred |
| 169 | 0x4ceacc | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x19a, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x19a, 4) | inferred |
| 170 | 0x4ceacc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x19a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x19a, 4) | inferred |
| 171 | 0x4ceacc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 172 | 0x4cead8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 173 | 0x4cead8 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x19f, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x19f, 4) | inferred |
| 174 | 0x4cead8 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x19f, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x19f, 4) | inferred |
| 175 | 0x4cead8 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x19f, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x19f, 4) | inferred |
| 176 | 0x4cead8 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x19f, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x19f, 4) | inferred |
| 177 | 0x4cead8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x19f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x19f, 4) | inferred |
| 178 | 0x4cead8 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x19f, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x19f, 4) | inferred |
| 179 | 0x4cead8 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x19f, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x19f, 4) | inferred |
| 180 | 0x4cead8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x19f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x19f, 4) | inferred |
| 181 | 0x4cead8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19f, 4) | inferred |
| 182 | 0x4ceaf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x4ceaf8 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4ceaf8 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4ceaf8 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4ceaf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001db, 8), (const, 0x18, 8) | inferred |
| 187 | 0x4ceafc | (register, 0x5000, 4) = float_mult((ram, 0xa82128, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (ram, 0xa82128, 4), (const, 0x40490fdb, 4) | inferred |
| 188 | 0x4ceb00 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 189 | 0x4ceb04 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4ceb04 | if ((unique, 0x31600, 1)) goto (ram, 0x4ceba4, 1) |  | (ram, 0x4ceba4, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x4ceb0c | (ram, 0x328890, 8)((register, 0x4040, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4040, 8), (register, 0x5000, 4) | inferred |
| 192 | 0x4ceb0c | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x1c7, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x1c7, 4) | inferred |
| 193 | 0x4ceb0c | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x1c7, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x1c7, 4) | inferred |
| 194 | 0x4ceb0c | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x1c7, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x1c7, 4) | inferred |
| 195 | 0x4ceb0c | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x1c7, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x1c7, 4) | inferred |
| 196 | 0x4ceb0c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1c7, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1c7, 4) | inferred |
| 197 | 0x4ceb0c | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x1c7, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x1c7, 4) | inferred |
| 198 | 0x4ceb0c | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x1c7, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x1c7, 4) | inferred |
| 199 | 0x4ceb0c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1c7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1c7, 4) | inferred |
| 200 | 0x4ceb0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c7, 4) | inferred |
| 201 | 0x4ceb10 | branch((ram, 0x4ceba8, 1)) |  | (ram, 0x4ceba8, 1) | inferred |
| 202 | 0x4ceb30 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (ram, 0xa82130, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (ram, 0xa82130, 4) | inferred |
| 203 | 0x4ceb30 | if ((unique, 0x2000, 1)) goto (ram, 0x4cecdc, 1) |  | (ram, 0x4cecdc, 1), (unique, 0x2000, 1) | inferred |
| 204 | 0x4ceb34 | (ram, 0xa8212c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8212c, 4) | (const, 0x0, 4) | inferred |
| 205 | 0x4ceb38 | branch((ram, 0x4cecc4, 1)) |  | (ram, 0x4cecc4, 1) | inferred |
| 206 | 0x4ceb40 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 207 | 0x4ceb40 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x2b9, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x2b9, 4) | inferred |
| 208 | 0x4ceb40 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x2b9, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x2b9, 4) | inferred |
| 209 | 0x4ceb40 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x2b9, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x2b9, 4) | inferred |
| 210 | 0x4ceb40 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x2b9, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x2b9, 4) | inferred |
| 211 | 0x4ceb40 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2b9, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2b9, 4) | inferred |
| 212 | 0x4ceb40 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x2b9, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x2b9, 4) | inferred |
| 213 | 0x4ceb40 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x2b9, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x2b9, 4) | inferred |
| 214 | 0x4ceb40 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2b9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2b9, 4) | inferred |
| 215 | 0x4ceb40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b9, 4) | inferred |
| 216 | 0x4ceb4c | (ram, 0x32ff00, 8)((unique, 0x1000018b, 8), (unique, 0x1000053d, 8)) |  | (ram, 0x32ff00, 8), (unique, 0x1000018b, 8), (unique, 0x1000053d, 8) | inferred |
| 217 | 0x4ceb4c | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x2bd, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x2bd, 4) | inferred |
| 218 | 0x4ceb4c | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x2bd, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x2bd, 4) | inferred |
| 219 | 0x4ceb4c | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x2bd, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x2bd, 4) | inferred |
| 220 | 0x4ceb4c | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x2bd, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x2bd, 4) | inferred |
| 221 | 0x4ceb4c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2bd, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2bd, 4) | inferred |
| 222 | 0x4ceb4c | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x2bd, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x2bd, 4) | inferred |
| 223 | 0x4ceb4c | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x2bd, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x2bd, 4) | inferred |
| 224 | 0x4ceb4c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2bd, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2bd, 4) | inferred |
| 225 | 0x4ceb4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bd, 4) | inferred |
| 226 | 0x4ceb4c | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0xa8211c, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0xa8211c, 8) | inferred |
| 227 | 0x4ceb4c | (unique, 0x1000053d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000053d, 8) | (register, 0x4000, 8) | inferred |
| 228 | 0x4ceb54 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 229 | 0x4ceb54 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x2c0, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x2c0, 4) | inferred |
| 230 | 0x4ceb54 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x2c0, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x2c0, 4) | inferred |
| 231 | 0x4ceb54 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x2c0, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x2c0, 4) | inferred |
| 232 | 0x4ceb54 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x2c0, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x2c0, 4) | inferred |
| 233 | 0x4ceb54 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2c0, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2c0, 4) | inferred |
| 234 | 0x4ceb54 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x2c0, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x2c0, 4) | inferred |
| 235 | 0x4ceb54 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x2c0, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x2c0, 4) | inferred |
| 236 | 0x4ceb54 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2c0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2c0, 4) | inferred |
| 237 | 0x4ceb54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c0, 4) | inferred |
| 238 | 0x4ceb58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000513, 8) | exact |
| 239 | 0x4ceb58 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x4ceb58 | (unique, 0x100004db, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 241 | 0x4ceb58 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4ceb58 | (unique, 0x10000503, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 243 | 0x4ceb58 | (unique, 0x10000513, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000503, 8), (const, 0x0, 8) | inferred |
| 244 | 0x4ceb68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x4ceb68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 246 | 0x4ceb6c | (register, 0x4040, 8)((ram, 0xa8211c, 4), (ram, 0xa82120, 4), (ram, 0xa82124, 4), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (ram, 0xa8211c, 4), (ram, 0xa82120, 4), (ram... | inferred |
| 247 | 0x4ceb6c | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x2db, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x2db, 4) | inferred |
| 248 | 0x4ceb6c | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x2db, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x2db, 4) | inferred |
| 249 | 0x4ceb6c | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x2db, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x2db, 4) | inferred |
| 250 | 0x4ceb6c | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x2db, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x2db, 4) | inferred |
| 251 | 0x4ceb6c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2db, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2db, 4) | inferred |
| 252 | 0x4ceb6c | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x2db, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x2db, 4) | inferred |
| 253 | 0x4ceb6c | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x2db, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x2db, 4) | inferred |
| 254 | 0x4ceb6c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2db, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2db, 4) | inferred |
| 255 | 0x4ceb6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2db, 4) | inferred |
| 256 | 0x4ceb74 | (register, 0x5000, 4) = (ram, 0x31ab70, 8)((ram, 0xa8211c, 4), (ram, 0xa82120, 4)) | (register, 0x5000, 4) | (ram, 0x31ab70, 8), (ram, 0xa8211c, 4), (ram, 0xa82120, 4) | inferred |
| 257 | 0x4ceb74 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x2e9, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x2e9, 4) | inferred |
| 258 | 0x4ceb74 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x2e9, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x2e9, 4) | inferred |
| 259 | 0x4ceb74 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x2e9, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x2e9, 4) | inferred |
| 260 | 0x4ceb74 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x2e9, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x2e9, 4) | inferred |
| 261 | 0x4ceb74 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2e9, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2e9, 4) | inferred |
| 262 | 0x4ceb74 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x2e9, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x2e9, 4) | inferred |
| 263 | 0x4ceb74 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x2e9, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x2e9, 4) | inferred |
| 264 | 0x4ceb74 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2e9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2e9, 4) | inferred |
| 265 | 0x4ceb74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e9, 4) | inferred |
| 266 | 0x4ceb80 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 267 | 0x4ceb84 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 268 | 0x4ceb84 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x2f6, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x2f6, 4) | inferred |
| 269 | 0x4ceb84 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x2f6, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x2f6, 4) | inferred |
| 270 | 0x4ceb84 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x2f6, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x2f6, 4) | inferred |
| 271 | 0x4ceb84 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x2f6, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x2f6, 4) | inferred |
| 272 | 0x4ceb84 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2f6, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2f6, 4) | inferred |
| 273 | 0x4ceb84 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x2f6, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x2f6, 4) | inferred |
| 274 | 0x4ceb84 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x2f6, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x2f6, 4) | inferred |
| 275 | 0x4ceb84 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2f6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2f6, 4) | inferred |
| 276 | 0x4ceb84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f6, 4) | inferred |
| 277 | 0x4ceb88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x4ceb88 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x4ceb88 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 280 | 0x4ceb88 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 281 | 0x4ceb88 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 282 | 0x4ceb88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8), (const, 0x18, 8) | inferred |
| 283 | 0x4ceb8c | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4ceb8c | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4ceb8c | (unique, 0x10000263, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 286 | 0x4ceb8c | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 287 | 0x4ceb8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 288 | 0x4ceb90 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 289 | 0x4ceb94 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 290 | 0x4ceb98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 291 | 0x4ceb98 | (unique, 0x3b500, 8) = phi((unique, 0x10000525, 8), (unique, 0x1000052d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000525, 8), (unique, 0x1000052d, 8) | inferred |
| 292 | 0x4ceb98 | (unique, 0x10000525, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000525, 8) | (unique, 0x23700, 8) | inferred |
| 293 | 0x4ceb98 | (unique, 0x1000052d, 8) = copy((unique, 0x10000545, 8)) | (unique, 0x1000052d, 8) | (unique, 0x10000545, 8) | inferred |
| 294 | 0x4ceb98 | (unique, 0x10000545, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000545, 8) | (unique, 0x23700, 8) | inferred |
| 295 | 0x4ceb9c | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 296 | 0x4ceb9c | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x316, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x316, 4) | inferred |
| 297 | 0x4ceb9c | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x316, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x316, 4) | inferred |
| 298 | 0x4ceb9c | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x316, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x316, 4) | inferred |
| 299 | 0x4ceb9c | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x316, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x316, 4) | inferred |
| 300 | 0x4ceb9c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x316, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x316, 4) | inferred |
| 301 | 0x4ceb9c | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x316, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x316, 4) | inferred |
| 302 | 0x4ceb9c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x316, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x316, 4) | inferred |
| 303 | 0x4ceb9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x316, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x316, 4) | inferred |
| 304 | 0x4ceb9c | (unique, 0x10000293, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4ceb9c | (unique, 0x100002a3, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 306 | 0x4ceb9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a3, 8), (const, 0x8, 8) | inferred |
| 307 | 0x4ceba0 | branch((ram, 0x4cec7c, 1)) |  | (ram, 0x4cec7c, 1) | inferred |
| 308 | 0x4ceba4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 309 | 0x4ceba4 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x2b6, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x2b6, 4) | inferred |
| 310 | 0x4ceba4 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x2b6, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x2b6, 4) | inferred |
| 311 | 0x4ceba4 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x2b6, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x2b6, 4) | inferred |
| 312 | 0x4ceba4 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x2b6, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x2b6, 4) | inferred |
| 313 | 0x4ceba4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2b6, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2b6, 4) | inferred |
| 314 | 0x4ceba4 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x2b6, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x2b6, 4) | inferred |
| 315 | 0x4ceba4 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x2b6, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x2b6, 4) | inferred |
| 316 | 0x4ceba4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2b6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2b6, 4) | inferred |
| 317 | 0x4ceba4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b6, 4) | inferred |
| 318 | 0x4ceba4 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4ceba4 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 320 | 0x4ceba4 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4ceba4 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x8, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002db, 8), (const, 0x8, 8) | inferred |
| 322 | 0x4ceba4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002eb, 8), (const, 0xc, 8) | inferred |
| 323 | 0x4ceba8 | (ram, 0xa8211c, 4) = phi((ram, 0xa8211c, 4), (ram, 0xa8211c, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (ram, 0xa8211c, 4) | inferred |
| 324 | 0x4ceba8 | (ram, 0xa82120, 4) = phi((ram, 0xa82120, 4), (ram, 0xa82120, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (ram, 0xa82120, 4) | inferred |
| 325 | 0x4ceba8 | (ram, 0xa82124, 4) = phi((ram, 0xa82124, 4), (ram, 0xa82124, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (ram, 0xa82124, 4) | inferred |
| 326 | 0x4ceba8 | (ram, 0xa82128, 4) = phi((ram, 0xa82128, 4), (ram, 0xa82128, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (ram, 0xa82128, 4) | inferred |
| 327 | 0x4ceba8 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 328 | 0x4ceba8 | (ram, 0xa82130, 4) = phi((ram, 0xa82130, 4), (ram, 0xa82130, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (ram, 0xa82130, 4) | inferred |
| 329 | 0x4ceba8 | (ram, 0xa82140, 1) = phi((ram, 0xa82140, 1), (ram, 0xa82140, 1)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (ram, 0xa82140, 1) | inferred |
| 330 | 0x4ceba8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 331 | 0x4ceba8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 332 | 0x4cebb0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 333 | 0x4cebb0 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x1cd, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x1cd, 4) | inferred |
| 334 | 0x4cebb0 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x1cd, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x1cd, 4) | inferred |
| 335 | 0x4cebb0 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x1cd, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x1cd, 4) | inferred |
| 336 | 0x4cebb0 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x1cd, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x1cd, 4) | inferred |
| 337 | 0x4cebb0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1cd, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1cd, 4) | inferred |
| 338 | 0x4cebb0 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x1cd, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x1cd, 4) | inferred |
| 339 | 0x4cebb0 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x1cd, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x1cd, 4) | inferred |
| 340 | 0x4cebb0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1cd, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1cd, 4) | inferred |
| 341 | 0x4cebb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cd, 4) | inferred |
| 342 | 0x4cebb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 343 | 0x4cebb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 344 | 0x4cebc0 | (unique, 0x10000555, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x10000555, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 345 | 0x4cebc0 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x1d5, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x1d5, 4) | inferred |
| 346 | 0x4cebc0 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x1d5, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x1d5, 4) | inferred |
| 347 | 0x4cebc0 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x1d5, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x1d5, 4) | inferred |
| 348 | 0x4cebc0 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x1d5, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x1d5, 4) | inferred |
| 349 | 0x4cebc0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1d5, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1d5, 4) | inferred |
| 350 | 0x4cebc0 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x1d5, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x1d5, 4) | inferred |
| 351 | 0x4cebc0 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x1d5, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x1d5, 4) | inferred |
| 352 | 0x4cebc0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1d5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1d5, 4) | inferred |
| 353 | 0x4cebc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d5, 4) | inferred |
| 354 | 0x4cebc0 | (register, 0x4000, 8) = cast((unique, 0x10000555, 8)) | (register, 0x4000, 8) | (unique, 0x10000555, 8) | inferred |
| 355 | 0x4cebc4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 356 | 0x4cebc8 | if ((register, 0x108, 1)) goto (ram, 0x4cebd4, 1) |  | (ram, 0x4cebd4, 1), (register, 0x108, 1) | inferred |
| 357 | 0x4cebcc | (ram, 0x32d840, 8)((register, 0x4000, 8)) |  | (ram, 0x32d840, 8), (register, 0x4000, 8) | inferred |
| 358 | 0x4cebcc | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x1e3, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x1e3, 4) | inferred |
| 359 | 0x4cebcc | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x1e3, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x1e3, 4) | inferred |
| 360 | 0x4cebcc | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x1e3, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x1e3, 4) | inferred |
| 361 | 0x4cebcc | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x1e3, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x1e3, 4) | inferred |
| 362 | 0x4cebcc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1e3, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1e3, 4) | inferred |
| 363 | 0x4cebcc | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x1e3, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x1e3, 4) | inferred |
| 364 | 0x4cebcc | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x1e3, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x1e3, 4) | inferred |
| 365 | 0x4cebcc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e3, 4) | inferred |
| 366 | 0x4cebcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e3, 4) | inferred |
| 367 | 0x4cebd0 | branch((ram, 0x4cebec, 1)) |  | (ram, 0x4cebec, 1) | inferred |
| 368 | 0x4cebd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 369 | 0x4cebd4 | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x4cebd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030b, 8), (const, 0x734, 8) | inferred |
| 371 | 0x4cebd8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 372 | 0x4cebd8 | if ((unique, 0x31300, 1)) goto (ram, 0x4cebec, 1) |  | (ram, 0x4cebec, 1), (unique, 0x31300, 1) | inferred |
| 373 | 0x4cebe4 | (unique, 0x1000055d, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x1000055d, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 374 | 0x4cebe4 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x2b2, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x2b2, 4) | inferred |
| 375 | 0x4cebe4 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x2b2, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x2b2, 4) | inferred |
| 376 | 0x4cebe4 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x2b2, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x2b2, 4) | inferred |
| 377 | 0x4cebe4 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x2b2, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x2b2, 4) | inferred |
| 378 | 0x4cebe4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2b2, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2b2, 4) | inferred |
| 379 | 0x4cebe4 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x2b2, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x2b2, 4) | inferred |
| 380 | 0x4cebe4 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x2b2, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x2b2, 4) | inferred |
| 381 | 0x4cebe4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2b2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2b2, 4) | inferred |
| 382 | 0x4cebe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b2, 4) | inferred |
| 383 | 0x4cebe4 | (register, 0x4000, 8) = cast((unique, 0x1000055d, 8)) | (register, 0x4000, 8) | (unique, 0x1000055d, 8) | inferred |
| 384 | 0x4cebe8 | (ram, 0x32f7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f7f0, 8), (register, 0x4000, 8) | inferred |
| 385 | 0x4cebe8 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x2b4, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x2b4, 4) | inferred |
| 386 | 0x4cebe8 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x2b4, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x2b4, 4) | inferred |
| 387 | 0x4cebe8 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x2b4, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x2b4, 4) | inferred |
| 388 | 0x4cebe8 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x2b4, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x2b4, 4) | inferred |
| 389 | 0x4cebe8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2b4, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2b4, 4) | inferred |
| 390 | 0x4cebe8 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x2b4, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x2b4, 4) | inferred |
| 391 | 0x4cebe8 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x2b4, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x2b4, 4) | inferred |
| 392 | 0x4cebe8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2b4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2b4, 4) | inferred |
| 393 | 0x4cebe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b4, 4) | inferred |
| 394 | 0x4cebec | (ram, 0xa8211c, 4) = phi((ram, 0xa8211c, 4), (ram, 0xa8211c, 4), (ram, 0xa8211c, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (ram, 0xa8211c, 4), (ram, 0xa8211c, 4) | inferred |
| 395 | 0x4cebec | (ram, 0xa82120, 4) = phi((ram, 0xa82120, 4), (ram, 0xa82120, 4), (ram, 0xa82120, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (ram, 0xa82120, 4), (ram, 0xa82120, 4) | inferred |
| 396 | 0x4cebec | (ram, 0xa82124, 4) = phi((ram, 0xa82124, 4), (ram, 0xa82124, 4), (ram, 0xa82124, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (ram, 0xa82124, 4), (ram, 0xa82124, 4) | inferred |
| 397 | 0x4cebec | (ram, 0xa82128, 4) = phi((ram, 0xa82128, 4), (ram, 0xa82128, 4), (ram, 0xa82128, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (ram, 0xa82128, 4), (ram, 0xa82128, 4) | inferred |
| 398 | 0x4cebec | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 399 | 0x4cebec | (ram, 0xa82130, 4) = phi((ram, 0xa82130, 4), (ram, 0xa82130, 4), (ram, 0xa82130, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (ram, 0xa82130, 4), (ram, 0xa82130, 4) | inferred |
| 400 | 0x4cebec | (ram, 0xa82140, 1) = phi((ram, 0xa82140, 1), (ram, 0xa82140, 1), (ram, 0xa82140, 1)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (ram, 0xa82140, 1), (ram, 0xa82140, 1) | inferred |
| 401 | 0x4cebec | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 402 | 0x4cebec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 403 | 0x4cebf4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 404 | 0x4cebf4 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x1e9, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x1e9, 4) | inferred |
| 405 | 0x4cebf4 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x1e9, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x1e9, 4) | inferred |
| 406 | 0x4cebf4 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x1e9, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x1e9, 4) | inferred |
| 407 | 0x4cebf4 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x1e9, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x1e9, 4) | inferred |
| 408 | 0x4cebf4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1e9, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1e9, 4) | inferred |
| 409 | 0x4cebf4 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x1e9, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x1e9, 4) | inferred |
| 410 | 0x4cebf4 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x1e9, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x1e9, 4) | inferred |
| 411 | 0x4cebf4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1e9, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1e9, 4) | inferred |
| 412 | 0x4cebf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e9, 4) | inferred |
| 413 | 0x4cec04 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 414 | 0x4cec04 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x1ef, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x1ef, 4) | inferred |
| 415 | 0x4cec04 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x1ef, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x1ef, 4) | inferred |
| 416 | 0x4cec04 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x1ef, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x1ef, 4) | inferred |
| 417 | 0x4cec04 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x1ef, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x1ef, 4) | inferred |
| 418 | 0x4cec04 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1ef, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1ef, 4) | inferred |
| 419 | 0x4cec04 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x1ef, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x1ef, 4) | inferred |
| 420 | 0x4cec04 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x1ef, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x1ef, 4) | inferred |
| 421 | 0x4cec04 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ef, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ef, 4) | inferred |
| 422 | 0x4cec04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ef, 4) | inferred |
| 423 | 0x4cec08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x4cec08 | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x4cec08 | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 426 | 0x4cec08 | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 427 | 0x4cec08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000343, 8), (const, 0x18, 8) | inferred |
| 428 | 0x4cec18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 429 | 0x4cec18 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 430 | 0x4cec18 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 431 | 0x4cec18 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 432 | 0x4cec1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x4cec1c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 434 | 0x4cec24 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3ecccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3ecccccd, 4) | inferred |
| 435 | 0x4cec28 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3ecccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3ecccccd, 4) | inferred |
| 436 | 0x4cec2c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3ecccccd, 4) | inferred |
| 437 | 0x4cec30 | *((unique, 0x100004e3, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e3, 8), (register, 0x5020, 4) | exact |
| 438 | 0x4cec30 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 439 | 0x4cec30 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x21e, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x21e, 4) | inferred |
| 440 | 0x4cec30 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x220, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x220, 4) | inferred |
| 441 | 0x4cec30 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x21e, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x21e, 4) | inferred |
| 442 | 0x4cec30 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x220, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x220, 4) | inferred |
| 443 | 0x4cec30 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x21e, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x21e, 4) | inferred |
| 444 | 0x4cec30 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x220, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x220, 4) | inferred |
| 445 | 0x4cec30 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x21e, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x21e, 4) | inferred |
| 446 | 0x4cec30 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x220, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x220, 4) | inferred |
| 447 | 0x4cec30 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x21e, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x21e, 4) | inferred |
| 448 | 0x4cec30 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x220, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x220, 4) | inferred |
| 449 | 0x4cec30 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x21e, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x21e, 4) | inferred |
| 450 | 0x4cec30 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x220, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x220, 4) | inferred |
| 451 | 0x4cec30 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x21e, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x21e, 4) | inferred |
| 452 | 0x4cec30 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x220, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x220, 4) | inferred |
| 453 | 0x4cec30 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x21e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x21e, 4) | inferred |
| 454 | 0x4cec30 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x220, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x220, 4) | inferred |
| 455 | 0x4cec30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21e, 4) | inferred |
| 456 | 0x4cec30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 457 | 0x4cec30 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x4cec30 | (unique, 0x10000383, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 459 | 0x4cec30 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 460 | 0x4cec30 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000373, 8), (const, 0x68, 8) | inferred |
| 461 | 0x4cec30 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x68, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000038b, 8), (const, 0x68, 8) | inferred |
| 462 | 0x4cec30 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 463 | 0x4cec30 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003b3, 8), (const, 0x4, 8) | inferred |
| 464 | 0x4cec30 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 465 | 0x4cec34 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 466 | 0x4cec34 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x222, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x222, 4) | inferred |
| 467 | 0x4cec34 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x222, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x222, 4) | inferred |
| 468 | 0x4cec34 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x222, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x222, 4) | inferred |
| 469 | 0x4cec34 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x222, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x222, 4) | inferred |
| 470 | 0x4cec34 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x222, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x222, 4) | inferred |
| 471 | 0x4cec34 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x222, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x222, 4) | inferred |
| 472 | 0x4cec34 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x222, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x222, 4) | inferred |
| 473 | 0x4cec34 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x222, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x222, 4) | inferred |
| 474 | 0x4cec34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x222, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x222, 4) | inferred |
| 475 | 0x4cec34 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 476 | 0x4cec34 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x68, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003cb, 8), (const, 0x68, 8) | inferred |
| 477 | 0x4cec34 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 478 | 0x4cec34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003eb, 8), (const, 0x8, 8) | inferred |
| 479 | 0x4cec38 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 480 | 0x4cec38 | (ram, 0xa8211c, 4) = indirect((ram, 0xa8211c, 4), (const, 0x224, 4)) | (ram, 0xa8211c, 4) | (ram, 0xa8211c, 4), (const, 0x224, 4) | inferred |
| 481 | 0x4cec38 | (ram, 0xa82120, 4) = indirect((ram, 0xa82120, 4), (const, 0x224, 4)) | (ram, 0xa82120, 4) | (ram, 0xa82120, 4), (const, 0x224, 4) | inferred |
| 482 | 0x4cec38 | (ram, 0xa82124, 4) = indirect((ram, 0xa82124, 4), (const, 0x224, 4)) | (ram, 0xa82124, 4) | (ram, 0xa82124, 4), (const, 0x224, 4) | inferred |
| 483 | 0x4cec38 | (ram, 0xa82128, 4) = indirect((ram, 0xa82128, 4), (const, 0x224, 4)) | (ram, 0xa82128, 4) | (ram, 0xa82128, 4), (const, 0x224, 4) | inferred |
| 484 | 0x4cec38 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x224, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x224, 4) | inferred |
| 485 | 0x4cec38 | (ram, 0xa82130, 4) = indirect((ram, 0xa82130, 4), (const, 0x224, 4)) | (ram, 0xa82130, 4) | (ram, 0xa82130, 4), (const, 0x224, 4) | inferred |
| 486 | 0x4cec38 | (ram, 0xa82140, 1) = indirect((ram, 0xa82140, 1), (const, 0x224, 4)) | (ram, 0xa82140, 1) | (ram, 0xa82140, 1), (const, 0x224, 4) | inferred |
| 487 | 0x4cec38 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x224, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x224, 4) | inferred |
| 488 | 0x4cec38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x224, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x224, 4) | inferred |
| 489 | 0x4cec3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 490 | 0x4cec3c | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 491 | 0x4cec3c | (unique, 0x10000413, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 492 | 0x4cec3c | (unique, 0x10000423, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x10000413, 8), (const, 0x0, 8) | inferred |
| 493 | 0x4cec3c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000423, 8), (const, 0x18, 8) | inferred |
| 494 | 0x4cec40 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 495 | 0x4cec40 | if ((unique, 0x31600, 1)) goto (ram, 0x4cec54, 1) |  | (ram, 0x4cec54, 1), (unique, 0x31600, 1) | inferred |
| 496 | 0x4cec44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 497 | 0x4cec44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 498 | 0x4cec44 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 499 | 0x4cec44 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x4ce948\n0x4ce96c"]
    BB1["Block 1\n0x4ce970\n0x4ce9a0"]
    BB2["Block 2\n0x4ce9f0\n0x4cecec"]
    BB3["Block 3\n0x4ce9a8\n0x4ce9c4"]
    BB4["Block 4\n0x4ce9c8\n0x4ce9ec"]
    BB5["Block 5\n0x4ce9f0\n0x4cecec"]
    BB6["Block 6\n0x4ce9f8\n0x4cea10"]
    BB7["Block 7\n0x4ceb14\n0x4ceb30"]
    BB8["Block 8\n0x4cecdc\n0x4cecec"]
    BB9["Block 9\n0x4ceb34\n0x4ceb38"]
    BB10["Block 10\n0x4cea28\n0x4cea44"]
    BB11["Block 11\n0x4cea48\n0x4cea90"]
    BB12["Block 12\n0x4ceb3c\n0x4ceb98"]
    BB13["Block 13\n0x4ceb98\n0x4ceb98"]
    BB14["Block 14\n0x4ceb98\n0x4ceba0"]
    BB15["Block 15\n0x4cea94\n0x4ceb04"]
    BB16["Block 16\n0x4ceba4\n0x4ceba4"]
    BB17["Block 17\n0x4ceb08\n0x4ceb10"]
    BB18["Block 18\n0x4ceba8\n0x4cebc8"]
    BB19["Block 19\n0x4cebd4\n0x4cebd8"]
    BB20["Block 20\n0x4cebdc\n0x4cebe8"]
    BB21["Block 21\n0x4cebcc\n0x4cebd0"]
    BB22["Block 22\n0x4cebec\n0x4cec40"]
    BB23["Block 23\n0x4cec54\n0x4cec54"]
    BB24["Block 24\n0x4cec44\n0x4cec50"]
    BB25["Block 25\n0x4cec58\n0x4cec78"]
    BB26["Block 26\n0x4cec7c\n0x4cecb8"]
    BB27["Block 27\n0x4cecf0\n0x4ced24"]
    BB28["Block 28\n0x4cecbc\n0x4cecc0"]
    BB29["Block 29\n0x4cecc4\n0x4cecd8"]
    BB30["Block 30\n0x4cecdc\n0x4cecec"]
    BB31["Block 31\n0x4cea14\n0x4cea24"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB30
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"switch case"| BB31
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB7
    BB6 -->|"switch case"| BB30
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB30
    BB9 -->|"fallthrough"| BB29
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB26
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ce948 | 0x4ce96c | 0 | 2 |
| 1 | 0x4ce970 | 0x4ce9a0 | 1 | 2 |
| 2 | 0x4ce9f0 | 0x4cecec | 1 | 0 |
| 3 | 0x4ce9a8 | 0x4ce9c4 | 2 | 4 |
| 4 | 0x4ce9c8 | 0x4ce9ec | 1 | 2 |
| 5 | 0x4ce9f0 | 0x4cecec | 1 | 0 |
| 6 | 0x4ce9f8 | 0x4cea10 | 1 | 4 |
| 7 | 0x4ceb14 | 0x4ceb30 | 2 | 2 |
| 8 | 0x4cecdc | 0x4cecec | 1 | 0 |
| 9 | 0x4ceb34 | 0x4ceb38 | 1 | 1 |
| 10 | 0x4cea28 | 0x4cea44 | 2 | 2 |
| 11 | 0x4cea48 | 0x4cea90 | 1 | 2 |
| 12 | 0x4ceb3c | 0x4ceb98 | 1 | 2 |
| 13 | 0x4ceb98 | 0x4ceb98 | 1 | 1 |
| 14 | 0x4ceb98 | 0x4ceba0 | 2 | 1 |
| 15 | 0x4cea94 | 0x4ceb04 | 1 | 2 |
| 16 | 0x4ceba4 | 0x4ceba4 | 1 | 1 |
| 17 | 0x4ceb08 | 0x4ceb10 | 1 | 1 |
| 18 | 0x4ceba8 | 0x4cebc8 | 2 | 2 |
| 19 | 0x4cebd4 | 0x4cebd8 | 1 | 2 |
| 20 | 0x4cebdc | 0x4cebe8 | 1 | 1 |
| 21 | 0x4cebcc | 0x4cebd0 | 1 | 1 |
| 22 | 0x4cebec | 0x4cec40 | 3 | 2 |
| 23 | 0x4cec54 | 0x4cec54 | 1 | 1 |
| 24 | 0x4cec44 | 0x4cec50 | 1 | 1 |
| 25 | 0x4cec58 | 0x4cec78 | 2 | 1 |
| 26 | 0x4cec7c | 0x4cecb8 | 2 | 2 |
| 27 | 0x4cecf0 | 0x4ced24 | 1 | 1 |
| 28 | 0x4cecbc | 0x4cecc0 | 1 | 1 |
| 29 | 0x4cecc4 | 0x4cecd8 | 2 | 1 |
| 30 | 0x4cecdc | 0x4cecec | 5 | 0 |
| 31 | 0x4cea14 | 0x4cea24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4ce948\n0x4ce96f"]
    BB1["Block 1\n0x4ce970\n0x4ce9a3"]
    BB2["Block 2\n0x4ce9a4\n0x4ce9a7"]
    BB3["Block 3\n0x4ce9a8\n0x4ce9b3"]
    BB4["Block 4\n0x4ce9b4\n0x4ce9c3"]
    BB5["Block 5\n0x4ce9c4\n0x4ce9c7"]
    BB6["Block 6\n0x4ce9c8\n0x4ce9ef"]
    BB7["Block 7\n0x4ce9f0\n0x4ce9f7"]
    BB8["Block 8\n0x4ce9f8\n0x4ce9ff"]
    BB9["Block 9\n0x4cea00\n0x4cea0f"]
    BB10["Block 10\n0x4cea10\n0x4cea13"]
    BB11["Block 11\n0x4cea14\n0x4cea27"]
    BB12["Block 12\n0x4cea28\n0x4cea47"]
    BB13["Block 13\n0x4cea48\n0x4cea93"]
    BB14["Block 14\n0x4cea94\n0x4ceb07"]
    BB15["Block 15\n0x4ceb08\n0x4ceb13"]
    BB16["Block 16\n0x4ceb14\n0x4ceb33"]
    BB17["Block 17\n0x4ceb34\n0x4ceb3b"]
    BB18["Block 18\n0x4ceb3c\n0x4ceba3"]
    BB19["Block 19\n0x4ceba4\n0x4ceba7"]
    BB20["Block 20\n0x4ceba8\n0x4cebcb"]
    BB21["Block 21\n0x4cebcc\n0x4cebd3"]
    BB22["Block 22\n0x4cebd4\n0x4cebdb"]
    BB23["Block 23\n0x4cebdc\n0x4cebeb"]
    BB24["Block 24\n0x4cebec\n0x4cec43"]
    BB25["Block 25\n0x4cec44\n0x4cec53"]
    BB26["Block 26\n0x4cec54\n0x4cec57"]
    BB27["Block 27\n0x4cec58\n0x4cec7b"]
    BB28["Block 28\n0x4cec7c\n0x4cecbb"]
    BB29["Block 29\n0x4cecbc\n0x4cecc3"]
    BB30["Block 30\n0x4cecc4\n0x4cecdb"]
    BB31["Block 31\n0x4cecdc\n0x4cecef"]
    BB32["Block 32\n0x4cecf0\n0x4ced27"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB31
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB31
    BB8 -->|"CONDITIONAL JUMP"| BB31
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"COMPUTED JUMP"| BB11
    BB10 -->|"COMPUTED JUMP"| BB12
    BB10 -->|"COMPUTED JUMP"| BB16
    BB12 -->|"CONDITIONAL JUMP"| BB31
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB30
    BB18 -->|"UNCONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB32 -->|"UNCONDITIONAL JUMP"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ce948 | 0x4ce96f | 10 |
| 1 | 0x4ce970 | 0x4ce9a3 | 13 |
| 2 | 0x4ce9a4 | 0x4ce9a7 | 1 |
| 3 | 0x4ce9a8 | 0x4ce9b3 | 3 |
| 4 | 0x4ce9b4 | 0x4ce9c3 | 4 |
| 5 | 0x4ce9c4 | 0x4ce9c7 | 1 |
| 6 | 0x4ce9c8 | 0x4ce9ef | 10 |
| 7 | 0x4ce9f0 | 0x4ce9f7 | 2 |
| 8 | 0x4ce9f8 | 0x4ce9ff | 2 |
| 9 | 0x4cea00 | 0x4cea0f | 4 |
| 10 | 0x4cea10 | 0x4cea13 | 1 |
| 11 | 0x4cea14 | 0x4cea27 | 5 |
| 12 | 0x4cea28 | 0x4cea47 | 8 |
| 13 | 0x4cea48 | 0x4cea93 | 19 |
| 14 | 0x4cea94 | 0x4ceb07 | 29 |
| 15 | 0x4ceb08 | 0x4ceb13 | 3 |
| 16 | 0x4ceb14 | 0x4ceb33 | 8 |
| 17 | 0x4ceb34 | 0x4ceb3b | 2 |
| 18 | 0x4ceb3c | 0x4ceba3 | 26 |
| 19 | 0x4ceba4 | 0x4ceba7 | 1 |
| 20 | 0x4ceba8 | 0x4cebcb | 9 |
| 21 | 0x4cebcc | 0x4cebd3 | 2 |
| 22 | 0x4cebd4 | 0x4cebdb | 2 |
| 23 | 0x4cebdc | 0x4cebeb | 4 |
| 24 | 0x4cebec | 0x4cec43 | 22 |
| 25 | 0x4cec44 | 0x4cec53 | 4 |
| 26 | 0x4cec54 | 0x4cec57 | 1 |
| 27 | 0x4cec58 | 0x4cec7b | 9 |
| 28 | 0x4cec7c | 0x4cecbb | 16 |
| 29 | 0x4cecbc | 0x4cecc3 | 2 |
| 30 | 0x4cecc4 | 0x4cecdb | 6 |
| 31 | 0x4cecdc | 0x4cecef | 5 |
| 32 | 0x4cecf0 | 0x4ced27 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 18 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 26 | 27 |
| 26 | 28 |
| 6 | 31 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 4 | 0..3 | 4, 10, 7, 30 | out_edges=4 |
| cfg_multiway | 6 | — | 4 | 0..3 | 31, 10, 7, 30 | out_edges=4 |
| indirect_branch | 3 | 0x4ce9c4 | None | unknown |  | branchind_only |
| indirect_branch | 2 | 0x4cea10 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGameLogic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x4cf348, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x31ec80, 8) |
| call_arg | callee: (ram, 0x3281b0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32ff00, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32ff00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ab70, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32d840, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32f7f0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0x100004e3, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateSkip["UpdateSkip"]
    Update_caller["Update"]
    Update_caller --> UpdateSkip
    FindPlayerCoors_callee["FindPlayerCoors"]
    UpdateSkip -->|"call"| FindPlayerCoors_callee
    SkipCanBeActivated_callee["SkipCanBeActivated"]
    UpdateSkip -->|"call"| SkipCanBeActivated_callee
    Suspend_callee["Suspend"]
    UpdateSkip -->|"call"| Suspend_callee
    LoadSceneCollision_callee["LoadSceneCollision"]
    UpdateSkip -->|"call"| LoadSceneCollision_callee
    LoadScene_callee["LoadScene"]
    UpdateSkip -->|"call"| LoadScene_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    UpdateSkip -->|"call"| FindPlayerCoors_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateSkip -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateSkip -->|"call"| FindPlayerVehicle_callee
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    UpdateSkip -->|"call"| ClearSpaceForMissionEntity_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateSkip -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    UpdateSkip --->|"indirect"| None_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateSkip -->|"call"| FindPlayerVehicle_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    UpdateSkip -->|"call"| SetRotateZOnly_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateSkip -->|"call"| FindPlayerPed_callee
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    UpdateSkip -->|"call"| ClearSpaceForMissionEntity_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateSkip -->|"call"| FindPlayerPed_callee
    None_callee[""]
    UpdateSkip --->|"indirect"| None_callee
    FindGroundZForCoord_callee["FindGroundZForCoord"]
    UpdateSkip -->|"call"| FindGroundZForCoord_callee
    FindPlayerPed_callee["FindPlayerPed"]
    UpdateSkip -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateSkip -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateSkip -->|"call"| FindPlayerVehicle_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    UpdateSkip -->|"call"| PlaceOnRoadProperly_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateSkip -->|"call"| FindPlayerVehicle_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    UpdateSkip -->|"call"| PlaceOnRoadProperly_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateSkip -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateSkip -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    UpdateSkip -->|"call"| FindPlayerVehicle_callee
    atan2f_callee["atan2f"]
    UpdateSkip -->|"call"| atan2f_callee
    SetMessage_callee["SetMessage"]
    UpdateSkip -->|"call"| SetMessage_callee
    Resume_callee["Resume"]
    UpdateSkip -->|"call"| Resume_callee
    PassTime_callee["PassTime"]
    UpdateSkip -->|"call"| PassTime_callee
    GetPad_callee["GetPad"]
    UpdateSkip -->|"call"| GetPad_callee
    SetFadeColour_callee["SetFadeColour"]
    UpdateSkip -->|"call"| SetFadeColour_callee
    Fade_callee["Fade"]
    UpdateSkip -->|"call"| Fade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGameLogic` | `0x4cd630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4ce974` | No | Yes | FindPlayerCoors |
| `SkipCanBeActivated` | `CGameLogic` | `0x4cf348` | `0x4cea24` | No | No |  |
| `Suspend` | `CTimer` | `0x326440` | `0x4cea48` | No | Yes | Suspend |
| `LoadSceneCollision` | `CStreaming` | `0x31ec80` | `0x4cea58` | No | Yes | LoadSceneCollision |
| `LoadScene` | `CStreaming` | `0x3281b0` | `0x4cea60` | No | Yes | LoadScene |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4cea68` | No | Yes | FindPlayerCoors |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cea8c` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cea9c` | No | Yes | FindPlayerVehicle |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x4ceaa8` | No | Yes | ClearSpaceForMissionEntity |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4ceab4` | No | Yes | FindPlayerVehicle |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4ceacc` | Yes | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cead8` | No | Yes | FindPlayerVehicle |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x4ceb0c` | No | Yes | SetRotateZOnly |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4ceb40` | No | Yes | FindPlayerPed |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x32ff00` | `0x4ceb4c` | No | Yes | ClearSpaceForMissionEntity |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4ceb54` | No | Yes | FindPlayerPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4ceb6c` | Yes | No |  |
| `FindGroundZForCoord` | `CWorld` | `0x31ab70` | `0x4ceb74` | No | Yes | FindGroundZForCoord |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4ceb84` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cebb0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cebc0` | No | Yes | FindPlayerVehicle |
| `PlaceOnRoadProperly` | `CBike` | `0x32d840` | `0x4cebcc` | No | Yes | PlaceOnRoadProperly |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cebe4` | No | Yes | FindPlayerVehicle |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4cebe8` | No | Yes | PlaceOnRoadProperly |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cebf4` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cec04` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4cec38` | No | Yes | FindPlayerVehicle |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4cec4c` | No | Yes | atan2f |
| `SetMessage` | `CHud` | `0x31dec0` | `0x4cec8c` | No | Yes | SetMessage |
| `Resume` | `CTimer` | `0x32f900` | `0x4cec90` | No | Yes | Resume |
| `PassTime` | `CGameLogic` | `0x4cd124` | `0x4ceca8` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x4cecc8` | No | Yes | GetPad |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x4ced08` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x4ced18` | No | Yes | Fade |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871d40` | — | — | INDIRECTION | No | Yes |
| `0x8b5410` | — | — | DATA | No | Yes |
| `0x4cd734` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGameLogic::UpdateSkip | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

