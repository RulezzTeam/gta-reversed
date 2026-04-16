# Function: `CCamera`

> **Qualified Name:** `CCamera::CCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b49e8` |
| **Signature** | `void CCamera(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x5b49e8` .. `0x5b4b33` |

## Function Metadata

**Comment:**

Camera.cpp:8737
DWARF DIE: 97f9d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CCamera(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b49e8
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void CCamera(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPlaceable @ 0x328820 | CPlaceable
 * CALLEE: Init @ 0x5b06a4 | CCam
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:8737
   DWARF DIE: 97f9d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CCamera(CCamera * this) */

void __thiscall CCamera::CCamera(CCamera *this)

{
  CPlaceable::CPlaceable(&this->super_CPlaceable);
  (this->super_CPlaceable)._vptr_CPlaceable = (_func_int **)&PTR__CCamera_0092f9a0;
                    /* Begin: inline void CCam(CCam * this) */
  CCam::Init(this->Cams);
  CCam::Init(this->Cams + 1);
  CCam::Init(this->Cams + 2);
                    /* Begin: inline void CCamPathSplines(CCamPathSplines * this) */
                    /* Begin: inline void CVehicleCamTweak(CVehicleCamTweak * this)
                       Begin: inline void Reset(CVehicleCamTweak * this) */
  this->m_arrPathArray[3].m_arr_PathData = (float *)0x0;
  this->m_arrPathArray[2].m_arr_PathData = (float *)0x0;
  this->m_arrPathArray[1].m_arr_PathData = (float *)0x0;
  this->m_arrPathArray[0].m_arr_PathData = (float *)0x0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  (this->m_cameraMatrix).m_pRwMat = (RwMatrix *)0x0;
  (this->m_cameraMatrix).m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  (this->m_cameraMatrixOld).m_pRwMat = (RwMatrix *)0x0;
  (this->m_cameraMatrixOld).m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  (this->m_viewMatrix).m_pRwMat = (RwMatrix *)0x0;
  (this->m_viewMatrix).m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  (this->m_matInverse).m_pRwMat = (RwMatrix *)0x0;
  (this->m_matInverse).m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  (this->m_matMirrorInverse).m_pRwMat = (RwMatrix *)0x0;
  (this->m_matMirrorInverse).m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  (this->m_matMirror).m_pRwMat = (RwMatrix *)0x0;
  (this->m_matMirror).m_owner = 0;
  this->m_VehicleTweaks[0].m_ModelId = -1;
  this->m_VehicleTweaks[0].m_LenMod = 1.0;
  this->m_VehicleTweaks[0].m_TargetZMod = 1.0;
  *(undefined8 *)&this->m_VehicleTweaks[0].m_PitchMod = 0xffffffff00000000;
  this->m_VehicleTweaks[1].m_LenMod = 1.0;
  this->m_VehicleTweaks[1].m_TargetZMod = 1.0;
  this->m_VehicleTweaks[1].m_PitchMod = 0.0;
  this->m_VehicleTweaks[2].m_ModelId = -1;
  this->m_VehicleTweaks[2].m_LenMod = 1.0;
  this->m_VehicleTweaks[2].m_TargetZMod = 1.0;
  this->m_VehicleTweaks[2].m_PitchMod = 0.0;
  this->m_VehicleTweaks[3].m_ModelId = -1;
  this->m_VehicleTweaks[3].m_LenMod = 1.0;
  this->m_VehicleTweaks[3].m_TargetZMod = 1.0;
  this->m_VehicleTweaks[4].m_ModelId = -1;
  this->m_VehicleTweaks[3].m_PitchMod = 0.0;
  this->m_VehicleTweaks[4].m_LenMod = 1.0;
  this->m_VehicleTweaks[4].m_TargetZMod = 1.0;
                    /* Begin: inline void ResetDuckingSystem(CCamera * this, CPed * pPed) */
  this->m_VehicleTweaks[4].m_PitchMod = 0.0;
  this->m_CurShakeCam = 1;
  this->m_bMusicFadedOut = false;
  (this->super_CPlaceable).m_pMat = &this->m_cameraMatrix;
  this->m_vectorTrackStartTime = -1.0;
  this->m_vectorTrackEndTime = -1.0;
  this->m_duckZMod = 0.0;
  this->m_duckZMod_Aim = 0.0;
                    /* Begin: inline void InitialiseScriptableComponents(CCamera * this) */
  this->m_shakeStartTime = -1.0;
  this->m_shakeEndTime = -1.0;
  this->m_FOVLerpStart = 0.0;
  this->m_FOVLerpEnd = 0.0;
  this->m_FOVLerpStartTime = -1.0;
  this->m_FOVLerpEndTime = -1.0;
  this->m_bVectorTrackSmoothEnds = true;
  this->m_bFOVLerpSmoothEnds = true;
  this->m_bVectorMoveSmoothEnds = true;
  this->m_vectorMoveStartTime = -1.0;
  this->m_vectorMoveEndTime = -1.0;
  this->m_bVectorTrackScript = false;
  this->m_bFOVScript = false;
  this->m_bVectorMoveScript = false;
  this->m_bPersistFOV = false;
  this->m_bPersistCamPos = false;
  this->m_bPersistCamLookAt = false;
  this->m_sphereMapRadius = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b49f8` | **CALL** | `` | `(ram, 0x328820, 8), (unique, 0x100005cc, 8)` | Direct function call |
| 1 | `0x5b49f8` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b4a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b4a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8), (unique, 0x100005d4, 8)` | Store value to memory address |
| 4 | `0x5b4a0c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x92f9a0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b4a0c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b4a0c` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b4a0c` | **CAST** | `(unique, 0x100005d4, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 8 | `0x5b4a10` | **CALL** | `` | `(ram, 0x5b06a4, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x5b4a14` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b4a14` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5b4a18` | **CALL** | `` | `(ram, 0x5b06a4, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x5b4a1c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b4a1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5b4a20` | **CALL** | `` | `(ram, 0x5b06a4, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x5b4a24` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b4a24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000008c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5b4a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b4a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x5b4a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x5b4a38` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b4a38` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b4a38` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b4a38` | **PTRADD** | `(unique, 0x10000034, 8)` | `(unique, 0x100000c4, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5b4a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x5b4a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x5b4a40` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b4a40` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b4a40` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b4a40` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5b4a44` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b4a44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b4a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x5b4a48` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b4a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000104, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b4a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x5b4a4c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b4a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b4a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x5b4a50` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b4a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000124, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5b4a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x5b4a54` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b4a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5b4a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x5b4a58` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5b4a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000144, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b4a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x5b4a5c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b4a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000154, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b4a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x5b4a60` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0xa60, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b4a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b4a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x5b4a64` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0xa60, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b4a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000174, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b4a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x5b4a68` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0xab0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b4a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000184, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b4a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x5b4a6c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0xab0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b4a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b4a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x5b4a70` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5b4a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a4, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b4a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x5b4a74` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b4a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b4, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b4a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 69 | `0x5b4a78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b4a78` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5b4a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 72 | `0x5b4a7c` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5b4a7c` | **PTRADD** | `(unique, 0x10000484, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5b4a7c` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000484, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b4a7c` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b4a7c` | **PTRADD** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5b4a7c` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000049c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b4a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a4, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 79 | `0x5b4a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005dc, 8), (const, 0xffffffff0000000...` | Store value to memory address |
| 80 | `0x5b4a84` | **CAST** | `(unique, 0x100005dc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x5b4a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bc, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 82 | `0x5b4a90` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5b4a90` | **PTRADD** | `(unique, 0x100004b4, 8)` | `(unique, 0x100004ac, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5b4a90` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x100004b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b4a90` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5b4a90` | **PTRADD** | `(unique, 0x100004cc, 8)` | `(unique, 0x100004c4, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5b4a90` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100004cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b4a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d4, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 89 | `0x5b4a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x5b4a98` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5b4a98` | **PTRADD** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000204, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5b4a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5b4a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 94 | `0x5b4a9c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5b4a9c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5b4a9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000214, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5b4aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ec, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 98 | `0x5b4aa0` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5b4aa0` | **PTRADD** | `(unique, 0x100004e4, 8)` | `(unique, 0x100004dc, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5b4aa0` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x100004e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5b4aa0` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5b4aa0` | **PTRADD** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004f4, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5b4aa0` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100004fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5b4aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000504, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 105 | `0x5b4aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x5b4aa8` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5b4aa8` | **PTRADD** | `(unique, 0x10000434, 8)` | `(unique, 0x1000023c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5b4aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000434, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5b4aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 110 | `0x5b4aac` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5b4aac` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5b4aac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000024c, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x5b4ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 114 | `0x5b4ab0` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5b4ab0` | **PTRADD** | `(unique, 0x10000514, 8)` | `(unique, 0x1000050c, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5b4ab0` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000514, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5b4ab0` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5b4ab0` | **PTRADD** | `(unique, 0x1000052c, 8)` | `(unique, 0x10000524, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5b4ab0` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x1000052c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5b4ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000534, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 121 | `0x5b4ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 122 | `0x5b4ab4` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5b4ab4` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5b4ab4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5b4ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x5b4ab8` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5b4ab8` | **PTRADD** | `(unique, 0x10000454, 8)` | `(unique, 0x1000027c, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5b4ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000454, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5b4abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 130 | `0x5b4abc` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5b4abc` | **PTRADD** | `(unique, 0x10000544, 8)` | `(unique, 0x1000053c, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x5b4abc` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000544, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5b4abc` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5b4abc` | **PTRADD** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000554, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x5b4abc` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x1000055c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5b4abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000564, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 137 | `0x5b4ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5b4ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x5b4ad8` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5b4ad8` | **PTRADD** | `(unique, 0x10000464, 8)` | `(unique, 0x1000029c, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x5b4ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000464, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5b4adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 143 | `0x5b4adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcd4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5b4ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 145 | `0x5b4ae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b4ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 147 | `0x5b4ae4` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5b4ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5b4ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 150 | `0x5b4ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x5b4ae8` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x4000, 8), (const, 0xc90, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5b4ae8` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(register, 0x4000, 8), (const, 0xc94, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5b4ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000574, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 154 | `0x5b4ae8` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0xc88, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5b4ae8` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(register, 0x4000, 8), (const, 0xc8c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5b4ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000584, 8), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x5b4af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 158 | `0x5b4af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5b4afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 160 | `0x5b4afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xccc, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5b4b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8), (const, 0x0, 4)` | Store value to memory address |
| 162 | `0x5b4b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059c, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 163 | `0x5b4b00` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0xce0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5b4b00` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4000, 8), (const, 0xce4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5b4b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000594, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x5b4b00` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0xcd8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5b4b00` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(register, 0x4000, 8), (const, 0xcdc, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5b4b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a4, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 169 | `0x5b4b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 170 | `0x5b4b04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcb0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5b4b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 172 | `0x5b4b08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5b4b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 174 | `0x5b4b0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5b4b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 176 | `0x5b4b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcf0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5b4b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 178 | `0x5b4b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcf4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5b4b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x5b4b18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcc0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5b4b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 182 | `0x5b4b1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xce9, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5b4b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ac, 8), (const, 0x0, 1)` | Store value to memory address |
| 184 | `0x5b4b20` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0xd20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5b4b20` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(register, 0x4000, 8), (const, 0xd21, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5b4b20` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0xd22, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5b4b20` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0xd23, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5b4b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b4, 8), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x5b4b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8), (const, 0x0, 1)` | Store value to memory address |
| 190 | `0x5b4b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8), (const, 0x0, 1)` | Store value to memory address |
| 191 | `0x5b4b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 192 | `0x5b4b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x96c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5b4b30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 403 | 589 | 186 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 66

## Decompiler AST

Nodes: 390 | Edges: 389

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b49e8 | — |
| stmt_0 | StmtNode | call | 0x5b49f8 | 0 |
| expr_1 | ExprNode | None (ram, 0x328820, 8), (unique, 0x100005cc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b49f8 | 1 |
| expr_3 | ExprNode | (unique, 0x100005cc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b4a04 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5b4a0c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033c, 8), (unique, 0x100005d4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b4a0c | 4 |
| expr_9 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x92f9a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b4a0c | 5 |
| expr_11 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b4a0c | 6 |
| expr_13 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b4a0c | 7 |
| expr_15 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x10000054, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5b4a10 | 8 |
| expr_17 | ExprNode | None (ram, 0x5b06a4, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b4a14 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b4a14 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x228, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5b4a18 | 11 |
| expr_23 | ExprNode | None (ram, 0x5b06a4, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b4a1c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b4a1c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x228, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5b4a20 | 14 |
| expr_29 | ExprNode | None (ram, 0x5b06a4, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b4a24 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b4a24 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008c, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b4a2c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5b4a38 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5b4a38 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b4a38 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b4a38 | 21 |
| expr_43 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b4a38 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b4a38 | 23 |
| expr_47 | ExprNode | (unique, 0x10000034, 8) (unique, 0x100000c4, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_48 | StmtNode | store | 0x5b4a40 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5b4a40 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b4a40 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b4a40 | 27 |
| expr_55 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b4a40 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x948, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b4a40 | 29 |
| expr_59 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_60 | StmtNode | assignment | 0x5b4a44 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b4a44 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f4, 8), (const, 0xc, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5b4a48 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b4a48 | 33 |
| expr_67 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b4a48 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000104, 8), (const, 0x40, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5b4a4c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b4a4c | 36 |
| expr_73 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b4a4c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x48, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5b4a50 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b4a50 | 39 |
| expr_79 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x9c0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b4a50 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000124, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5b4a54 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b4a54 | 42 |
| expr_85 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x9c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b4a54 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0x48, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5b4a58 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b4a58 | 45 |
| expr_91 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b4a58 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000144, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5b4a5c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b4a5c | 48 |
| expr_97 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b4a5c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000154, 8), (const, 0x48, 8) | — | — |
| stmt_100 | StmtNode | store | 0x5b4a60 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b4a60 | 51 |
| expr_103 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0xa60, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b4a60 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x40, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5b4a64 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b4a64 | 54 |
| expr_109 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0xa60, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b4a64 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000174, 8), (const, 0x48, 8) | — | — |
| stmt_112 | StmtNode | store | 0x5b4a68 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b4a68 | 57 |
| expr_115 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0xab0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b4a68 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000184, 8), (const, 0x40, 8) | — | — |
| stmt_118 | StmtNode | store | 0x5b4a6c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b4a6c | 60 |
| expr_121 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0xab0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b4a6c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8), (const, 0x48, 8) | — | — |
| stmt_124 | StmtNode | store | 0x5b4a70 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b4a70 | 63 |
| expr_127 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b4a70 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a4, 8), (const, 0x40, 8) | — | — |
| stmt_130 | StmtNode | store | 0x5b4a74 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b4a74 | 66 |
| expr_133 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b4a74 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b4, 8), (const, 0x48, 8) | — | — |
| stmt_136 | StmtNode | store | 0x5b4a78 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b4a78 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b4a78 | 70 |
| expr_141 | ExprNode | (unique, 0x100001cc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | store | 0x5b4a7c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048c, 8), (const, 0x3f800000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b4a7c | 72 |
| expr_145 | ExprNode | (unique, 0x1000047c, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b4a7c | 73 |
| expr_147 | ExprNode | (unique, 0x10000484, 8) (unique, 0x1000047c, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_148 | StmtNode | assignment | 0x5b4a7c | 74 |
| expr_149 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x10000484, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b4a7c | 75 |
| expr_151 | ExprNode | (unique, 0x10000494, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b4a7c | 76 |
| expr_153 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x10000494, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_154 | StmtNode | assignment | 0x5b4a7c | 77 |
| expr_155 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x1000049c, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x5b4a7c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a4, 8), (const, 0x3f800000, 4) | — | — |
| stmt_158 | StmtNode | store | 0x5b4a84 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005dc, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b4a84 | 80 |
| expr_161 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | store | 0x5b4a90 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bc, 8), (const, 0x3f800000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b4a90 | 82 |
| expr_165 | ExprNode | (unique, 0x100004ac, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b4a90 | 83 |
| expr_167 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100004ac, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x5b4a90 | 84 |
| expr_169 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x100004b4, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b4a90 | 85 |
| expr_171 | ExprNode | (unique, 0x100004c4, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b4a90 | 86 |
| expr_173 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100004c4, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_174 | StmtNode | assignment | 0x5b4a90 | 87 |
| expr_175 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x100004cc, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | store | 0x5b4a90 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d4, 8), (const, 0x3f800000, 4) | — | — |
| stmt_178 | StmtNode | store | 0x5b4a98 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b4a98 | 90 |
| expr_181 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b4a98 | 91 |
| expr_183 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x10000204, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | assignment | 0x5b4a98 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040c, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | store | 0x5b4a9c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b4a9c | 94 |
| expr_189 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b4a9c | 95 |
| expr_191 | ExprNode | (unique, 0x10000224, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b4a9c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000214, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | store | 0x5b4aa0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ec, 8), (const, 0x3f800000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b4aa0 | 98 |
| expr_197 | ExprNode | (unique, 0x100004dc, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b4aa0 | 99 |
| expr_199 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x100004dc, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_200 | StmtNode | assignment | 0x5b4aa0 | 100 |
| expr_201 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x100004e4, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5b4aa0 | 101 |
| expr_203 | ExprNode | (unique, 0x100004f4, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b4aa0 | 102 |
| expr_205 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x100004f4, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_206 | StmtNode | assignment | 0x5b4aa0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000504, 8) (unique, 0x100004fc, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x5b4aa0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000504, 8), (const, 0x3f800000, 4) | — | — |
| stmt_210 | StmtNode | store | 0x5b4aa8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b4aa8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b4aa8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000023c, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_216 | StmtNode | assignment | 0x5b4aa8 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000434, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | store | 0x5b4aac | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0xffffffff, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b4aac | 110 |
| expr_221 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b4aac | 111 |
| expr_223 | ExprNode | (unique, 0x1000025c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b4aac | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024c, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | store | 0x5b4ab0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051c, 8), (const, 0x3f800000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b4ab0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000050c, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b4ab0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000514, 8) (unique, 0x1000050c, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_232 | StmtNode | assignment | 0x5b4ab0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x10000514, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b4ab0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000524, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b4ab0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x10000524, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_238 | StmtNode | assignment | 0x5b4ab0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000534, 8) (unique, 0x1000052c, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | store | 0x5b4ab0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000534, 8), (const, 0x3f800000, 4) | — | — |
| stmt_242 | StmtNode | store | 0x5b4ab4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0xffffffff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b4ab4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b4ab4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000274, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b4ab4 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | store | 0x5b4ab8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b4ab8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b4ab8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000027c, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_256 | StmtNode | assignment | 0x5b4ab8 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000454, 8), (const, 0xc, 8) | — | — |
| stmt_258 | StmtNode | store | 0x5b4abc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054c, 8), (const, 0x3f800000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b4abc | 130 |
| expr_261 | ExprNode | (unique, 0x1000053c, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b4abc | 131 |
| expr_263 | ExprNode | (unique, 0x10000544, 8) (unique, 0x1000053c, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_264 | StmtNode | assignment | 0x5b4abc | 132 |
| expr_265 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x10000544, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b4abc | 133 |
| expr_267 | ExprNode | (unique, 0x10000554, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b4abc | 134 |
| expr_269 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x10000554, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_270 | StmtNode | assignment | 0x5b4abc | 135 |
| expr_271 | ExprNode | (unique, 0x10000564, 8) (unique, 0x1000055c, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | store | 0x5b4abc | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000564, 8), (const, 0x3f800000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b4ac8 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_276 | StmtNode | store | 0x5b4ad8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b4ad8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b4ad8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000029c, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_282 | StmtNode | assignment | 0x5b4ad8 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000464, 8), (const, 0xc, 8) | — | — |
| stmt_284 | StmtNode | store | 0x5b4adc | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b4adc | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcd4, 8) | — | — |
| stmt_288 | StmtNode | store | 0x5b4ae0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b4ae0 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_292 | StmtNode | store | 0x5b4ae4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b4ae4 | 147 |
| expr_295 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b4ae4 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bc, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | store | 0x5b4ae8 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056c, 8), (const, 0xbf800000, 4) | — | — |
| stmt_300 | StmtNode | store | 0x5b4ae8 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057c, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b4ae8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000056c, 8) (register, 0x4000, 8), (const, 0xc90, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b4ae8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000574, 8) (register, 0x4000, 8), (const, 0xc94, 8) | — | — |
| stmt_306 | StmtNode | store | 0x5b4ae8 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000574, 8), (const, 0xbf800000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b4ae8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000057c, 8) (register, 0x4000, 8), (const, 0xc88, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b4ae8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000584, 8) (register, 0x4000, 8), (const, 0xc8c, 8) | — | — |
| stmt_312 | StmtNode | store | 0x5b4ae8 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000584, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | store | 0x5b4af8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b4af8 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc8, 8) | — | — |
| stmt_318 | StmtNode | store | 0x5b4afc | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b4afc | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xccc, 8) | — | — |
| stmt_322 | StmtNode | store | 0x5b4b00 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058c, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | store | 0x5b4b00 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059c, 8), (const, 0xbf800000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b4b00 | 163 |
| expr_327 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4000, 8), (const, 0xce0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5b4b00 | 164 |
| expr_329 | ExprNode | (unique, 0x10000594, 8) (register, 0x4000, 8), (const, 0xce4, 8) | — | — |
| stmt_330 | StmtNode | store | 0x5b4b00 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000594, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b4b00 | 166 |
| expr_333 | ExprNode | (unique, 0x1000059c, 8) (register, 0x4000, 8), (const, 0xcd8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b4b00 | 167 |
| expr_335 | ExprNode | (unique, 0x100005a4, 8) (register, 0x4000, 8), (const, 0xcdc, 8) | — | — |
| stmt_336 | StmtNode | store | 0x5b4b00 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a4, 8), (const, 0xbf800000, 4) | — | — |
| stmt_338 | StmtNode | store | 0x5b4b04 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b4b04 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xcb0, 8) | — | — |
| stmt_342 | StmtNode | store | 0x5b4b08 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b4b08 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_346 | StmtNode | store | 0x5b4b0c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b4b0c | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_350 | StmtNode | store | 0x5b4b10 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b4b10 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcf0, 8) | — | — |
| stmt_354 | StmtNode | store | 0x5b4b14 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b4b14 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcf4, 8) | — | — |
| stmt_358 | StmtNode | store | 0x5b4b18 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b4b18 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xcc0, 8) | — | — |
| stmt_362 | StmtNode | store | 0x5b4b1c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b4b1c | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xce9, 8) | — | — |
| stmt_366 | StmtNode | store | 0x5b4b20 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ac, 8), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b4b20 | 184 |
| expr_369 | ExprNode | (unique, 0x100005ac, 8) (register, 0x4000, 8), (const, 0xd20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b4b20 | 185 |
| expr_371 | ExprNode | (unique, 0x100005b4, 8) (register, 0x4000, 8), (const, 0xd21, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b4b20 | 186 |
| expr_373 | ExprNode | (unique, 0x100005bc, 8) (register, 0x4000, 8), (const, 0xd22, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b4b20 | 187 |
| expr_375 | ExprNode | (unique, 0x100005c4, 8) (register, 0x4000, 8), (const, 0xd23, 8) | — | — |
| stmt_376 | StmtNode | store | 0x5b4b20 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b4, 8), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | store | 0x5b4b20 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005bc, 8), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | store | 0x5b4b20 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c4, 8), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | store | 0x5b4b24 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b4b24 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x96c, 8) | — | — |
| stmt_386 | StmtNode | return | 0x5b4b30 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b49f8 | (ram, 0x328820, 8)((unique, 0x100005cc, 8)) |  | (ram, 0x328820, 8), (unique, 0x100005cc, 8) | inferred |
| 1 | 0x5b49f8 | (unique, 0x100005cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005cc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x5b4a04 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 3 | 0x5b4a0c | *((unique, 0x1000033c, 8)) = (unique, 0x100005d4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000033c, 8), (unique, 0x100005d4, 8) | exact |
| 4 | 0x5b4a0c | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x92f9a0, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x92f9a0, 8) | inferred |
| 5 | 0x5b4a0c | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5b4a0c | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5b4a0c | (unique, 0x100005d4, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x100005d4, 8) | (unique, 0x10000054, 8) | inferred |
| 8 | 0x5b4a10 | (ram, 0x5b06a4, 8)((unique, 0x23700, 8)) |  | (ram, 0x5b06a4, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5b4a14 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 10 | 0x5b4a14 | (unique, 0x23700, 8) = ptradd((unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006c, 8), (const, 0x1, 8), (const, 0x228, 8) | inferred |
| 11 | 0x5b4a18 | (ram, 0x5b06a4, 8)((unique, 0x23700, 8)) |  | (ram, 0x5b06a4, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x5b4a1c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 13 | 0x5b4a1c | (unique, 0x23700, 8) = ptradd((unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007c, 8), (const, 0x2, 8), (const, 0x228, 8) | inferred |
| 14 | 0x5b4a20 | (ram, 0x5b06a4, 8)((unique, 0x23700, 8)) |  | (ram, 0x5b06a4, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x5b4a24 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 16 | 0x5b4a24 | (unique, 0x23700, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5b4a2c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 18 | 0x5b4a38 | *((unique, 0x100000b4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 8) | exact |
| 19 | 0x5b4a38 | *((unique, 0x100000bc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 8) | exact |
| 20 | 0x5b4a38 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5b4a38 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5b4a38 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 23 | 0x5b4a38 | (unique, 0x10000034, 8) = ptradd((unique, 0x100000c4, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (unique, 0x100000c4, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5b4a40 | *((unique, 0x100000d4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d4, 8), (const, 0x0, 8) | exact |
| 25 | 0x5b4a40 | *((unique, 0x100000dc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 8) | exact |
| 26 | 0x5b4a40 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5b4a40 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5b4a40 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x948, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x948, 8) | inferred |
| 29 | 0x5b4a40 | (unique, 0x1000003c, 8) = ptradd((unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5b4a44 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 31 | 0x5b4a44 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f4, 8), (const, 0xc, 8) | inferred |
| 32 | 0x5b4a48 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 33 | 0x5b4a48 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 34 | 0x5b4a48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000104, 8), (const, 0x40, 8) | inferred |
| 35 | 0x5b4a4c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 36 | 0x5b4a4c | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 37 | 0x5b4a4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x48, 8) | inferred |
| 38 | 0x5b4a50 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x5b4a50 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x9c0, 8) | inferred |
| 40 | 0x5b4a50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000124, 8), (const, 0x40, 8) | inferred |
| 41 | 0x5b4a54 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 42 | 0x5b4a54 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c0, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x9c0, 8) | inferred |
| 43 | 0x5b4a54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0x48, 8) | inferred |
| 44 | 0x5b4a58 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 45 | 0x5b4a58 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 46 | 0x5b4a58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000144, 8), (const, 0x40, 8) | inferred |
| 47 | 0x5b4a5c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 48 | 0x5b4a5c | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 49 | 0x5b4a5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x10000154, 8), (const, 0x48, 8) | inferred |
| 50 | 0x5b4a60 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 51 | 0x5b4a60 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0xa60, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0xa60, 8) | inferred |
| 52 | 0x5b4a60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x40, 8) | inferred |
| 53 | 0x5b4a64 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 54 | 0x5b4a64 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0xa60, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0xa60, 8) | inferred |
| 55 | 0x5b4a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x10000174, 8), (const, 0x48, 8) | inferred |
| 56 | 0x5b4a68 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 57 | 0x5b4a68 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0xab0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0xab0, 8) | inferred |
| 58 | 0x5b4a68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000184, 8), (const, 0x40, 8) | inferred |
| 59 | 0x5b4a6c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 60 | 0x5b4a6c | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0xab0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0xab0, 8) | inferred |
| 61 | 0x5b4a6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8), (const, 0x48, 8) | inferred |
| 62 | 0x5b4a70 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 63 | 0x5b4a70 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 64 | 0x5b4a70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a4, 8), (const, 0x40, 8) | inferred |
| 65 | 0x5b4a74 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 66 | 0x5b4a74 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 67 | 0x5b4a74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b4, 8), (const, 0x48, 8) | inferred |
| 68 | 0x5b4a78 | *((unique, 0x100001cc, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (const, 0xffffffff, 4) | exact |
| 69 | 0x5b4a78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 70 | 0x5b4a78 | (unique, 0x100001cc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5b4a7c | *((unique, 0x1000048c, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048c, 8), (const, 0x3f800000, 4) | exact |
| 72 | 0x5b4a7c | (unique, 0x1000047c, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000047c, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 73 | 0x5b4a7c | (unique, 0x10000484, 8) = ptradd((unique, 0x1000047c, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10000484, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 74 | 0x5b4a7c | (unique, 0x1000048c, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x4, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000484, 8), (const, 0x4, 8) | inferred |
| 75 | 0x5b4a7c | (unique, 0x10000494, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000494, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 76 | 0x5b4a7c | (unique, 0x1000049c, 8) = ptradd((unique, 0x10000494, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x1000049c, 8) | (unique, 0x10000494, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 77 | 0x5b4a7c | (unique, 0x100004a4, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x8, 8)) | (unique, 0x100004a4, 8) | (unique, 0x1000049c, 8), (const, 0x8, 8) | inferred |
| 78 | 0x5b4a7c | *((unique, 0x100004a4, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a4, 8), (const, 0x3f800000, 4) | exact |
| 79 | 0x5b4a84 | *((unique, 0x100005dc, 8)) = (const, 0xffffffff00000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100005dc, 8), (const, 0xffffffff00000... | exact |
| 80 | 0x5b4a84 | (unique, 0x100005dc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005dc, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x5b4a90 | *((unique, 0x100004bc, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004bc, 8), (const, 0x3f800000, 4) | exact |
| 82 | 0x5b4a90 | (unique, 0x100004ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100004ac, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 83 | 0x5b4a90 | (unique, 0x100004b4, 8) = ptradd((unique, 0x100004ac, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100004ac, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 84 | 0x5b4a90 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x4, 8)) | (unique, 0x100004bc, 8) | (unique, 0x100004b4, 8), (const, 0x4, 8) | inferred |
| 85 | 0x5b4a90 | (unique, 0x100004c4, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100004c4, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 86 | 0x5b4a90 | (unique, 0x100004cc, 8) = ptradd((unique, 0x100004c4, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004cc, 8) | (unique, 0x100004c4, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x5b4a90 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x8, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100004cc, 8), (const, 0x8, 8) | inferred |
| 88 | 0x5b4a90 | *((unique, 0x100004d4, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004d4, 8), (const, 0x3f800000, 4) | exact |
| 89 | 0x5b4a98 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 90 | 0x5b4a98 | (unique, 0x10000204, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 91 | 0x5b4a98 | (unique, 0x1000040c, 8) = ptradd((unique, 0x10000204, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000040c, 8) | (unique, 0x10000204, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 92 | 0x5b4a98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040c, 8), (const, 0xc, 8) | inferred |
| 93 | 0x5b4a9c | *((unique, 0x10000224, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0xffffffff, 4) | exact |
| 94 | 0x5b4a9c | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 95 | 0x5b4a9c | (unique, 0x10000224, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5b4a9c | (unique, 0xc000, 8) = ptradd((unique, 0x10000214, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000214, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 97 | 0x5b4aa0 | *((unique, 0x100004ec, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ec, 8), (const, 0x3f800000, 4) | exact |
| 98 | 0x5b4aa0 | (unique, 0x100004dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100004dc, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 99 | 0x5b4aa0 | (unique, 0x100004e4, 8) = ptradd((unique, 0x100004dc, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100004dc, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 100 | 0x5b4aa0 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x4, 8)) | (unique, 0x100004ec, 8) | (unique, 0x100004e4, 8), (const, 0x4, 8) | inferred |
| 101 | 0x5b4aa0 | (unique, 0x100004f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100004f4, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 102 | 0x5b4aa0 | (unique, 0x100004fc, 8) = ptradd((unique, 0x100004f4, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100004f4, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 103 | 0x5b4aa0 | (unique, 0x10000504, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x8, 8)) | (unique, 0x10000504, 8) | (unique, 0x100004fc, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5b4aa0 | *((unique, 0x10000504, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000504, 8), (const, 0x3f800000, 4) | exact |
| 105 | 0x5b4aa8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 106 | 0x5b4aa8 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 107 | 0x5b4aa8 | (unique, 0x10000434, 8) = ptradd((unique, 0x1000023c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000023c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 108 | 0x5b4aa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000434, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000434, 8), (const, 0xc, 8) | inferred |
| 109 | 0x5b4aac | *((unique, 0x1000025c, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0xffffffff, 4) | exact |
| 110 | 0x5b4aac | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 111 | 0x5b4aac | (unique, 0x1000025c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5b4aac | (unique, 0xc000, 8) = ptradd((unique, 0x1000024c, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024c, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 113 | 0x5b4ab0 | *((unique, 0x1000051c, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051c, 8), (const, 0x3f800000, 4) | exact |
| 114 | 0x5b4ab0 | (unique, 0x1000050c, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000050c, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 115 | 0x5b4ab0 | (unique, 0x10000514, 8) = ptradd((unique, 0x1000050c, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000514, 8) | (unique, 0x1000050c, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 116 | 0x5b4ab0 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x4, 8)) | (unique, 0x1000051c, 8) | (unique, 0x10000514, 8), (const, 0x4, 8) | inferred |
| 117 | 0x5b4ab0 | (unique, 0x10000524, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000524, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 118 | 0x5b4ab0 | (unique, 0x1000052c, 8) = ptradd((unique, 0x10000524, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000052c, 8) | (unique, 0x10000524, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 119 | 0x5b4ab0 | (unique, 0x10000534, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x8, 8)) | (unique, 0x10000534, 8) | (unique, 0x1000052c, 8), (const, 0x8, 8) | inferred |
| 120 | 0x5b4ab0 | *((unique, 0x10000534, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000534, 8), (const, 0x3f800000, 4) | exact |
| 121 | 0x5b4ab4 | *((unique, 0x10000274, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0xffffffff, 4) | exact |
| 122 | 0x5b4ab4 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 123 | 0x5b4ab4 | (unique, 0x10000274, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5b4ab4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000264, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 125 | 0x5b4ab8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 126 | 0x5b4ab8 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 127 | 0x5b4ab8 | (unique, 0x10000454, 8) = ptradd((unique, 0x1000027c, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000454, 8) | (unique, 0x1000027c, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 128 | 0x5b4ab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000454, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000454, 8), (const, 0xc, 8) | inferred |
| 129 | 0x5b4abc | *((unique, 0x1000054c, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054c, 8), (const, 0x3f800000, 4) | exact |
| 130 | 0x5b4abc | (unique, 0x1000053c, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000053c, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 131 | 0x5b4abc | (unique, 0x10000544, 8) = ptradd((unique, 0x1000053c, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000544, 8) | (unique, 0x1000053c, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 132 | 0x5b4abc | (unique, 0x1000054c, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x4, 8)) | (unique, 0x1000054c, 8) | (unique, 0x10000544, 8), (const, 0x4, 8) | inferred |
| 133 | 0x5b4abc | (unique, 0x10000554, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000554, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 134 | 0x5b4abc | (unique, 0x1000055c, 8) = ptradd((unique, 0x10000554, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000055c, 8) | (unique, 0x10000554, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 135 | 0x5b4abc | (unique, 0x10000564, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x8, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000055c, 8), (const, 0x8, 8) | inferred |
| 136 | 0x5b4abc | *((unique, 0x10000564, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000564, 8), (const, 0x3f800000, 4) | exact |
| 137 | 0x5b4ac8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 138 | 0x5b4ad8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 139 | 0x5b4ad8 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 140 | 0x5b4ad8 | (unique, 0x10000464, 8) = ptradd((unique, 0x1000029c, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000464, 8) | (unique, 0x1000029c, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 141 | 0x5b4ad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000464, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000464, 8), (const, 0xc, 8) | inferred |
| 142 | 0x5b4adc | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 143 | 0x5b4adc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcd4, 8) | inferred |
| 144 | 0x5b4ae0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 145 | 0x5b4ae0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 146 | 0x5b4ae4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 147 | 0x5b4ae4 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5b4ae4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bc, 8), (const, 0x18, 8) | inferred |
| 149 | 0x5b4ae8 | *((unique, 0x1000056c, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056c, 8), (const, 0xbf800000, 4) | exact |
| 150 | 0x5b4ae8 | *((unique, 0x1000057c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057c, 8), (const, 0x0, 4) | exact |
| 151 | 0x5b4ae8 | (unique, 0x1000056c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc90, 8)) | (unique, 0x1000056c, 8) | (register, 0x4000, 8), (const, 0xc90, 8) | inferred |
| 152 | 0x5b4ae8 | (unique, 0x10000574, 8) = ptrsub((register, 0x4000, 8), (const, 0xc94, 8)) | (unique, 0x10000574, 8) | (register, 0x4000, 8), (const, 0xc94, 8) | inferred |
| 153 | 0x5b4ae8 | *((unique, 0x10000574, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000574, 8), (const, 0xbf800000, 4) | exact |
| 154 | 0x5b4ae8 | (unique, 0x1000057c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc88, 8)) | (unique, 0x1000057c, 8) | (register, 0x4000, 8), (const, 0xc88, 8) | inferred |
| 155 | 0x5b4ae8 | (unique, 0x10000584, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8c, 8)) | (unique, 0x10000584, 8) | (register, 0x4000, 8), (const, 0xc8c, 8) | inferred |
| 156 | 0x5b4ae8 | *((unique, 0x10000584, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000584, 8), (const, 0x0, 4) | exact |
| 157 | 0x5b4af8 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 158 | 0x5b4af8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc8, 8) | inferred |
| 159 | 0x5b4afc | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 160 | 0x5b4afc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xccc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xccc, 8) | inferred |
| 161 | 0x5b4b00 | *((unique, 0x1000058c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058c, 8), (const, 0x0, 4) | exact |
| 162 | 0x5b4b00 | *((unique, 0x1000059c, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059c, 8), (const, 0xbf800000, 4) | exact |
| 163 | 0x5b4b00 | (unique, 0x1000058c, 8) = ptrsub((register, 0x4000, 8), (const, 0xce0, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0xce0, 8) | inferred |
| 164 | 0x5b4b00 | (unique, 0x10000594, 8) = ptrsub((register, 0x4000, 8), (const, 0xce4, 8)) | (unique, 0x10000594, 8) | (register, 0x4000, 8), (const, 0xce4, 8) | inferred |
| 165 | 0x5b4b00 | *((unique, 0x10000594, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000594, 8), (const, 0x0, 4) | exact |
| 166 | 0x5b4b00 | (unique, 0x1000059c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd8, 8)) | (unique, 0x1000059c, 8) | (register, 0x4000, 8), (const, 0xcd8, 8) | inferred |
| 167 | 0x5b4b00 | (unique, 0x100005a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xcdc, 8)) | (unique, 0x100005a4, 8) | (register, 0x4000, 8), (const, 0xcdc, 8) | inferred |
| 168 | 0x5b4b00 | *((unique, 0x100005a4, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a4, 8), (const, 0xbf800000, 4) | exact |
| 169 | 0x5b4b04 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 170 | 0x5b4b04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcb0, 8) | inferred |
| 171 | 0x5b4b08 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 172 | 0x5b4b08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 173 | 0x5b4b0c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 174 | 0x5b4b0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 175 | 0x5b4b10 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 176 | 0x5b4b10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcf0, 8) | inferred |
| 177 | 0x5b4b14 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 178 | 0x5b4b14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcf4, 8) | inferred |
| 179 | 0x5b4b18 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 180 | 0x5b4b18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcc0, 8) | inferred |
| 181 | 0x5b4b1c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 182 | 0x5b4b1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xce9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xce9, 8) | inferred |
| 183 | 0x5b4b20 | *((unique, 0x100005ac, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005ac, 8), (const, 0x0, 1) | exact |
| 184 | 0x5b4b20 | (unique, 0x100005ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xd20, 8)) | (unique, 0x100005ac, 8) | (register, 0x4000, 8), (const, 0xd20, 8) | inferred |
| 185 | 0x5b4b20 | (unique, 0x100005b4, 8) = ptrsub((register, 0x4000, 8), (const, 0xd21, 8)) | (unique, 0x100005b4, 8) | (register, 0x4000, 8), (const, 0xd21, 8) | inferred |
| 186 | 0x5b4b20 | (unique, 0x100005bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xd22, 8)) | (unique, 0x100005bc, 8) | (register, 0x4000, 8), (const, 0xd22, 8) | inferred |
| 187 | 0x5b4b20 | (unique, 0x100005c4, 8) = ptrsub((register, 0x4000, 8), (const, 0xd23, 8)) | (unique, 0x100005c4, 8) | (register, 0x4000, 8), (const, 0xd23, 8) | inferred |
| 188 | 0x5b4b20 | *((unique, 0x100005b4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005b4, 8), (const, 0x0, 1) | exact |
| 189 | 0x5b4b20 | *((unique, 0x100005bc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005bc, 8), (const, 0x0, 1) | exact |
| 190 | 0x5b4b20 | *((unique, 0x100005c4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005c4, 8), (const, 0x0, 1) | exact |
| 191 | 0x5b4b24 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 192 | 0x5b4b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x96c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x96c, 8) | inferred |
| 193 | 0x5b4b30 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b49e8\n0x5b4b30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b49e8 | 0x5b4b30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b49e8\n0x5b4b33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b49e8 | 0x5b4b33 | 83 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328820, 8) |
| global_write | addr: (unique, 0x1000033c, 8) |
| call_arg | callee: (ram, 0x5b06a4, 8) |
| call_arg | callee: (ram, 0x5b06a4, 8) |
| call_arg | callee: (ram, 0x5b06a4, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0x100000d4, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (unique, 0x1000048c, 8) |
| global_write | addr: (unique, 0x100004a4, 8) |
| global_write | addr: (unique, 0x100005dc, 8) |
| global_write | addr: (unique, 0x100004bc, 8) |
| global_write | addr: (unique, 0x100004d4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (unique, 0x100004ec, 8) |

## Call Graph

```mermaid
flowchart LR
    CCamera["CCamera"]
    CCamera_caller["CCamera"]
    CCamera_caller --> CCamera
    CPlaceable_callee["CPlaceable"]
    CCamera -->|"call"| CPlaceable_callee
    Init_callee["Init"]
    CCamera -->|"call"| Init_callee
    Init_callee["Init"]
    CCamera -->|"call"| Init_callee
    Init_callee["Init"]
    CCamera -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CCamera` | `CCamera` | `0x320df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPlaceable` | `CPlaceable` | `0x328820` | `0x5b49f8` | No | Yes | CPlaceable |
| `Init` | `CCam` | `0x5b06a4` | `0x5b4a10` | No | No |  |
| `Init` | `CCam` | `0x5b06a4` | `0x5b4a18` | No | No |  |
| `Init` | `CCam` | `0x5b06a4` | `0x5b4a20` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9417a8` | — | — | DATA | No | Yes |
| `0x320dfc` | CCamera::CCamera | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877bc8` | — | — | INDIRECTION | No | Yes |
| `0x8cd020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::CCamera | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
