# Function: `Process_FlyBy`

> **Qualified Name:** `CCam::Process_FlyBy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64e18c` |
| **Signature** | `void Process_FlyBy(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 319 |
| **Body Range** | `0x64e18c` .. `0x64e687` |

## Function Metadata

**Comment:**

cutscenecamera.cpp:333
DWARF DIE: bdb3d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_FlyBy(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64e18c
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_FlyBy(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: FindSplinePathPositionVector @ 0x64ddfc | (global)
 * CALLEE: FindSplinePathPositionFloat @ 0x64e050 | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * TYPE: CCam * | CCam
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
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
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xcbb218 | TheCamera.m_arrPathArray[0].m_arr_PathData | read | type:— | doc:—
 * GLOBAL: 0xcbb220 | TheCamera.m_arrPathArray[1].m_arr_PathData | read | type:— | doc:—
 * GLOBAL: 0xcbb228 | TheCamera.m_arrPathArray[2].m_arr_PathData | read | type:— | doc:—
 * GLOBAL: 0xcbb230 | TheCamera.m_arrPathArray[3].m_arr_PathData | read | type:— | doc:—
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cutscenecamera.cpp:333
   DWARF DIE: bdb3d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_FlyBy(CCam * this, CVector * ThisCamsTarget, float
   TargetOrientation, float SpeedVar, float SpeedVarDesired) */

void __thiscall
CCam::Process_FlyBy(CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
                   float SpeedVarDesired)

{
  RwReal RVar1;
  RwReal RVar2;
  CVector *pCVar3;
  float fVar4;
  RwReal RVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  CVector local_80;
  float local_64;
  
                    /* Unresolved local var: float FirstFOVValue@[???]
                       Unresolved local var: float RollValue@[???]
                       Unresolved local var: int NoOfPoints@[???]
                       Unresolved local var: float Timer@[???]
                       Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: CVector TempUp@[???] */
  local_64 = 0.0;
  if (!TheCamera.m_bcutsceneFinished) {
    (this->Up).super_RwV3d.x = 0.0;
    (this->Up).super_RwV3d.y = 0.0;
    (this->Up).super_RwV3d.z = 1.0;
    if (TheCamera.m_bStartingSpline == '\0') {
      this->m_fTimeElapsedFloat = 0.0;
      fVar9 = 0.0;
      this->m_uiFinishTime =
           (int)(TheCamera.m_arrPathArray[2].m_arr_PathData
                 [(int)*TheCamera.m_arrPathArray[2].m_arr_PathData * 10 - 9] * 1000.0);
      Process_FlyBy::ArrayMarkerSource = 0xb;
      TheCamera.m_bStartingSpline = '\x01';
      Process_FlyBy::ArrayMarkerFront = 0xb;
      Process_FlyBy::ArrayMarkerUp = 5;
      Process_FlyBy::ArrayMarkerFOV = 5;
      Process_FlyBy::PsuedoFOV = TheCamera.m_arrPathArray[0].m_arr_PathData[2];
    }
    else {
                    /* Begin: inline float GetTimeStepInSecondsNonClipped(void) */
      fVar4 = this->m_fTimeElapsedFloat + (CTimer::ms_fTimeStepNonClipped / 50.0) * 1000.0;
      fVar9 = (float)(uint)(int)fVar4;
      this->m_fTimeElapsedFloat = fVar4;
    }
    fVar4 = (float)NEON_ucvtf(this->m_uiFinishTime);
    if (fVar4 <= fVar9) {
      Process_FlyBy::ArrayMarkerSource = (int)*TheCamera.m_arrPathArray[2].m_arr_PathData * 10 - 9;
      Process_FlyBy::ArrayMarkerFront = (int)*TheCamera.m_arrPathArray[3].m_arr_PathData * 10 - 9;
      Process_FlyBy::ArrayMarkerUp = (int)*TheCamera.m_arrPathArray[1].m_arr_PathData * 4 - 3;
      Process_FlyBy::ArrayMarkerFOV = (int)*TheCamera.m_arrPathArray[0].m_arr_PathData * 4 - 3;
      FindSplinePathPositionVector
                (&this->Source,TheCamera.m_arrPathArray[2].m_arr_PathData,fVar9,
                 &Process_FlyBy::ArrayMarkerSource);
      FindSplinePathPositionVector
                (&this->Front,TheCamera.m_arrPathArray[3].m_arr_PathData,fVar9,
                 &Process_FlyBy::ArrayMarkerFront);
      FindSplinePathPositionFloat
                (&local_64,TheCamera.m_arrPathArray[1].m_arr_PathData,fVar9,
                 &Process_FlyBy::ArrayMarkerUp);
      fVar10 = (local_64 * 3.1415927) / 180.0 + 1.5707964;
      local_64 = fVar10;
                    /* Begin: inline float Cos(float f) */
      fVar4 = cosf(fVar10);
      (this->Up).super_RwV3d.x = fVar4;
                    /* Begin: inline float Sin(float f) */
      fVar4 = sinf(fVar10);
      (this->Up).super_RwV3d.z = fVar4;
      FindSplinePathPositionFloat
                (&Process_FlyBy::PsuedoFOV,TheCamera.m_arrPathArray[0].m_arr_PathData,fVar9,
                 &Process_FlyBy::ArrayMarkerFOV);
      Process_FlyBy::ArrayMarkerSource = 0;
      Process_FlyBy::ArrayMarkerFront = 0;
      Process_FlyBy::ArrayMarkerUp = 0;
      Process_FlyBy::ArrayMarkerFOV = 0;
      TheCamera.m_fPositionAlongSpline = 1.0;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar9 = (this->Front).super_RwV3d.x;
      fVar4 = (this->Source).super_RwV3d.x;
      fVar10 = (this->Front).super_RwV3d.y;
      fVar6 = (this->Source).super_RwV3d.y;
      RVar1 = (this->Front).super_RwV3d.x;
      RVar2 = (this->Front).super_RwV3d.y;
      RVar5 = (this->Front).super_RwV3d.z - (this->Source).super_RwV3d.z;
      (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z = (this->Front).super_RwV3d.z;
      (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.x = RVar1;
      (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.y = RVar2;
      (this->Front).super_RwV3d.x = fVar9 - fVar4;
      (this->Front).super_RwV3d.y = fVar10 - fVar6;
    }
    else {
      TheCamera.m_fPositionAlongSpline = fVar9 / fVar4;
      fVar4 = TheCamera.m_arrPathArray[2].m_arr_PathData[Process_FlyBy::ArrayMarkerSource];
      while ((fVar4 - TheCamera.m_arrPathArray[2].m_arr_PathData[1]) * 1000.0 <= fVar9) {
        Process_FlyBy::ArrayMarkerSource = Process_FlyBy::ArrayMarkerSource + 10;
        fVar4 = TheCamera.m_arrPathArray[2].m_arr_PathData[Process_FlyBy::ArrayMarkerSource];
      }
      FindSplinePathPositionVector
                (&this->Source,TheCamera.m_arrPathArray[2].m_arr_PathData,fVar9,
                 &Process_FlyBy::ArrayMarkerSource);
      fVar4 = TheCamera.m_arrPathArray[3].m_arr_PathData[Process_FlyBy::ArrayMarkerFront];
      while ((fVar4 - TheCamera.m_arrPathArray[3].m_arr_PathData[1]) * 1000.0 <= fVar9) {
        Process_FlyBy::ArrayMarkerFront = Process_FlyBy::ArrayMarkerFront + 10;
        fVar4 = TheCamera.m_arrPathArray[3].m_arr_PathData[Process_FlyBy::ArrayMarkerFront];
      }
      pCVar3 = &this->Front;
      FindSplinePathPositionVector
                (pCVar3,TheCamera.m_arrPathArray[3].m_arr_PathData,fVar9,
                 &Process_FlyBy::ArrayMarkerFront);
      fVar4 = TheCamera.m_arrPathArray[1].m_arr_PathData[Process_FlyBy::ArrayMarkerUp];
      while ((fVar4 - TheCamera.m_arrPathArray[1].m_arr_PathData[1]) * 1000.0 <= fVar9) {
        Process_FlyBy::ArrayMarkerUp = Process_FlyBy::ArrayMarkerUp + 4;
        fVar4 = TheCamera.m_arrPathArray[1].m_arr_PathData[Process_FlyBy::ArrayMarkerUp];
      }
      FindSplinePathPositionFloat
                (&local_64,TheCamera.m_arrPathArray[1].m_arr_PathData,fVar9,
                 &Process_FlyBy::ArrayMarkerUp);
      fVar10 = (local_64 * 3.1415927) / 180.0 + 1.5707964;
      local_64 = fVar10;
                    /* Begin: inline float Cos(float f) */
      fVar4 = cosf(fVar10);
      (this->Up).super_RwV3d.x = fVar4;
                    /* Begin: inline float Sin(float f) */
      fVar4 = sinf(fVar10);
      (this->Up).super_RwV3d.z = fVar4;
      fVar4 = TheCamera.m_arrPathArray[0].m_arr_PathData[Process_FlyBy::ArrayMarkerFOV];
      while ((fVar4 - TheCamera.m_arrPathArray[0].m_arr_PathData[1]) * 1000.0 <= fVar9) {
        Process_FlyBy::ArrayMarkerFOV = Process_FlyBy::ArrayMarkerFOV + 4;
        fVar4 = TheCamera.m_arrPathArray[0].m_arr_PathData[Process_FlyBy::ArrayMarkerFOV];
      }
      FindSplinePathPositionFloat
                (&Process_FlyBy::PsuedoFOV,TheCamera.m_arrPathArray[0].m_arr_PathData,fVar9,
                 &Process_FlyBy::ArrayMarkerFOV);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar9 = (this->Front).super_RwV3d.x;
      fVar4 = (this->Source).super_RwV3d.x;
      fVar6 = (this->Front).super_RwV3d.y;
      fVar7 = (this->Source).super_RwV3d.y;
      (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z = (this->Front).super_RwV3d.z;
      fVar8 = (this->Front).super_RwV3d.z;
      fVar10 = (this->Source).super_RwV3d.z;
      RVar1 = (pCVar3->super_RwV3d).x;
      RVar2 = (pCVar3->super_RwV3d).y;
      (this->Front).super_RwV3d.x = fVar9 - fVar4;
      RVar5 = fVar8 - fVar10;
      (this->Front).super_RwV3d.y = fVar6 - fVar7;
      (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.x = RVar1;
      (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.y = RVar2;
    }
    pCVar3 = &this->Front;
    (this->Front).super_RwV3d.z = RVar5;
    CVector::Normalise(pCVar3);
    CVar11 = CrossProduct(&this->Up,pCVar3);
    local_80.super_RwV3d.z = CVar11.super_RwV3d.z;
    local_80.super_RwV3d.y = CVar11.super_RwV3d.y;
    local_80.super_RwV3d.x = CVar11.super_RwV3d.x;
    CVar11 = CrossProduct(pCVar3,&local_80);
    (this->Up).super_RwV3d.x = CVar11.super_RwV3d.x;
    (this->Up).super_RwV3d.y = CVar11.super_RwV3d.y;
    (this->Up).super_RwV3d.z = CVar11.super_RwV3d.z;
    CVector::Normalise(&this->Up);
    this->FOV = Process_FlyBy::PsuedoFOV;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64e18c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x64e1bc` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x64e1c4` | **CBRANCH** | `` | `(ram, 0x64e664, 1), (unique, 0x1000012b, 1)` | Conditional branch based on boolean condition |
| 3 | `0x64e1c4` | **BOOL_NEGATE** | `(unique, 0x1000012b, 1)` | `(ram, 0xcba8f5, 1)` | Boolean NOT (logical negation) |
| 4 | `0x64e1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000490, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x64e1cc` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x64e1cc` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x64e1cc` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x64e1cc` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x64e1cc` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x64e1cc` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x64e1cc` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x64e1cc` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x64e1cc` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x64e1cc` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x64e1cc` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x64e1cc` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x64e1cc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x64e1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x64e1cc` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x64e1cc` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x64e1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x64e1d0` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x64e1d0` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x64e1d0` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x64e1d0` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x64e1d0` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x64e1d0` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x64e1d0` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x64e1d0` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x64e1d0` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x64e1d0` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x64e1d0` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x64e1d0` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x64e1d0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x64e1d0` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x64e1d0` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x64e1d0` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x64e1d0` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x64e1d0` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x64e1d0` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x64e1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e8, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 42 | `0x64e1d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x64e1dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba909, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x64e1dc` | **CBRANCH** | `` | `(ram, 0x64e21c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x64e1f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x64e1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x64e200` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x64e204` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc584, 4), (const, 0x42480000, 4)` | Floating-point division |
| 49 | `0x64e208` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 50 | `0x64e208` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x64e20c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 52 | `0x64e210` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x100007b8, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x64e210` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 54 | `0x64e210` | **CAST** | `(unique, 0x100007b8, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 55 | `0x64e214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x64e214` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x64e214` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x64e214` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x64e214` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x64e214` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x64e214` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x64e214` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x64e214` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x64e214` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x64e214` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x64e214` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x64e214` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x64e214` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x64e214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x64e218` | **BRANCH** | `` | `(ram, 0x64e298, 1)` | Unconditional jump to target address |
| 71 | `0x64e21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x64e21c` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x64e21c` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x64e21c` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x64e21c` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x64e21c` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x64e21c` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x64e21c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x64e21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x64e230` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (ram, 0xcbb228, 8)` | Load value from memory address |
| 81 | `0x64e234` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x64e238` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 83 | `0x64e23c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (const, 0xa, 4)` | Integer multiplication |
| 84 | `0x64e240` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x9, 4)` | Integer subtraction |
| 85 | `0x64e244` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x64e244` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 87 | `0x64e244` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(ram, 0xcbb228, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x64e250` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 89 | `0x64e254` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 90 | `0x64e258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 91 | `0x64e258` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x64e258` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x64e258` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x64e258` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x64e258` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x64e258` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x64e258` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x64e258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x64e260` | **COPY** | `(ram, 0xd4366c, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 100 | `0x64e268` | **COPY** | `(ram, 0xcba909, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 101 | `0x64e270` | **COPY** | `(ram, 0xd43670, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 102 | `0x64e27c` | **COPY** | `(ram, 0xd43674, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 103 | `0x64e284` | **COPY** | `(ram, 0xd43678, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 104 | `0x64e288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x64e288` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0xcbb218, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x64e298` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 107 | `0x64e298` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (ram, 0xd4366c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (ram, 0xd43670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (ram, 0xd43674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (ram, 0xd43678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (ram, 0xcba8f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (ram, 0xcba909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (ram, 0xcbaa14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (ram, 0xcbb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (ram, 0xcbb220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (ram, 0xcbb228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (ram, 0xcbb230, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x64e298` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x64e29c` | **CALLOTHER** | `(unique, 0x100007bc, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 122 | `0x64e29c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100007bc, 4)` | Type cast without changing bit representation |
| 123 | `0x64e2a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 124 | `0x64e2a4` | **CBRANCH** | `` | `(ram, 0x64e4a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 125 | `0x64e2b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd4366c, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x64e2b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 127 | `0x64e2bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x64e2bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0xcbb228, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x64e2c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 130 | `0x64e2c0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(ram, 0xcbb228, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x64e2cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 132 | `0x64e2d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 133 | `0x64e2d8` | **FLOAT_LESSEQUAL** | `(unique, 0x1000047c, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 134 | `0x64e2d8` | **CBRANCH** | `` | `(ram, 0x64e2fc, 1), (unique, 0x1000047c, 1)` | Conditional branch based on boolean condition |
| 135 | `0x64e2d8` | **MULTIEQUAL** | `(unique, 0x1000047d, 4)` | `(ram, 0xd4366c, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x64e2d8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x64e2dc` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x1000047d, 4), (const, 0xa, 4)` | Integer addition |
| 138 | `0x64e2e4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x64e2e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 140 | `0x64e2e4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(ram, 0xcbb228, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x64e300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x64e30c` | **CALL** | `` | `(ram, 0x64ddfc, 8), (unique, 0x23700, 8), (ram, 0xcbb228, 8), (regist...` | Direct function call |
| 143 | `0x64e30c` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(unique, 0x1000047d, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x64e30c` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x64e30c` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x64e30c` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x64e30c` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x64e30c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x64e30c` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x64e30c` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x64e30c` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(register, 0x5000, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x64e30c` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x64e30c` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x64e30c` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x64e30c` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x64e30c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x64e30c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xd4366c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x64e318` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd43670, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x64e31c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x64e31c` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0xcbb230, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x64e320` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 162 | `0x64e320` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(ram, 0xcbb230, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x64e324` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 164 | `0x64e328` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 165 | `0x64e330` | **FLOAT_LESSEQUAL** | `(unique, 0x10000481, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 166 | `0x64e330` | **CBRANCH** | `` | `(ram, 0x64e354, 1), (unique, 0x10000481, 1)` | Conditional branch based on boolean condition |
| 167 | `0x64e330` | **MULTIEQUAL** | `(unique, 0x10000482, 4)` | `(ram, 0xd43670, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x64e330` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x64e334` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x10000482, 4), (const, 0xa, 4)` | Integer addition |
| 170 | `0x64e33c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x64e33c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 172 | `0x64e33c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(ram, 0xcbb230, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x64e354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x64e368` | **CALL** | `` | `(ram, 0x64ddfc, 8), (unique, 0x23700, 8), (ram, 0xcbb230, 8), (regist...` | Direct function call |
| 175 | `0x64e368` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x64e368` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(unique, 0x10000482, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x64e368` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x64e368` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x64e368` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x64e368` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x64e368` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x64e368` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x64e368` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x64e368` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x64e368` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x64e368` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x64e368` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x64e368` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x64e368` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xd43670, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x64e374` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd43674, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x64e378` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x64e378` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0xcbb220, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x64e37c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 194 | `0x64e37c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(ram, 0xcbb220, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x64e380` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 196 | `0x64e384` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 197 | `0x64e38c` | **FLOAT_LESSEQUAL** | `(unique, 0x10000486, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 198 | `0x64e38c` | **CBRANCH** | `` | `(ram, 0x64e3b0, 1), (unique, 0x10000486, 1)` | Conditional branch based on boolean condition |
| 199 | `0x64e38c` | **MULTIEQUAL** | `(unique, 0x10000487, 4)` | `(ram, 0xd43674, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x64e38c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x64e390` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x10000487, 4), (const, 0x4, 4)` | Integer addition |
| 202 | `0x64e398` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 203 | `0x64e398` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 204 | `0x64e398` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(ram, 0xcbb220, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x64e3b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x64e3c0` | **CALL** | `` | `(ram, 0x64e050, 8), (unique, 0x23700, 8), (ram, 0xcbb220, 8), (regist...` | Direct function call |
| 207 | `0x64e3c0` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x64e3c0` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x64e3c0` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(unique, 0x10000487, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x64e3c0` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x64e3c0` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x64e3c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x64e3c0` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x64e3c0` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x64e3c0` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x64e3c0` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x64e3c0` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x64e3c0` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x64e3c0` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x64e3c0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x64e3c0` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xd43674, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x64e3e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 223 | `0x64e3e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 224 | `0x64e3e8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 225 | `0x64e3f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 226 | `0x64e3f4` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x64e3f4` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x64e3f4` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x64e3f4` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x64e3f4` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x64e3f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100007b4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x64e3f4` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x64e3f4` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x64e3f4` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x64e3f4` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x64e3f4` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x64e3f4` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x64e3f4` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x64e3f4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x64e3f4` | **COPY** | `(unique, 0x100007b4, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 241 | `0x64e3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 242 | `0x64e3f8` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x64e3f8` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x64e3f8` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x64e3f8` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x64e3f8` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x64e3f8` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x64e3f8` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x64e3f8` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x64e3f8` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x64e3f8` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x64e3f8` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x64e3f8` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x64e3f8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x64e3f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x64e3f8` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x64e3f8` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x64e400` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 259 | `0x64e400` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x64e400` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x64e400` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x64e400` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x64e400` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x64e400` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x64e400` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x64e400` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x64e400` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x64e400` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x64e400` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x64e400` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x64e400` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x64e400` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x64e404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 274 | `0x64e404` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x64e404` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x64e404` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x64e404` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x64e404` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x64e404` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x64e404` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x64e404` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x64e404` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x64e404` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x64e404` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x64e404` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x64e404` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x64e404` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x64e404` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x64e404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x64e410` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd43678, 4)` | Zero-extend integer to a larger bit-width |
| 291 | `0x64e414` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 292 | `0x64e414` | **PTRADD** | `(unique, 0xc000, 8)` | `(ram, 0xcbb218, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x64e418` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 294 | `0x64e418` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(ram, 0xcbb218, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x64e41c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 296 | `0x64e420` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 297 | `0x64e428` | **FLOAT_LESSEQUAL** | `(unique, 0x1000048b, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 298 | `0x64e428` | **CBRANCH** | `` | `(ram, 0x64e44c, 1), (unique, 0x1000048b, 1)` | Conditional branch based on boolean condition |
| 299 | `0x64e428` | **MULTIEQUAL** | `(unique, 0x1000048c, 4)` | `(ram, 0xd43678, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x64e428` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x64e42c` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x1000048c, 4), (const, 0x4, 4)` | Integer addition |
| 302 | `0x64e434` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 303 | `0x64e434` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 304 | `0x64e434` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(ram, 0xcbb218, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x64e460` | **CALL** | `` | `(ram, 0x64e050, 8), (unique, 0x1000016c, 8), (ram, 0xcbb218, 8), (reg...` | Direct function call |
| 306 | `0x64e460` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x64e460` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x64e460` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x64e460` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(unique, 0x1000048c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x64e460` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x64e460` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x64e460` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x64e460` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x64e460` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x64e460` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x64e460` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x64e460` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x64e460` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x64e460` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x64e460` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xd43678, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x64e460` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xd4367c, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x64e464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x64e464` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x64e464` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x64e464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x64e468` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8)` | Load value from memory address |
| 327 | `0x64e468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x64e468` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x64e468` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x64e46c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8)` | Load value from memory address |
| 331 | `0x64e46c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x64e46c` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x64e46c` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x64e470` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x64e470` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x64e470` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x64e470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x64e474` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 339 | `0x64e474` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x64e474` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x64e474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x64e478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 343 | `0x64e478` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x64e478` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x64e478` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x64e478` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x64e478` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x64e478` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x64e478` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x64e478` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x64e478` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x64e478` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x64e478` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x64e478` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x64e478` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x64e478` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x64e478` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x64e478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x64e47c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x64e47c` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x64e47c` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x64e47c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x64e480` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 364 | `0x64e484` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 365 | `0x64e484` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x64e484` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x64e484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000520, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x64e488` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x64e488` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x64e488` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x64e488` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x10000700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x64e488` | **LOAD** | `(unique, 0x10000710, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8)` | Load value from memory address |
| 373 | `0x64e488` | **LOAD** | `(unique, 0x10000714, 4)` | `(const, 0x1b1, 4), (unique, 0x10000708, 8)` | Load value from memory address |
| 374 | `0x64e48c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 375 | `0x64e490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000530, 8), (register, 0x5000, 4)` | Store value to memory address |
| 376 | `0x64e490` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x64e490` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x64e490` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x64e490` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x64e490` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x64e490` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x64e490` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x64e490` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x64e490` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x64e490` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x64e490` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x64e490` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x64e490` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x64e490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x64e490` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x64e490` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x64e494` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 393 | `0x64e498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 394 | `0x64e498` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x64e498` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x64e498` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x64e498` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x64e498` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x64e498` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x64e498` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x64e498` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x64e498` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x64e498` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x64e498` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x64e498` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x64e498` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x64e498` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x64e498` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x64e498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000538, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x64e49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000728, 8), (unique, 0x10000710, 4)` | Store value to memory address |
| 411 | `0x64e49c` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x64e49c` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x64e49c` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x64e49c` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x64e49c` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x64e49c` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x64e49c` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x64e49c` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x64e49c` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x64e49c` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x64e49c` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x64e49c` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x64e49c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x64e49c` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x64e49c` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x10000718, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x64e49c` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000720, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x64e49c` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x64e49c` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000730, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x64e49c` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000738, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x64e49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000740, 8), (unique, 0x10000714, 4)` | Store value to memory address |
| 431 | `0x64e4a0` | **BRANCH** | `` | `(ram, 0x64e618, 1)` | Unconditional jump to target address |
| 432 | `0x64e4b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (ram, 0xcbb228, 8)` | Load value from memory address |
| 433 | `0x64e4c8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 434 | `0x64e4cc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (const, 0xa, 4)` | Integer multiplication |
| 435 | `0x64e4d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x9, 4)` | Integer subtraction |
| 436 | `0x64e4d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (ram, 0xcbb230, 8)` | Load value from memory address |
| 437 | `0x64e4e8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 438 | `0x64e4ec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (const, 0xa, 4)` | Integer multiplication |
| 439 | `0x64e4f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x9, 4)` | Integer subtraction |
| 440 | `0x64e4f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (ram, 0xcbb220, 8)` | Load value from memory address |
| 441 | `0x64e508` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 442 | `0x64e50c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Integer multiplication |
| 443 | `0x64e510` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer subtraction |
| 444 | `0x64e518` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (ram, 0xcbb218, 8)` | Load value from memory address |
| 445 | `0x64e51c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x64e524` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 447 | `0x64e528` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer multiplication |
| 448 | `0x64e52c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer subtraction |
| 449 | `0x64e538` | **CALL** | `` | `(ram, 0x64ddfc, 8), (unique, 0x23700, 8), (ram, 0xcbb228, 8), (regist...` | Direct function call |
| 450 | `0x64e538` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(unique, 0x78c00, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x64e538` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(unique, 0x78c00, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x64e538` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(unique, 0x78c00, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x64e538` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(unique, 0x78c00, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x64e538` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x64e538` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x64e538` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x64e538` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x64e538` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x64e538` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x64e538` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x64e538` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x64e538` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x64e538` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x64e538` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xd4366c, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x64e540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x64e550` | **CALL** | `` | `(ram, 0x64ddfc, 8), (unique, 0x23700, 8), (ram, 0xcbb230, 8), (regist...` | Direct function call |
| 467 | `0x64e550` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x64e550` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x64e550` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x64e550` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x64e550` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x64e550` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x64e550` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x64e550` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x64e550` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x64e550` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x64e550` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x64e550` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x64e550` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x64e550` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x64e550` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0xd43670, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x64e558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x64e564` | **CALL** | `` | `(ram, 0x64e050, 8), (unique, 0x23700, 8), (ram, 0xcbb220, 8), (regist...` | Direct function call |
| 484 | `0x64e564` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x64e564` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x64e564` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x64e564` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x64e564` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x64e564` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x64e564` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x64e564` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x64e564` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x64e564` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x64e564` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x64e564` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x64e564` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x64e564` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x64e564` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xd43674, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x64e584` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 500 | `0x64e588` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 501 | `0x64e58c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 502 | `0x64e598` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 503 | `0x64e598` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x64e598` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x64e598` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x64e598` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x64e598` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x64e598` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100007b0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x64e598` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x64e598` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x64e598` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x64e598` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x64e598` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x64e598` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x64e598` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x64e598` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x64e598` | **COPY** | `(unique, 0x100007b0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 518 | `0x64e59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000548, 8), (register, 0x5000, 4)` | Store value to memory address |
| 519 | `0x64e59c` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x64e59c` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x64e59c` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x64e59c` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x64e59c` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x64e59c` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x64e59c` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x64e59c` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x64e59c` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x64e59c` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x64e59c` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x64e59c` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x64e59c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x64e59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x64e59c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x64e59c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x64e5a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 536 | `0x64e5a4` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x64e5a4` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x64e5a4` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x64e5a4` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x64e5a4` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x64e5a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x64e5a4` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x64e5a4` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x64e5a4` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x64e5a4` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x64e5a4` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x64e5a4` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x64e5a4` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x64e5a4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x64e5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 551 | `0x64e5a8` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x64e5a8` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x64e5a8` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x64e5a8` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x64e5a8` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x64e5a8` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x64e5a8` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x64e5a8` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x64e5a8` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x64e5a8` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x64e5a8` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x64e5a8` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x64e5a8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x64e5a8` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x64e5a8` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x64e5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000550, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x64e5c0` | **CALL** | `` | `(ram, 0x64e050, 8), (unique, 0x10000174, 8), (ram, 0xcbb218, 8), (reg...` | Direct function call |
| 568 | `0x64e5c0` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x64e5c0` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x64e5c0` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x64e5c0` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x64e5c0` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x64e5c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x64e5c0` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x64e5c0` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x64e5c0` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x64e5c0` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x64e5c0` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x64e5c0` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x64e5c0` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x64e5c0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x64e5c0` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0xd43678, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x64e5c0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xd4367c, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x64e5c8` | **COPY** | `(ram, 0xd4366c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 585 | `0x64e5cc` | **COPY** | `(ram, 0xd43670, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 586 | `0x64e5d0` | **COPY** | `(ram, 0xd43674, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 587 | `0x64e5d4` | **COPY** | `(ram, 0xd43678, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 588 | `0x64e5d8` | **COPY** | `(ram, 0xcbaa14, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 589 | `0x64e5dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000560, 8)` | Load value from memory address |
| 590 | `0x64e5dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x64e5dc` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x64e5dc` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x64e5e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000568, 8)` | Load value from memory address |
| 594 | `0x64e5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x64e5e0` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x64e5e0` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x64e5e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 598 | `0x64e5e4` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x64e5e4` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x64e5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000570, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x64e5e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 602 | `0x64e5e8` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x64e5e8` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x64e5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000580, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x64e5ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 606 | `0x64e5ec` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x64e5ec` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x64e5ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000590, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x64e5f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 610 | `0x64e5f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 611 | `0x64e5f4` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x64e5f4` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x64e5f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x64e5f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 615 | `0x64e5f8` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x64e5f8` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x64e5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x64e5fc` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x64e5fc` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x64e5fc` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0x10000750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x64e5fc` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x64e5fc` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x64e5fc` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000768, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x64e5fc` | **LOAD** | `(unique, 0x10000778, 4)` | `(const, 0x1b1, 4), (unique, 0x10000758, 8)` | Load value from memory address |
| 625 | `0x64e5fc` | **LOAD** | `(unique, 0x1000077c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000770, 8)` | Load value from memory address |
| 626 | `0x64e600` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 627 | `0x64e604` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 628 | `0x64e608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 629 | `0x64e608` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x64e608` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x64e608` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x64e608` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x64e608` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x64e608` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x64e608` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x64e608` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x64e608` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x64e608` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x64e608` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x64e608` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x64e608` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x64e608` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x64e608` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x64e608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x64e60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000790, 8), (unique, 0x10000778, 4)` | Store value to memory address |
| 646 | `0x64e60c` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x64e60c` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x64e60c` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x64e60c` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x64e60c` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x64e60c` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x64e60c` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x64e60c` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x64e60c` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x64e60c` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x64e60c` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x64e60c` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x64e60c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x64e60c` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x64e60c` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x64e60c` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000788, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x64e60c` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x64e60c` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x64e60c` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x100007a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x64e60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a8, 8), (unique, 0x1000077c, 4)` | Store value to memory address |
| 666 | `0x64e610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 667 | `0x64e610` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x64e610` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x64e610` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x64e610` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x64e610` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x64e610` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x64e610` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x64e610` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x64e610` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x64e610` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x64e610` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x64e610` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x64e610` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x64e610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x64e610` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x64e610` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x64e614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 684 | `0x64e614` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x64e614` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x64e614` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x64e614` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x64e614` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x64e614` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x64e614` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x64e614` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x64e614` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x64e614` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x64e614` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x64e614` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x64e614` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x64e614` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x64e614` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x64e614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x64e618` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (ram, 0xd4366c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (ram, 0xd43670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (ram, 0xd43674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (ram, 0xd43678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (ram, 0xd4367c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x64e618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (ram, 0xcba8f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (ram, 0xcba909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (ram, 0xcbaa14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (ram, 0xcbb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (ram, 0xcbb220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (ram, 0xcbb228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (ram, 0xcbb230, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x64e618` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x64e618` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x64e61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 717 | `0x64e61c` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x64e61c` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x64e61c` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x64e61c` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x64e61c` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x64e61c` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x64e61c` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x64e61c` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x64e61c` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x64e61c` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x64e61c` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x64e61c` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x64e61c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x64e61c` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x64e61c` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x64e61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x64e620` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x40a8, 8)` | Direct function call |
| 734 | `0x64e620` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x64e620` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x64e620` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x64e620` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x64e620` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x64e620` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x64e620` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x64e620` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x64e620` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x64e620` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x64e620` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x64e620` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x64e620` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x64e620` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x64e62c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | Direct function call |
| 749 | `0x64e62c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 750 | `0x64e62c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 751 | `0x64e62c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 752 | `0x64e62c` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x64e62c` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x64e62c` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x64e62c` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x64e62c` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x64e62c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x64e62c` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x64e62c` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x64e62c` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x64e62c` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x64e62c` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x64e62c` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x64e62c` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x64e62c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x64e640` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x40a8, 8), (register, 0x8, 8)` | Direct function call |
| 767 | `0x64e640` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 768 | `0x64e640` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 769 | `0x64e640` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 770 | `0x64e640` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x64e640` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x64e640` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x64e640` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x64e640` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x64e640` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x64e640` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x64e640` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x64e640` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x64e640` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x64e640` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x64e640` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x64e640` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x64e640` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x64e640` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x64e640` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x64e640` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x64e648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 788 | `0x64e648` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x64e648` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x64e648` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x64e648` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x64e648` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x64e648` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x64e648` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x64e648` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x64e648` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x64e648` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x64e648` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x64e648` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x64e648` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x64e648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x64e648` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x64e648` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x64e64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 805 | `0x64e64c` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x64e64c` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x64e64c` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x64e64c` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x64e64c` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x64e64c` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x64e64c` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x64e64c` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x64e64c` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x64e64c` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x64e64c` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x64e64c` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x64e64c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x64e64c` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x64e64c` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x64e64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000600, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x64e650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 822 | `0x64e650` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x64e650` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x64e650` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x64e650` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x64e650` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x64e650` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x64e650` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x64e650` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x64e650` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x64e650` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x64e650` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x64e650` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x64e650` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x64e650` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x64e650` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x64e650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000610, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x64e654` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 839 | `0x64e654` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x64e654` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x64e654` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x64e654` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x64e654` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x64e654` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x64e654` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x64e654` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x64e654` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x64e654` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x64e654` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x64e654` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x64e654` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x64e654` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x64e654` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x64e654` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x64e654` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x64e660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd4367c, 4)` | Store value to memory address |
| 857 | `0x64e660` | **INDIRECT** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x64e660` | **INDIRECT** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x64e660` | **INDIRECT** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x64e660` | **INDIRECT** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x64e660` | **INDIRECT** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x64e660` | **INDIRECT** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x64e660` | **INDIRECT** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x64e660` | **INDIRECT** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x64e660` | **INDIRECT** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x64e660` | **INDIRECT** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x64e660` | **INDIRECT** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x64e660` | **INDIRECT** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x64e660` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x64e660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4), (ram, 0xd4366c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4), (ram, 0xd43670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4), (ram, 0xd43674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4), (ram, 0xd43678, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4), (ram, 0xd4367c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1), (ram, 0xcba8f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1), (ram, 0xcba909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4), (ram, 0xcbaa14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8), (ram, 0xcbb218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8), (ram, 0xcbb220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8), (ram, 0xcbb228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8), (ram, 0xcbb230, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x64e664` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x64e684` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 885 | `0x64e684` | **COPY** | `(ram, 0xd4366c, 4)` | `(ram, 0xd4366c, 4)` | Direct copy/assignment of a value |
| 886 | `0x64e684` | **COPY** | `(ram, 0xd43670, 4)` | `(ram, 0xd43670, 4)` | Direct copy/assignment of a value |
| 887 | `0x64e684` | **COPY** | `(ram, 0xd43674, 4)` | `(ram, 0xd43674, 4)` | Direct copy/assignment of a value |
| 888 | `0x64e684` | **COPY** | `(ram, 0xd43678, 4)` | `(ram, 0xd43678, 4)` | Direct copy/assignment of a value |
| 889 | `0x64e684` | **COPY** | `(ram, 0xd4367c, 4)` | `(ram, 0xd4367c, 4)` | Direct copy/assignment of a value |
| 890 | `0x64e684` | **COPY** | `(ram, 0xcba8f5, 1)` | `(ram, 0xcba8f5, 1)` | Direct copy/assignment of a value |
| 891 | `0x64e684` | **COPY** | `(ram, 0xcba909, 1)` | `(ram, 0xcba909, 1)` | Direct copy/assignment of a value |
| 892 | `0x64e684` | **COPY** | `(ram, 0xcbaa14, 4)` | `(ram, 0xcbaa14, 4)` | Direct copy/assignment of a value |
| 893 | `0x64e684` | **COPY** | `(ram, 0xcbb218, 8)` | `(ram, 0xcbb218, 8)` | Direct copy/assignment of a value |
| 894 | `0x64e684` | **COPY** | `(ram, 0xcbb220, 8)` | `(ram, 0xcbb220, 8)` | Direct copy/assignment of a value |
| 895 | `0x64e684` | **COPY** | `(ram, 0xcbb228, 8)` | `(ram, 0xcbb228, 8)` | Direct copy/assignment of a value |
| 896 | `0x64e684` | **COPY** | `(ram, 0xcbb230, 8)` | `(ram, 0xcbb230, 8)` | Direct copy/assignment of a value |
| 897 | `0x64e684` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4075 | 4291 | 216 |
| ThisCamsTarget | (register, 0x4008, 8) | ? | — | — | — | — |
| SpeedVar | (register, 0x5020, 4) | ? | — | — | — | — |
| fVar6 | (register, 0x5040, 4) | ? | — | 696 | 728 | 32 |
| fVar6 | (register, 0x5060, 4) | ? | — | 1086 | 1113 | 27 |
| RVar5 | (register, 0x5020, 4) | ? | — | 747 | 2256 | 1509 |
| RVar5 | (register, 0x5020, 4) | ? | — | 735 | 2256 | 1521 |
| RVar5 | (register, 0x5020, 4) | ? | — | 1118 | 2256 | 1138 |
| TargetOrientation | (register, 0x5000, 4) | ? | — | — | — | — |
| fVar4 | (register, 0x5000, 4) | ? | — | 117 | 127 | 10 |
| fVar4 | (register, 0x5000, 4) | ? | — | 156 | 4298 | 4142 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1024 | 1026 | 2 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1031 | 1033 | 2 |
| fVar4 | (register, 0x5000, 4) | ? | — | 555 | 557 | 2 |
| fVar4 | (register, 0x5000, 4) | ? | — | 562 | 564 | 2 |
| fVar4 | (register, 0x5020, 4) | ? | — | 1074 | 1097 | 23 |
| fVar4 | (register, 0x5020, 4) | ? | — | 183 | 4180 | 3997 |
| fVar4 | (register, 0x5020, 4) | ? | — | 171 | 4180 | 4009 |
| fVar4 | (register, 0x5020, 4) | ? | — | 221 | 4180 | 3959 |
| fVar4 | (register, 0x5020, 4) | ? | — | 297 | 4183 | 3886 |
| fVar4 | (register, 0x5020, 4) | ? | — | 292 | 4183 | 3891 |
| fVar4 | (register, 0x5020, 4) | ? | — | 335 | 4183 | 3848 |
| fVar4 | (register, 0x5020, 4) | ? | — | 412 | 4186 | 3774 |
| fVar4 | (register, 0x5020, 4) | ? | — | 407 | 4186 | 3779 |
| fVar4 | (register, 0x5020, 4) | ? | — | 450 | 4186 | 3736 |
| fVar4 | (register, 0x5020, 4) | ? | — | 584 | 4189 | 3605 |
| fVar4 | (register, 0x5020, 4) | ? | — | 579 | 4189 | 3610 |
| fVar4 | (register, 0x5020, 4) | ? | — | 622 | 4189 | 3567 |
| fVar4 | (register, 0x5020, 4) | ? | — | 690 | 715 | 25 |
| SpeedVarDesired | (register, 0x5040, 4) | ? | — | — | — | — |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 392 | 4269 | 3877 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 749 | 4160 | 3411 |
| RVar2 | (unique, 0x10000714, 4) | ? | — | 4272 | 4279 | 7 |
| RVar2 | (unique, 0x1000077c, 4) | ? | — | 4287 | 4294 | 7 |
| RVar1 | (unique, 0x10000710, 4) | ? | — | 743 | 4271 | 3528 |
| RVar1 | (unique, 0x10000778, 4) | ? | — | 1126 | 4286 | 3160 |
| local_80 | (register, 0x5000, 4) | ? | — | 1247 | 3378 | 2131 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3378 | 3379 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3379 | 3379 | 0 |
| local_64 | (unique, 0x100007b0, 4) | ? | — | 3443 | 4295 | 852 |
| local_64 | (unique, 0x100007b4, 4) | ? | — | 3449 | 4296 | 847 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 50 | 3446 | 3396 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3446 | 3447 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3447 | 3448 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 534 | 3448 | 2914 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3449 | 3450 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3450 | 3451 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3451 | 3456 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3440 | 3441 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3441 | 3442 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1003 | 3442 | 2439 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3443 | 3444 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3444 | 3445 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3445 | 3456 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3452 | 3456 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3452 | 3453 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3453 | 3454 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3454 | 3455 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3455 | 3455 | 0 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 753 | 1247 | 494 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 763 | 1251 | 488 |
| fVar10 | (register, 0x5020, 4) | ? | — | 721 | 735 | 14 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1080 | 1113 | 33 |
| fVar10 | (register, 0x5120, 4) | ? | — | 1013 | 4295 | 3282 |
| fVar10 | (register, 0x5120, 4) | ? | — | 544 | 4296 | 3752 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1068 | 1097 | 29 |
| fVar9 | (register, 0x5000, 4) | ? | — | 684 | 715 | 31 |
| fVar9 | (register, 0x5100, 4) | ? | — | 156 | 2965 | 2809 |
| fVar9 | (register, 0x5100, 4) | ? | — | 121 | 2961 | 2840 |
| fVar9 | (register, 0x5100, 4) | ? | — | 2713 | 2961 | 248 |
| fVar8 | (register, 0x5080, 4) | ? | — | 710 | 735 | 25 |
| fVar7 | (register, 0x5060, 4) | ? | — | 702 | 728 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |
| ThisCamsTarget | CVector * | 1 |
| SpeedVar | float | 1 |
| TargetOrientation | float | 1 |
| SpeedVarDesired | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar5 | (register, 0x5020, 4) | 0x64e618 | STORE@0x64e61c |
| fVar4 | (register, 0x5020, 4) | 0x64e2d8 | FLOAT_SUB@0x64e2cc |
| fVar4 | (register, 0x5020, 4) | 0x64e330 | FLOAT_SUB@0x64e324 |
| fVar4 | (register, 0x5020, 4) | 0x64e38c | FLOAT_SUB@0x64e380 |
| fVar4 | (register, 0x5020, 4) | 0x64e428 | FLOAT_SUB@0x64e41c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x64e618 | INDIRECT@0x64e620 |
| fVar9 | (register, 0x5100, 4) | 0x64e298 | FLOAT_LESSEQUAL@0x64e2a0, CALL@0x64e538, CALL@0x64e550, CALL@0x64e564, CALL@0x64e5c0, F... |

### SSA Def-Use Graph

Nodes: 72 | Edges: 209

## Decompiler AST

Nodes: 1818 | Edges: 1817

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64e18c | — |
| block_1 | BlockNode | B1 | 0x64e1c8 | — |
| block_2 | BlockNode | B2 | 0x64e21c | — |
| block_3 | BlockNode | B3 | 0x64e1e0 | — |
| block_4 | BlockNode | B4 | 0x64e298 | — |
| block_5 | BlockNode | B5 | 0x64e4a4 | — |
| block_6 | BlockNode | B6 | 0x64e2a8 | — |
| block_7 | BlockNode | B7 | 0x64e2d8 | — |
| block_8 | BlockNode | B8 | 0x64e2e0 | — |
| block_9 | BlockNode | B9 | 0x64e2fc | — |
| block_10 | BlockNode | B10 | 0x64e330 | — |
| block_11 | BlockNode | B11 | 0x64e338 | — |
| block_12 | BlockNode | B12 | 0x64e354 | — |
| block_13 | BlockNode | B13 | 0x64e38c | — |
| block_14 | BlockNode | B14 | 0x64e394 | — |
| block_15 | BlockNode | B15 | 0x64e3b0 | — |
| block_16 | BlockNode | B16 | 0x64e428 | — |
| block_17 | BlockNode | B17 | 0x64e430 | — |
| block_18 | BlockNode | B18 | 0x64e44c | — |
| block_19 | BlockNode | B19 | 0x64e618 | — |
| block_20 | BlockNode | B20 | 0x64e664 | — |
| stmt_0 | StmtNode | assignment | 0x64e18c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64e1bc | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x64e1c4 | 2 |
| expr_5 | ExprNode | None (ram, 0x64e664, 1), (unique, 0x1000012b, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x64e1c4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000012b, 1) (ram, 0xcba8f5, 1) | — | — |
| stmt_8 | StmtNode | store | 0x64e1cc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000490, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x64e1cc | 5 |
| expr_11 | ExprNode | (ram, 0xd4366c, 4) (ram, 0xd4366c, 4), (const, 0x3c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x64e1cc | 6 |
| expr_13 | ExprNode | (ram, 0xd43670, 4) (ram, 0xd43670, 4), (const, 0x3c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x64e1cc | 7 |
| expr_15 | ExprNode | (ram, 0xd43674, 4) (ram, 0xd43674, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x64e1cc | 8 |
| expr_17 | ExprNode | (ram, 0xd43678, 4) (ram, 0xd43678, 4), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x64e1cc | 9 |
| expr_19 | ExprNode | (ram, 0xd4367c, 4) (ram, 0xd4367c, 4), (const, 0x3c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x64e1cc | 10 |
| expr_21 | ExprNode | (ram, 0xcba8f5, 1) (ram, 0xcba8f5, 1), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x64e1cc | 11 |
| expr_23 | ExprNode | (ram, 0xcba909, 1) (ram, 0xcba909, 1), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x64e1cc | 12 |
| expr_25 | ExprNode | (ram, 0xcbaa14, 4) (ram, 0xcbaa14, 4), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x64e1cc | 13 |
| expr_27 | ExprNode | (ram, 0xcbb218, 8) (ram, 0xcbb218, 8), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x64e1cc | 14 |
| expr_29 | ExprNode | (ram, 0xcbb220, 8) (ram, 0xcbb220, 8), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x64e1cc | 15 |
| expr_31 | ExprNode | (ram, 0xcbb228, 8) (ram, 0xcbb228, 8), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x64e1cc | 16 |
| expr_33 | ExprNode | (ram, 0xcbb230, 8) (ram, 0xcbb230, 8), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x64e1cc | 17 |
| expr_35 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x64e1cc | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x64e1cc | 19 |
| expr_39 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x64e1cc | 20 |
| expr_41 | ExprNode | (unique, 0x10000490, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x64e1d0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x64e1d0 | 22 |
| expr_45 | ExprNode | (ram, 0xd4366c, 4) (ram, 0xd4366c, 4), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x64e1d0 | 23 |
| expr_47 | ExprNode | (ram, 0xd43670, 4) (ram, 0xd43670, 4), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x64e1d0 | 24 |
| expr_49 | ExprNode | (ram, 0xd43674, 4) (ram, 0xd43674, 4), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x64e1d0 | 25 |
| expr_51 | ExprNode | (ram, 0xd43678, 4) (ram, 0xd43678, 4), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x64e1d0 | 26 |
| expr_53 | ExprNode | (ram, 0xd4367c, 4) (ram, 0xd4367c, 4), (const, 0x3e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x64e1d0 | 27 |
| expr_55 | ExprNode | (ram, 0xcba8f5, 1) (ram, 0xcba8f5, 1), (const, 0x3e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x64e1d0 | 28 |
| expr_57 | ExprNode | (ram, 0xcba909, 1) (ram, 0xcba909, 1), (const, 0x3e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x64e1d0 | 29 |
| expr_59 | ExprNode | (ram, 0xcbaa14, 4) (ram, 0xcbaa14, 4), (const, 0x3e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x64e1d0 | 30 |
| expr_61 | ExprNode | (ram, 0xcbb218, 8) (ram, 0xcbb218, 8), (const, 0x3e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x64e1d0 | 31 |
| expr_63 | ExprNode | (ram, 0xcbb220, 8) (ram, 0xcbb220, 8), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x64e1d0 | 32 |
| expr_65 | ExprNode | (ram, 0xcbb228, 8) (ram, 0xcbb228, 8), (const, 0x3e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x64e1d0 | 33 |
| expr_67 | ExprNode | (ram, 0xcbb230, 8) (ram, 0xcbb230, 8), (const, 0x3e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x64e1d0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x3e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x64e1d0 | 35 |
| expr_71 | ExprNode | (unique, 0x100006c0, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x64e1d0 | 36 |
| expr_73 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x100006c0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x64e1d0 | 37 |
| expr_75 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x100006c8, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x64e1d0 | 38 |
| expr_77 | ExprNode | (unique, 0x100006d8, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x64e1d0 | 39 |
| expr_79 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x100006d8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x64e1d0 | 40 |
| expr_81 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100006e0, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x64e1d0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e8, 8), (const, 0x3f800000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x64e1d8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x64e1dc | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0xcba909, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x64e1dc | 44 |
| expr_89 | ExprNode | None (ram, 0x64e21c, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | load | 0x64e1f8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x64e1f8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x64e200 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x64e204 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (ram, 0xcdc584, 4), (const, 0x42480000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x64e208 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x64e208 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x64e20c | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x64e210 | 52 |
| expr_105 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x100007b8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x64e210 | 53 |
| expr_107 | ExprNode | (register, 0x5100, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x64e210 | 54 |
| expr_109 | ExprNode | (unique, 0x100007b8, 4) (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | store | 0x64e214 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x64e214 | 56 |
| expr_113 | ExprNode | (ram, 0xd4366c, 4) (ram, 0xd4366c, 4), (const, 0x7f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x64e214 | 57 |
| expr_115 | ExprNode | (ram, 0xd43670, 4) (ram, 0xd43670, 4), (const, 0x7f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x64e214 | 58 |
| expr_117 | ExprNode | (ram, 0xd43674, 4) (ram, 0xd43674, 4), (const, 0x7f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x64e214 | 59 |
| expr_119 | ExprNode | (ram, 0xd43678, 4) (ram, 0xd43678, 4), (const, 0x7f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x64e214 | 60 |
| expr_121 | ExprNode | (ram, 0xd4367c, 4) (ram, 0xd4367c, 4), (const, 0x7f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x64e214 | 61 |
| expr_123 | ExprNode | (ram, 0xcba8f5, 1) (ram, 0xcba8f5, 1), (const, 0x7f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x64e214 | 62 |
| expr_125 | ExprNode | (ram, 0xcba909, 1) (ram, 0xcba909, 1), (const, 0x7f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x64e214 | 63 |
| expr_127 | ExprNode | (ram, 0xcbaa14, 4) (ram, 0xcbaa14, 4), (const, 0x7f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x64e214 | 64 |
| expr_129 | ExprNode | (ram, 0xcbb218, 8) (ram, 0xcbb218, 8), (const, 0x7f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x64e214 | 65 |
| expr_131 | ExprNode | (ram, 0xcbb220, 8) (ram, 0xcbb220, 8), (const, 0x7f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x64e214 | 66 |
| expr_133 | ExprNode | (ram, 0xcbb228, 8) (ram, 0xcbb228, 8), (const, 0x7f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x64e214 | 67 |
| expr_135 | ExprNode | (ram, 0xcbb230, 8) (ram, 0xcbb230, 8), (const, 0x7f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x64e214 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x7f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x64e214 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x64e218 | 70 |
| expr_141 | ExprNode | None (ram, 0x64e298, 1) | — | — |
| stmt_142 | StmtNode | store | 0x64e21c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x64e21c | 72 |
| expr_145 | ExprNode | (ram, 0xcba8f5, 1) (ram, 0xcba8f5, 1), (const, 0x46d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x64e21c | 73 |
| expr_147 | ExprNode | (ram, 0xcbaa14, 4) (ram, 0xcbaa14, 4), (const, 0x46d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x64e21c | 74 |
| expr_149 | ExprNode | (ram, 0xcbb218, 8) (ram, 0xcbb218, 8), (const, 0x46d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x64e21c | 75 |
| expr_151 | ExprNode | (ram, 0xcbb220, 8) (ram, 0xcbb220, 8), (const, 0x46d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x64e21c | 76 |
| expr_153 | ExprNode | (ram, 0xcbb228, 8) (ram, 0xcbb228, 8), (const, 0x46d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x64e21c | 77 |
| expr_155 | ExprNode | (ram, 0xcbb230, 8) (ram, 0xcbb230, 8), (const, 0x46d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x64e21c | 78 |
| expr_157 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x46d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x64e21c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_160 | StmtNode | load | 0x64e230 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (ram, 0xcbb228, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x64e234 | 81 |
| expr_163 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x64e238 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x64e23c | 83 |
| expr_167 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (const, 0xa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x64e240 | 84 |
| expr_169 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0x9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x64e244 | 85 |
| expr_171 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_172 | StmtNode | load | 0x64e244 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x64e244 | 87 |
| expr_175 | ExprNode | (unique, 0x1a5600, 8) (ram, 0xcbb228, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x64e250 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x64e254 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | store | 0x64e258 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x64e258 | 91 |
| expr_183 | ExprNode | (ram, 0xcba8f5, 1) (ram, 0xcba8f5, 1), (const, 0x49c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x64e258 | 92 |
| expr_185 | ExprNode | (ram, 0xcbaa14, 4) (ram, 0xcbaa14, 4), (const, 0x49c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x64e258 | 93 |
| expr_187 | ExprNode | (ram, 0xcbb218, 8) (ram, 0xcbb218, 8), (const, 0x49c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x64e258 | 94 |
| expr_189 | ExprNode | (ram, 0xcbb220, 8) (ram, 0xcbb220, 8), (const, 0x49c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x64e258 | 95 |
| expr_191 | ExprNode | (ram, 0xcbb228, 8) (ram, 0xcbb228, 8), (const, 0x49c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x64e258 | 96 |
| expr_193 | ExprNode | (ram, 0xcbb230, 8) (ram, 0xcbb230, 8), (const, 0x49c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x64e258 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x49c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x64e258 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x64e260 | 99 |
| expr_199 | ExprNode | (ram, 0xd4366c, 4) (const, 0xb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x64e268 | 100 |
| expr_201 | ExprNode | (ram, 0xcba909, 1) (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x64e270 | 101 |
| expr_203 | ExprNode | (ram, 0xd43670, 4) (const, 0xb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x64e27c | 102 |
| expr_205 | ExprNode | (ram, 0xd43674, 4) (const, 0x5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x64e284 | 103 |
| expr_207 | ExprNode | (ram, 0xd43678, 4) (const, 0x5, 4) | — | — |
| stmt_208 | StmtNode | load | 0x64e288 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x64e288 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbb218, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x64e298 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x64e298 | 107 |
| expr_215 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x64e298 | 108 |
| expr_217 | ExprNode | (ram, 0xd4366c, 4) (ram, 0xd4366c, 4), (ram, 0xd4366c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x64e298 | 109 |
| expr_219 | ExprNode | (ram, 0xd43670, 4) (ram, 0xd43670, 4), (ram, 0xd43670, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x64e298 | 110 |
| expr_221 | ExprNode | (ram, 0xd43674, 4) (ram, 0xd43674, 4), (ram, 0xd43674, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x64e298 | 111 |
| expr_223 | ExprNode | (ram, 0xd43678, 4) (ram, 0xd43678, 4), (ram, 0xd43678, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x64e298 | 112 |
| expr_225 | ExprNode | (ram, 0xd4367c, 4) (ram, 0xd4367c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x64e298 | 113 |
| expr_227 | ExprNode | (ram, 0xcba8f5, 1) (ram, 0xcba8f5, 1), (ram, 0xcba8f5, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x64e298 | 114 |
| expr_229 | ExprNode | (ram, 0xcba909, 1) (ram, 0xcba909, 1), (ram, 0xcba909, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x64e298 | 115 |
| expr_231 | ExprNode | (ram, 0xcbaa14, 4) (ram, 0xcbaa14, 4), (ram, 0xcbaa14, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x64e298 | 116 |
| expr_233 | ExprNode | (ram, 0xcbb218, 8) (ram, 0xcbb218, 8), (ram, 0xcbb218, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x64e298 | 117 |
| expr_235 | ExprNode | (ram, 0xcbb220, 8) (ram, 0xcbb220, 8), (ram, 0xcbb220, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x64e298 | 118 |
| expr_237 | ExprNode | (ram, 0xcbb228, 8) (ram, 0xcbb228, 8), (ram, 0xcbb228, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x64e298 | 119 |
| expr_239 | ExprNode | (ram, 0xcbb230, 8) (ram, 0xcbb230, 8), (ram, 0xcbb230, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x64e298 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | — | — |
| stmt_242 | StmtNode | call | 0x64e29c | 121 |
| expr_243 | ExprNode | (unique, 0x100007bc, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x64e29c | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (unique, 0x100007bc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x64e2a0 | 123 |
| expr_247 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x64e2a4 | 124 |
| expr_249 | ExprNode | None (ram, 0x64e4a4, 1), (register, 0x100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x64e2b0 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (ram, 0xd4366c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x64e2b4 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | load | 0x64e2bc | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x64e2bc | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbb228, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x64e2c0 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x64e2c0 | 130 |
| expr_261 | ExprNode | (unique, 0x1a5b00, 8) (ram, 0xcbb228, 8), (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x64e2cc | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x64e2d0 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x64e2d8 | 133 |
| expr_267 | ExprNode | (unique, 0x1000047c, 1) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x64e2d8 | 134 |
| expr_269 | ExprNode | None (ram, 0x64e2fc, 1), (unique, 0x1000047c, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x64e2d8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000047d, 4) (ram, 0xd4366c, 4), (register, 0x4048, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x64e2d8 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x64e2dc | 137 |
| expr_275 | ExprNode | (register, 0x4048, 4) (unique, 0x1000047d, 4), (const, 0xa, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x64e2e4 | 138 |
| expr_277 | ExprNode | (unique, 0x1a3700, 8) (register, 0x4048, 4) | — | — |
| stmt_278 | StmtNode | load | 0x64e2e4 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x64e2e4 | 140 |
| expr_281 | ExprNode | (unique, 0x1a5600, 8) (ram, 0xcbb228, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x64e300 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_284 | StmtNode | call | 0x64e30c | 142 |
| expr_285 | ExprNode | None (ram, 0x64ddfc, 8), (unique, 0x23700, 8), (ram, 0xcbb228, 8), (register,... | — | — |
| stmt_286 | StmtNode | assignment | 0x64e30c | 143 |
| expr_287 | ExprNode | (ram, 0xd4366c, 4) (unique, 0x1000047d, 4), (const, 0x115, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x64e30c | 144 |
| expr_289 | ExprNode | (ram, 0xd43670, 4) (ram, 0xd43670, 4), (const, 0x115, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x64e30c | 145 |
| expr_291 | ExprNode | (ram, 0xd43674, 4) (ram, 0xd43674, 4), (const, 0x115, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x64e30c | 146 |
| expr_293 | ExprNode | (ram, 0xd43678, 4) (ram, 0xd43678, 4), (const, 0x115, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x64e30c | 147 |
| expr_295 | ExprNode | (ram, 0xd4367c, 4) (ram, 0xd4367c, 4), (const, 0x115, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x64e30c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x115, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x64e30c | 149 |
| expr_299 | ExprNode | (ram, 0xcba8f5, 1) (ram, 0xcba8f5, 1), (const, 0x115, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x64e30c | 150 |
| expr_301 | ExprNode | (ram, 0xcba909, 1) (ram, 0xcba909, 1), (const, 0x115, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x64e30c | 151 |
| expr_303 | ExprNode | (ram, 0xcbaa14, 4) (register, 0x5000, 4), (const, 0x115, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x64e30c | 152 |
| expr_305 | ExprNode | (ram, 0xcbb218, 8) (ram, 0xcbb218, 8), (const, 0x115, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x64e30c | 153 |
| expr_307 | ExprNode | (ram, 0xcbb220, 8) (ram, 0xcbb220, 8), (const, 0x115, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x64e30c | 154 |
| expr_309 | ExprNode | (ram, 0xcbb228, 8) (ram, 0xcbb228, 8), (const, 0x115, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x64e30c | 155 |
| expr_311 | ExprNode | (ram, 0xcbb230, 8) (ram, 0xcbb230, 8), (const, 0x115, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x64e30c | 156 |
| expr_313 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x115, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x64e30c | 157 |
| expr_315 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0xd4366c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x64e318 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (ram, 0xd43670, 4) | — | — |
| stmt_318 | StmtNode | load | 0x64e31c | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x64e31c | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbb230, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | load | 0x64e320 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x64e320 | 162 |
| expr_325 | ExprNode | (unique, 0x1a5b00, 8) (ram, 0xcbb230, 8), (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x64e324 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x64e328 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x64e330 | 165 |
| expr_331 | ExprNode | (unique, 0x10000481, 1) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x64e330 | 166 |
| expr_333 | ExprNode | None (ram, 0x64e354, 1), (unique, 0x10000481, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x64e330 | 167 |
| expr_335 | ExprNode | (unique, 0x10000482, 4) (ram, 0xd43670, 4), (register, 0x4048, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x64e330 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x64e334 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 4) (unique, 0x10000482, 4), (const, 0xa, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x64e33c | 170 |
| expr_341 | ExprNode | (unique, 0x1a3700, 8) (register, 0x4048, 4) | — | — |
| stmt_342 | StmtNode | load | 0x64e33c | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x64e33c | 172 |
| expr_345 | ExprNode | (unique, 0x1a5600, 8) (ram, 0xcbb230, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x64e354 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_348 | StmtNode | call | 0x64e368 | 174 |
| expr_349 | ExprNode | None (ram, 0x64ddfc, 8), (unique, 0x23700, 8), (ram, 0xcbb230, 8), (register,... | — | — |
| stmt_350 | StmtNode | assignment | 0x64e368 | 175 |
| expr_351 | ExprNode | (ram, 0xd4366c, 4) (ram, 0xd4366c, 4), (const, 0x188, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x64e368 | 176 |
| expr_353 | ExprNode | (ram, 0xd43670, 4) (unique, 0x10000482, 4), (const, 0x188, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x64e368 | 177 |
| expr_355 | ExprNode | (ram, 0xd43674, 4) (ram, 0xd43674, 4), (const, 0x188, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x64e368 | 178 |
| expr_357 | ExprNode | (ram, 0xd43678, 4) (ram, 0xd43678, 4), (const, 0x188, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x64e368 | 179 |
| expr_359 | ExprNode | (ram, 0xd4367c, 4) (ram, 0xd4367c, 4), (const, 0x188, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x64e368 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x188, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x64e368 | 181 |
| expr_363 | ExprNode | (ram, 0xcba8f5, 1) (ram, 0xcba8f5, 1), (const, 0x188, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x64e368 | 182 |
| expr_365 | ExprNode | (ram, 0xcba909, 1) (ram, 0xcba909, 1), (const, 0x188, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x64e368 | 183 |
| expr_367 | ExprNode | (ram, 0xcbaa14, 4) (ram, 0xcbaa14, 4), (const, 0x188, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x64e368 | 184 |
| expr_369 | ExprNode | (ram, 0xcbb218, 8) (ram, 0xcbb218, 8), (const, 0x188, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x64e368 | 185 |
| expr_371 | ExprNode | (ram, 0xcbb220, 8) (ram, 0xcbb220, 8), (const, 0x188, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x64e368 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb228, 8) (ram, 0xcbb228, 8), (const, 0x188, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x64e368 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb230, 8) (ram, 0xcbb230, 8), (const, 0x188, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x64e368 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x188, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x64e368 | 189 |
| expr_379 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0xd43670, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x64e374 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (ram, 0xd43674, 4) | — | — |
| stmt_382 | StmtNode | load | 0x64e378 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x64e378 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbb220, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | load | 0x64e37c | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x64e37c | 194 |
| expr_389 | ExprNode | (unique, 0x1a5b00, 8) (ram, 0xcbb220, 8), (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x64e380 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x64e384 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x447a0000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x64e38c | 197 |
| expr_395 | ExprNode | (unique, 0x10000486, 1) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x64e38c | 198 |
| expr_397 | ExprNode | None (ram, 0x64e3b0, 1), (unique, 0x10000486, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x64e38c | 199 |
| expr_399 | ExprNode | (unique, 0x10000487, 4) (ram, 0xd43674, 4), (register, 0x4048, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x64e38c | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x64e390 | 201 |
| expr_403 | ExprNode | (register, 0x4048, 4) (unique, 0x10000487, 4), (const, 0x4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x64e398 | 202 |
| expr_405 | ExprNode | (unique, 0x1a3700, 8) (register, 0x4048, 4) | — | — |
| stmt_406 | StmtNode | load | 0x64e398 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x64e398 | 204 |
| expr_409 | ExprNode | (unique, 0x1a5600, 8) (ram, 0xcbb220, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x64e3b8 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_412 | StmtNode | call | 0x64e3c0 | 206 |
| expr_413 | ExprNode | None (ram, 0x64e050, 8), (unique, 0x23700, 8), (ram, 0xcbb220, 8), (register,... | — | — |
| stmt_414 | StmtNode | assignment | 0x64e3c0 | 207 |
| expr_415 | ExprNode | (ram, 0xd4366c, 4) (ram, 0xd4366c, 4), (const, 0x1fa, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x64e3c0 | 208 |
| expr_417 | ExprNode | (ram, 0xd43670, 4) (ram, 0xd43670, 4), (const, 0x1fa, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x64e3c0 | 209 |
| expr_419 | ExprNode | (ram, 0xd43674, 4) (unique, 0x10000487, 4), (const, 0x1fa, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x64e3c0 | 210 |
| expr_421 | ExprNode | (ram, 0xd43678, 4) (ram, 0xd43678, 4), (const, 0x1fa, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x64e3c0 | 211 |
| expr_423 | ExprNode | (ram, 0xd4367c, 4) (ram, 0xd4367c, 4), (const, 0x1fa, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x64e3c0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x64e3c0 | 213 |
| expr_427 | ExprNode | (ram, 0xcba8f5, 1) (ram, 0xcba8f5, 1), (const, 0x1fa, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x64e3c0 | 214 |
| expr_429 | ExprNode | (ram, 0xcba909, 1) (ram, 0xcba909, 1), (const, 0x1fa, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x64e3c0 | 215 |
| expr_431 | ExprNode | (ram, 0xcbaa14, 4) (ram, 0xcbaa14, 4), (const, 0x1fa, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x64e3c0 | 216 |
| expr_433 | ExprNode | (ram, 0xcbb218, 8) (ram, 0xcbb218, 8), (const, 0x1fa, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x64e3c0 | 217 |
| expr_435 | ExprNode | (ram, 0xcbb220, 8) (ram, 0xcbb220, 8), (const, 0x1fa, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x64e3c0 | 218 |
| expr_437 | ExprNode | (ram, 0xcbb228, 8) (ram, 0xcbb228, 8), (const, 0x1fa, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x64e3c0 | 219 |
| expr_439 | ExprNode | (ram, 0xcbb230, 8) (ram, 0xcbb230, 8), (const, 0x1fa, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x64e3c0 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x1fa, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x64e3c0 | 221 |
| expr_443 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0xd43674, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x64e3e0 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x64e3e4 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x64e3e8 | 224 |
| expr_449 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_450 | StmtNode | call | 0x64e3f4 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x64e3f4 | 226 |
| expr_453 | ExprNode | (ram, 0xd4366c, 4) (ram, 0xd4366c, 4), (const, 0x22b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x64e3f4 | 227 |
| expr_455 | ExprNode | (ram, 0xd43670, 4) (ram, 0xd43670, 4), (const, 0x22b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x64e3f4 | 228 |
| expr_457 | ExprNode | (ram, 0xd43674, 4) (ram, 0xd43674, 4), (const, 0x22b, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x64e3f4 | 229 |
| expr_459 | ExprNode | (ram, 0xd43678, 4) (ram, 0xd43678, 4), (const, 0x22b, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x64e3f4 | 230 |
| expr_461 | ExprNode | (ram, 0xd4367c, 4) (ram, 0xd4367c, 4), (const, 0x22b, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x64e3f4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x100007b4, 4), (const, 0x22b, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x64e3f4 | 232 |
| expr_465 | ExprNode | (ram, 0xcba8f5, 1) (ram, 0xcba8f5, 1), (const, 0x22b, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x64e3f4 | 233 |
| expr_467 | ExprNode | (ram, 0xcba909, 1) (ram, 0xcba909, 1), (const, 0x22b, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x64e3f4 | 234 |
| expr_469 | ExprNode | (ram, 0xcbaa14, 4) (ram, 0xcbaa14, 4), (const, 0x22b, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x64e3f4 | 235 |
| expr_471 | ExprNode | (ram, 0xcbb218, 8) (ram, 0xcbb218, 8), (const, 0x22b, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x64e3f4 | 236 |
| expr_473 | ExprNode | (ram, 0xcbb220, 8) (ram, 0xcbb220, 8), (const, 0x22b, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x64e3f4 | 237 |
| expr_475 | ExprNode | (ram, 0xcbb228, 8) (ram, 0xcbb228, 8), (const, 0x22b, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x64e3f4 | 238 |
| expr_477 | ExprNode | (ram, 0xcbb230, 8) (ram, 0xcbb230, 8), (const, 0x22b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64e18c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x64e1bc | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x64e1c4 | if ((unique, 0x1000012b, 1)) goto (ram, 0x64e664, 1) |  | (ram, 0x64e664, 1), (unique, 0x1000012b, 1) | inferred |
| 3 | 0x64e1c4 | (unique, 0x1000012b, 1) = bool_negate((ram, 0xcba8f5, 1)) | (unique, 0x1000012b, 1) | (ram, 0xcba8f5, 1) | inferred |
| 4 | 0x64e1cc | *((unique, 0x10000490, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000490, 8), (const, 0x0, 4) | exact |
| 5 | 0x64e1cc | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x3c, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x3c, 4) | inferred |
| 6 | 0x64e1cc | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x3c, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x3c, 4) | inferred |
| 7 | 0x64e1cc | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x3c, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x64e1cc | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x3c, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x3c, 4) | inferred |
| 9 | 0x64e1cc | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x3c, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x3c, 4) | inferred |
| 10 | 0x64e1cc | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x3c, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x3c, 4) | inferred |
| 11 | 0x64e1cc | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x3c, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x3c, 4) | inferred |
| 12 | 0x64e1cc | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x3c, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x3c, 4) | inferred |
| 13 | 0x64e1cc | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x3c, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x3c, 4) | inferred |
| 14 | 0x64e1cc | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x3c, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x3c, 4) | inferred |
| 15 | 0x64e1cc | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x3c, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x3c, 4) | inferred |
| 16 | 0x64e1cc | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x3c, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x3c, 4) | inferred |
| 17 | 0x64e1cc | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x3c, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x64e1cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 19 | 0x64e1cc | (unique, 0x1000018c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x64e1cc | (unique, 0x10000490, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 21 | 0x64e1d0 | *((unique, 0x100006d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0x0, 4) | exact |
| 22 | 0x64e1d0 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x3e, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x3e, 4) | inferred |
| 23 | 0x64e1d0 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x3e, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x3e, 4) | inferred |
| 24 | 0x64e1d0 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x3e, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x3e, 4) | inferred |
| 25 | 0x64e1d0 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x3e, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x3e, 4) | inferred |
| 26 | 0x64e1d0 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x3e, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x3e, 4) | inferred |
| 27 | 0x64e1d0 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x3e, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x3e, 4) | inferred |
| 28 | 0x64e1d0 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x3e, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x3e, 4) | inferred |
| 29 | 0x64e1d0 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x3e, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x3e, 4) | inferred |
| 30 | 0x64e1d0 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x3e, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x3e, 4) | inferred |
| 31 | 0x64e1d0 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x3e, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x3e, 4) | inferred |
| 32 | 0x64e1d0 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x3e, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x3e, 4) | inferred |
| 33 | 0x64e1d0 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x3e, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x3e, 4) | inferred |
| 34 | 0x64e1d0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x3e, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x3e, 4) | inferred |
| 35 | 0x64e1d0 | (unique, 0x100006c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100006c0, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 36 | 0x64e1d0 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100006c0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x64e1d0 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x100006c8, 8), (const, 0x4, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100006c8, 8), (const, 0x4, 8) | inferred |
| 38 | 0x64e1d0 | (unique, 0x100006d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100006d8, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 39 | 0x64e1d0 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100006d8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x64e1d0 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x100006e0, 8), (const, 0x8, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100006e0, 8), (const, 0x8, 8) | inferred |
| 41 | 0x64e1d0 | *((unique, 0x100006e8, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e8, 8), (const, 0x3f800000, 4) | exact |
| 42 | 0x64e1d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 43 | 0x64e1dc | (unique, 0x31500, 1) = int_equal((ram, 0xcba909, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba909, 1), (const, 0x0, 1) | inferred |
| 44 | 0x64e1dc | if ((unique, 0x31500, 1)) goto (ram, 0x64e21c, 1) |  | (ram, 0x64e21c, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x64e1f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x64e1f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 47 | 0x64e200 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x64e204 | (register, 0x5020, 4) = float_div((ram, 0xcdc584, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (ram, 0xcdc584, 4), (const, 0x42480000, 4) | inferred |
| 49 | 0x64e208 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 50 | 0x64e208 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x64e20c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x64e210 | (unique, 0x2b9700, 8) = int_zext((unique, 0x100007b8, 4)) | (unique, 0x2b9700, 8) | (unique, 0x100007b8, 4) | inferred |
| 53 | 0x64e210 | (register, 0x5100, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5100, 4) | (unique, 0x2b9700, 8) | inferred |
| 54 | 0x64e210 | (unique, 0x100007b8, 4) = cast((register, 0x4048, 4)) | (unique, 0x100007b8, 4) | (register, 0x4048, 4) | inferred |
| 55 | 0x64e214 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x64e214 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x7f, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x7f, 4) | inferred |
| 57 | 0x64e214 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x7f, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x7f, 4) | inferred |
| 58 | 0x64e214 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x7f, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x7f, 4) | inferred |
| 59 | 0x64e214 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x7f, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x7f, 4) | inferred |
| 60 | 0x64e214 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x7f, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x7f, 4) | inferred |
| 61 | 0x64e214 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x7f, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x7f, 4) | inferred |
| 62 | 0x64e214 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x7f, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x7f, 4) | inferred |
| 63 | 0x64e214 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x7f, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x7f, 4) | inferred |
| 64 | 0x64e214 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x7f, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x7f, 4) | inferred |
| 65 | 0x64e214 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x7f, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x7f, 4) | inferred |
| 66 | 0x64e214 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x7f, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x7f, 4) | inferred |
| 67 | 0x64e214 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x7f, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x7f, 4) | inferred |
| 68 | 0x64e214 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x7f, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x7f, 4) | inferred |
| 69 | 0x64e214 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 70 | 0x64e218 | branch((ram, 0x64e298, 1)) |  | (ram, 0x64e298, 1) | inferred |
| 71 | 0x64e21c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 72 | 0x64e21c | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x46d, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x46d, 4) | inferred |
| 73 | 0x64e21c | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x46d, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x46d, 4) | inferred |
| 74 | 0x64e21c | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x46d, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x46d, 4) | inferred |
| 75 | 0x64e21c | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x46d, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x46d, 4) | inferred |
| 76 | 0x64e21c | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x46d, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x46d, 4) | inferred |
| 77 | 0x64e21c | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x46d, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x46d, 4) | inferred |
| 78 | 0x64e21c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x46d, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x46d, 4) | inferred |
| 79 | 0x64e21c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 80 | 0x64e230 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (ram, 0xcbb228, 8) | exact |
| 81 | 0x64e234 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x64e238 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x64e23c | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (const, 0xa, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (const, 0xa, 4) | inferred |
| 84 | 0x64e240 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x9, 4) | exact |
| 85 | 0x64e244 | (unique, 0x1a3700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x78c00, 4) | inferred |
| 86 | 0x64e244 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 87 | 0x64e244 | (unique, 0x1a5600, 8) = ptradd((ram, 0xcbb228, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (ram, 0xcbb228, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 88 | 0x64e250 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 89 | 0x64e254 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 90 | 0x64e258 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 91 | 0x64e258 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x49c, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x49c, 4) | inferred |
| 92 | 0x64e258 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x49c, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x49c, 4) | inferred |
| 93 | 0x64e258 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x49c, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x49c, 4) | inferred |
| 94 | 0x64e258 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x49c, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x49c, 4) | inferred |
| 95 | 0x64e258 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x49c, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x49c, 4) | inferred |
| 96 | 0x64e258 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x49c, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x49c, 4) | inferred |
| 97 | 0x64e258 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x49c, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x49c, 4) | inferred |
| 98 | 0x64e258 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 99 | 0x64e260 | (ram, 0xd4366c, 4) = copy((const, 0xb, 4)) | (ram, 0xd4366c, 4) | (const, 0xb, 4) | inferred |
| 100 | 0x64e268 | (ram, 0xcba909, 1) = copy((const, 0x1, 1)) | (ram, 0xcba909, 1) | (const, 0x1, 1) | inferred |
| 101 | 0x64e270 | (ram, 0xd43670, 4) = copy((const, 0xb, 4)) | (ram, 0xd43670, 4) | (const, 0xb, 4) | inferred |
| 102 | 0x64e27c | (ram, 0xd43674, 4) = copy((const, 0x5, 4)) | (ram, 0xd43674, 4) | (const, 0x5, 4) | inferred |
| 103 | 0x64e284 | (ram, 0xd43678, 4) = copy((const, 0x5, 4)) | (ram, 0xd43678, 4) | (const, 0x5, 4) | inferred |
| 104 | 0x64e288 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x64e288 | (unique, 0xc000, 8) = ptradd((ram, 0xcbb218, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb218, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 106 | 0x64e298 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 107 | 0x64e298 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 108 | 0x64e298 | (ram, 0xd4366c, 4) = phi((ram, 0xd4366c, 4), (ram, 0xd4366c, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (ram, 0xd4366c, 4) | inferred |
| 109 | 0x64e298 | (ram, 0xd43670, 4) = phi((ram, 0xd43670, 4), (ram, 0xd43670, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (ram, 0xd43670, 4) | inferred |
| 110 | 0x64e298 | (ram, 0xd43674, 4) = phi((ram, 0xd43674, 4), (ram, 0xd43674, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (ram, 0xd43674, 4) | inferred |
| 111 | 0x64e298 | (ram, 0xd43678, 4) = phi((ram, 0xd43678, 4), (ram, 0xd43678, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (ram, 0xd43678, 4) | inferred |
| 112 | 0x64e298 | (ram, 0xd4367c, 4) = phi((ram, 0xd4367c, 4), (unique, 0x48f00, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (unique, 0x48f00, 4) | inferred |
| 113 | 0x64e298 | (ram, 0xcba8f5, 1) = phi((ram, 0xcba8f5, 1), (ram, 0xcba8f5, 1)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (ram, 0xcba8f5, 1) | inferred |
| 114 | 0x64e298 | (ram, 0xcba909, 1) = phi((ram, 0xcba909, 1), (ram, 0xcba909, 1)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (ram, 0xcba909, 1) | inferred |
| 115 | 0x64e298 | (ram, 0xcbaa14, 4) = phi((ram, 0xcbaa14, 4), (ram, 0xcbaa14, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (ram, 0xcbaa14, 4) | inferred |
| 116 | 0x64e298 | (ram, 0xcbb218, 8) = phi((ram, 0xcbb218, 8), (ram, 0xcbb218, 8)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (ram, 0xcbb218, 8) | inferred |
| 117 | 0x64e298 | (ram, 0xcbb220, 8) = phi((ram, 0xcbb220, 8), (ram, 0xcbb220, 8)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (ram, 0xcbb220, 8) | inferred |
| 118 | 0x64e298 | (ram, 0xcbb228, 8) = phi((ram, 0xcbb228, 8), (ram, 0xcbb228, 8)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (ram, 0xcbb228, 8) | inferred |
| 119 | 0x64e298 | (ram, 0xcbb230, 8) = phi((ram, 0xcbb230, 8), (ram, 0xcbb230, 8)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (ram, 0xcbb230, 8) | inferred |
| 120 | 0x64e298 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 121 | 0x64e29c | (unique, 0x100007bc, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100007bc, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x64e29c | (register, 0x5000, 4) = cast((unique, 0x100007bc, 4)) | (register, 0x5000, 4) | (unique, 0x100007bc, 4) | inferred |
| 123 | 0x64e2a0 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 124 | 0x64e2a4 | if ((register, 0x100, 1)) goto (ram, 0x64e4a4, 1) |  | (ram, 0x64e4a4, 1), (register, 0x100, 1) | inferred |
| 125 | 0x64e2b0 | (register, 0x4048, 8) = int_zext((ram, 0xd4366c, 4)) | (register, 0x4048, 8) | (ram, 0xd4366c, 4) | inferred |
| 126 | 0x64e2b4 | (register, 0x5000, 4) = float_div((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x64e2bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x64e2bc | (unique, 0xc000, 8) = ptradd((ram, 0xcbb228, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb228, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 129 | 0x64e2c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 130 | 0x64e2c0 | (unique, 0x1a5b00, 8) = ptradd((ram, 0xcbb228, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (ram, 0xcbb228, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 131 | 0x64e2cc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x64e2d0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 133 | 0x64e2d8 | (unique, 0x1000047c, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x1000047c, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 134 | 0x64e2d8 | if ((unique, 0x1000047c, 1)) goto (ram, 0x64e2fc, 1) |  | (ram, 0x64e2fc, 1), (unique, 0x1000047c, 1) | inferred |
| 135 | 0x64e2d8 | (unique, 0x1000047d, 4) = phi((ram, 0xd4366c, 4), (register, 0x4048, 4)) | (unique, 0x1000047d, 4) | (ram, 0xd4366c, 4), (register, 0x4048, 4) | inferred |
| 136 | 0x64e2d8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x64e2dc | (register, 0x4048, 4) = (unique, 0x1000047d, 4) + (const, 0xa, 4) | (register, 0x4048, 4) | (unique, 0x1000047d, 4), (const, 0xa, 4) | exact |
| 138 | 0x64e2e4 | (unique, 0x1a3700, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x1a3700, 8) | (register, 0x4048, 4) | inferred |
| 139 | 0x64e2e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 140 | 0x64e2e4 | (unique, 0x1a5600, 8) = ptradd((ram, 0xcbb228, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (ram, 0xcbb228, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 141 | 0x64e300 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 142 | 0x64e30c | (ram, 0x64ddfc, 8)((unique, 0x23700, 8), (ram, 0xcbb228, 8), (register, 0x5100, 4), (unique, 0x1000012c, 8)) |  | (ram, 0x64ddfc, 8), (unique, 0x23700, 8), (ram, 0xcbb228, 8), (regi... | inferred |
| 143 | 0x64e30c | (ram, 0xd4366c, 4) = indirect((unique, 0x1000047d, 4), (const, 0x115, 4)) | (ram, 0xd4366c, 4) | (unique, 0x1000047d, 4), (const, 0x115, 4) | inferred |
| 144 | 0x64e30c | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x115, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x115, 4) | inferred |
| 145 | 0x64e30c | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x115, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x115, 4) | inferred |
| 146 | 0x64e30c | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x115, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x115, 4) | inferred |
| 147 | 0x64e30c | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x115, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x115, 4) | inferred |
| 148 | 0x64e30c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x115, 4) | inferred |
| 149 | 0x64e30c | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x115, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x115, 4) | inferred |
| 150 | 0x64e30c | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x115, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x115, 4) | inferred |
| 151 | 0x64e30c | (ram, 0xcbaa14, 4) = indirect((register, 0x5000, 4), (const, 0x115, 4)) | (ram, 0xcbaa14, 4) | (register, 0x5000, 4), (const, 0x115, 4) | inferred |
| 152 | 0x64e30c | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x115, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x115, 4) | inferred |
| 153 | 0x64e30c | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x115, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x115, 4) | inferred |
| 154 | 0x64e30c | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x115, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x115, 4) | inferred |
| 155 | 0x64e30c | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x115, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x115, 4) | inferred |
| 156 | 0x64e30c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x115, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x115, 4) | inferred |
| 157 | 0x64e30c | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xd4366c, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xd4366c, 8) | inferred |
| 158 | 0x64e318 | (register, 0x4048, 8) = int_zext((ram, 0xd43670, 4)) | (register, 0x4048, 8) | (ram, 0xd43670, 4) | inferred |
| 159 | 0x64e31c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x64e31c | (unique, 0xc000, 8) = ptradd((ram, 0xcbb230, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb230, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 161 | 0x64e320 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 162 | 0x64e320 | (unique, 0x1a5b00, 8) = ptradd((ram, 0xcbb230, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (ram, 0xcbb230, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 163 | 0x64e324 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x64e328 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 165 | 0x64e330 | (unique, 0x10000481, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x10000481, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 166 | 0x64e330 | if ((unique, 0x10000481, 1)) goto (ram, 0x64e354, 1) |  | (ram, 0x64e354, 1), (unique, 0x10000481, 1) | inferred |
| 167 | 0x64e330 | (unique, 0x10000482, 4) = phi((ram, 0xd43670, 4), (register, 0x4048, 4)) | (unique, 0x10000482, 4) | (ram, 0xd43670, 4), (register, 0x4048, 4) | inferred |
| 168 | 0x64e330 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x64e334 | (register, 0x4048, 4) = (unique, 0x10000482, 4) + (const, 0xa, 4) | (register, 0x4048, 4) | (unique, 0x10000482, 4), (const, 0xa, 4) | exact |
| 170 | 0x64e33c | (unique, 0x1a3700, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x1a3700, 8) | (register, 0x4048, 4) | inferred |
| 171 | 0x64e33c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 172 | 0x64e33c | (unique, 0x1a5600, 8) = ptradd((ram, 0xcbb230, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (ram, 0xcbb230, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 173 | 0x64e354 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 174 | 0x64e368 | (ram, 0x64ddfc, 8)((unique, 0x23700, 8), (ram, 0xcbb230, 8), (register, 0x5100, 4), (unique, 0x1000013c, 8)) |  | (ram, 0x64ddfc, 8), (unique, 0x23700, 8), (ram, 0xcbb230, 8), (regi... | inferred |
| 175 | 0x64e368 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x188, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x188, 4) | inferred |
| 176 | 0x64e368 | (ram, 0xd43670, 4) = indirect((unique, 0x10000482, 4), (const, 0x188, 4)) | (ram, 0xd43670, 4) | (unique, 0x10000482, 4), (const, 0x188, 4) | inferred |
| 177 | 0x64e368 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x188, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x188, 4) | inferred |
| 178 | 0x64e368 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x188, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x188, 4) | inferred |
| 179 | 0x64e368 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x188, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x188, 4) | inferred |
| 180 | 0x64e368 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x188, 4) | inferred |
| 181 | 0x64e368 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x188, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x188, 4) | inferred |
| 182 | 0x64e368 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x188, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x188, 4) | inferred |
| 183 | 0x64e368 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x188, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x188, 4) | inferred |
| 184 | 0x64e368 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x188, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x188, 4) | inferred |
| 185 | 0x64e368 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x188, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x188, 4) | inferred |
| 186 | 0x64e368 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x188, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x188, 4) | inferred |
| 187 | 0x64e368 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x188, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x188, 4) | inferred |
| 188 | 0x64e368 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x188, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x188, 4) | inferred |
| 189 | 0x64e368 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xd43670, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xd43670, 8) | inferred |
| 190 | 0x64e374 | (register, 0x4048, 8) = int_zext((ram, 0xd43674, 4)) | (register, 0x4048, 8) | (ram, 0xd43674, 4) | inferred |
| 191 | 0x64e378 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x64e378 | (unique, 0xc000, 8) = ptradd((ram, 0xcbb220, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb220, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 193 | 0x64e37c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 194 | 0x64e37c | (unique, 0x1a5b00, 8) = ptradd((ram, 0xcbb220, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (ram, 0xcbb220, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 195 | 0x64e380 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 196 | 0x64e384 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 197 | 0x64e38c | (unique, 0x10000486, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x10000486, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 198 | 0x64e38c | if ((unique, 0x10000486, 1)) goto (ram, 0x64e3b0, 1) |  | (ram, 0x64e3b0, 1), (unique, 0x10000486, 1) | inferred |
| 199 | 0x64e38c | (unique, 0x10000487, 4) = phi((ram, 0xd43674, 4), (register, 0x4048, 4)) | (unique, 0x10000487, 4) | (ram, 0xd43674, 4), (register, 0x4048, 4) | inferred |
| 200 | 0x64e38c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 201 | 0x64e390 | (register, 0x4048, 4) = (unique, 0x10000487, 4) + (const, 0x4, 4) | (register, 0x4048, 4) | (unique, 0x10000487, 4), (const, 0x4, 4) | exact |
| 202 | 0x64e398 | (unique, 0x1a3700, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x1a3700, 8) | (register, 0x4048, 4) | inferred |
| 203 | 0x64e398 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 204 | 0x64e398 | (unique, 0x1a5600, 8) = ptradd((ram, 0xcbb220, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (ram, 0xcbb220, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 205 | 0x64e3b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 206 | 0x64e3c0 | (ram, 0x64e050, 8)((unique, 0x23700, 8), (ram, 0xcbb220, 8), (register, 0x5100, 4), (unique, 0x1000014c, 8)) |  | (ram, 0x64e050, 8), (unique, 0x23700, 8), (ram, 0xcbb220, 8), (regi... | inferred |
| 207 | 0x64e3c0 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x1fa, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x1fa, 4) | inferred |
| 208 | 0x64e3c0 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x1fa, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x1fa, 4) | inferred |
| 209 | 0x64e3c0 | (ram, 0xd43674, 4) = indirect((unique, 0x10000487, 4), (const, 0x1fa, 4)) | (ram, 0xd43674, 4) | (unique, 0x10000487, 4), (const, 0x1fa, 4) | inferred |
| 210 | 0x64e3c0 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x1fa, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x1fa, 4) | inferred |
| 211 | 0x64e3c0 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x1fa, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x1fa, 4) | inferred |
| 212 | 0x64e3c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4) | inferred |
| 213 | 0x64e3c0 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x1fa, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x1fa, 4) | inferred |
| 214 | 0x64e3c0 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x1fa, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x1fa, 4) | inferred |
| 215 | 0x64e3c0 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x1fa, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x1fa, 4) | inferred |
| 216 | 0x64e3c0 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x1fa, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x1fa, 4) | inferred |
| 217 | 0x64e3c0 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x1fa, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x1fa, 4) | inferred |
| 218 | 0x64e3c0 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x1fa, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x1fa, 4) | inferred |
| 219 | 0x64e3c0 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x1fa, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x1fa, 4) | inferred |
| 220 | 0x64e3c0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1fa, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1fa, 4) | inferred |
| 221 | 0x64e3c0 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xd43674, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xd43674, 8) | inferred |
| 222 | 0x64e3e0 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff9c, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x40490fdb, 4) | inferred |
| 223 | 0x64e3e4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 224 | 0x64e3e8 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3fc90fdb, 4) | inferred |
| 225 | 0x64e3f4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 226 | 0x64e3f4 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x22b, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x22b, 4) | inferred |
| 227 | 0x64e3f4 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x22b, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x22b, 4) | inferred |
| 228 | 0x64e3f4 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x22b, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x22b, 4) | inferred |
| 229 | 0x64e3f4 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x22b, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x22b, 4) | inferred |
| 230 | 0x64e3f4 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x22b, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x22b, 4) | inferred |
| 231 | 0x64e3f4 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x100007b4, 4), (const, 0x22b, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x100007b4, 4), (const, 0x22b, 4) | inferred |
| 232 | 0x64e3f4 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x22b, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x22b, 4) | inferred |
| 233 | 0x64e3f4 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x22b, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x22b, 4) | inferred |
| 234 | 0x64e3f4 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x22b, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x22b, 4) | inferred |
| 235 | 0x64e3f4 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x22b, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x22b, 4) | inferred |
| 236 | 0x64e3f4 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x22b, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x22b, 4) | inferred |
| 237 | 0x64e3f4 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x22b, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x22b, 4) | inferred |
| 238 | 0x64e3f4 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x22b, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x22b, 4) | inferred |
| 239 | 0x64e3f4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x22b, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x22b, 4) | inferred |
| 240 | 0x64e3f4 | (unique, 0x100007b4, 4) = copy((register, 0x5120, 4)) | (unique, 0x100007b4, 4) | (register, 0x5120, 4) | inferred |
| 241 | 0x64e3f8 | *((unique, 0x100004a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a8, 8), (register, 0x5000, 4) | exact |
| 242 | 0x64e3f8 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x22d, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x22d, 4) | inferred |
| 243 | 0x64e3f8 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x22d, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x22d, 4) | inferred |
| 244 | 0x64e3f8 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x22d, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x22d, 4) | inferred |
| 245 | 0x64e3f8 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x22d, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x22d, 4) | inferred |
| 246 | 0x64e3f8 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x22d, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x22d, 4) | inferred |
| 247 | 0x64e3f8 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x22d, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x22d, 4) | inferred |
| 248 | 0x64e3f8 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x22d, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x22d, 4) | inferred |
| 249 | 0x64e3f8 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x22d, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x22d, 4) | inferred |
| 250 | 0x64e3f8 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x22d, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x22d, 4) | inferred |
| 251 | 0x64e3f8 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x22d, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x22d, 4) | inferred |
| 252 | 0x64e3f8 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x22d, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x22d, 4) | inferred |
| 253 | 0x64e3f8 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x22d, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x22d, 4) | inferred |
| 254 | 0x64e3f8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x22d, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x22d, 4) | inferred |
| 255 | 0x64e3f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 256 | 0x64e3f8 | (unique, 0x1000024c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x64e3f8 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 258 | 0x64e400 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 259 | 0x64e400 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x232, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x232, 4) | inferred |
| 260 | 0x64e400 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x232, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x232, 4) | inferred |
| 261 | 0x64e400 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x232, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x232, 4) | inferred |
| 262 | 0x64e400 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x232, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x232, 4) | inferred |
| 263 | 0x64e400 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x232, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x232, 4) | inferred |
| 264 | 0x64e400 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x232, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x232, 4) | inferred |
| 265 | 0x64e400 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x232, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x232, 4) | inferred |
| 266 | 0x64e400 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x232, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x232, 4) | inferred |
| 267 | 0x64e400 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x232, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x232, 4) | inferred |
| 268 | 0x64e400 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x232, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x232, 4) | inferred |
| 269 | 0x64e400 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x232, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x232, 4) | inferred |
| 270 | 0x64e400 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x232, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x232, 4) | inferred |
| 271 | 0x64e400 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x232, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x232, 4) | inferred |
| 272 | 0x64e400 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x232, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x232, 4) | inferred |
| 273 | 0x64e404 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 274 | 0x64e404 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x234, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x234, 4) | inferred |
| 275 | 0x64e404 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x234, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x234, 4) | inferred |
| 276 | 0x64e404 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x234, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x234, 4) | inferred |
| 277 | 0x64e404 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x234, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x234, 4) | inferred |
| 278 | 0x64e404 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x234, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x234, 4) | inferred |
| 279 | 0x64e404 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x234, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x234, 4) | inferred |
| 280 | 0x64e404 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x234, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x234, 4) | inferred |
| 281 | 0x64e404 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x234, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x234, 4) | inferred |
| 282 | 0x64e404 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x234, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x234, 4) | inferred |
| 283 | 0x64e404 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x234, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x234, 4) | inferred |
| 284 | 0x64e404 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x234, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x234, 4) | inferred |
| 285 | 0x64e404 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x234, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x234, 4) | inferred |
| 286 | 0x64e404 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x234, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x234, 4) | inferred |
| 287 | 0x64e404 | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 288 | 0x64e404 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 289 | 0x64e404 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b0, 8), (const, 0x8, 8) | inferred |
| 290 | 0x64e410 | (register, 0x4048, 8) = int_zext((ram, 0xd43678, 4)) | (register, 0x4048, 8) | (ram, 0xd43678, 4) | inferred |
| 291 | 0x64e414 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 292 | 0x64e414 | (unique, 0xc000, 8) = ptradd((ram, 0xcbb218, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb218, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 293 | 0x64e418 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 294 | 0x64e418 | (unique, 0x1a5b00, 8) = ptradd((ram, 0xcbb218, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (ram, 0xcbb218, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 295 | 0x64e41c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 296 | 0x64e420 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x447a0000, 4) | inferred |
| 297 | 0x64e428 | (unique, 0x1000048b, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5100, 4)) | (unique, 0x1000048b, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 298 | 0x64e428 | if ((unique, 0x1000048b, 1)) goto (ram, 0x64e44c, 1) |  | (ram, 0x64e44c, 1), (unique, 0x1000048b, 1) | inferred |
| 299 | 0x64e428 | (unique, 0x1000048c, 4) = phi((ram, 0xd43678, 4), (register, 0x4048, 4)) | (unique, 0x1000048c, 4) | (ram, 0xd43678, 4), (register, 0x4048, 4) | inferred |
| 300 | 0x64e428 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 301 | 0x64e42c | (register, 0x4048, 4) = (unique, 0x1000048c, 4) + (const, 0x4, 4) | (register, 0x4048, 4) | (unique, 0x1000048c, 4), (const, 0x4, 4) | exact |
| 302 | 0x64e434 | (unique, 0x1a3700, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x1a3700, 8) | (register, 0x4048, 4) | inferred |
| 303 | 0x64e434 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 304 | 0x64e434 | (unique, 0x1a5600, 8) = ptradd((ram, 0xcbb218, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (ram, 0xcbb218, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 305 | 0x64e460 | (ram, 0x64e050, 8)((unique, 0x1000016c, 8), (ram, 0xcbb218, 8), (register, 0x5100, 4), (unique, 0x1000015c, 8)) |  | (ram, 0x64e050, 8), (unique, 0x1000016c, 8), (ram, 0xcbb218, 8), (r... | inferred |
| 306 | 0x64e460 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x2a7, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x2a7, 4) | inferred |
| 307 | 0x64e460 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x2a7, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x2a7, 4) | inferred |
| 308 | 0x64e460 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x2a7, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x2a7, 4) | inferred |
| 309 | 0x64e460 | (ram, 0xd43678, 4) = indirect((unique, 0x1000048c, 4), (const, 0x2a7, 4)) | (ram, 0xd43678, 4) | (unique, 0x1000048c, 4), (const, 0x2a7, 4) | inferred |
| 310 | 0x64e460 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x2a7, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x2a7, 4) | inferred |
| 311 | 0x64e460 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2a7, 4) | inferred |
| 312 | 0x64e460 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x2a7, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x2a7, 4) | inferred |
| 313 | 0x64e460 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x2a7, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x2a7, 4) | inferred |
| 314 | 0x64e460 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x2a7, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x2a7, 4) | inferred |
| 315 | 0x64e460 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x2a7, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x2a7, 4) | inferred |
| 316 | 0x64e460 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x2a7, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x2a7, 4) | inferred |
| 317 | 0x64e460 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x2a7, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x2a7, 4) | inferred |
| 318 | 0x64e460 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x2a7, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x2a7, 4) | inferred |
| 319 | 0x64e460 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x2a7, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x2a7, 4) | inferred |
| 320 | 0x64e460 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xd43678, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xd43678, 8) | inferred |
| 321 | 0x64e460 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0xd4367c, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0xd4367c, 8) | inferred |
| 322 | 0x64e464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x64e464 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 324 | 0x64e464 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 325 | 0x64e464 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c0, 8), (const, 0x8, 8) | inferred |
| 326 | 0x64e468 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004d0, 8) | exact |
| 327 | 0x64e468 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 328 | 0x64e468 | (unique, 0x10000294, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x64e468 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 330 | 0x64e46c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004d8, 8) | exact |
| 331 | 0x64e46c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 332 | 0x64e46c | (unique, 0x100002a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x64e46c | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100002a4, 8), (const, 0x0, 8) | inferred |
| 334 | 0x64e470 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x64e470 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 336 | 0x64e470 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 337 | 0x64e470 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e0, 8), (const, 0x4, 8) | inferred |
| 338 | 0x64e474 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 339 | 0x64e474 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 340 | 0x64e474 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 341 | 0x64e474 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f0, 8), (const, 0x4, 8) | inferred |
| 342 | 0x64e478 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 343 | 0x64e478 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x2c4, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x2c4, 4) | inferred |
| 344 | 0x64e478 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x2c4, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x2c4, 4) | inferred |
| 345 | 0x64e478 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x2c4, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x2c4, 4) | inferred |
| 346 | 0x64e478 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x2c4, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x2c4, 4) | inferred |
| 347 | 0x64e478 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x2c4, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x2c4, 4) | inferred |
| 348 | 0x64e478 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x2c4, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x2c4, 4) | inferred |
| 349 | 0x64e478 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x2c4, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x2c4, 4) | inferred |
| 350 | 0x64e478 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x2c4, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x2c4, 4) | inferred |
| 351 | 0x64e478 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x2c4, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x2c4, 4) | inferred |
| 352 | 0x64e478 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x2c4, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x2c4, 4) | inferred |
| 353 | 0x64e478 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x2c4, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x2c4, 4) | inferred |
| 354 | 0x64e478 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x2c4, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x2c4, 4) | inferred |
| 355 | 0x64e478 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x2c4, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x2c4, 4) | inferred |
| 356 | 0x64e478 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 357 | 0x64e478 | (unique, 0x10000500, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x100002cc, 8), (const, 0x0, 8) | inferred |
| 358 | 0x64e478 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000500, 8), (const, 0x8, 8) | inferred |
| 359 | 0x64e47c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x64e47c | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 361 | 0x64e47c | (unique, 0x10000510, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 362 | 0x64e47c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000510, 8), (const, 0x8, 8) | inferred |
| 363 | 0x64e480 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 364 | 0x64e484 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 365 | 0x64e484 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 366 | 0x64e484 | (unique, 0x10000520, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 367 | 0x64e484 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000520, 8), (const, 0x8, 8) | inferred |
| 368 | 0x64e488 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 369 | 0x64e488 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100006f0, 8), (const, 0x0, 8) | inferred |
| 370 | 0x64e488 | (unique, 0x10000700, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 371 | 0x64e488 | (unique, 0x10000708, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x4, 8)) | (unique, 0x10000708, 8) | (unique, 0x10000700, 8), (const, 0x4, 8) | inferred |
| 372 | 0x64e488 | (unique, 0x10000710, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000710, 4) | (const, 0x1b1, 4), (unique, 0x100006f8, 8) | exact |
| 373 | 0x64e488 | (unique, 0x10000714, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000714, 4) | (const, 0x1b1, 4), (unique, 0x10000708, 8) | exact |
| 374 | 0x64e48c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 375 | 0x64e490 | *((unique, 0x10000530, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000530, 8), (register, 0x5000, 4) | exact |
| 376 | 0x64e490 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x2de, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x2de, 4) | inferred |
| 377 | 0x64e490 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x2de, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x2de, 4) | inferred |
| 378 | 0x64e490 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x2de, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x2de, 4) | inferred |
| 379 | 0x64e490 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x2de, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x2de, 4) | inferred |
| 380 | 0x64e490 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x2de, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x2de, 4) | inferred |
| 381 | 0x64e490 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x2de, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x2de, 4) | inferred |
| 382 | 0x64e490 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x2de, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x2de, 4) | inferred |
| 383 | 0x64e490 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x2de, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x2de, 4) | inferred |
| 384 | 0x64e490 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x2de, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x2de, 4) | inferred |
| 385 | 0x64e490 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x2de, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x2de, 4) | inferred |
| 386 | 0x64e490 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x2de, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x2de, 4) | inferred |
| 387 | 0x64e490 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x2de, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x2de, 4) | inferred |
| 388 | 0x64e490 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x2de, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x2de, 4) | inferred |
| 389 | 0x64e490 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 390 | 0x64e490 | (unique, 0x1000030c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x64e490 | (unique, 0x10000530, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 392 | 0x64e494 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 393 | 0x64e498 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 394 | 0x64e498 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x2e5, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x2e5, 4) | inferred |
| 395 | 0x64e498 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x2e5, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x2e5, 4) | inferred |
| 396 | 0x64e498 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x2e5, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x2e5, 4) | inferred |
| 397 | 0x64e498 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x2e5, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x2e5, 4) | inferred |
| 398 | 0x64e498 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x2e5, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x2e5, 4) | inferred |
| 399 | 0x64e498 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x2e5, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x2e5, 4) | inferred |
| 400 | 0x64e498 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x2e5, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x2e5, 4) | inferred |
| 401 | 0x64e498 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x2e5, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x2e5, 4) | inferred |
| 402 | 0x64e498 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x2e5, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x2e5, 4) | inferred |
| 403 | 0x64e498 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x2e5, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x2e5, 4) | inferred |
| 404 | 0x64e498 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x2e5, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x2e5, 4) | inferred |
| 405 | 0x64e498 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x2e5, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x2e5, 4) | inferred |
| 406 | 0x64e498 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x2e5, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x2e5, 4) | inferred |
| 407 | 0x64e498 | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 408 | 0x64e498 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 409 | 0x64e498 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000538, 8), (const, 0x4, 8) | inferred |
| 410 | 0x64e49c | *((unique, 0x10000728, 8)) = (unique, 0x10000710, 4) |  | (const, 0x1b1, 4), (unique, 0x10000728, 8), (unique, 0x10000710, 4) | exact |
| 411 | 0x64e49c | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x2e7, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x2e7, 4) | inferred |
| 412 | 0x64e49c | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x2e7, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x2e7, 4) | inferred |
| 413 | 0x64e49c | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x2e7, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x2e7, 4) | inferred |
| 414 | 0x64e49c | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x2e7, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x2e7, 4) | inferred |
| 415 | 0x64e49c | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x2e7, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x2e7, 4) | inferred |
| 416 | 0x64e49c | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x2e7, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x2e7, 4) | inferred |
| 417 | 0x64e49c | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x2e7, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x2e7, 4) | inferred |
| 418 | 0x64e49c | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x2e7, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x2e7, 4) | inferred |
| 419 | 0x64e49c | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x2e7, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x2e7, 4) | inferred |
| 420 | 0x64e49c | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x2e7, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x2e7, 4) | inferred |
| 421 | 0x64e49c | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x2e7, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x2e7, 4) | inferred |
| 422 | 0x64e49c | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x2e7, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x2e7, 4) | inferred |
| 423 | 0x64e49c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x2e7, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x2e7, 4) | inferred |
| 424 | 0x64e49c | (unique, 0x10000718, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x10000718, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 425 | 0x64e49c | (unique, 0x10000720, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x0, 8)) | (unique, 0x10000720, 8) | (unique, 0x10000718, 8), (const, 0x0, 8) | inferred |
| 426 | 0x64e49c | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000720, 8), (const, 0x0, 8) | inferred |
| 427 | 0x64e49c | (unique, 0x10000730, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0x10000730, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 428 | 0x64e49c | (unique, 0x10000738, 8) = ptrsub((unique, 0x10000730, 8), (const, 0x0, 8)) | (unique, 0x10000738, 8) | (unique, 0x10000730, 8), (const, 0x0, 8) | inferred |
| 429 | 0x64e49c | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x4, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000738, 8), (const, 0x4, 8) | inferred |
| 430 | 0x64e49c | *((unique, 0x10000740, 8)) = (unique, 0x10000714, 4) |  | (const, 0x1b1, 4), (unique, 0x10000740, 8), (unique, 0x10000714, 4) | exact |
| 431 | 0x64e4a0 | branch((ram, 0x64e618, 1)) |  | (ram, 0x64e618, 1) | inferred |
| 432 | 0x64e4b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (ram, 0xcbb228, 8) | exact |
| 433 | 0x64e4c8 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 434 | 0x64e4cc | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (const, 0xa, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (const, 0xa, 4) | inferred |
| 435 | 0x64e4d0 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x9, 4) | exact |
| 436 | 0x64e4d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (ram, 0xcbb230, 8) | exact |
| 437 | 0x64e4e8 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 438 | 0x64e4ec | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (const, 0xa, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (const, 0xa, 4) | inferred |
| 439 | 0x64e4f0 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x9, 4) | exact |
| 440 | 0x64e4f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (ram, 0xcbb220, 8) | exact |
| 441 | 0x64e508 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 442 | 0x64e50c | (unique, 0x4fd00, 4) = int_mult((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 443 | 0x64e510 | (unique, 0x78c00, 4) = (unique, 0x4fd00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 444 | 0x64e518 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (ram, 0xcbb218, 8) | exact |
| 445 | 0x64e51c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 446 | 0x64e524 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 447 | 0x64e528 | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 448 | 0x64e52c | (unique, 0x78c00, 4) = (unique, 0x4fd00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 449 | 0x64e538 | (ram, 0x64ddfc, 8)((unique, 0x23700, 8), (ram, 0xcbb228, 8), (register, 0x5100, 4), (unique, 0x10000134, 8)) |  | (ram, 0x64ddfc, 8), (unique, 0x23700, 8), (ram, 0xcbb228, 8), (regi... | inferred |
| 450 | 0x64e538 | (ram, 0xd4366c, 4) = indirect((unique, 0x78c00, 4), (const, 0x3b0, 4)) | (ram, 0xd4366c, 4) | (unique, 0x78c00, 4), (const, 0x3b0, 4) | inferred |
| 451 | 0x64e538 | (ram, 0xd43670, 4) = indirect((unique, 0x78c00, 4), (const, 0x3b0, 4)) | (ram, 0xd43670, 4) | (unique, 0x78c00, 4), (const, 0x3b0, 4) | inferred |
| 452 | 0x64e538 | (ram, 0xd43674, 4) = indirect((unique, 0x78c00, 4), (const, 0x3b0, 4)) | (ram, 0xd43674, 4) | (unique, 0x78c00, 4), (const, 0x3b0, 4) | inferred |
| 453 | 0x64e538 | (ram, 0xd43678, 4) = indirect((unique, 0x78c00, 4), (const, 0x3b0, 4)) | (ram, 0xd43678, 4) | (unique, 0x78c00, 4), (const, 0x3b0, 4) | inferred |
| 454 | 0x64e538 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x3b0, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x3b0, 4) | inferred |
| 455 | 0x64e538 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3b0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3b0, 4) | inferred |
| 456 | 0x64e538 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x3b0, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x3b0, 4) | inferred |
| 457 | 0x64e538 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x3b0, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x3b0, 4) | inferred |
| 458 | 0x64e538 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x3b0, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x3b0, 4) | inferred |
| 459 | 0x64e538 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x3b0, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x3b0, 4) | inferred |
| 460 | 0x64e538 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x3b0, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x3b0, 4) | inferred |
| 461 | 0x64e538 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x3b0, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x3b0, 4) | inferred |
| 462 | 0x64e538 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x3b0, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x3b0, 4) | inferred |
| 463 | 0x64e538 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x3b0, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x3b0, 4) | inferred |
| 464 | 0x64e538 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xd4366c, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xd4366c, 8) | inferred |
| 465 | 0x64e540 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 466 | 0x64e550 | (ram, 0x64ddfc, 8)((unique, 0x23700, 8), (ram, 0xcbb230, 8), (register, 0x5100, 4), (unique, 0x10000144, 8)) |  | (ram, 0x64ddfc, 8), (unique, 0x23700, 8), (ram, 0xcbb230, 8), (regi... | inferred |
| 467 | 0x64e550 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x3c0, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x3c0, 4) | inferred |
| 468 | 0x64e550 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x3c0, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x3c0, 4) | inferred |
| 469 | 0x64e550 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x3c0, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x3c0, 4) | inferred |
| 470 | 0x64e550 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x3c0, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x3c0, 4) | inferred |
| 471 | 0x64e550 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x3c0, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x3c0, 4) | inferred |
| 472 | 0x64e550 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3c0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3c0, 4) | inferred |
| 473 | 0x64e550 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x3c0, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x3c0, 4) | inferred |
| 474 | 0x64e550 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x3c0, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x3c0, 4) | inferred |
| 475 | 0x64e550 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x3c0, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x3c0, 4) | inferred |
| 476 | 0x64e550 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x3c0, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x3c0, 4) | inferred |
| 477 | 0x64e550 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x3c0, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x3c0, 4) | inferred |
| 478 | 0x64e550 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x3c0, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x3c0, 4) | inferred |
| 479 | 0x64e550 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x3c0, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x3c0, 4) | inferred |
| 480 | 0x64e550 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x3c0, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x3c0, 4) | inferred |
| 481 | 0x64e550 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0xd43670, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0xd43670, 8) | inferred |
| 482 | 0x64e558 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 483 | 0x64e564 | (ram, 0x64e050, 8)((unique, 0x23700, 8), (ram, 0xcbb220, 8), (register, 0x5100, 4), (unique, 0x10000154, 8)) |  | (ram, 0x64e050, 8), (unique, 0x23700, 8), (ram, 0xcbb220, 8), (regi... | inferred |
| 484 | 0x64e564 | (ram, 0xd4366c, 4) = indirect((ram, 0xd4366c, 4), (const, 0x3cf, 4)) | (ram, 0xd4366c, 4) | (ram, 0xd4366c, 4), (const, 0x3cf, 4) | inferred |
| 485 | 0x64e564 | (ram, 0xd43670, 4) = indirect((ram, 0xd43670, 4), (const, 0x3cf, 4)) | (ram, 0xd43670, 4) | (ram, 0xd43670, 4), (const, 0x3cf, 4) | inferred |
| 486 | 0x64e564 | (ram, 0xd43674, 4) = indirect((ram, 0xd43674, 4), (const, 0x3cf, 4)) | (ram, 0xd43674, 4) | (ram, 0xd43674, 4), (const, 0x3cf, 4) | inferred |
| 487 | 0x64e564 | (ram, 0xd43678, 4) = indirect((ram, 0xd43678, 4), (const, 0x3cf, 4)) | (ram, 0xd43678, 4) | (ram, 0xd43678, 4), (const, 0x3cf, 4) | inferred |
| 488 | 0x64e564 | (ram, 0xd4367c, 4) = indirect((ram, 0xd4367c, 4), (const, 0x3cf, 4)) | (ram, 0xd4367c, 4) | (ram, 0xd4367c, 4), (const, 0x3cf, 4) | inferred |
| 489 | 0x64e564 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3cf, 4) | inferred |
| 490 | 0x64e564 | (ram, 0xcba8f5, 1) = indirect((ram, 0xcba8f5, 1), (const, 0x3cf, 4)) | (ram, 0xcba8f5, 1) | (ram, 0xcba8f5, 1), (const, 0x3cf, 4) | inferred |
| 491 | 0x64e564 | (ram, 0xcba909, 1) = indirect((ram, 0xcba909, 1), (const, 0x3cf, 4)) | (ram, 0xcba909, 1) | (ram, 0xcba909, 1), (const, 0x3cf, 4) | inferred |
| 492 | 0x64e564 | (ram, 0xcbaa14, 4) = indirect((ram, 0xcbaa14, 4), (const, 0x3cf, 4)) | (ram, 0xcbaa14, 4) | (ram, 0xcbaa14, 4), (const, 0x3cf, 4) | inferred |
| 493 | 0x64e564 | (ram, 0xcbb218, 8) = indirect((ram, 0xcbb218, 8), (const, 0x3cf, 4)) | (ram, 0xcbb218, 8) | (ram, 0xcbb218, 8), (const, 0x3cf, 4) | inferred |
| 494 | 0x64e564 | (ram, 0xcbb220, 8) = indirect((ram, 0xcbb220, 8), (const, 0x3cf, 4)) | (ram, 0xcbb220, 8) | (ram, 0xcbb220, 8), (const, 0x3cf, 4) | inferred |
| 495 | 0x64e564 | (ram, 0xcbb228, 8) = indirect((ram, 0xcbb228, 8), (const, 0x3cf, 4)) | (ram, 0xcbb228, 8) | (ram, 0xcbb228, 8), (const, 0x3cf, 4) | inferred |
| 496 | 0x64e564 | (ram, 0xcbb230, 8) = indirect((ram, 0xcbb230, 8), (const, 0x3cf, 4)) | (ram, 0xcbb230, 8) | (ram, 0xcbb230, 8), (const, 0x3cf, 4) | inferred |
| 497 | 0x64e564 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x3cf, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x3cf, 4) | inferred |
| 498 | 0x64e564 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xd43674, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xd43674, 8) | inferred |
| 499 | 0x64e584 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff9c, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x40490fdb, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x64e18c\n0x64e1c4"]
    BB1["Block 1\n0x64e1c8\n0x64e1dc"]
    BB2["Block 2\n0x64e21c\n0x64e294"]
    BB3["Block 3\n0x64e1e0\n0x64e218"]
    BB4["Block 4\n0x64e298\n0x64e2a4"]
    BB5["Block 5\n0x64e4a4\n0x64e614"]
    BB6["Block 6\n0x64e2a8\n0x64e2d8"]
    BB7["Block 7\n0x64e2d8\n0x64e2d8"]
    BB8["Block 8\n0x64e2e0\n0x64e2f8"]
    BB9["Block 9\n0x64e2fc\n0x64e330"]
    BB10["Block 10\n0x64e330\n0x64e330"]
    BB11["Block 11\n0x64e338\n0x64e350"]
    BB12["Block 12\n0x64e354\n0x64e38c"]
    BB13["Block 13\n0x64e38c\n0x64e38c"]
    BB14["Block 14\n0x64e394\n0x64e3ac"]
    BB15["Block 15\n0x64e3b0\n0x64e428"]
    BB16["Block 16\n0x64e428\n0x64e428"]
    BB17["Block 17\n0x64e430\n0x64e448"]
    BB18["Block 18\n0x64e44c\n0x64e4a0"]
    BB19["Block 19\n0x64e618\n0x64e660"]
    BB20["Block 20\n0x64e664\n0x64e684"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64e18c | 0x64e1c4 | 0 | 2 |
| 1 | 0x64e1c8 | 0x64e1dc | 1 | 2 |
| 2 | 0x64e21c | 0x64e294 | 1 | 1 |
| 3 | 0x64e1e0 | 0x64e218 | 1 | 1 |
| 4 | 0x64e298 | 0x64e2a4 | 2 | 2 |
| 5 | 0x64e4a4 | 0x64e614 | 1 | 1 |
| 6 | 0x64e2a8 | 0x64e2d8 | 1 | 1 |
| 7 | 0x64e2d8 | 0x64e2d8 | 2 | 2 |
| 8 | 0x64e2e0 | 0x64e2f8 | 1 | 1 |
| 9 | 0x64e2fc | 0x64e330 | 1 | 1 |
| 10 | 0x64e330 | 0x64e330 | 2 | 2 |
| 11 | 0x64e338 | 0x64e350 | 1 | 1 |
| 12 | 0x64e354 | 0x64e38c | 1 | 1 |
| 13 | 0x64e38c | 0x64e38c | 2 | 2 |
| 14 | 0x64e394 | 0x64e3ac | 1 | 1 |
| 15 | 0x64e3b0 | 0x64e428 | 1 | 1 |
| 16 | 0x64e428 | 0x64e428 | 2 | 2 |
| 17 | 0x64e430 | 0x64e448 | 1 | 1 |
| 18 | 0x64e44c | 0x64e4a0 | 1 | 1 |
| 19 | 0x64e618 | 0x64e660 | 2 | 1 |
| 20 | 0x64e664 | 0x64e684 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x64e18c\n0x64e1c7"]
    BB1["Block 1\n0x64e1c8\n0x64e1df"]
    BB2["Block 2\n0x64e1e0\n0x64e21b"]
    BB3["Block 3\n0x64e21c\n0x64e297"]
    BB4["Block 4\n0x64e298\n0x64e2a7"]
    BB5["Block 5\n0x64e2a8\n0x64e2db"]
    BB6["Block 6\n0x64e2dc\n0x64e2df"]
    BB7["Block 7\n0x64e2e0\n0x64e2fb"]
    BB8["Block 8\n0x64e2fc\n0x64e333"]
    BB9["Block 9\n0x64e334\n0x64e337"]
    BB10["Block 10\n0x64e338\n0x64e353"]
    BB11["Block 11\n0x64e354\n0x64e38f"]
    BB12["Block 12\n0x64e390\n0x64e393"]
    BB13["Block 13\n0x64e394\n0x64e3af"]
    BB14["Block 14\n0x64e3b0\n0x64e42b"]
    BB15["Block 15\n0x64e42c\n0x64e42f"]
    BB16["Block 16\n0x64e430\n0x64e44b"]
    BB17["Block 17\n0x64e44c\n0x64e4a3"]
    BB18["Block 18\n0x64e4a4\n0x64e4a7"]
    BB19["Block 19\n0x64e4a8\n0x64e617"]
    BB20["Block 20\n0x64e618\n0x64e657"]
    BB21["Block 21\n0x64e658\n0x64e663"]
    BB22["Block 22\n0x64e664\n0x64e687"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64e18c | 0x64e1c7 | 15 |
| 1 | 0x64e1c8 | 0x64e1df | 6 |
| 2 | 0x64e1e0 | 0x64e21b | 15 |
| 3 | 0x64e21c | 0x64e297 | 31 |
| 4 | 0x64e298 | 0x64e2a7 | 4 |
| 5 | 0x64e2a8 | 0x64e2db | 13 |
| 6 | 0x64e2dc | 0x64e2df | 1 |
| 7 | 0x64e2e0 | 0x64e2fb | 7 |
| 8 | 0x64e2fc | 0x64e333 | 14 |
| 9 | 0x64e334 | 0x64e337 | 1 |
| 10 | 0x64e338 | 0x64e353 | 7 |
| 11 | 0x64e354 | 0x64e38f | 15 |
| 12 | 0x64e390 | 0x64e393 | 1 |
| 13 | 0x64e394 | 0x64e3af | 7 |
| 14 | 0x64e3b0 | 0x64e42b | 31 |
| 15 | 0x64e42c | 0x64e42f | 1 |
| 16 | 0x64e430 | 0x64e44b | 7 |
| 17 | 0x64e44c | 0x64e4a3 | 22 |
| 18 | 0x64e4a4 | 0x64e4a7 | 1 |
| 19 | 0x64e4a8 | 0x64e617 | 92 |
| 20 | 0x64e618 | 0x64e657 | 16 |
| 21 | 0x64e658 | 0x64e663 | 3 |
| 22 | 0x64e664 | 0x64e687 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 4 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |
| parameter | ThisCamsTarget | CVector * |
| parameter | SpeedVar | float |
| parameter | TargetOrientation | float |
| parameter | SpeedVarDesired | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000490, 8) |
| global_write | addr: (unique, 0x100006d0, 8) |
| global_write | addr: (unique, 0x100006e8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x64ddfc, 8) |
| call_arg | callee: (ram, 0x64ddfc, 8) |
| call_arg | callee: (ram, 0x64e050, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x100004a8, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x64e050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000530, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000728, 8) |
| global_write | addr: (unique, 0x10000740, 8) |
| call_arg | callee: (ram, 0x64ddfc, 8) |
| call_arg | callee: (ram, 0x64ddfc, 8) |
| call_arg | callee: (ram, 0x64e050, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x10000548, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x64e050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000790, 8) |

## Call Graph

```mermaid
flowchart LR
    Process_FlyBy["Process_FlyBy"]
    Process_FlyBy_caller["Process_FlyBy"]
    Process_FlyBy_caller --> Process_FlyBy
    None_callee[""]
    Process_FlyBy -->|"call"| None_callee
    FindSplinePathPositionVector_callee["FindSplinePathPositionVector"]
    Process_FlyBy -->|"call"| FindSplinePathPositionVector_callee
    FindSplinePathPositionVector_callee["FindSplinePathPositionVector"]
    Process_FlyBy -->|"call"| FindSplinePathPositionVector_callee
    FindSplinePathPositionFloat_callee["FindSplinePathPositionFloat"]
    Process_FlyBy -->|"call"| FindSplinePathPositionFloat_callee
    cosf_callee["cosf"]
    Process_FlyBy -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Process_FlyBy -->|"call"| sinf_callee
    FindSplinePathPositionFloat_callee["FindSplinePathPositionFloat"]
    Process_FlyBy -->|"call"| FindSplinePathPositionFloat_callee
    FindSplinePathPositionVector_callee["FindSplinePathPositionVector"]
    Process_FlyBy -->|"call"| FindSplinePathPositionVector_callee
    FindSplinePathPositionVector_callee["FindSplinePathPositionVector"]
    Process_FlyBy -->|"call"| FindSplinePathPositionVector_callee
    FindSplinePathPositionFloat_callee["FindSplinePathPositionFloat"]
    Process_FlyBy -->|"call"| FindSplinePathPositionFloat_callee
    cosf_callee["cosf"]
    Process_FlyBy -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Process_FlyBy -->|"call"| sinf_callee
    FindSplinePathPositionFloat_callee["FindSplinePathPositionFloat"]
    Process_FlyBy -->|"call"| FindSplinePathPositionFloat_callee
    Normalise_callee["Normalise"]
    Process_FlyBy -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Process_FlyBy -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    Process_FlyBy -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    Process_FlyBy -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_FlyBy` | `CCam` | `0x32e730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x64e29c` | No | No |  |
| `FindSplinePathPositionVector` | `—` | `0x64ddfc` | `0x64e30c` | No | No |  |
| `FindSplinePathPositionVector` | `—` | `0x64ddfc` | `0x64e368` | No | No |  |
| `FindSplinePathPositionFloat` | `—` | `0x64e050` | `0x64e3c0` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x64e3f4` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x64e400` | No | Yes | sinf |
| `FindSplinePathPositionFloat` | `—` | `0x64e050` | `0x64e460` | No | No |  |
| `FindSplinePathPositionVector` | `—` | `0x64ddfc` | `0x64e538` | No | No |  |
| `FindSplinePathPositionVector` | `—` | `0x64ddfc` | `0x64e550` | No | No |  |
| `FindSplinePathPositionFloat` | `—` | `0x64e050` | `0x64e564` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x64e598` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x64e5a4` | No | Yes | sinf |
| `FindSplinePathPositionFloat` | `—` | `0x64e050` | `0x64e5c0` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x64e620` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x64e62c` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x64e640` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x64e654` | No | Yes | Normalise |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `TheCamera.m_arrPathArray[3].m_arr_PathData` | `0xcbb230` | .bss | 436 |
| `TheCamera.m_arrPathArray[1].m_arr_PathData` | `0xcbb220` | .bss | 440 |
| `TheCamera.m_arrPathArray[0].m_arr_PathData` | `0xcbb218` | .bss | 444 |
| `TheCamera.m_arrPathArray[2].m_arr_PathData` | `0xcbb228` | .bss | 80 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948448` | — | — | DATA | No | Yes |
| `0x32e73c` | CCam::Process_FlyBy | CCam | COMPUTED_CALL | Yes | Yes |
| `0x87b210` | — | — | INDIRECTION | No | Yes |
| `0x8db568` | — | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 5 | 0 |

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

