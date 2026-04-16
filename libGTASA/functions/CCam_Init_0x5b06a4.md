# Function: `Init`

> **Qualified Name:** `CCam::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b06a4` |
| **Signature** | `void Init(CCam * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x5b06a4` .. `0x5b084f` |

## Function Metadata

**Comment:**

Camera.cpp:1273
DWARF DIE: 97c03c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b06a4
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Init(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPad * | CPad
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:1273
   DWARF DIE: 97c03c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CCam * this) */

void __thiscall CCam::Init(CCam *this)

{
  uint32 uVar1;
  CPad *pCVar2;
  
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Reset(CIdleCam * this, bool bResetControls) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  gIdleCam.curFOV = 70.0;
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
  gIdleCam.lastIdlePos.super_RwV3d.x = 0.0;
  gIdleCam.lastIdlePos.super_RwV3d.y = 0.0;
  gIdleCam.lastIdlePos.super_RwV3d.z = 0.0;
  gIdleCam.positionToSlerpFrom.super_RwV3d.x = 0.0;
  gIdleCam.positionToSlerpFrom.super_RwV3d.y = 0.0;
  gIdleCam.positionToSlerpFrom.super_RwV3d.z = 0.0;
  gIdleCam.timeSlerpStarted = -1.0;
  gIdleCam.pTarget = (CEntity *)0x0;
  gIdleCam.timeIdleCamStarted = -1.0;
  gIdleCam.timeLastTargetSelected = -1.0;
  gIdleCam.targetLOSCounter = 0;
  gIdleCam.zoomState = 3;
  gIdleCam.zoomFrom = -1.0;
  gIdleCam.zoomTo = -1.0;
  gIdleCam.timeZoomStarted = -1.0;
  gIdleCam.timeTargetEntityWasLastVisible = -1.0;
  gIdleCam.bForceAZoomOut = false;
  gIdleCam.bHasZoomedIn = false;
  gIdleCam.timeLastZoomIn = -1.0;
  gIdleCam.slerpTime = 1.0;
  pCVar2 = currentPad;
  if (currentPad == (CPad *)0x0) {
    pCVar2 = CPad::GetPad(0);
  }
  pCVar2->LastTimeTouched = uVar1;
  this->Mode = 4;
  (this->Front).super_RwV3d.x = 0.0;
  (this->Front).super_RwV3d.y = 0.0;
  (this->Front).super_RwV3d.z = -1.0;
  (this->Up).super_RwV3d.y = 0.0;
  (this->Up).super_RwV3d.z = 1.0;
  this->m_iDoCollisionChecksOnFrameNum = 1;
  this->m_iDoCollisionCheckEveryNumOfFrames = 9;
  this->m_fCameraHeightMultiplier = 0.75;
  this->BetaSpeed = 0.0;
  this->Distance = 30.0;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int i@[???] */
  (this->Up).super_RwV3d.x = 0.0;
  this->Rotating = false;
  this->m_bCollisionChecksOn = true;
  this->m_bFixingBeta = false;
  this->m_fRadiusForDead = 1.5;
  this->m_fRealGroundDist = 0.0;
  this->Beta = 0.0;
  this->AlphaSpeed = 0.0;
  this->DistanceSpeed = 0.0;
  this->CA_MIN_DISTANCE = 0.0;
  this->m_pLastPedLookedAt = (CPed *)0x0;
  this->m_pLastCarEntered = (CAutomobile *)0x0;
  this->ResetStatics = true;
  this->ResetKeyboardStatics = true;
  this->m_fTilt = 0.0;
  this->m_fTiltSpeed = 0.0;
  this->CA_MAX_DISTANCE = 0.0;
  this->LookBehindCamWasInFront = false;
  this->LookingBehind = false;
  this->LookingLeft = false;
  this->LookingRight = false;
  this->m_fPedBetweenCameraHeightOffset = 0.0;
  this->m_fPlayerInFrontSyphonAngleOffSet = 0.34906587;
  this->DirectionWasLooking = 3;
  this->m_fSyphonModeTargetZOffSet = 0.5;
  this->m_iFrameNumWereAt = 0;
  this->m_fDimensionOfHighestNearCar = 0.0;
  this->m_fCloseInPedHeightOffset = 0.0;
  this->m_fCloseInPedHeightOffsetSpeed = 0.0;
  this->m_fCloseInCarHeightOffset = 0.0;
  this->m_fCloseInCarHeightOffsetSpeed = 0.0;
  this->Beta_Targeting = 0.0;
  this->X_Targetting = 0.0;
  this->Y_Targetting = 0.0;
  this->CarWeAreFocussingOn = 0;
  this->CarWeAreFocussingOnI = 0.0;
  this->m_fCamBumpedHorz = 1.0;
  this->m_fCamBumpedVert = 0.0;
  this->m_nCamBumpedTime = 0;
  memset(this->m_aTargetHistoryPos,0,0x44);
  gPlayerPedVisible = true;
  gbCineyCamMessageDisplayed = '\x02';
  DirectionIsLooking = 3;
  gLastCamMode = -1;
  gLastTime2PlayerCameraWasOK = 0;
  gLastTime2PlayerCameraCollided = 0;
  TheCamera.m_bForceCinemaCam = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b06a4` | **COPY** | `(unique, 0x100002bb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x5b06cc` | **COPY** | `(ram, 0xcbb70c, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 2 | `0x5b06f4` | **COPY** | `(ram, 0xcbb6b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5b06f8` | **PIECE** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6bc, 4), (ram, 0xcbb6b8, 4)` | Concatenate two values into a larger one |
| 4 | `0x5b06f8` | **COPY** | `(ram, 0xcbb6b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x5b06f8` | **COPY** | `(ram, 0xcbb6bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x5b06fc` | **PIECE** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a4, 4), (ram, 0xcbb6a0, 4)` | Concatenate two values into a larger one |
| 7 | `0x5b06fc` | **COPY** | `(ram, 0xcbb6a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5b06fc` | **COPY** | `(ram, 0xcbb6a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5b06fc` | **PIECE** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6ac, 4), (ram, 0xcbb6a8, 4)` | Concatenate two values into a larger one |
| 10 | `0x5b06fc` | **COPY** | `(ram, 0xcbb6a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x5b06fc` | **COPY** | `(ram, 0xcbb6ac, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 12 | `0x5b0700` | **COPY** | `(ram, 0xcbb698, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x5b0704` | **COPY** | `(ram, 0xcbb6c8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 14 | `0x5b0708` | **COPY** | `(ram, 0xcbb6d0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 15 | `0x5b070c` | **COPY** | `(ram, 0xcbb6f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5b070c` | **COPY** | `(ram, 0xcbb6f4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 17 | `0x5b0710` | **COPY** | `(ram, 0xcbb6f8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 18 | `0x5b0710` | **COPY** | `(ram, 0xcbb6fc, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 19 | `0x5b0714` | **COPY** | `(ram, 0xcbb700, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 20 | `0x5b0718` | **COPY** | `(ram, 0xcbb6d8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 21 | `0x5b071c` | **PIECE** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb715, 1), (ram, 0xcbb714, 1)` | Concatenate two values into a larger one |
| 22 | `0x5b071c` | **COPY** | `(ram, 0xcbb714, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x5b071c` | **COPY** | `(ram, 0xcbb715, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x5b0720` | **COPY** | `(ram, 0xcbb71c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 25 | `0x5b0724` | **COPY** | `(ram, 0xcbb6c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 26 | `0x5b0728` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x5b0728` | **CBRANCH** | `` | `(ram, 0x5b0730, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5b0728` | **COPY** | `(unique, 0x100002bf, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 29 | `0x5b072c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 30 | `0x5b072c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5b072c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5b072c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5b072c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5b072c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5b072c` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5b072c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5b0730` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100002bf, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (ram, 0x985524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (ram, 0xcbb758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (ram, 0x985418, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (ram, 0xcbb698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (ram, 0xcbb6a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (ram, 0xcbb6a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (ram, 0xcbb6b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (ram, 0xcbb6b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (ram, 0xcbb6c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (ram, 0xcbb6c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (ram, 0xcbb6d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (ram, 0xcbb6d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (ram, 0xcbb6f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (ram, 0xcbb6f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (ram, 0xcbb6f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (ram, 0xcbb6fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (ram, 0xcbb700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (ram, 0xcbb70c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (ram, 0xcbb714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (ram, 0xcbb71c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5b0730` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5b0734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002bb, 4)` | Store value to memory address |
| 84 | `0x5b0734` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5b0734` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5b0734` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5b0734` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5b0734` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5b0734` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5b0734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5b0734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5b0738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 112 | `0x5b0738` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5b0738` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5b0738` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5b0738` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5b0738` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5b0738` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5b0738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5b0738` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5b074c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x5b074c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5b074c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5b074c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5b074c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5b074c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5b074c` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5b074c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5b074c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5b074c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5b074c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5b0750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 170 | `0x5b0750` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5b0750` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5b0750` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5b0750` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5b0750` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5b0750` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5b0750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5b0750` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5b0750` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5b0750` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5b0750` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5b0750` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5b0750` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5b0750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 203 | `0x5b0758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 4)` | Store value to memory address |
| 204 | `0x5b0758` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5b0758` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5b0758` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5b0758` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5b0758` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5b0758` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5b0758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5b0758` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5b0758` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5b0758` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5b0758` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5b0758` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5b0758` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5b0758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 237 | `0x5b0760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x1, 4)` | Store value to memory address |
| 238 | `0x5b0760` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5b0760` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5b0760` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5b0760` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5b0760` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5b0760` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5b0760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5b0760` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5b0760` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5b0760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x9, 4)` | Store value to memory address |
| 267 | `0x5b0774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f400000, 4)` | Store value to memory address |
| 268 | `0x5b0774` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5b0774` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5b0774` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5b0774` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5b0774` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5b0774` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5b0774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5b0774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5b077c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 296 | `0x5b077c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41f00000, 4)` | Store value to memory address |
| 297 | `0x5b077c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5b077c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5b077c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5b077c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5b077c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5b077c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5b077c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5b077c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5b077c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5b077c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5b077c` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5b077c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5b077c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5b077c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5b077c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5b0784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5b0790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 353 | `0x5b0790` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5b0790` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5b0790` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5b0790` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5b0790` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5b0790` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5b0790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5b0790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5b0790` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5b0790` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5b0794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 383 | `0x5b0794` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5b0794` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5b0794` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5b0794` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5b0794` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5b0794` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5b0794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5b0794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5b0798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x1, 1)` | Store value to memory address |
| 411 | `0x5b0798` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5b0798` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5b0798` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5b0798` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5b0798` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5b0798` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5b0798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5b0798` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5b0798` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5b0798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 1)` | Store value to memory address |
| 440 | `0x5b079c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fc00000, 4)` | Store value to memory address |
| 441 | `0x5b079c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 442 | `0x5b079c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5b079c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5b079c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5b079c` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5b079c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5b079c` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5b079c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5b079c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5b079c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5b079c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5b079c` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5b079c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5b079c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5b079c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x5b079c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5b07a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 497 | `0x5b07a0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5b07a0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5b07a0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5b07a0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5b07a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5b07a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x5b07a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 525 | `0x5b07a4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5b07a4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5b07a4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5b07a4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5b07a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5b07a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x5b07a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4)` | Store value to memory address |
| 553 | `0x5b07a8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5b07a8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5b07a8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5b07a8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5b07a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5b07a8` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5b07a8` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5b07a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 4)` | Store value to memory address |
| 582 | `0x5b07ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8)` | Store value to memory address |
| 583 | `0x5b07ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 584 | `0x5b07ac` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5b07ac` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5b07ac` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5b07ac` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5b07ac` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5b07ac` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5b07ac` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5b07ac` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5b07ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5b07ac` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x5b07ac` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x5b07b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 639 | `0x5b07b0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5b07b0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5b07b0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5b07b0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5b07b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5b07b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x5b07b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 667 | `0x5b07b4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5b07b4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5b07b4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5b07b4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5b07b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5b07b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x5b07b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0x0, 4)` | Store value to memory address |
| 695 | `0x5b07b8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5b07b8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5b07b8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5b07b8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5b07b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5b07b8` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x5b07b8` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x5b07b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 4)` | Store value to memory address |
| 724 | `0x5b07bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 725 | `0x5b07bc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5b07bc` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5b07bc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5b07bc` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5b07bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5b07bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x5b07c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 1)` | Store value to memory address |
| 753 | `0x5b07c0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5b07c0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5b07c0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5b07c0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5b07c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5b07c0` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5b07c0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x5b07c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 1)` | Store value to memory address |
| 782 | `0x5b07c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (const, 0x0, 1)` | Store value to memory address |
| 783 | `0x5b07c4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5b07c4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5b07c4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5b07c4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5b07c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5b07c4` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x5b07c4` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x5b07c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 1)` | Store value to memory address |
| 812 | `0x5b07c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 813 | `0x5b07c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3eb2b8c3, 4)` | Store value to memory address |
| 814 | `0x5b07c8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5b07c8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5b07c8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5b07c8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5b07c8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5b07c8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5b07c8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5b07c8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5b07c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5b07c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x5b07c8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x5b07cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3, 4)` | Store value to memory address |
| 869 | `0x5b07cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 870 | `0x5b07cc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5b07cc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5b07cc` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5b07cc` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5b07cc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5b07cc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5b07cc` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5b07cc` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5b07cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5b07cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x5b07cc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x5b07d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 925 | `0x5b07d0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5b07d0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5b07d0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5b07d0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5b07d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5b07d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x5b07d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 953 | `0x5b07d4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5b07d4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5b07d4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5b07d4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5b07d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5b07d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x5b07d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x0, 4)` | Store value to memory address |
| 981 | `0x5b07d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 4)` | Store value to memory address |
| 982 | `0x5b07d8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5b07d8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5b07d8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5b07d8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5b07d8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5b07d8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5b07d8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5b07d8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5b07d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5b07d8` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x5b07d8` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x5b07d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 4)` | Store value to memory address |
| 1037 | `0x5b07d8` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x5b07d8` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x5b07d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 4)` | Store value to memory address |
| 1040 | `0x5b07dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0x0, 4)` | Store value to memory address |
| 1041 | `0x5b07dc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5b07dc` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5b07dc` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5b07dc` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5b07dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5b07dc` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x5b07dc` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x5b07dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 1070 | `0x5b07e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 1071 | `0x5b07e0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5b07e0` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5b07e0` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5b07e0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5b07e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5b07e0` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x5b07e0` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x5b07e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 1100 | `0x5b07e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1101 | `0x5b07e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1102 | `0x5b07e4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5b07e4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5b07e4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5b07e4` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5b07e4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x5b07e4` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5b07e4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5b07e4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5b07e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5b07e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x5b07e4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x5b07e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1157 | `0x5b07e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 1158 | `0x5b07e8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5b07e8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5b07e8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5b07e8` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5b07e8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5b07e8` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5b07e8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5b07e8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5b07e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5b07e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x5b07e8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x5b07ec` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 1213 | `0x5b07ec` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5b07ec` | **INDIRECT** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5b07ec` | **INDIRECT** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5b07ec` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5b07ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5b0800` | **COPY** | `(ram, 0x985418, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1240 | `0x5b080c` | **COPY** | `(ram, 0x985419, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1241 | `0x5b0818` | **COPY** | `(ram, 0x98551c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1242 | `0x5b0820` | **COPY** | `(ram, 0x985524, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1243 | `0x5b083c` | **COPY** | `(ram, 0xcbb758, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1244 | `0x5b0840` | **COPY** | `(ram, 0xcbb75c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1245 | `0x5b0844` | **COPY** | `(ram, 0xcbb5f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1246 | `0x5b084c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1247 | `0x5b084c` | **COPY** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4)` | Direct copy/assignment of a value |
| 1248 | `0x5b084c` | **COPY** | `(ram, 0x985524, 4)` | `(ram, 0x985524, 4)` | Direct copy/assignment of a value |
| 1249 | `0x5b084c` | **COPY** | `(ram, 0xcbb758, 4)` | `(ram, 0xcbb758, 4)` | Direct copy/assignment of a value |
| 1250 | `0x5b084c` | **COPY** | `(ram, 0xcbb75c, 4)` | `(ram, 0xcbb75c, 4)` | Direct copy/assignment of a value |
| 1251 | `0x5b084c` | **COPY** | `(ram, 0x985418, 1)` | `(ram, 0x985418, 1)` | Direct copy/assignment of a value |
| 1252 | `0x5b084c` | **COPY** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1)` | Direct copy/assignment of a value |
| 1253 | `0x5b084c` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 1254 | `0x5b084c` | **COPY** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1)` | Direct copy/assignment of a value |
| 1255 | `0x5b084c` | **COPY** | `(ram, 0xcbb698, 8)` | `(ram, 0xcbb698, 8)` | Direct copy/assignment of a value |
| 1256 | `0x5b084c` | **COPY** | `(ram, 0xcbb6a0, 8)` | `(ram, 0xcbb6a0, 8)` | Direct copy/assignment of a value |
| 1257 | `0x5b084c` | **COPY** | `(ram, 0xcbb6a8, 8)` | `(ram, 0xcbb6a8, 8)` | Direct copy/assignment of a value |
| 1258 | `0x5b084c` | **COPY** | `(ram, 0xcbb6b4, 4)` | `(ram, 0xcbb6b4, 4)` | Direct copy/assignment of a value |
| 1259 | `0x5b084c` | **COPY** | `(ram, 0xcbb6b8, 8)` | `(ram, 0xcbb6b8, 8)` | Direct copy/assignment of a value |
| 1260 | `0x5b084c` | **COPY** | `(ram, 0xcbb6c0, 4)` | `(ram, 0xcbb6c0, 4)` | Direct copy/assignment of a value |
| 1261 | `0x5b084c` | **COPY** | `(ram, 0xcbb6c8, 4)` | `(ram, 0xcbb6c8, 4)` | Direct copy/assignment of a value |
| 1262 | `0x5b084c` | **COPY** | `(ram, 0xcbb6d0, 4)` | `(ram, 0xcbb6d0, 4)` | Direct copy/assignment of a value |
| 1263 | `0x5b084c` | **COPY** | `(ram, 0xcbb6d8, 4)` | `(ram, 0xcbb6d8, 4)` | Direct copy/assignment of a value |
| 1264 | `0x5b084c` | **COPY** | `(ram, 0xcbb6f0, 4)` | `(ram, 0xcbb6f0, 4)` | Direct copy/assignment of a value |
| 1265 | `0x5b084c` | **COPY** | `(ram, 0xcbb6f4, 4)` | `(ram, 0xcbb6f4, 4)` | Direct copy/assignment of a value |
| 1266 | `0x5b084c` | **COPY** | `(ram, 0xcbb6f8, 4)` | `(ram, 0xcbb6f8, 4)` | Direct copy/assignment of a value |
| 1267 | `0x5b084c` | **COPY** | `(ram, 0xcbb6fc, 4)` | `(ram, 0xcbb6fc, 4)` | Direct copy/assignment of a value |
| 1268 | `0x5b084c` | **COPY** | `(ram, 0xcbb700, 4)` | `(ram, 0xcbb700, 4)` | Direct copy/assignment of a value |
| 1269 | `0x5b084c` | **COPY** | `(ram, 0xcbb70c, 4)` | `(ram, 0xcbb70c, 4)` | Direct copy/assignment of a value |
| 1270 | `0x5b084c` | **COPY** | `(ram, 0xcbb714, 2)` | `(ram, 0xcbb714, 2)` | Direct copy/assignment of a value |
| 1271 | `0x5b084c` | **COPY** | `(ram, 0xcbb71c, 4)` | `(ram, 0xcbb71c, 4)` | Direct copy/assignment of a value |
| 1272 | `0x5b084c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x100002bb, 4) | ? | — | 105 | 1771 | 1666 |
| pCVar2 | (unique, 0x100002bf, 8) | ? | — | 361 | 1772 | 1411 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 361 | 1663 | 1302 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 102 | 361 | 259 |
| this | (register, 0x4000, 8) | ? | — | 1664 | 1769 | 105 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x5b0730 | PTRSUB@0x5b0734 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 59

## Decompiler AST

Nodes: 2550 | Edges: 2549

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b06a4 | — |
| block_1 | BlockNode | B1 | 0x5b072c | — |
| block_2 | BlockNode | B2 | 0x5b0730 | — |
| stmt_0 | StmtNode | assignment | 0x5b06a4 | 0 |
| expr_1 | ExprNode | (unique, 0x100002bb, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b06cc | 1 |
| expr_3 | ExprNode | (ram, 0xcbb70c, 4) (const, 0x428c0000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b06f4 | 2 |
| expr_5 | ExprNode | (ram, 0xcbb6b4, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b06f8 | 3 |
| expr_7 | ExprNode | (ram, 0xcbb6b8, 8) (ram, 0xcbb6bc, 4), (ram, 0xcbb6b8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b06f8 | 4 |
| expr_9 | ExprNode | (ram, 0xcbb6b8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b06f8 | 5 |
| expr_11 | ExprNode | (ram, 0xcbb6bc, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b06fc | 6 |
| expr_13 | ExprNode | (ram, 0xcbb6a0, 8) (ram, 0xcbb6a4, 4), (ram, 0xcbb6a0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b06fc | 7 |
| expr_15 | ExprNode | (ram, 0xcbb6a0, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b06fc | 8 |
| expr_17 | ExprNode | (ram, 0xcbb6a4, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b06fc | 9 |
| expr_19 | ExprNode | (ram, 0xcbb6a8, 8) (ram, 0xcbb6ac, 4), (ram, 0xcbb6a8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b06fc | 10 |
| expr_21 | ExprNode | (ram, 0xcbb6a8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b06fc | 11 |
| expr_23 | ExprNode | (ram, 0xcbb6ac, 4) (const, 0xbf800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b0700 | 12 |
| expr_25 | ExprNode | (ram, 0xcbb698, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b0704 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb6c8, 4) (const, 0xbf800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b0708 | 14 |
| expr_29 | ExprNode | (ram, 0xcbb6d0, 4) (const, 0xbf800000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b070c | 15 |
| expr_31 | ExprNode | (ram, 0xcbb6f0, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b070c | 16 |
| expr_33 | ExprNode | (ram, 0xcbb6f4, 4) (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b0710 | 17 |
| expr_35 | ExprNode | (ram, 0xcbb6f8, 4) (const, 0xbf800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b0710 | 18 |
| expr_37 | ExprNode | (ram, 0xcbb6fc, 4) (const, 0xbf800000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b0714 | 19 |
| expr_39 | ExprNode | (ram, 0xcbb700, 4) (const, 0xbf800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b0718 | 20 |
| expr_41 | ExprNode | (ram, 0xcbb6d8, 4) (const, 0xbf800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b071c | 21 |
| expr_43 | ExprNode | (ram, 0xcbb714, 2) (ram, 0xcbb715, 1), (ram, 0xcbb714, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b071c | 22 |
| expr_45 | ExprNode | (ram, 0xcbb714, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b071c | 23 |
| expr_47 | ExprNode | (ram, 0xcbb715, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b0720 | 24 |
| expr_49 | ExprNode | (ram, 0xcbb71c, 4) (const, 0xbf800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b0724 | 25 |
| expr_51 | ExprNode | (ram, 0xcbb6c0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b0728 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (ram, 0xcba8c8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5b0728 | 27 |
| expr_55 | ExprNode | None (ram, 0x5b0730, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b0728 | 28 |
| expr_57 | ExprNode | (unique, 0x100002bf, 8) (ram, 0xcba8c8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x5b072c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b072c | 30 |
| expr_61 | ExprNode | (ram, 0x98551c, 4) (ram, 0x98551c, 4), (const, 0x66, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b072c | 31 |
| expr_63 | ExprNode | (ram, 0x985524, 4) (ram, 0x985524, 4), (const, 0x66, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b072c | 32 |
| expr_65 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x66, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b072c | 33 |
| expr_67 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b072c | 34 |
| expr_69 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x66, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b072c | 35 |
| expr_71 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x66, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b072c | 36 |
| expr_73 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x66, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b072c | 37 |
| expr_75 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (const, 0x66, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b072c | 38 |
| expr_77 | ExprNode | (ram, 0xcbb698, 8) (ram, 0xcbb698, 8), (const, 0x66, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b072c | 39 |
| expr_79 | ExprNode | (ram, 0xcbb6a0, 8) (ram, 0xcbb6a0, 8), (const, 0x66, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b072c | 40 |
| expr_81 | ExprNode | (ram, 0xcbb6a8, 8) (ram, 0xcbb6a8, 8), (const, 0x66, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b072c | 41 |
| expr_83 | ExprNode | (ram, 0xcbb6b4, 4) (ram, 0xcbb6b4, 4), (const, 0x66, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b072c | 42 |
| expr_85 | ExprNode | (ram, 0xcbb6b8, 8) (ram, 0xcbb6b8, 8), (const, 0x66, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b072c | 43 |
| expr_87 | ExprNode | (ram, 0xcbb6c0, 4) (ram, 0xcbb6c0, 4), (const, 0x66, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b072c | 44 |
| expr_89 | ExprNode | (ram, 0xcbb6c8, 4) (ram, 0xcbb6c8, 4), (const, 0x66, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b072c | 45 |
| expr_91 | ExprNode | (ram, 0xcbb6d0, 4) (ram, 0xcbb6d0, 4), (const, 0x66, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b072c | 46 |
| expr_93 | ExprNode | (ram, 0xcbb6d8, 4) (ram, 0xcbb6d8, 4), (const, 0x66, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b072c | 47 |
| expr_95 | ExprNode | (ram, 0xcbb6f0, 4) (ram, 0xcbb6f0, 4), (const, 0x66, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b072c | 48 |
| expr_97 | ExprNode | (ram, 0xcbb6f4, 4) (ram, 0xcbb6f4, 4), (const, 0x66, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b072c | 49 |
| expr_99 | ExprNode | (ram, 0xcbb6f8, 4) (ram, 0xcbb6f8, 4), (const, 0x66, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b072c | 50 |
| expr_101 | ExprNode | (ram, 0xcbb6fc, 4) (ram, 0xcbb6fc, 4), (const, 0x66, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b072c | 51 |
| expr_103 | ExprNode | (ram, 0xcbb700, 4) (ram, 0xcbb700, 4), (const, 0x66, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b072c | 52 |
| expr_105 | ExprNode | (ram, 0xcbb70c, 4) (ram, 0xcbb70c, 4), (const, 0x66, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b072c | 53 |
| expr_107 | ExprNode | (ram, 0xcbb714, 2) (ram, 0xcbb714, 2), (const, 0x66, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b072c | 54 |
| expr_109 | ExprNode | (ram, 0xcbb71c, 4) (ram, 0xcbb71c, 4), (const, 0x66, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b072c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b0730 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x100002bf, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b0730 | 57 |
| expr_115 | ExprNode | (ram, 0x98551c, 4) (ram, 0x98551c, 4), (ram, 0x98551c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b0730 | 58 |
| expr_117 | ExprNode | (ram, 0x985524, 4) (ram, 0x985524, 4), (ram, 0x985524, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b0730 | 59 |
| expr_119 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (ram, 0xcbb758, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b0730 | 60 |
| expr_121 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b0730 | 61 |
| expr_123 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (ram, 0x985418, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b0730 | 62 |
| expr_125 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (ram, 0x985419, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b0730 | 63 |
| expr_127 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b0730 | 64 |
| expr_129 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b0730 | 65 |
| expr_131 | ExprNode | (ram, 0xcbb698, 8) (ram, 0xcbb698, 8), (ram, 0xcbb698, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b0730 | 66 |
| expr_133 | ExprNode | (ram, 0xcbb6a0, 8) (ram, 0xcbb6a0, 8), (ram, 0xcbb6a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b0730 | 67 |
| expr_135 | ExprNode | (ram, 0xcbb6a8, 8) (ram, 0xcbb6a8, 8), (ram, 0xcbb6a8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b0730 | 68 |
| expr_137 | ExprNode | (ram, 0xcbb6b4, 4) (ram, 0xcbb6b4, 4), (ram, 0xcbb6b4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b0730 | 69 |
| expr_139 | ExprNode | (ram, 0xcbb6b8, 8) (ram, 0xcbb6b8, 8), (ram, 0xcbb6b8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b0730 | 70 |
| expr_141 | ExprNode | (ram, 0xcbb6c0, 4) (ram, 0xcbb6c0, 4), (ram, 0xcbb6c0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b0730 | 71 |
| expr_143 | ExprNode | (ram, 0xcbb6c8, 4) (ram, 0xcbb6c8, 4), (ram, 0xcbb6c8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b0730 | 72 |
| expr_145 | ExprNode | (ram, 0xcbb6d0, 4) (ram, 0xcbb6d0, 4), (ram, 0xcbb6d0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b0730 | 73 |
| expr_147 | ExprNode | (ram, 0xcbb6d8, 4) (ram, 0xcbb6d8, 4), (ram, 0xcbb6d8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b0730 | 74 |
| expr_149 | ExprNode | (ram, 0xcbb6f0, 4) (ram, 0xcbb6f0, 4), (ram, 0xcbb6f0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b0730 | 75 |
| expr_151 | ExprNode | (ram, 0xcbb6f4, 4) (ram, 0xcbb6f4, 4), (ram, 0xcbb6f4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b0730 | 76 |
| expr_153 | ExprNode | (ram, 0xcbb6f8, 4) (ram, 0xcbb6f8, 4), (ram, 0xcbb6f8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b0730 | 77 |
| expr_155 | ExprNode | (ram, 0xcbb6fc, 4) (ram, 0xcbb6fc, 4), (ram, 0xcbb6fc, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b0730 | 78 |
| expr_157 | ExprNode | (ram, 0xcbb700, 4) (ram, 0xcbb700, 4), (ram, 0xcbb700, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b0730 | 79 |
| expr_159 | ExprNode | (ram, 0xcbb70c, 4) (ram, 0xcbb70c, 4), (ram, 0xcbb70c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b0730 | 80 |
| expr_161 | ExprNode | (ram, 0xcbb714, 2) (ram, 0xcbb714, 2), (ram, 0xcbb714, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b0730 | 81 |
| expr_163 | ExprNode | (ram, 0xcbb71c, 4) (ram, 0xcbb71c, 4), (ram, 0xcbb71c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b0730 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_166 | StmtNode | store | 0x5b0734 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002bb, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b0734 | 84 |
| expr_169 | ExprNode | (ram, 0x98551c, 4) (ram, 0x98551c, 4), (const, 0x69, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b0734 | 85 |
| expr_171 | ExprNode | (ram, 0x985524, 4) (ram, 0x985524, 4), (const, 0x69, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b0734 | 86 |
| expr_173 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x69, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b0734 | 87 |
| expr_175 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x69, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b0734 | 88 |
| expr_177 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x69, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b0734 | 89 |
| expr_179 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x69, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b0734 | 90 |
| expr_181 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x69, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b0734 | 91 |
| expr_183 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (const, 0x69, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b0734 | 92 |
| expr_185 | ExprNode | (ram, 0xcbb698, 8) (ram, 0xcbb698, 8), (const, 0x69, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b0734 | 93 |
| expr_187 | ExprNode | (ram, 0xcbb6a0, 8) (ram, 0xcbb6a0, 8), (const, 0x69, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b0734 | 94 |
| expr_189 | ExprNode | (ram, 0xcbb6a8, 8) (ram, 0xcbb6a8, 8), (const, 0x69, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b0734 | 95 |
| expr_191 | ExprNode | (ram, 0xcbb6b4, 4) (ram, 0xcbb6b4, 4), (const, 0x69, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b0734 | 96 |
| expr_193 | ExprNode | (ram, 0xcbb6b8, 8) (ram, 0xcbb6b8, 8), (const, 0x69, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b0734 | 97 |
| expr_195 | ExprNode | (ram, 0xcbb6c0, 4) (ram, 0xcbb6c0, 4), (const, 0x69, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b0734 | 98 |
| expr_197 | ExprNode | (ram, 0xcbb6c8, 4) (ram, 0xcbb6c8, 4), (const, 0x69, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b0734 | 99 |
| expr_199 | ExprNode | (ram, 0xcbb6d0, 4) (ram, 0xcbb6d0, 4), (const, 0x69, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b0734 | 100 |
| expr_201 | ExprNode | (ram, 0xcbb6d8, 4) (ram, 0xcbb6d8, 4), (const, 0x69, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b0734 | 101 |
| expr_203 | ExprNode | (ram, 0xcbb6f0, 4) (ram, 0xcbb6f0, 4), (const, 0x69, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b0734 | 102 |
| expr_205 | ExprNode | (ram, 0xcbb6f4, 4) (ram, 0xcbb6f4, 4), (const, 0x69, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b0734 | 103 |
| expr_207 | ExprNode | (ram, 0xcbb6f8, 4) (ram, 0xcbb6f8, 4), (const, 0x69, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b0734 | 104 |
| expr_209 | ExprNode | (ram, 0xcbb6fc, 4) (ram, 0xcbb6fc, 4), (const, 0x69, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b0734 | 105 |
| expr_211 | ExprNode | (ram, 0xcbb700, 4) (ram, 0xcbb700, 4), (const, 0x69, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b0734 | 106 |
| expr_213 | ExprNode | (ram, 0xcbb70c, 4) (ram, 0xcbb70c, 4), (const, 0x69, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b0734 | 107 |
| expr_215 | ExprNode | (ram, 0xcbb714, 2) (ram, 0xcbb714, 2), (const, 0x69, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b0734 | 108 |
| expr_217 | ExprNode | (ram, 0xcbb71c, 4) (ram, 0xcbb71c, 4), (const, 0x69, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b0734 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b0734 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_222 | StmtNode | store | 0x5b0738 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b0738 | 112 |
| expr_225 | ExprNode | (ram, 0x98551c, 4) (ram, 0x98551c, 4), (const, 0x6c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b0738 | 113 |
| expr_227 | ExprNode | (ram, 0x985524, 4) (ram, 0x985524, 4), (const, 0x6c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b0738 | 114 |
| expr_229 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x6c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b0738 | 115 |
| expr_231 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x6c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b0738 | 116 |
| expr_233 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x6c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b0738 | 117 |
| expr_235 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x6c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b0738 | 118 |
| expr_237 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x6c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b0738 | 119 |
| expr_239 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (const, 0x6c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b0738 | 120 |
| expr_241 | ExprNode | (ram, 0xcbb698, 8) (ram, 0xcbb698, 8), (const, 0x6c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b0738 | 121 |
| expr_243 | ExprNode | (ram, 0xcbb6a0, 8) (ram, 0xcbb6a0, 8), (const, 0x6c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b0738 | 122 |
| expr_245 | ExprNode | (ram, 0xcbb6a8, 8) (ram, 0xcbb6a8, 8), (const, 0x6c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b0738 | 123 |
| expr_247 | ExprNode | (ram, 0xcbb6b4, 4) (ram, 0xcbb6b4, 4), (const, 0x6c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b0738 | 124 |
| expr_249 | ExprNode | (ram, 0xcbb6b8, 8) (ram, 0xcbb6b8, 8), (const, 0x6c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b0738 | 125 |
| expr_251 | ExprNode | (ram, 0xcbb6c0, 4) (ram, 0xcbb6c0, 4), (const, 0x6c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b0738 | 126 |
| expr_253 | ExprNode | (ram, 0xcbb6c8, 4) (ram, 0xcbb6c8, 4), (const, 0x6c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b0738 | 127 |
| expr_255 | ExprNode | (ram, 0xcbb6d0, 4) (ram, 0xcbb6d0, 4), (const, 0x6c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b0738 | 128 |
| expr_257 | ExprNode | (ram, 0xcbb6d8, 4) (ram, 0xcbb6d8, 4), (const, 0x6c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b0738 | 129 |
| expr_259 | ExprNode | (ram, 0xcbb6f0, 4) (ram, 0xcbb6f0, 4), (const, 0x6c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b0738 | 130 |
| expr_261 | ExprNode | (ram, 0xcbb6f4, 4) (ram, 0xcbb6f4, 4), (const, 0x6c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b0738 | 131 |
| expr_263 | ExprNode | (ram, 0xcbb6f8, 4) (ram, 0xcbb6f8, 4), (const, 0x6c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b0738 | 132 |
| expr_265 | ExprNode | (ram, 0xcbb6fc, 4) (ram, 0xcbb6fc, 4), (const, 0x6c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b0738 | 133 |
| expr_267 | ExprNode | (ram, 0xcbb700, 4) (ram, 0xcbb700, 4), (const, 0x6c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b0738 | 134 |
| expr_269 | ExprNode | (ram, 0xcbb70c, 4) (ram, 0xcbb70c, 4), (const, 0x6c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b0738 | 135 |
| expr_271 | ExprNode | (ram, 0xcbb714, 2) (ram, 0xcbb714, 2), (const, 0x6c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b0738 | 136 |
| expr_273 | ExprNode | (ram, 0xcbb71c, 4) (ram, 0xcbb71c, 4), (const, 0x6c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b0738 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b0738 | 138 |
| expr_277 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_278 | StmtNode | store | 0x5b074c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b074c | 140 |
| expr_281 | ExprNode | (ram, 0x98551c, 4) (ram, 0x98551c, 4), (const, 0x7b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b074c | 141 |
| expr_283 | ExprNode | (ram, 0x985524, 4) (ram, 0x985524, 4), (const, 0x7b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b074c | 142 |
| expr_285 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x7b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b074c | 143 |
| expr_287 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x7b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b074c | 144 |
| expr_289 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x7b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b074c | 145 |
| expr_291 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x7b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b074c | 146 |
| expr_293 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x7b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b074c | 147 |
| expr_295 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (const, 0x7b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b074c | 148 |
| expr_297 | ExprNode | (ram, 0xcbb698, 8) (ram, 0xcbb698, 8), (const, 0x7b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b074c | 149 |
| expr_299 | ExprNode | (ram, 0xcbb6a0, 8) (ram, 0xcbb6a0, 8), (const, 0x7b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b074c | 150 |
| expr_301 | ExprNode | (ram, 0xcbb6a8, 8) (ram, 0xcbb6a8, 8), (const, 0x7b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b074c | 151 |
| expr_303 | ExprNode | (ram, 0xcbb6b4, 4) (ram, 0xcbb6b4, 4), (const, 0x7b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b074c | 152 |
| expr_305 | ExprNode | (ram, 0xcbb6b8, 8) (ram, 0xcbb6b8, 8), (const, 0x7b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b074c | 153 |
| expr_307 | ExprNode | (ram, 0xcbb6c0, 4) (ram, 0xcbb6c0, 4), (const, 0x7b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b074c | 154 |
| expr_309 | ExprNode | (ram, 0xcbb6c8, 4) (ram, 0xcbb6c8, 4), (const, 0x7b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b074c | 155 |
| expr_311 | ExprNode | (ram, 0xcbb6d0, 4) (ram, 0xcbb6d0, 4), (const, 0x7b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b074c | 156 |
| expr_313 | ExprNode | (ram, 0xcbb6d8, 4) (ram, 0xcbb6d8, 4), (const, 0x7b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b074c | 157 |
| expr_315 | ExprNode | (ram, 0xcbb6f0, 4) (ram, 0xcbb6f0, 4), (const, 0x7b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b074c | 158 |
| expr_317 | ExprNode | (ram, 0xcbb6f4, 4) (ram, 0xcbb6f4, 4), (const, 0x7b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b074c | 159 |
| expr_319 | ExprNode | (ram, 0xcbb6f8, 4) (ram, 0xcbb6f8, 4), (const, 0x7b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b074c | 160 |
| expr_321 | ExprNode | (ram, 0xcbb6fc, 4) (ram, 0xcbb6fc, 4), (const, 0x7b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b074c | 161 |
| expr_323 | ExprNode | (ram, 0xcbb700, 4) (ram, 0xcbb700, 4), (const, 0x7b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b074c | 162 |
| expr_325 | ExprNode | (ram, 0xcbb70c, 4) (ram, 0xcbb70c, 4), (const, 0x7b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b074c | 163 |
| expr_327 | ExprNode | (ram, 0xcbb714, 2) (ram, 0xcbb714, 2), (const, 0x7b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b074c | 164 |
| expr_329 | ExprNode | (ram, 0xcbb71c, 4) (ram, 0xcbb71c, 4), (const, 0x7b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b074c | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b074c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b074c | 167 |
| expr_335 | ExprNode | (unique, 0x10000043, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b074c | 168 |
| expr_337 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x5b0750 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b0750 | 170 |
| expr_341 | ExprNode | (ram, 0x98551c, 4) (ram, 0x98551c, 4), (const, 0x7d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b0750 | 171 |
| expr_343 | ExprNode | (ram, 0x985524, 4) (ram, 0x985524, 4), (const, 0x7d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b0750 | 172 |
| expr_345 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x7d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b0750 | 173 |
| expr_347 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x7d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b0750 | 174 |
| expr_349 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x7d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b0750 | 175 |
| expr_351 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x7d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b0750 | 176 |
| expr_353 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x7d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b0750 | 177 |
| expr_355 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (const, 0x7d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b0750 | 178 |
| expr_357 | ExprNode | (ram, 0xcbb698, 8) (ram, 0xcbb698, 8), (const, 0x7d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b0750 | 179 |
| expr_359 | ExprNode | (ram, 0xcbb6a0, 8) (ram, 0xcbb6a0, 8), (const, 0x7d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b0750 | 180 |
| expr_361 | ExprNode | (ram, 0xcbb6a8, 8) (ram, 0xcbb6a8, 8), (const, 0x7d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b0750 | 181 |
| expr_363 | ExprNode | (ram, 0xcbb6b4, 4) (ram, 0xcbb6b4, 4), (const, 0x7d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b0750 | 182 |
| expr_365 | ExprNode | (ram, 0xcbb6b8, 8) (ram, 0xcbb6b8, 8), (const, 0x7d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b0750 | 183 |
| expr_367 | ExprNode | (ram, 0xcbb6c0, 4) (ram, 0xcbb6c0, 4), (const, 0x7d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b0750 | 184 |
| expr_369 | ExprNode | (ram, 0xcbb6c8, 4) (ram, 0xcbb6c8, 4), (const, 0x7d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b0750 | 185 |
| expr_371 | ExprNode | (ram, 0xcbb6d0, 4) (ram, 0xcbb6d0, 4), (const, 0x7d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b0750 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb6d8, 4) (ram, 0xcbb6d8, 4), (const, 0x7d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b0750 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb6f0, 4) (ram, 0xcbb6f0, 4), (const, 0x7d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b0750 | 188 |
| expr_377 | ExprNode | (ram, 0xcbb6f4, 4) (ram, 0xcbb6f4, 4), (const, 0x7d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5b0750 | 189 |
| expr_379 | ExprNode | (ram, 0xcbb6f8, 4) (ram, 0xcbb6f8, 4), (const, 0x7d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b0750 | 190 |
| expr_381 | ExprNode | (ram, 0xcbb6fc, 4) (ram, 0xcbb6fc, 4), (const, 0x7d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5b0750 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb700, 4) (ram, 0xcbb700, 4), (const, 0x7d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b0750 | 192 |
| expr_385 | ExprNode | (ram, 0xcbb70c, 4) (ram, 0xcbb70c, 4), (const, 0x7d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b0750 | 193 |
| expr_387 | ExprNode | (ram, 0xcbb714, 2) (ram, 0xcbb714, 2), (const, 0x7d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b0750 | 194 |
| expr_389 | ExprNode | (ram, 0xcbb71c, 4) (ram, 0xcbb71c, 4), (const, 0x7d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b0750 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b0750 | 196 |
| expr_393 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b0750 | 197 |
| expr_395 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5b0750 | 198 |
| expr_397 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b0750 | 199 |
| expr_399 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b0750 | 200 |
| expr_401 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b0750 | 201 |
| expr_403 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | store | 0x5b0750 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0xbf800000, 4) | — | — |
| stmt_406 | StmtNode | store | 0x5b0758 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b0758 | 204 |
| expr_409 | ExprNode | (ram, 0x98551c, 4) (ram, 0x98551c, 4), (const, 0x80, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5b0758 | 205 |
| expr_411 | ExprNode | (ram, 0x985524, 4) (ram, 0x985524, 4), (const, 0x80, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b0758 | 206 |
| expr_413 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x80, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5b0758 | 207 |
| expr_415 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x80, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b0758 | 208 |
| expr_417 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x80, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b0758 | 209 |
| expr_419 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x80, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5b0758 | 210 |
| expr_421 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x80, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b0758 | 211 |
| expr_423 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (const, 0x80, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5b0758 | 212 |
| expr_425 | ExprNode | (ram, 0xcbb698, 8) (ram, 0xcbb698, 8), (const, 0x80, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5b0758 | 213 |
| expr_427 | ExprNode | (ram, 0xcbb6a0, 8) (ram, 0xcbb6a0, 8), (const, 0x80, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5b0758 | 214 |
| expr_429 | ExprNode | (ram, 0xcbb6a8, 8) (ram, 0xcbb6a8, 8), (const, 0x80, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5b0758 | 215 |
| expr_431 | ExprNode | (ram, 0xcbb6b4, 4) (ram, 0xcbb6b4, 4), (const, 0x80, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5b0758 | 216 |
| expr_433 | ExprNode | (ram, 0xcbb6b8, 8) (ram, 0xcbb6b8, 8), (const, 0x80, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5b0758 | 217 |
| expr_435 | ExprNode | (ram, 0xcbb6c0, 4) (ram, 0xcbb6c0, 4), (const, 0x80, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5b0758 | 218 |
| expr_437 | ExprNode | (ram, 0xcbb6c8, 4) (ram, 0xcbb6c8, 4), (const, 0x80, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5b0758 | 219 |
| expr_439 | ExprNode | (ram, 0xcbb6d0, 4) (ram, 0xcbb6d0, 4), (const, 0x80, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5b0758 | 220 |
| expr_441 | ExprNode | (ram, 0xcbb6d8, 4) (ram, 0xcbb6d8, 4), (const, 0x80, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5b0758 | 221 |
| expr_443 | ExprNode | (ram, 0xcbb6f0, 4) (ram, 0xcbb6f0, 4), (const, 0x80, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5b0758 | 222 |
| expr_445 | ExprNode | (ram, 0xcbb6f4, 4) (ram, 0xcbb6f4, 4), (const, 0x80, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5b0758 | 223 |
| expr_447 | ExprNode | (ram, 0xcbb6f8, 4) (ram, 0xcbb6f8, 4), (const, 0x80, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5b0758 | 224 |
| expr_449 | ExprNode | (ram, 0xcbb6fc, 4) (ram, 0xcbb6fc, 4), (const, 0x80, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5b0758 | 225 |
| expr_451 | ExprNode | (ram, 0xcbb700, 4) (ram, 0xcbb700, 4), (const, 0x80, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5b0758 | 226 |
| expr_453 | ExprNode | (ram, 0xcbb70c, 4) (ram, 0xcbb70c, 4), (const, 0x80, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5b0758 | 227 |
| expr_455 | ExprNode | (ram, 0xcbb714, 2) (ram, 0xcbb714, 2), (const, 0x80, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5b0758 | 228 |
| expr_457 | ExprNode | (ram, 0xcbb71c, 4) (ram, 0xcbb71c, 4), (const, 0x80, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5b0758 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5b0758 | 230 |
| expr_461 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5b0758 | 231 |
| expr_463 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5b0758 | 232 |
| expr_465 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x4, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5b0758 | 233 |
| expr_467 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5b0758 | 234 |
| expr_469 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5b0758 | 235 |
| expr_471 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | store | 0x5b0758 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x3f800000, 4) | — | — |
| stmt_474 | StmtNode | store | 0x5b0760 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x1, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5b0760 | 238 |
| expr_477 | ExprNode | (ram, 0x98551c, 4) (ram, 0x98551c, 4), (const, 0x84, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5b0760 | 239 |
| expr_479 | ExprNode | (ram, 0x985524, 4) (ram, 0x985524, 4), (const, 0x84, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5b0760 | 240 |
| expr_481 | ExprNode | (ram, 0xcbb758, 4) (ram, 0xcbb758, 4), (const, 0x84, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5b0760 | 241 |
| expr_483 | ExprNode | (ram, 0xcbb75c, 4) (ram, 0xcbb75c, 4), (const, 0x84, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5b0760 | 242 |
| expr_485 | ExprNode | (ram, 0x985418, 1) (ram, 0x985418, 1), (const, 0x84, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5b0760 | 243 |
| expr_487 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x84, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x5b0760 | 244 |
| expr_489 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x84, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x5b0760 | 245 |
| expr_491 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (const, 0x84, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x5b0760 | 246 |
| expr_493 | ExprNode | (ram, 0xcbb698, 8) (ram, 0xcbb698, 8), (const, 0x84, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x5b0760 | 247 |
| expr_495 | ExprNode | (ram, 0xcbb6a0, 8) (ram, 0xcbb6a0, 8), (const, 0x84, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b06a4 | (unique, 0x100002bb, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002bb, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x5b06cc | (ram, 0xcbb70c, 4) = copy((const, 0x428c0000, 4)) | (ram, 0xcbb70c, 4) | (const, 0x428c0000, 4) | inferred |
| 2 | 0x5b06f4 | (ram, 0xcbb6b4, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb6b4, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x5b06f8 | (ram, 0xcbb6b8, 8) = piece((ram, 0xcbb6bc, 4), (ram, 0xcbb6b8, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6bc, 4), (ram, 0xcbb6b8, 4) | inferred |
| 4 | 0x5b06f8 | (ram, 0xcbb6b8, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb6b8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x5b06f8 | (ram, 0xcbb6bc, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb6bc, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x5b06fc | (ram, 0xcbb6a0, 8) = piece((ram, 0xcbb6a4, 4), (ram, 0xcbb6a0, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a4, 4), (ram, 0xcbb6a0, 4) | inferred |
| 7 | 0x5b06fc | (ram, 0xcbb6a0, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb6a0, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x5b06fc | (ram, 0xcbb6a4, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb6a4, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x5b06fc | (ram, 0xcbb6a8, 8) = piece((ram, 0xcbb6ac, 4), (ram, 0xcbb6a8, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6ac, 4), (ram, 0xcbb6a8, 4) | inferred |
| 10 | 0x5b06fc | (ram, 0xcbb6a8, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb6a8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x5b06fc | (ram, 0xcbb6ac, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xcbb6ac, 4) | (const, 0xbf800000, 4) | inferred |
| 12 | 0x5b0700 | (ram, 0xcbb698, 8) = copy((const, 0x0, 8)) | (ram, 0xcbb698, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x5b0704 | (ram, 0xcbb6c8, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xcbb6c8, 4) | (const, 0xbf800000, 4) | inferred |
| 14 | 0x5b0708 | (ram, 0xcbb6d0, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xcbb6d0, 4) | (const, 0xbf800000, 4) | inferred |
| 15 | 0x5b070c | (ram, 0xcbb6f0, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb6f0, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x5b070c | (ram, 0xcbb6f4, 4) = copy((const, 0x3, 4)) | (ram, 0xcbb6f4, 4) | (const, 0x3, 4) | inferred |
| 17 | 0x5b0710 | (ram, 0xcbb6f8, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xcbb6f8, 4) | (const, 0xbf800000, 4) | inferred |
| 18 | 0x5b0710 | (ram, 0xcbb6fc, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xcbb6fc, 4) | (const, 0xbf800000, 4) | inferred |
| 19 | 0x5b0714 | (ram, 0xcbb700, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xcbb700, 4) | (const, 0xbf800000, 4) | inferred |
| 20 | 0x5b0718 | (ram, 0xcbb6d8, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xcbb6d8, 4) | (const, 0xbf800000, 4) | inferred |
| 21 | 0x5b071c | (ram, 0xcbb714, 2) = piece((ram, 0xcbb715, 1), (ram, 0xcbb714, 1)) | (ram, 0xcbb714, 2) | (ram, 0xcbb715, 1), (ram, 0xcbb714, 1) | inferred |
| 22 | 0x5b071c | (ram, 0xcbb714, 1) = copy((const, 0x0, 1)) | (ram, 0xcbb714, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x5b071c | (ram, 0xcbb715, 1) = copy((const, 0x0, 1)) | (ram, 0xcbb715, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x5b0720 | (ram, 0xcbb71c, 4) = copy((const, 0xbf800000, 4)) | (ram, 0xcbb71c, 4) | (const, 0xbf800000, 4) | inferred |
| 25 | 0x5b0724 | (ram, 0xcbb6c0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcbb6c0, 4) | (const, 0x3f800000, 4) | inferred |
| 26 | 0x5b0728 | (unique, 0x31400, 1) = int_equal((ram, 0xcba8c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcba8c8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5b0728 | if ((unique, 0x31400, 1)) goto (ram, 0x5b0730, 1) |  | (ram, 0x5b0730, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x5b0728 | (unique, 0x100002bf, 8) = copy((ram, 0xcba8c8, 8)) | (unique, 0x100002bf, 8) | (ram, 0xcba8c8, 8) | inferred |
| 29 | 0x5b072c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 30 | 0x5b072c | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0x66, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0x66, 4) | inferred |
| 31 | 0x5b072c | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0x66, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0x66, 4) | inferred |
| 32 | 0x5b072c | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x66, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x66, 4) | inferred |
| 33 | 0x5b072c | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x66, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x66, 4) | inferred |
| 34 | 0x5b072c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x66, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x66, 4) | inferred |
| 35 | 0x5b072c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x66, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x66, 4) | inferred |
| 36 | 0x5b072c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x66, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x66, 4) | inferred |
| 37 | 0x5b072c | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x66, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x66, 4) | inferred |
| 38 | 0x5b072c | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0x66, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0x66, 4) | inferred |
| 39 | 0x5b072c | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0x66, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0x66, 4) | inferred |
| 40 | 0x5b072c | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0x66, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0x66, 4) | inferred |
| 41 | 0x5b072c | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0x66, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0x66, 4) | inferred |
| 42 | 0x5b072c | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0x66, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0x66, 4) | inferred |
| 43 | 0x5b072c | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0x66, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0x66, 4) | inferred |
| 44 | 0x5b072c | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0x66, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0x66, 4) | inferred |
| 45 | 0x5b072c | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0x66, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0x66, 4) | inferred |
| 46 | 0x5b072c | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0x66, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0x66, 4) | inferred |
| 47 | 0x5b072c | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0x66, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0x66, 4) | inferred |
| 48 | 0x5b072c | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0x66, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0x66, 4) | inferred |
| 49 | 0x5b072c | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0x66, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0x66, 4) | inferred |
| 50 | 0x5b072c | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0x66, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0x66, 4) | inferred |
| 51 | 0x5b072c | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0x66, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0x66, 4) | inferred |
| 52 | 0x5b072c | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0x66, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0x66, 4) | inferred |
| 53 | 0x5b072c | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0x66, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0x66, 4) | inferred |
| 54 | 0x5b072c | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0x66, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0x66, 4) | inferred |
| 55 | 0x5b072c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 56 | 0x5b0730 | (register, 0x4000, 8) = phi((unique, 0x100002bf, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100002bf, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x5b0730 | (ram, 0x98551c, 4) = phi((ram, 0x98551c, 4), (ram, 0x98551c, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (ram, 0x98551c, 4) | inferred |
| 58 | 0x5b0730 | (ram, 0x985524, 4) = phi((ram, 0x985524, 4), (ram, 0x985524, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (ram, 0x985524, 4) | inferred |
| 59 | 0x5b0730 | (ram, 0xcbb758, 4) = phi((ram, 0xcbb758, 4), (ram, 0xcbb758, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (ram, 0xcbb758, 4) | inferred |
| 60 | 0x5b0730 | (ram, 0xcbb75c, 4) = phi((ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (ram, 0xcbb75c, 4) | inferred |
| 61 | 0x5b0730 | (ram, 0x985418, 1) = phi((ram, 0x985418, 1), (ram, 0x985418, 1)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (ram, 0x985418, 1) | inferred |
| 62 | 0x5b0730 | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1) | inferred |
| 63 | 0x5b0730 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 64 | 0x5b0730 | (ram, 0xcbb5f4, 1) = phi((ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1) | inferred |
| 65 | 0x5b0730 | (ram, 0xcbb698, 8) = phi((ram, 0xcbb698, 8), (ram, 0xcbb698, 8)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (ram, 0xcbb698, 8) | inferred |
| 66 | 0x5b0730 | (ram, 0xcbb6a0, 8) = phi((ram, 0xcbb6a0, 8), (ram, 0xcbb6a0, 8)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (ram, 0xcbb6a0, 8) | inferred |
| 67 | 0x5b0730 | (ram, 0xcbb6a8, 8) = phi((ram, 0xcbb6a8, 8), (ram, 0xcbb6a8, 8)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (ram, 0xcbb6a8, 8) | inferred |
| 68 | 0x5b0730 | (ram, 0xcbb6b4, 4) = phi((ram, 0xcbb6b4, 4), (ram, 0xcbb6b4, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (ram, 0xcbb6b4, 4) | inferred |
| 69 | 0x5b0730 | (ram, 0xcbb6b8, 8) = phi((ram, 0xcbb6b8, 8), (ram, 0xcbb6b8, 8)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (ram, 0xcbb6b8, 8) | inferred |
| 70 | 0x5b0730 | (ram, 0xcbb6c0, 4) = phi((ram, 0xcbb6c0, 4), (ram, 0xcbb6c0, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (ram, 0xcbb6c0, 4) | inferred |
| 71 | 0x5b0730 | (ram, 0xcbb6c8, 4) = phi((ram, 0xcbb6c8, 4), (ram, 0xcbb6c8, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (ram, 0xcbb6c8, 4) | inferred |
| 72 | 0x5b0730 | (ram, 0xcbb6d0, 4) = phi((ram, 0xcbb6d0, 4), (ram, 0xcbb6d0, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (ram, 0xcbb6d0, 4) | inferred |
| 73 | 0x5b0730 | (ram, 0xcbb6d8, 4) = phi((ram, 0xcbb6d8, 4), (ram, 0xcbb6d8, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (ram, 0xcbb6d8, 4) | inferred |
| 74 | 0x5b0730 | (ram, 0xcbb6f0, 4) = phi((ram, 0xcbb6f0, 4), (ram, 0xcbb6f0, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (ram, 0xcbb6f0, 4) | inferred |
| 75 | 0x5b0730 | (ram, 0xcbb6f4, 4) = phi((ram, 0xcbb6f4, 4), (ram, 0xcbb6f4, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (ram, 0xcbb6f4, 4) | inferred |
| 76 | 0x5b0730 | (ram, 0xcbb6f8, 4) = phi((ram, 0xcbb6f8, 4), (ram, 0xcbb6f8, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (ram, 0xcbb6f8, 4) | inferred |
| 77 | 0x5b0730 | (ram, 0xcbb6fc, 4) = phi((ram, 0xcbb6fc, 4), (ram, 0xcbb6fc, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (ram, 0xcbb6fc, 4) | inferred |
| 78 | 0x5b0730 | (ram, 0xcbb700, 4) = phi((ram, 0xcbb700, 4), (ram, 0xcbb700, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (ram, 0xcbb700, 4) | inferred |
| 79 | 0x5b0730 | (ram, 0xcbb70c, 4) = phi((ram, 0xcbb70c, 4), (ram, 0xcbb70c, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (ram, 0xcbb70c, 4) | inferred |
| 80 | 0x5b0730 | (ram, 0xcbb714, 2) = phi((ram, 0xcbb714, 2), (ram, 0xcbb714, 2)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (ram, 0xcbb714, 2) | inferred |
| 81 | 0x5b0730 | (ram, 0xcbb71c, 4) = phi((ram, 0xcbb71c, 4), (ram, 0xcbb71c, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (ram, 0xcbb71c, 4) | inferred |
| 82 | 0x5b0730 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 83 | 0x5b0734 | *((unique, 0xc000, 8)) = (unique, 0x100002bb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002bb, 4) | exact |
| 84 | 0x5b0734 | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0x69, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0x69, 4) | inferred |
| 85 | 0x5b0734 | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0x69, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0x69, 4) | inferred |
| 86 | 0x5b0734 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x69, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x69, 4) | inferred |
| 87 | 0x5b0734 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x69, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x69, 4) | inferred |
| 88 | 0x5b0734 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x69, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x69, 4) | inferred |
| 89 | 0x5b0734 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x69, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x69, 4) | inferred |
| 90 | 0x5b0734 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x69, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x69, 4) | inferred |
| 91 | 0x5b0734 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x69, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x69, 4) | inferred |
| 92 | 0x5b0734 | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0x69, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0x69, 4) | inferred |
| 93 | 0x5b0734 | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0x69, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0x69, 4) | inferred |
| 94 | 0x5b0734 | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0x69, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0x69, 4) | inferred |
| 95 | 0x5b0734 | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0x69, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0x69, 4) | inferred |
| 96 | 0x5b0734 | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0x69, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0x69, 4) | inferred |
| 97 | 0x5b0734 | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0x69, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0x69, 4) | inferred |
| 98 | 0x5b0734 | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0x69, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0x69, 4) | inferred |
| 99 | 0x5b0734 | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0x69, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0x69, 4) | inferred |
| 100 | 0x5b0734 | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0x69, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0x69, 4) | inferred |
| 101 | 0x5b0734 | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0x69, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0x69, 4) | inferred |
| 102 | 0x5b0734 | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0x69, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0x69, 4) | inferred |
| 103 | 0x5b0734 | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0x69, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0x69, 4) | inferred |
| 104 | 0x5b0734 | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0x69, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0x69, 4) | inferred |
| 105 | 0x5b0734 | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0x69, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0x69, 4) | inferred |
| 106 | 0x5b0734 | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0x69, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0x69, 4) | inferred |
| 107 | 0x5b0734 | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0x69, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0x69, 4) | inferred |
| 108 | 0x5b0734 | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0x69, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0x69, 4) | inferred |
| 109 | 0x5b0734 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 110 | 0x5b0734 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 111 | 0x5b0738 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 112 | 0x5b0738 | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0x6c, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0x6c, 4) | inferred |
| 113 | 0x5b0738 | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0x6c, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0x6c, 4) | inferred |
| 114 | 0x5b0738 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x6c, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x6c, 4) | inferred |
| 115 | 0x5b0738 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x6c, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x6c, 4) | inferred |
| 116 | 0x5b0738 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x6c, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x6c, 4) | inferred |
| 117 | 0x5b0738 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x6c, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x6c, 4) | inferred |
| 118 | 0x5b0738 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x6c, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x6c, 4) | inferred |
| 119 | 0x5b0738 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x6c, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x6c, 4) | inferred |
| 120 | 0x5b0738 | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0x6c, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0x6c, 4) | inferred |
| 121 | 0x5b0738 | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0x6c, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0x6c, 4) | inferred |
| 122 | 0x5b0738 | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0x6c, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0x6c, 4) | inferred |
| 123 | 0x5b0738 | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0x6c, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0x6c, 4) | inferred |
| 124 | 0x5b0738 | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0x6c, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0x6c, 4) | inferred |
| 125 | 0x5b0738 | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0x6c, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0x6c, 4) | inferred |
| 126 | 0x5b0738 | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0x6c, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0x6c, 4) | inferred |
| 127 | 0x5b0738 | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0x6c, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0x6c, 4) | inferred |
| 128 | 0x5b0738 | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0x6c, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0x6c, 4) | inferred |
| 129 | 0x5b0738 | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0x6c, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0x6c, 4) | inferred |
| 130 | 0x5b0738 | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0x6c, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0x6c, 4) | inferred |
| 131 | 0x5b0738 | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0x6c, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0x6c, 4) | inferred |
| 132 | 0x5b0738 | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0x6c, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0x6c, 4) | inferred |
| 133 | 0x5b0738 | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0x6c, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0x6c, 4) | inferred |
| 134 | 0x5b0738 | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0x6c, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0x6c, 4) | inferred |
| 135 | 0x5b0738 | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0x6c, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0x6c, 4) | inferred |
| 136 | 0x5b0738 | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0x6c, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0x6c, 4) | inferred |
| 137 | 0x5b0738 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 138 | 0x5b0738 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 139 | 0x5b074c | *((unique, 0x1000018b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4) | exact |
| 140 | 0x5b074c | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0x7b, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0x7b, 4) | inferred |
| 141 | 0x5b074c | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0x7b, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0x7b, 4) | inferred |
| 142 | 0x5b074c | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x7b, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x7b, 4) | inferred |
| 143 | 0x5b074c | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x7b, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x7b, 4) | inferred |
| 144 | 0x5b074c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x7b, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x7b, 4) | inferred |
| 145 | 0x5b074c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x7b, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x7b, 4) | inferred |
| 146 | 0x5b074c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x7b, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x7b, 4) | inferred |
| 147 | 0x5b074c | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x7b, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x7b, 4) | inferred |
| 148 | 0x5b074c | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0x7b, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0x7b, 4) | inferred |
| 149 | 0x5b074c | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0x7b, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0x7b, 4) | inferred |
| 150 | 0x5b074c | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0x7b, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0x7b, 4) | inferred |
| 151 | 0x5b074c | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0x7b, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0x7b, 4) | inferred |
| 152 | 0x5b074c | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0x7b, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0x7b, 4) | inferred |
| 153 | 0x5b074c | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0x7b, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0x7b, 4) | inferred |
| 154 | 0x5b074c | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0x7b, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0x7b, 4) | inferred |
| 155 | 0x5b074c | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0x7b, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0x7b, 4) | inferred |
| 156 | 0x5b074c | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0x7b, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0x7b, 4) | inferred |
| 157 | 0x5b074c | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0x7b, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0x7b, 4) | inferred |
| 158 | 0x5b074c | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0x7b, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0x7b, 4) | inferred |
| 159 | 0x5b074c | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0x7b, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0x7b, 4) | inferred |
| 160 | 0x5b074c | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0x7b, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0x7b, 4) | inferred |
| 161 | 0x5b074c | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0x7b, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0x7b, 4) | inferred |
| 162 | 0x5b074c | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0x7b, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0x7b, 4) | inferred |
| 163 | 0x5b074c | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0x7b, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0x7b, 4) | inferred |
| 164 | 0x5b074c | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0x7b, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0x7b, 4) | inferred |
| 165 | 0x5b074c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 166 | 0x5b074c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 167 | 0x5b074c | (unique, 0x10000043, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5b074c | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 169 | 0x5b0750 | *((unique, 0x100001cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x0, 4) | exact |
| 170 | 0x5b0750 | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0x7d, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0x7d, 4) | inferred |
| 171 | 0x5b0750 | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0x7d, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0x7d, 4) | inferred |
| 172 | 0x5b0750 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x7d, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x7d, 4) | inferred |
| 173 | 0x5b0750 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x7d, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x7d, 4) | inferred |
| 174 | 0x5b0750 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x7d, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x7d, 4) | inferred |
| 175 | 0x5b0750 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x7d, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x7d, 4) | inferred |
| 176 | 0x5b0750 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x7d, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x7d, 4) | inferred |
| 177 | 0x5b0750 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x7d, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x7d, 4) | inferred |
| 178 | 0x5b0750 | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0x7d, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0x7d, 4) | inferred |
| 179 | 0x5b0750 | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0x7d, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0x7d, 4) | inferred |
| 180 | 0x5b0750 | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0x7d, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0x7d, 4) | inferred |
| 181 | 0x5b0750 | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0x7d, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0x7d, 4) | inferred |
| 182 | 0x5b0750 | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0x7d, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0x7d, 4) | inferred |
| 183 | 0x5b0750 | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0x7d, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0x7d, 4) | inferred |
| 184 | 0x5b0750 | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0x7d, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0x7d, 4) | inferred |
| 185 | 0x5b0750 | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0x7d, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0x7d, 4) | inferred |
| 186 | 0x5b0750 | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0x7d, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0x7d, 4) | inferred |
| 187 | 0x5b0750 | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0x7d, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0x7d, 4) | inferred |
| 188 | 0x5b0750 | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0x7d, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0x7d, 4) | inferred |
| 189 | 0x5b0750 | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0x7d, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0x7d, 4) | inferred |
| 190 | 0x5b0750 | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0x7d, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0x7d, 4) | inferred |
| 191 | 0x5b0750 | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0x7d, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0x7d, 4) | inferred |
| 192 | 0x5b0750 | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0x7d, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0x7d, 4) | inferred |
| 193 | 0x5b0750 | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0x7d, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0x7d, 4) | inferred |
| 194 | 0x5b0750 | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0x7d, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0x7d, 4) | inferred |
| 195 | 0x5b0750 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 196 | 0x5b0750 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 197 | 0x5b0750 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5b0750 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x4, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x4, 8) | inferred |
| 199 | 0x5b0750 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 200 | 0x5b0750 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5b0750 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 202 | 0x5b0750 | *((unique, 0x100001e3, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0xbf800000, 4) | exact |
| 203 | 0x5b0758 | *((unique, 0x100001fb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 4) | exact |
| 204 | 0x5b0758 | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0x80, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0x80, 4) | inferred |
| 205 | 0x5b0758 | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0x80, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0x80, 4) | inferred |
| 206 | 0x5b0758 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x80, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x80, 4) | inferred |
| 207 | 0x5b0758 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x80, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x80, 4) | inferred |
| 208 | 0x5b0758 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x80, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x80, 4) | inferred |
| 209 | 0x5b0758 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x80, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x80, 4) | inferred |
| 210 | 0x5b0758 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x80, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x80, 4) | inferred |
| 211 | 0x5b0758 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x80, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x80, 4) | inferred |
| 212 | 0x5b0758 | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0x80, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0x80, 4) | inferred |
| 213 | 0x5b0758 | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0x80, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0x80, 4) | inferred |
| 214 | 0x5b0758 | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0x80, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0x80, 4) | inferred |
| 215 | 0x5b0758 | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0x80, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0x80, 4) | inferred |
| 216 | 0x5b0758 | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0x80, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0x80, 4) | inferred |
| 217 | 0x5b0758 | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0x80, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0x80, 4) | inferred |
| 218 | 0x5b0758 | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0x80, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0x80, 4) | inferred |
| 219 | 0x5b0758 | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0x80, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0x80, 4) | inferred |
| 220 | 0x5b0758 | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0x80, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0x80, 4) | inferred |
| 221 | 0x5b0758 | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0x80, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0x80, 4) | inferred |
| 222 | 0x5b0758 | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0x80, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0x80, 4) | inferred |
| 223 | 0x5b0758 | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0x80, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0x80, 4) | inferred |
| 224 | 0x5b0758 | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0x80, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0x80, 4) | inferred |
| 225 | 0x5b0758 | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0x80, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0x80, 4) | inferred |
| 226 | 0x5b0758 | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0x80, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0x80, 4) | inferred |
| 227 | 0x5b0758 | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0x80, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0x80, 4) | inferred |
| 228 | 0x5b0758 | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0x80, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0x80, 4) | inferred |
| 229 | 0x5b0758 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 230 | 0x5b0758 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 231 | 0x5b0758 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5b0758 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x4, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8) | inferred |
| 233 | 0x5b0758 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 234 | 0x5b0758 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 235 | 0x5b0758 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 236 | 0x5b0758 | *((unique, 0x10000213, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x3f800000, 4) | exact |
| 237 | 0x5b0760 | *((unique, 0x1000021b, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x1, 4) | exact |
| 238 | 0x5b0760 | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0x84, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0x84, 4) | inferred |
| 239 | 0x5b0760 | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0x84, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0x84, 4) | inferred |
| 240 | 0x5b0760 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x84, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x84, 4) | inferred |
| 241 | 0x5b0760 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x84, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x84, 4) | inferred |
| 242 | 0x5b0760 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x84, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x84, 4) | inferred |
| 243 | 0x5b0760 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x84, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x84, 4) | inferred |
| 244 | 0x5b0760 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x84, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x84, 4) | inferred |
| 245 | 0x5b0760 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x84, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x84, 4) | inferred |
| 246 | 0x5b0760 | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0x84, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0x84, 4) | inferred |
| 247 | 0x5b0760 | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0x84, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0x84, 4) | inferred |
| 248 | 0x5b0760 | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0x84, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0x84, 4) | inferred |
| 249 | 0x5b0760 | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0x84, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0x84, 4) | inferred |
| 250 | 0x5b0760 | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0x84, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0x84, 4) | inferred |
| 251 | 0x5b0760 | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0x84, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0x84, 4) | inferred |
| 252 | 0x5b0760 | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0x84, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0x84, 4) | inferred |
| 253 | 0x5b0760 | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0x84, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0x84, 4) | inferred |
| 254 | 0x5b0760 | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0x84, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0x84, 4) | inferred |
| 255 | 0x5b0760 | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0x84, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0x84, 4) | inferred |
| 256 | 0x5b0760 | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0x84, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0x84, 4) | inferred |
| 257 | 0x5b0760 | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0x84, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0x84, 4) | inferred |
| 258 | 0x5b0760 | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0x84, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0x84, 4) | inferred |
| 259 | 0x5b0760 | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0x84, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0x84, 4) | inferred |
| 260 | 0x5b0760 | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0x84, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0x84, 4) | inferred |
| 261 | 0x5b0760 | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0x84, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0x84, 4) | inferred |
| 262 | 0x5b0760 | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0x84, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0x84, 4) | inferred |
| 263 | 0x5b0760 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 264 | 0x5b0760 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 265 | 0x5b0760 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 266 | 0x5b0760 | *((unique, 0x10000223, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x9, 4) | exact |
| 267 | 0x5b0774 | *((unique, 0xc000, 8)) = (const, 0x3f400000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f400000, 4) | exact |
| 268 | 0x5b0774 | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0x90, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0x90, 4) | inferred |
| 269 | 0x5b0774 | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0x90, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0x90, 4) | inferred |
| 270 | 0x5b0774 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x90, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x90, 4) | inferred |
| 271 | 0x5b0774 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x90, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x90, 4) | inferred |
| 272 | 0x5b0774 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x90, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x90, 4) | inferred |
| 273 | 0x5b0774 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x90, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x90, 4) | inferred |
| 274 | 0x5b0774 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x90, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x90, 4) | inferred |
| 275 | 0x5b0774 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x90, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x90, 4) | inferred |
| 276 | 0x5b0774 | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0x90, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0x90, 4) | inferred |
| 277 | 0x5b0774 | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0x90, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0x90, 4) | inferred |
| 278 | 0x5b0774 | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0x90, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0x90, 4) | inferred |
| 279 | 0x5b0774 | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0x90, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0x90, 4) | inferred |
| 280 | 0x5b0774 | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0x90, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0x90, 4) | inferred |
| 281 | 0x5b0774 | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0x90, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0x90, 4) | inferred |
| 282 | 0x5b0774 | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0x90, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0x90, 4) | inferred |
| 283 | 0x5b0774 | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0x90, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0x90, 4) | inferred |
| 284 | 0x5b0774 | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0x90, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0x90, 4) | inferred |
| 285 | 0x5b0774 | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0x90, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0x90, 4) | inferred |
| 286 | 0x5b0774 | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0x90, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0x90, 4) | inferred |
| 287 | 0x5b0774 | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0x90, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0x90, 4) | inferred |
| 288 | 0x5b0774 | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0x90, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0x90, 4) | inferred |
| 289 | 0x5b0774 | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0x90, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0x90, 4) | inferred |
| 290 | 0x5b0774 | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0x90, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0x90, 4) | inferred |
| 291 | 0x5b0774 | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0x90, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0x90, 4) | inferred |
| 292 | 0x5b0774 | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0x90, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0x90, 4) | inferred |
| 293 | 0x5b0774 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 294 | 0x5b0774 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 295 | 0x5b077c | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 296 | 0x5b077c | *((unique, 0x73e00, 8)) = (const, 0x41f00000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x41f00000, 4) | exact |
| 297 | 0x5b077c | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0x98, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0x98, 4) | inferred |
| 298 | 0x5b077c | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0x9a, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0x9a, 4) | inferred |
| 299 | 0x5b077c | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0x98, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0x98, 4) | inferred |
| 300 | 0x5b077c | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0x9a, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0x9a, 4) | inferred |
| 301 | 0x5b077c | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x98, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x98, 4) | inferred |
| 302 | 0x5b077c | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0x9a, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0x9a, 4) | inferred |
| 303 | 0x5b077c | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x98, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x98, 4) | inferred |
| 304 | 0x5b077c | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0x9a, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0x9a, 4) | inferred |
| 305 | 0x5b077c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x98, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x98, 4) | inferred |
| 306 | 0x5b077c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0x9a, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0x9a, 4) | inferred |
| 307 | 0x5b077c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x98, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x98, 4) | inferred |
| 308 | 0x5b077c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x9a, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x9a, 4) | inferred |
| 309 | 0x5b077c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x98, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x98, 4) | inferred |
| 310 | 0x5b077c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x9a, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x9a, 4) | inferred |
| 311 | 0x5b077c | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x98, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x98, 4) | inferred |
| 312 | 0x5b077c | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x9a, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x9a, 4) | inferred |
| 313 | 0x5b077c | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0x98, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0x98, 4) | inferred |
| 314 | 0x5b077c | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0x9a, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0x9a, 4) | inferred |
| 315 | 0x5b077c | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0x98, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0x98, 4) | inferred |
| 316 | 0x5b077c | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0x9a, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0x9a, 4) | inferred |
| 317 | 0x5b077c | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0x98, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0x98, 4) | inferred |
| 318 | 0x5b077c | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0x9a, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0x9a, 4) | inferred |
| 319 | 0x5b077c | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0x98, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0x98, 4) | inferred |
| 320 | 0x5b077c | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0x9a, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0x9a, 4) | inferred |
| 321 | 0x5b077c | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0x98, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0x98, 4) | inferred |
| 322 | 0x5b077c | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0x9a, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0x9a, 4) | inferred |
| 323 | 0x5b077c | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0x98, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0x98, 4) | inferred |
| 324 | 0x5b077c | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0x9a, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0x9a, 4) | inferred |
| 325 | 0x5b077c | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0x98, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0x98, 4) | inferred |
| 326 | 0x5b077c | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0x9a, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0x9a, 4) | inferred |
| 327 | 0x5b077c | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0x98, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0x98, 4) | inferred |
| 328 | 0x5b077c | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0x9a, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0x9a, 4) | inferred |
| 329 | 0x5b077c | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0x98, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0x98, 4) | inferred |
| 330 | 0x5b077c | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0x9a, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0x9a, 4) | inferred |
| 331 | 0x5b077c | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0x98, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0x98, 4) | inferred |
| 332 | 0x5b077c | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0x9a, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0x9a, 4) | inferred |
| 333 | 0x5b077c | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0x98, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0x98, 4) | inferred |
| 334 | 0x5b077c | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0x9a, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0x9a, 4) | inferred |
| 335 | 0x5b077c | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0x98, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0x98, 4) | inferred |
| 336 | 0x5b077c | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0x9a, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0x9a, 4) | inferred |
| 337 | 0x5b077c | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0x98, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0x98, 4) | inferred |
| 338 | 0x5b077c | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0x9a, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0x9a, 4) | inferred |
| 339 | 0x5b077c | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0x98, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0x98, 4) | inferred |
| 340 | 0x5b077c | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0x9a, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0x9a, 4) | inferred |
| 341 | 0x5b077c | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0x98, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0x98, 4) | inferred |
| 342 | 0x5b077c | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0x9a, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0x9a, 4) | inferred |
| 343 | 0x5b077c | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0x98, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0x98, 4) | inferred |
| 344 | 0x5b077c | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0x9a, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0x9a, 4) | inferred |
| 345 | 0x5b077c | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0x98, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0x98, 4) | inferred |
| 346 | 0x5b077c | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0x9a, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0x9a, 4) | inferred |
| 347 | 0x5b077c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 348 | 0x5b077c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 349 | 0x5b077c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 350 | 0x5b077c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 351 | 0x5b0784 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1b0, 8) | inferred |
| 352 | 0x5b0790 | *((unique, 0x100001a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 4) | exact |
| 353 | 0x5b0790 | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0xaa, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0xaa, 4) | inferred |
| 354 | 0x5b0790 | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0xaa, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0xaa, 4) | inferred |
| 355 | 0x5b0790 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0xaa, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0xaa, 4) | inferred |
| 356 | 0x5b0790 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0xaa, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0xaa, 4) | inferred |
| 357 | 0x5b0790 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xaa, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xaa, 4) | inferred |
| 358 | 0x5b0790 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0xaa, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0xaa, 4) | inferred |
| 359 | 0x5b0790 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xaa, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xaa, 4) | inferred |
| 360 | 0x5b0790 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0xaa, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0xaa, 4) | inferred |
| 361 | 0x5b0790 | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0xaa, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0xaa, 4) | inferred |
| 362 | 0x5b0790 | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0xaa, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0xaa, 4) | inferred |
| 363 | 0x5b0790 | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0xaa, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0xaa, 4) | inferred |
| 364 | 0x5b0790 | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0xaa, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0xaa, 4) | inferred |
| 365 | 0x5b0790 | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0xaa, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0xaa, 4) | inferred |
| 366 | 0x5b0790 | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0xaa, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0xaa, 4) | inferred |
| 367 | 0x5b0790 | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0xaa, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0xaa, 4) | inferred |
| 368 | 0x5b0790 | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0xaa, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0xaa, 4) | inferred |
| 369 | 0x5b0790 | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0xaa, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0xaa, 4) | inferred |
| 370 | 0x5b0790 | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0xaa, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0xaa, 4) | inferred |
| 371 | 0x5b0790 | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0xaa, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0xaa, 4) | inferred |
| 372 | 0x5b0790 | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0xaa, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0xaa, 4) | inferred |
| 373 | 0x5b0790 | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0xaa, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0xaa, 4) | inferred |
| 374 | 0x5b0790 | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0xaa, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0xaa, 4) | inferred |
| 375 | 0x5b0790 | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0xaa, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0xaa, 4) | inferred |
| 376 | 0x5b0790 | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0xaa, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0xaa, 4) | inferred |
| 377 | 0x5b0790 | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0xaa, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0xaa, 4) | inferred |
| 378 | 0x5b0790 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 379 | 0x5b0790 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 380 | 0x5b0790 | (unique, 0x1000008b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x5b0790 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 382 | 0x5b0794 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 383 | 0x5b0794 | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0xae, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0xae, 4) | inferred |
| 384 | 0x5b0794 | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0xae, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0xae, 4) | inferred |
| 385 | 0x5b0794 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0xae, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0xae, 4) | inferred |
| 386 | 0x5b0794 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0xae, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0xae, 4) | inferred |
| 387 | 0x5b0794 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xae, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xae, 4) | inferred |
| 388 | 0x5b0794 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0xae, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0xae, 4) | inferred |
| 389 | 0x5b0794 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xae, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xae, 4) | inferred |
| 390 | 0x5b0794 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0xae, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0xae, 4) | inferred |
| 391 | 0x5b0794 | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0xae, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0xae, 4) | inferred |
| 392 | 0x5b0794 | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0xae, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0xae, 4) | inferred |
| 393 | 0x5b0794 | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0xae, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0xae, 4) | inferred |
| 394 | 0x5b0794 | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0xae, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0xae, 4) | inferred |
| 395 | 0x5b0794 | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0xae, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0xae, 4) | inferred |
| 396 | 0x5b0794 | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0xae, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0xae, 4) | inferred |
| 397 | 0x5b0794 | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0xae, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0xae, 4) | inferred |
| 398 | 0x5b0794 | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0xae, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0xae, 4) | inferred |
| 399 | 0x5b0794 | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0xae, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0xae, 4) | inferred |
| 400 | 0x5b0794 | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0xae, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0xae, 4) | inferred |
| 401 | 0x5b0794 | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0xae, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0xae, 4) | inferred |
| 402 | 0x5b0794 | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0xae, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0xae, 4) | inferred |
| 403 | 0x5b0794 | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0xae, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0xae, 4) | inferred |
| 404 | 0x5b0794 | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0xae, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0xae, 4) | inferred |
| 405 | 0x5b0794 | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0xae, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0xae, 4) | inferred |
| 406 | 0x5b0794 | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0xae, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0xae, 4) | inferred |
| 407 | 0x5b0794 | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0xae, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0xae, 4) | inferred |
| 408 | 0x5b0794 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 409 | 0x5b0794 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 410 | 0x5b0798 | *((unique, 0x1000022b, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x1, 1) | exact |
| 411 | 0x5b0798 | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0xb1, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0xb1, 4) | inferred |
| 412 | 0x5b0798 | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0xb1, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0xb1, 4) | inferred |
| 413 | 0x5b0798 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0xb1, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0xb1, 4) | inferred |
| 414 | 0x5b0798 | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0xb1, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0xb1, 4) | inferred |
| 415 | 0x5b0798 | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xb1, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xb1, 4) | inferred |
| 416 | 0x5b0798 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0xb1, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0xb1, 4) | inferred |
| 417 | 0x5b0798 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xb1, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xb1, 4) | inferred |
| 418 | 0x5b0798 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0xb1, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0xb1, 4) | inferred |
| 419 | 0x5b0798 | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0xb1, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0xb1, 4) | inferred |
| 420 | 0x5b0798 | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0xb1, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0xb1, 4) | inferred |
| 421 | 0x5b0798 | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0xb1, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0xb1, 4) | inferred |
| 422 | 0x5b0798 | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0xb1, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0xb1, 4) | inferred |
| 423 | 0x5b0798 | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0xb1, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0xb1, 4) | inferred |
| 424 | 0x5b0798 | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0xb1, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0xb1, 4) | inferred |
| 425 | 0x5b0798 | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0xb1, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0xb1, 4) | inferred |
| 426 | 0x5b0798 | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0xb1, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0xb1, 4) | inferred |
| 427 | 0x5b0798 | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0xb1, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0xb1, 4) | inferred |
| 428 | 0x5b0798 | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0xb1, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0xb1, 4) | inferred |
| 429 | 0x5b0798 | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0xb1, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0xb1, 4) | inferred |
| 430 | 0x5b0798 | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0xb1, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0xb1, 4) | inferred |
| 431 | 0x5b0798 | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0xb1, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0xb1, 4) | inferred |
| 432 | 0x5b0798 | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0xb1, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0xb1, 4) | inferred |
| 433 | 0x5b0798 | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0xb1, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0xb1, 4) | inferred |
| 434 | 0x5b0798 | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0xb1, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0xb1, 4) | inferred |
| 435 | 0x5b0798 | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0xb1, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0xb1, 4) | inferred |
| 436 | 0x5b0798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 437 | 0x5b0798 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 438 | 0x5b0798 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 439 | 0x5b0798 | *((unique, 0x10000233, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 1) | exact |
| 440 | 0x5b079c | *((unique, 0xef00, 8)) = (const, 0x3fc00000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3fc00000, 4) | exact |
| 441 | 0x5b079c | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 442 | 0x5b079c | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0xb6, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0xb6, 4) | inferred |
| 443 | 0x5b079c | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0xb8, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0xb8, 4) | inferred |
| 444 | 0x5b079c | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0xb6, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0xb6, 4) | inferred |
| 445 | 0x5b079c | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0xb8, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0xb8, 4) | inferred |
| 446 | 0x5b079c | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0xb6, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0xb6, 4) | inferred |
| 447 | 0x5b079c | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0xb8, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0xb8, 4) | inferred |
| 448 | 0x5b079c | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0xb6, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0xb6, 4) | inferred |
| 449 | 0x5b079c | (ram, 0xcbb75c, 4) = indirect((ram, 0xcbb75c, 4), (const, 0xb8, 4)) | (ram, 0xcbb75c, 4) | (ram, 0xcbb75c, 4), (const, 0xb8, 4) | inferred |
| 450 | 0x5b079c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xb6, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xb6, 4) | inferred |
| 451 | 0x5b079c | (ram, 0x985418, 1) = indirect((ram, 0x985418, 1), (const, 0xb8, 4)) | (ram, 0x985418, 1) | (ram, 0x985418, 1), (const, 0xb8, 4) | inferred |
| 452 | 0x5b079c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0xb6, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0xb6, 4) | inferred |
| 453 | 0x5b079c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0xb8, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0xb8, 4) | inferred |
| 454 | 0x5b079c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xb6, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xb6, 4) | inferred |
| 455 | 0x5b079c | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0xb8, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0xb8, 4) | inferred |
| 456 | 0x5b079c | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0xb6, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0xb6, 4) | inferred |
| 457 | 0x5b079c | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0xb8, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0xb8, 4) | inferred |
| 458 | 0x5b079c | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0xb6, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0xb6, 4) | inferred |
| 459 | 0x5b079c | (ram, 0xcbb698, 8) = indirect((ram, 0xcbb698, 8), (const, 0xb8, 4)) | (ram, 0xcbb698, 8) | (ram, 0xcbb698, 8), (const, 0xb8, 4) | inferred |
| 460 | 0x5b079c | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0xb6, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0xb6, 4) | inferred |
| 461 | 0x5b079c | (ram, 0xcbb6a0, 8) = indirect((ram, 0xcbb6a0, 8), (const, 0xb8, 4)) | (ram, 0xcbb6a0, 8) | (ram, 0xcbb6a0, 8), (const, 0xb8, 4) | inferred |
| 462 | 0x5b079c | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0xb6, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0xb6, 4) | inferred |
| 463 | 0x5b079c | (ram, 0xcbb6a8, 8) = indirect((ram, 0xcbb6a8, 8), (const, 0xb8, 4)) | (ram, 0xcbb6a8, 8) | (ram, 0xcbb6a8, 8), (const, 0xb8, 4) | inferred |
| 464 | 0x5b079c | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0xb6, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0xb6, 4) | inferred |
| 465 | 0x5b079c | (ram, 0xcbb6b4, 4) = indirect((ram, 0xcbb6b4, 4), (const, 0xb8, 4)) | (ram, 0xcbb6b4, 4) | (ram, 0xcbb6b4, 4), (const, 0xb8, 4) | inferred |
| 466 | 0x5b079c | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0xb6, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0xb6, 4) | inferred |
| 467 | 0x5b079c | (ram, 0xcbb6b8, 8) = indirect((ram, 0xcbb6b8, 8), (const, 0xb8, 4)) | (ram, 0xcbb6b8, 8) | (ram, 0xcbb6b8, 8), (const, 0xb8, 4) | inferred |
| 468 | 0x5b079c | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0xb6, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0xb6, 4) | inferred |
| 469 | 0x5b079c | (ram, 0xcbb6c0, 4) = indirect((ram, 0xcbb6c0, 4), (const, 0xb8, 4)) | (ram, 0xcbb6c0, 4) | (ram, 0xcbb6c0, 4), (const, 0xb8, 4) | inferred |
| 470 | 0x5b079c | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0xb6, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0xb6, 4) | inferred |
| 471 | 0x5b079c | (ram, 0xcbb6c8, 4) = indirect((ram, 0xcbb6c8, 4), (const, 0xb8, 4)) | (ram, 0xcbb6c8, 4) | (ram, 0xcbb6c8, 4), (const, 0xb8, 4) | inferred |
| 472 | 0x5b079c | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0xb6, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0xb6, 4) | inferred |
| 473 | 0x5b079c | (ram, 0xcbb6d0, 4) = indirect((ram, 0xcbb6d0, 4), (const, 0xb8, 4)) | (ram, 0xcbb6d0, 4) | (ram, 0xcbb6d0, 4), (const, 0xb8, 4) | inferred |
| 474 | 0x5b079c | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0xb6, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0xb6, 4) | inferred |
| 475 | 0x5b079c | (ram, 0xcbb6d8, 4) = indirect((ram, 0xcbb6d8, 4), (const, 0xb8, 4)) | (ram, 0xcbb6d8, 4) | (ram, 0xcbb6d8, 4), (const, 0xb8, 4) | inferred |
| 476 | 0x5b079c | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0xb6, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0xb6, 4) | inferred |
| 477 | 0x5b079c | (ram, 0xcbb6f0, 4) = indirect((ram, 0xcbb6f0, 4), (const, 0xb8, 4)) | (ram, 0xcbb6f0, 4) | (ram, 0xcbb6f0, 4), (const, 0xb8, 4) | inferred |
| 478 | 0x5b079c | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0xb6, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0xb6, 4) | inferred |
| 479 | 0x5b079c | (ram, 0xcbb6f4, 4) = indirect((ram, 0xcbb6f4, 4), (const, 0xb8, 4)) | (ram, 0xcbb6f4, 4) | (ram, 0xcbb6f4, 4), (const, 0xb8, 4) | inferred |
| 480 | 0x5b079c | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0xb6, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0xb6, 4) | inferred |
| 481 | 0x5b079c | (ram, 0xcbb6f8, 4) = indirect((ram, 0xcbb6f8, 4), (const, 0xb8, 4)) | (ram, 0xcbb6f8, 4) | (ram, 0xcbb6f8, 4), (const, 0xb8, 4) | inferred |
| 482 | 0x5b079c | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0xb6, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0xb6, 4) | inferred |
| 483 | 0x5b079c | (ram, 0xcbb6fc, 4) = indirect((ram, 0xcbb6fc, 4), (const, 0xb8, 4)) | (ram, 0xcbb6fc, 4) | (ram, 0xcbb6fc, 4), (const, 0xb8, 4) | inferred |
| 484 | 0x5b079c | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0xb6, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0xb6, 4) | inferred |
| 485 | 0x5b079c | (ram, 0xcbb700, 4) = indirect((ram, 0xcbb700, 4), (const, 0xb8, 4)) | (ram, 0xcbb700, 4) | (ram, 0xcbb700, 4), (const, 0xb8, 4) | inferred |
| 486 | 0x5b079c | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0xb6, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0xb6, 4) | inferred |
| 487 | 0x5b079c | (ram, 0xcbb70c, 4) = indirect((ram, 0xcbb70c, 4), (const, 0xb8, 4)) | (ram, 0xcbb70c, 4) | (ram, 0xcbb70c, 4), (const, 0xb8, 4) | inferred |
| 488 | 0x5b079c | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0xb6, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0xb6, 4) | inferred |
| 489 | 0x5b079c | (ram, 0xcbb714, 2) = indirect((ram, 0xcbb714, 2), (const, 0xb8, 4)) | (ram, 0xcbb714, 2) | (ram, 0xcbb714, 2), (const, 0xb8, 4) | inferred |
| 490 | 0x5b079c | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0xb6, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0xb6, 4) | inferred |
| 491 | 0x5b079c | (ram, 0xcbb71c, 4) = indirect((ram, 0xcbb71c, 4), (const, 0xb8, 4)) | (ram, 0xcbb71c, 4) | (ram, 0xcbb71c, 4), (const, 0xb8, 4) | inferred |
| 492 | 0x5b079c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 493 | 0x5b079c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 494 | 0x5b079c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 495 | 0x5b079c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 496 | 0x5b07a0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 497 | 0x5b07a0 | (ram, 0x98551c, 4) = indirect((ram, 0x98551c, 4), (const, 0xbb, 4)) | (ram, 0x98551c, 4) | (ram, 0x98551c, 4), (const, 0xbb, 4) | inferred |
| 498 | 0x5b07a0 | (ram, 0x985524, 4) = indirect((ram, 0x985524, 4), (const, 0xbb, 4)) | (ram, 0x985524, 4) | (ram, 0x985524, 4), (const, 0xbb, 4) | inferred |
| 499 | 0x5b07a0 | (ram, 0xcbb758, 4) = indirect((ram, 0xcbb758, 4), (const, 0xbb, 4)) | (ram, 0xcbb758, 4) | (ram, 0xcbb758, 4), (const, 0xbb, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b06a4\n0x5b0728"]
    BB1["Block 1\n0x5b072c\n0x5b072c"]
    BB2["Block 2\n0x5b0730\n0x5b084c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b06a4 | 0x5b0728 | 0 | 2 |
| 1 | 0x5b072c | 0x5b072c | 1 | 1 |
| 2 | 0x5b0730 | 0x5b084c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b06a4\n0x5b072b"]
    BB1["Block 1\n0x5b072c\n0x5b072f"]
    BB2["Block 2\n0x5b0730\n0x5b084f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b06a4 | 0x5b072b | 34 |
| 1 | 0x5b072c | 0x5b072f | 1 |
| 2 | 0x5b0730 | 0x5b084f | 72 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x100001cb, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000022b, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0x10000243, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000024b, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    CCamera_caller["CCamera"]
    CCamera_caller --> Init
    StartTransition_caller["StartTransition"]
    StartTransition_caller --> Init
    GetPad_callee["GetPad"]
    Init -->|"call"| GetPad_callee
    memset_callee["memset"]
    Init -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CCam` | `0x32e9a0` |
| `CCamera` | `CCamera` | `0x5b49e8` |
| `StartTransition` | `CCamera` | `0x5b8d0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x5b072c` | No | Yes | GetPad |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5b07ec` | No | Yes | memset |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948580` | — | — | DATA | No | Yes |
| `0x32e9ac` | CCam::Init | CCam | COMPUTED_CALL | Yes | Yes |
| `0x877a38` | — | — | INDIRECTION | No | Yes |
| `0x8cc928` | — | — | DATA | No | Yes |
| `0x5b4a10` | CCamera::CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4a18` | CCamera::CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4a20` | CCamera::CCamera | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8f44` | CCamera::StartTransition | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCam::Init | CCam | WRITE | Yes | Yes |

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

