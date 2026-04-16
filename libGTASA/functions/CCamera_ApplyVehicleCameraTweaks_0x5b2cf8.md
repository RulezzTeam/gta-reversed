# Function: `ApplyVehicleCameraTweaks`

> **Qualified Name:** `CCamera::ApplyVehicleCameraTweaks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2cf8` |
| **Signature** | `void ApplyVehicleCameraTweaks(CCamera * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x5b2cf8` .. `0x5b2e3b` |

## Function Metadata

**Comment:**

Camera.cpp:3952
DWARF DIE: 97dc50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ApplyVehicleCameraTweaks(CCamera * this, CVehicle * pVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b2cf8
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ApplyVehicleCameraTweaks(CCamera * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CVehicleCamTweak * | CVehicleCamTweak
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:3952
   DWARF DIE: 97dc50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ApplyVehicleCameraTweaks(CCamera * this, CVehicle * pVehicle) */

void __thiscall CCamera::ApplyVehicleCameraTweaks(CCamera *this,CVehicle *pVehicle)

{
  float fVar1;
  int iVar2;
  CVehicleCamTweak *pCVar3;
  
  if (this->m_VehicleTweakLastModelId ==
      (int)(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex) {
    return;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicleCamTweak * pTweak@[???]
                       Begin: inline void InitCameraVehicleTweaks(CCamera * this) */
  this->m_VehicleTweakLenMod = 1.0;
  this->m_VehicleTweakTargetZMod = 1.0;
  this->m_VehicleTweakPitchMod = 0.0;
  this->m_VehicleTweakLastModelId = -1;
  if (this->m_bInitedVehicleCamTweaks == false) {
                    /* Begin: inline void Set(CVehicleCamTweak * this, int32 mid, float len, float
                       targetZMod, float pitchMod) */
    this->m_VehicleTweaks[1].m_ModelId = -1;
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
    iVar2 = 0x1f5;
    this->m_VehicleTweaks[3].m_PitchMod = 0.0;
    this->m_VehicleTweaks[4].m_LenMod = 1.0;
    this->m_VehicleTweaks[4].m_TargetZMod = 1.0;
                    /* Begin: inline void Set(CVehicleCamTweak * this, int32 mid, float len, float
                       targetZMod, float pitchMod) */
    this->m_VehicleTweaks[4].m_PitchMod = 0.0;
    this->m_VehicleTweaks[0].m_ModelId = 0x1f5;
    this->m_VehicleTweaks[0].m_LenMod = 1.0;
    this->m_VehicleTweaks[0].m_TargetZMod = 1.0;
    this->m_VehicleTweaks[0].m_PitchMod = 0.178997;
    this->m_bInitedVehicleCamTweaks = true;
LAB_005b2da4:
    pCVar3 = this->m_VehicleTweaks;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    if (iVar2 == (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex) goto LAB_005b2e1c;
  }
  else {
    iVar2 = this->m_VehicleTweaks[0].m_ModelId;
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if (-1 < iVar2) goto LAB_005b2da4;
  }
  iVar2 = this->m_VehicleTweaks[1].m_ModelId;
  if ((iVar2 < 0) || (iVar2 != (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex)) {
    iVar2 = this->m_VehicleTweaks[2].m_ModelId;
    if ((iVar2 < 0) || (iVar2 != (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex)) {
      iVar2 = this->m_VehicleTweaks[3].m_ModelId;
      if ((iVar2 < 0) || (iVar2 != (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex)) {
        iVar2 = this->m_VehicleTweaks[4].m_ModelId;
        if (iVar2 < 0) {
          return;
        }
        if (iVar2 != (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex) {
          return;
        }
        pCVar3 = this->m_VehicleTweaks + 4;
      }
      else {
        pCVar3 = this->m_VehicleTweaks + 3;
      }
    }
    else {
      pCVar3 = this->m_VehicleTweaks + 2;
    }
  }
  else {
    pCVar3 = this->m_VehicleTweaks + 1;
  }
LAB_005b2e1c:
  fVar1 = pCVar3->m_LenMod;
  this->m_VehicleTweakLastModelId = iVar2;
  this->m_VehicleTweakLenMod = fVar1;
  this->m_VehicleTweakTargetZMod = pCVar3->m_TargetZMod;
  this->m_VehicleTweakPitchMod = pCVar3->m_PitchMod;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2cf8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5b2cf8` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b2cf8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x1000002e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b2cf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b2cfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5b2cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd88, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b2d00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 7 | `0x5b2d00` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5b2d04` | **CBRANCH** | `` | `(ram, 0x5b2e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5b2d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000437, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 10 | `0x5b2d18` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0xd7c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b2d18` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8), (const, 0xd80, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b2d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 13 | `0x5b2d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000447, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x5b2d1c` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0xd84, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b2d1c` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x4000, 8), (const, 0xd88, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b2d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044f, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 17 | `0x5b2d20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x5b2d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd78, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b2d24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x5b2d24` | **CBRANCH** | `` | `(ram, 0x5b2d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5b2d28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 22 | `0x5b2d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b2d28` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b2d2c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 25 | `0x5b2d2c` | **CBRANCH** | `` | `(ram, 0x5b2db0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5b2d30` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b2d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 28 | `0x5b2d40` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b2d40` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b2d40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000086, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5b2d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000467, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 32 | `0x5b2d44` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b2d44` | **PTRADD** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000457, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5b2d44` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b2d44` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b2d44` | **PTRADD** | `(unique, 0x10000477, 8)` | `(unique, 0x1000046f, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5b2d44` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000477, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b2d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 39 | `0x5b2d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x5b2d4c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5b2d4c` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(unique, 0x100000ae, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5b2d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ee, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b2d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 44 | `0x5b2d50` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5b2d50` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5b2d50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5b2d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 48 | `0x5b2d54` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b2d54` | **PTRADD** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000487, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5b2d54` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x1000048f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b2d54` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b2d54` | **PTRADD** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000049f, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5b2d54` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x100004a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b2d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004af, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 55 | `0x5b2d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x5b2d5c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5b2d5c` | **PTRADD** | `(unique, 0x10000316, 8)` | `(unique, 0x100000e6, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5b2d5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000316, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b2d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 60 | `0x5b2d60` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b2d60` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b2d60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5b2d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c7, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 64 | `0x5b2d64` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b2d64` | **PTRADD** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5b2d64` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100004bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b2d64` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b2d64` | **PTRADD** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004cf, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5b2d64` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b2d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004df, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 71 | `0x5b2d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 72 | `0x5b2d70` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5b2d70` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b2d70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012e, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5b2d74` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1f5, 4)` | Direct copy/assignment of a value |
| 76 | `0x5b2d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x5b2d78` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b2d78` | **PTRADD** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000146, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5b2d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5b2d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f7, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 81 | `0x5b2d7c` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5b2d7c` | **PTRADD** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004e7, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5b2d7c` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x100004ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5b2d7c` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b2d7c` | **PTRADD** | `(unique, 0x10000507, 8)` | `(unique, 0x100004ff, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5b2d7c` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x10000507, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5b2d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050f, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 88 | `0x5b2d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x5b2d88` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5b2d88` | **PTRADD** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000156, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5b2d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5b2d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x1f5, 4)` | Store value to memory address |
| 93 | `0x5b2d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5b2d8c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5b2d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000527, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 96 | `0x5b2d90` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5b2d90` | **PTRADD** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000517, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5b2d90` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x1000051f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5b2d90` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5b2d90` | **PTRADD** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x5b2d90` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000537, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5b2d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 103 | `0x5b2d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e374afd, 4)` | Store value to memory address |
| 104 | `0x5b2d9c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5b2d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000176, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5b2da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 107 | `0x5b2da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd78, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5b2da4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 109 | `0x5b2da4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5b2da4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5b2da4` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5b2da4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000376, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5b2da8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 114 | `0x5b2da8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 115 | `0x5b2dac` | **CBRANCH** | `` | `(ram, 0x5b2e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5b2db0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 117 | `0x5b2db0` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5b2db0` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5b2db0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5b2db4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 121 | `0x5b2db4` | **CBRANCH** | `` | `(ram, 0x5b2dcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5b2db8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 123 | `0x5b2db8` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5b2db8` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5b2db8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000038e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5b2dbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 127 | `0x5b2dbc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x5b2dc0` | **CBRANCH** | `` | `(ram, 0x5b2dcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5b2dc4` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5b2dc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c6, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5b2dc8` | **BRANCH** | `` | `(ram, 0x5b2e1c, 1)` | Unconditional jump to target address |
| 132 | `0x5b2dcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 133 | `0x5b2dcc` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5b2dcc` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5b2dcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d6, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x5b2dd0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 137 | `0x5b2dd0` | **CBRANCH** | `` | `(ram, 0x5b2de8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5b2dd4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 139 | `0x5b2dd4` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5b2dd4` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5b2dd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ae, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5b2dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 143 | `0x5b2dd8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x5b2ddc` | **CBRANCH** | `` | `(ram, 0x5b2de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x5b2de0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b2de0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001fe, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x5b2de4` | **BRANCH** | `` | `(ram, 0x5b2e1c, 1)` | Unconditional jump to target address |
| 148 | `0x5b2de8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8)` | Load value from memory address |
| 149 | `0x5b2de8` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5b2de8` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5b2de8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x5b2dec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 153 | `0x5b2dec` | **CBRANCH** | `` | `(ram, 0x5b2e04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5b2df0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 155 | `0x5b2df0` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5b2df0` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5b2df0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ce, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5b2df4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 159 | `0x5b2df4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 160 | `0x5b2df8` | **CBRANCH** | `` | `(ram, 0x5b2e04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5b2dfc` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5b2dfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000236, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x5b2e00` | **BRANCH** | `` | `(ram, 0x5b2e1c, 1)` | Unconditional jump to target address |
| 164 | `0x5b2e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000256, 8)` | Load value from memory address |
| 165 | `0x5b2e04` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5b2e04` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5b2e04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000246, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x5b2e08` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 169 | `0x5b2e08` | **CBRANCH** | `` | `(ram, 0x5b2e38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5b2e0c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 171 | `0x5b2e0c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5b2e0c` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5b2e0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ee, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5b2e10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 175 | `0x5b2e10` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 176 | `0x5b2e14` | **CBRANCH** | `` | `(ram, 0x5b2e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x5b2e18` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5b2e18` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000026e, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x5b2e1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x5b2e1c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5b2e1c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5b2e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5b2e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 184 | `0x5b2e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd88, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5b2e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 186 | `0x5b2e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd7c, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5b2e28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x5b2e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5b2e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 190 | `0x5b2e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd80, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5b2e30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x5b2e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5b2e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 194 | `0x5b2e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd84, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5b2e38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x5b2e38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 197 | `0x5b2e38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 198 | `0x5b2e38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 533 | 603 | 70 |
| this | (register, 0x4000, 8) | ? | — | 535 | 703 | 168 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 103 | 108 | 5 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 44 | 507 | 463 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 73 | 508 | 435 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 122 | 508 | 386 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 152 | 508 | 356 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 182 | 508 | 326 |
| iVar2 | (register, 0x4040, 4) | ? | — | 106 | 508 | 402 |
| iVar2 | (register, 0x4040, 4) | ? | — | 66 | 508 | 442 |
| iVar2 | (register, 0x4040, 4) | ? | — | 507 | 513 | 6 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 478 | 643 | 165 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 478 | 647 | 169 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 478 | 651 | 173 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 478 | 655 | 177 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 478 | 612 | 134 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 478 | 541 | 63 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x5b2e1c | STORE@0x5b2e20 |
| iVar2 | (register, 0x4040, 4) | 0x5b2da4 | INT_EQUAL@0x5b2da8, MULTIEQUAL@0x5b2e1c |
| pCVar3 | (register, 0x4048, 8) | 0x5b2e1c | PTRSUB@0x5b2e1c, PTRSUB@0x5b2e28, PTRSUB@0x5b2e30 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 89

## Decompiler AST

Nodes: 420 | Edges: 419

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b2cf8 | — |
| block_1 | BlockNode | B1 | 0x5b2e38 | — |
| block_2 | BlockNode | B2 | 0x5b2d08 | — |
| block_3 | BlockNode | B3 | 0x5b2d38 | — |
| block_4 | BlockNode | B4 | 0x5b2d28 | — |
| block_5 | BlockNode | B5 | 0x5b2da4 | — |
| block_6 | BlockNode | B6 | 0x5b2db0 | — |
| block_7 | BlockNode | B7 | 0x5b2db8 | — |
| block_8 | BlockNode | B8 | 0x5b2dcc | — |
| block_9 | BlockNode | B9 | 0x5b2dd4 | — |
| block_10 | BlockNode | B10 | 0x5b2de8 | — |
| block_11 | BlockNode | B11 | 0x5b2df0 | — |
| block_12 | BlockNode | B12 | 0x5b2e04 | — |
| block_13 | BlockNode | B13 | 0x5b2e38 | — |
| block_14 | BlockNode | B14 | 0x5b2e0c | — |
| block_15 | BlockNode | B15 | 0x5b2e38 | — |
| block_16 | BlockNode | B16 | 0x5b2e18 | — |
| block_17 | BlockNode | B17 | 0x5b2dfc | — |
| block_18 | BlockNode | B18 | 0x5b2de0 | — |
| block_19 | BlockNode | B19 | 0x5b2dc4 | — |
| block_20 | BlockNode | B20 | 0x5b2e1c | — |
| stmt_0 | StmtNode | load | 0x5b2cf8 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b2cf8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b2cf8 | 2 |
| expr_5 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x1000002e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b2cf8 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b6, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5b2cfc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b2cfc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd88, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b2d00 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b2d00 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x5b2d04 | 8 |
| expr_17 | ExprNode | None (ram, 0x5b2e38, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | store | 0x5b2d18 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000437, 8), (const, 0x3f800000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b2d18 | 10 |
| expr_21 | ExprNode | (unique, 0x10000437, 8) (register, 0x4000, 8), (const, 0xd7c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b2d18 | 11 |
| expr_23 | ExprNode | (unique, 0x1000043f, 8) (register, 0x4000, 8), (const, 0xd80, 8) | — | — |
| stmt_24 | StmtNode | store | 0x5b2d18 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | store | 0x5b2d1c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000447, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b2d1c | 14 |
| expr_29 | ExprNode | (unique, 0x10000447, 8) (register, 0x4000, 8), (const, 0xd84, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b2d1c | 15 |
| expr_31 | ExprNode | (unique, 0x1000044f, 8) (register, 0x4000, 8), (const, 0xd88, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5b2d1c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044f, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | load | 0x5b2d20 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b2d20 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd78, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b2d24 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5b2d24 | 20 |
| expr_41 | ExprNode | None (ram, 0x5b2d38, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5b2d28 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b2d28 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b2d28 | 23 |
| expr_47 | ExprNode | (unique, 0x10000066, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b2d2c | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5b2d2c | 25 |
| expr_51 | ExprNode | None (ram, 0x5b2db0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b2d30 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5b2d40 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b2d40 | 28 |
| expr_57 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b2d40 | 29 |
| expr_59 | ExprNode | (unique, 0x10000096, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b2d40 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000086, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5b2d44 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000467, 8), (const, 0x3f800000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b2d44 | 32 |
| expr_65 | ExprNode | (unique, 0x10000457, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b2d44 | 33 |
| expr_67 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x10000457, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x5b2d44 | 34 |
| expr_69 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b2d44 | 35 |
| expr_71 | ExprNode | (unique, 0x1000046f, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b2d44 | 36 |
| expr_73 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000046f, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x5b2d44 | 37 |
| expr_75 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000477, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5b2d44 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x3f800000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x5b2d4c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b2d4c | 40 |
| expr_81 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b2d4c | 41 |
| expr_83 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100000ae, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x5b2d4c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ee, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5b2d50 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b2d50 | 44 |
| expr_89 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b2d50 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ce, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b2d50 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5b2d54 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0x3f800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b2d54 | 48 |
| expr_97 | ExprNode | (unique, 0x10000487, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b2d54 | 49 |
| expr_99 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000487, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x5b2d54 | 50 |
| expr_101 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000048f, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b2d54 | 51 |
| expr_103 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b2d54 | 52 |
| expr_105 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x1000049f, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | assignment | 0x5b2d54 | 53 |
| expr_107 | ExprNode | (unique, 0x100004af, 8) (unique, 0x100004a7, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5b2d54 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004af, 8), (const, 0x3f800000, 4) | — | — |
| stmt_110 | StmtNode | store | 0x5b2d5c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b2d5c | 56 |
| expr_113 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b2d5c | 57 |
| expr_115 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100000e6, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | assignment | 0x5b2d5c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000316, 8), (const, 0xc, 8) | — | — |
| stmt_118 | StmtNode | store | 0x5b2d60 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b2d60 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b2d60 | 61 |
| expr_123 | ExprNode | (unique, 0x10000106, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b2d60 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | store | 0x5b2d64 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c7, 8), (const, 0x3f800000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b2d64 | 64 |
| expr_129 | ExprNode | (unique, 0x100004b7, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b2d64 | 65 |
| expr_131 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100004b7, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x5b2d64 | 66 |
| expr_133 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100004bf, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b2d64 | 67 |
| expr_135 | ExprNode | (unique, 0x100004cf, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b2d64 | 68 |
| expr_137 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x100004cf, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x5b2d64 | 69 |
| expr_139 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100004d7, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5b2d64 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004df, 8), (const, 0x3f800000, 4) | — | — |
| stmt_142 | StmtNode | store | 0x5b2d70 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b2d70 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b2d70 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b2d70 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012e, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b2d74 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (const, 0x1f5, 4) | — | — |
| stmt_152 | StmtNode | store | 0x5b2d78 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b2d78 | 77 |
| expr_155 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b2d78 | 78 |
| expr_157 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000146, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_158 | StmtNode | assignment | 0x5b2d78 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034e, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | store | 0x5b2d7c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f7, 8), (const, 0x3f800000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b2d7c | 81 |
| expr_163 | ExprNode | (unique, 0x100004e7, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b2d7c | 82 |
| expr_165 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x100004e7, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | assignment | 0x5b2d7c | 83 |
| expr_167 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x100004ef, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b2d7c | 84 |
| expr_169 | ExprNode | (unique, 0x100004ff, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b2d7c | 85 |
| expr_171 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100004ff, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | assignment | 0x5b2d7c | 86 |
| expr_173 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x10000507, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x5b2d7c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050f, 8), (const, 0x3f800000, 4) | — | — |
| stmt_176 | StmtNode | store | 0x5b2d88 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b2d88 | 89 |
| expr_179 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b2d88 | 90 |
| expr_181 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000156, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x5b2d88 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035e, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5b2d8c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x1f5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b2d8c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b2d8c | 94 |
| expr_189 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | store | 0x5b2d90 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000527, 8), (const, 0x3f800000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b2d90 | 96 |
| expr_193 | ExprNode | (unique, 0x10000517, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b2d90 | 97 |
| expr_195 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x10000517, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | assignment | 0x5b2d90 | 98 |
| expr_197 | ExprNode | (unique, 0x10000527, 8) (unique, 0x1000051f, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b2d90 | 99 |
| expr_199 | ExprNode | (unique, 0x1000052f, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b2d90 | 100 |
| expr_201 | ExprNode | (unique, 0x10000537, 8) (unique, 0x1000052f, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_202 | StmtNode | assignment | 0x5b2d90 | 101 |
| expr_203 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x10000537, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x5b2d90 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053f, 8), (const, 0x3f800000, 4) | — | — |
| stmt_206 | StmtNode | store | 0x5b2d9c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e374afd, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b2d9c | 104 |
| expr_209 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b2d9c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000176, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | store | 0x5b2da0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b2da0 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd78, 8) | — | — |
| stmt_216 | StmtNode | load | 0x5b2da4 | 108 |
| expr_217 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b2da4 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b2da4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b2da4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000376, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b2da4 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000376, 8), (const, 0x32, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b2da8 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b2da8 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x5b2dac | 115 |
| expr_231 | ExprNode | None (ram, 0x5b2e1c, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | load | 0x5b2db0 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5b2db0 | 117 |
| expr_235 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b2db0 | 118 |
| expr_237 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b2db0 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b2db4 | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x5b2db4 | 121 |
| expr_243 | ExprNode | None (ram, 0x5b2dcc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | load | 0x5b2db8 | 122 |
| expr_245 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b2db8 | 123 |
| expr_247 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b2db8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b2db8 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000038e, 8), (const, 0x32, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b2dbc | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b2dbc | 127 |
| expr_255 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_256 | StmtNode | branch | 0x5b2dc0 | 128 |
| expr_257 | ExprNode | None (ram, 0x5b2dcc, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b2dc4 | 129 |
| expr_259 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5b2dc4 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c6, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x5b2dc8 | 131 |
| expr_263 | ExprNode | None (ram, 0x5b2e1c, 1) | — | — |
| stmt_264 | StmtNode | load | 0x5b2dcc | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b2dcc | 133 |
| expr_267 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b2dcc | 134 |
| expr_269 | ExprNode | (unique, 0x100001e6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5b2dcc | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d6, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b2dd0 | 136 |
| expr_273 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x5b2dd0 | 137 |
| expr_275 | ExprNode | None (ram, 0x5b2de8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_276 | StmtNode | load | 0x5b2dd4 | 138 |
| expr_277 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b2dd4 | 139 |
| expr_279 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b2dd4 | 140 |
| expr_281 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b2dd4 | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003ae, 8), (const, 0x32, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b2dd8 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b2dd8 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_288 | StmtNode | branch | 0x5b2ddc | 144 |
| expr_289 | ExprNode | None (ram, 0x5b2de8, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b2de0 | 145 |
| expr_291 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b2de0 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fe, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x5b2de4 | 147 |
| expr_295 | ExprNode | None (ram, 0x5b2e1c, 1) | — | — |
| stmt_296 | StmtNode | load | 0x5b2de8 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000021e, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b2de8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b2de8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000021e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b2de8 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020e, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b2dec | 152 |
| expr_305 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x5b2dec | 153 |
| expr_307 | ExprNode | None (ram, 0x5b2e04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_308 | StmtNode | load | 0x5b2df0 | 154 |
| expr_309 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b2df0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000226, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b2df0 | 156 |
| expr_313 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b2df0 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003ce, 8), (const, 0x32, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b2df4 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b2df4 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_320 | StmtNode | branch | 0x5b2df8 | 160 |
| expr_321 | ExprNode | None (ram, 0x5b2e04, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b2dfc | 161 |
| expr_323 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b2dfc | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000236, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x5b2e00 | 163 |
| expr_327 | ExprNode | None (ram, 0x5b2e1c, 1) | — | — |
| stmt_328 | StmtNode | load | 0x5b2e04 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000256, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b2e04 | 165 |
| expr_331 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b2e04 | 166 |
| expr_333 | ExprNode | (unique, 0x10000256, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b2e04 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000246, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b2e08 | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x5b2e08 | 169 |
| expr_339 | ExprNode | None (ram, 0x5b2e38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | load | 0x5b2e0c | 170 |
| expr_341 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5b2e0c | 171 |
| expr_343 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5b2e0c | 172 |
| expr_345 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5b2e0c | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003ee, 8), (const, 0x32, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b2e10 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b2e10 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_352 | StmtNode | branch | 0x5b2e14 | 176 |
| expr_353 | ExprNode | None (ram, 0x5b2e38, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5b2e18 | 177 |
| expr_355 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5b2e18 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026e, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | load | 0x5b2e1c | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b2e1c | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_362 | StmtNode | assignment | 0x5b2e1c | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0... | — | — |
| stmt_364 | StmtNode | assignment | 0x5b2e1c | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | store | 0x5b2e20 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b2e20 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd88, 8) | — | — |
| stmt_370 | StmtNode | store | 0x5b2e24 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b2e24 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd7c, 8) | — | — |
| stmt_374 | StmtNode | load | 0x5b2e28 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b2e28 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | store | 0x5b2e2c | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b2e2c | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd80, 8) | — | — |
| stmt_382 | StmtNode | load | 0x5b2e30 | 191 |
| expr_383 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b2e30 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_386 | StmtNode | store | 0x5b2e34 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b2e34 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd84, 8) | — | — |
| stmt_390 | StmtNode | return | 0x5b2e38 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | return | 0x5b2e38 | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | return | 0x5b2e38 | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | return | 0x5b2e38 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b2cf8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5b2cf8 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5b2cf8 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x1000002e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b2cf8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b6, 8), (const, 0x32, 8) | inferred |
| 4 | 0x5b2cfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5b2cfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd88, 8) | inferred |
| 6 | 0x5b2d00 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 7 | 0x5b2d00 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 8 | 0x5b2d04 | if ((register, 0x108, 1)) goto (ram, 0x5b2e38, 1) |  | (ram, 0x5b2e38, 1), (register, 0x108, 1) | inferred |
| 9 | 0x5b2d18 | *((unique, 0x10000437, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000437, 8), (const, 0x3f800000, 4) | exact |
| 10 | 0x5b2d18 | (unique, 0x10000437, 8) = ptrsub((register, 0x4000, 8), (const, 0xd7c, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8), (const, 0xd7c, 8) | inferred |
| 11 | 0x5b2d18 | (unique, 0x1000043f, 8) = ptrsub((register, 0x4000, 8), (const, 0xd80, 8)) | (unique, 0x1000043f, 8) | (register, 0x4000, 8), (const, 0xd80, 8) | inferred |
| 12 | 0x5b2d18 | *((unique, 0x1000043f, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x3f800000, 4) | exact |
| 13 | 0x5b2d1c | *((unique, 0x10000447, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000447, 8), (const, 0x0, 4) | exact |
| 14 | 0x5b2d1c | (unique, 0x10000447, 8) = ptrsub((register, 0x4000, 8), (const, 0xd84, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0xd84, 8) | inferred |
| 15 | 0x5b2d1c | (unique, 0x1000044f, 8) = ptrsub((register, 0x4000, 8), (const, 0xd88, 8)) | (unique, 0x1000044f, 8) | (register, 0x4000, 8), (const, 0xd88, 8) | inferred |
| 16 | 0x5b2d1c | *((unique, 0x1000044f, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044f, 8), (const, 0xffffffff, 4) | exact |
| 17 | 0x5b2d20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x5b2d20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd78, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd78, 8) | inferred |
| 19 | 0x5b2d24 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x5b2d24 | if ((unique, 0x31500, 1)) goto (ram, 0x5b2d38, 1) |  | (ram, 0x5b2d38, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x5b2d28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 22 | 0x5b2d28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 23 | 0x5b2d28 | (unique, 0x10000066, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5b2d2c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x5b2d2c | if ((unique, 0x30c00, 1)) goto (ram, 0x5b2db0, 1) |  | (ram, 0x5b2db0, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x5b2d30 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 27 | 0x5b2d40 | *((unique, 0x10000096, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (const, 0xffffffff, 4) | exact |
| 28 | 0x5b2d40 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 29 | 0x5b2d40 | (unique, 0x10000096, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5b2d40 | (unique, 0xc000, 8) = ptradd((unique, 0x10000086, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000086, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 31 | 0x5b2d44 | *((unique, 0x10000467, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000467, 8), (const, 0x3f800000, 4) | exact |
| 32 | 0x5b2d44 | (unique, 0x10000457, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000457, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 33 | 0x5b2d44 | (unique, 0x1000045f, 8) = ptradd((unique, 0x10000457, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000457, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x5b2d44 | (unique, 0x10000467, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x4, 8)) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (const, 0x4, 8) | inferred |
| 35 | 0x5b2d44 | (unique, 0x1000046f, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000046f, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 36 | 0x5b2d44 | (unique, 0x10000477, 8) = ptradd((unique, 0x1000046f, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000046f, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 37 | 0x5b2d44 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x8, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000477, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5b2d44 | *((unique, 0x1000047f, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x3f800000, 4) | exact |
| 39 | 0x5b2d4c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 40 | 0x5b2d4c | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 41 | 0x5b2d4c | (unique, 0x100002ee, 8) = ptradd((unique, 0x100000ae, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100000ae, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 42 | 0x5b2d4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ee, 8), (const, 0xc, 8) | inferred |
| 43 | 0x5b2d50 | *((unique, 0x100000ce, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0xffffffff, 4) | exact |
| 44 | 0x5b2d50 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 45 | 0x5b2d50 | (unique, 0x100000ce, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5b2d50 | (unique, 0xc000, 8) = ptradd((unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 47 | 0x5b2d54 | *((unique, 0x10000497, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0x3f800000, 4) | exact |
| 48 | 0x5b2d54 | (unique, 0x10000487, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000487, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 49 | 0x5b2d54 | (unique, 0x1000048f, 8) = ptradd((unique, 0x10000487, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000487, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 50 | 0x5b2d54 | (unique, 0x10000497, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x4, 8)) | (unique, 0x10000497, 8) | (unique, 0x1000048f, 8), (const, 0x4, 8) | inferred |
| 51 | 0x5b2d54 | (unique, 0x1000049f, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000049f, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 52 | 0x5b2d54 | (unique, 0x100004a7, 8) = ptradd((unique, 0x1000049f, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000049f, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 53 | 0x5b2d54 | (unique, 0x100004af, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x8, 8)) | (unique, 0x100004af, 8) | (unique, 0x100004a7, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5b2d54 | *((unique, 0x100004af, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004af, 8), (const, 0x3f800000, 4) | exact |
| 55 | 0x5b2d5c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 56 | 0x5b2d5c | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 57 | 0x5b2d5c | (unique, 0x10000316, 8) = ptradd((unique, 0x100000e6, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000316, 8) | (unique, 0x100000e6, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 58 | 0x5b2d5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000316, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000316, 8), (const, 0xc, 8) | inferred |
| 59 | 0x5b2d60 | *((unique, 0x10000106, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0xffffffff, 4) | exact |
| 60 | 0x5b2d60 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 61 | 0x5b2d60 | (unique, 0x10000106, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5b2d60 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f6, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 63 | 0x5b2d64 | *((unique, 0x100004c7, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c7, 8), (const, 0x3f800000, 4) | exact |
| 64 | 0x5b2d64 | (unique, 0x100004b7, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100004b7, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 65 | 0x5b2d64 | (unique, 0x100004bf, 8) = ptradd((unique, 0x100004b7, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100004b7, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 66 | 0x5b2d64 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x4, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100004bf, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5b2d64 | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 68 | 0x5b2d64 | (unique, 0x100004d7, 8) = ptradd((unique, 0x100004cf, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100004cf, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 69 | 0x5b2d64 | (unique, 0x100004df, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x8, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004d7, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5b2d64 | *((unique, 0x100004df, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004df, 8), (const, 0x3f800000, 4) | exact |
| 71 | 0x5b2d70 | *((unique, 0x1000013e, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0xffffffff, 4) | exact |
| 72 | 0x5b2d70 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 73 | 0x5b2d70 | (unique, 0x1000013e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5b2d70 | (unique, 0xc000, 8) = ptradd((unique, 0x1000012e, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012e, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 75 | 0x5b2d74 | (register, 0x4040, 4) = copy((const, 0x1f5, 4)) | (register, 0x4040, 4) | (const, 0x1f5, 4) | inferred |
| 76 | 0x5b2d78 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 77 | 0x5b2d78 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 78 | 0x5b2d78 | (unique, 0x1000034e, 8) = ptradd((unique, 0x10000146, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000146, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 79 | 0x5b2d78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034e, 8), (const, 0xc, 8) | inferred |
| 80 | 0x5b2d7c | *((unique, 0x100004f7, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f7, 8), (const, 0x3f800000, 4) | exact |
| 81 | 0x5b2d7c | (unique, 0x100004e7, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100004e7, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 82 | 0x5b2d7c | (unique, 0x100004ef, 8) = ptradd((unique, 0x100004e7, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100004ef, 8) | (unique, 0x100004e7, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 83 | 0x5b2d7c | (unique, 0x100004f7, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x4, 8)) | (unique, 0x100004f7, 8) | (unique, 0x100004ef, 8), (const, 0x4, 8) | inferred |
| 84 | 0x5b2d7c | (unique, 0x100004ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100004ff, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 85 | 0x5b2d7c | (unique, 0x10000507, 8) = ptradd((unique, 0x100004ff, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000507, 8) | (unique, 0x100004ff, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 86 | 0x5b2d7c | (unique, 0x1000050f, 8) = ptrsub((unique, 0x10000507, 8), (const, 0x8, 8)) | (unique, 0x1000050f, 8) | (unique, 0x10000507, 8), (const, 0x8, 8) | inferred |
| 87 | 0x5b2d7c | *((unique, 0x1000050f, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050f, 8), (const, 0x3f800000, 4) | exact |
| 88 | 0x5b2d88 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 89 | 0x5b2d88 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 90 | 0x5b2d88 | (unique, 0x1000035e, 8) = ptradd((unique, 0x10000156, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000156, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 91 | 0x5b2d88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035e, 8), (const, 0xc, 8) | inferred |
| 92 | 0x5b2d8c | *((unique, 0x1000016e, 8)) = (const, 0x1f5, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x1f5, 4) | exact |
| 93 | 0x5b2d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 94 | 0x5b2d8c | (unique, 0x1000016e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5b2d90 | *((unique, 0x10000527, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000527, 8), (const, 0x3f800000, 4) | exact |
| 96 | 0x5b2d90 | (unique, 0x10000517, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000517, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 97 | 0x5b2d90 | (unique, 0x1000051f, 8) = ptradd((unique, 0x10000517, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000517, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 98 | 0x5b2d90 | (unique, 0x10000527, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x4, 8)) | (unique, 0x10000527, 8) | (unique, 0x1000051f, 8), (const, 0x4, 8) | inferred |
| 99 | 0x5b2d90 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000052f, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 100 | 0x5b2d90 | (unique, 0x10000537, 8) = ptradd((unique, 0x1000052f, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10000537, 8) | (unique, 0x1000052f, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 101 | 0x5b2d90 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x8, 8)) | (unique, 0x1000053f, 8) | (unique, 0x10000537, 8), (const, 0x8, 8) | inferred |
| 102 | 0x5b2d90 | *((unique, 0x1000053f, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053f, 8), (const, 0x3f800000, 4) | exact |
| 103 | 0x5b2d9c | *((unique, 0xc000, 8)) = (const, 0x3e374afd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e374afd, 4) | exact |
| 104 | 0x5b2d9c | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 105 | 0x5b2d9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000176, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000176, 8), (const, 0xc, 8) | inferred |
| 106 | 0x5b2da0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 107 | 0x5b2da0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd78, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd78, 8) | inferred |
| 108 | 0x5b2da4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 109 | 0x5b2da4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 110 | 0x5b2da4 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5b2da4 | (unique, 0x10000376, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5b2da4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000376, 8), (const, 0x32, 8) | inferred |
| 113 | 0x5b2da8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 114 | 0x5b2da8 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 115 | 0x5b2dac | if ((register, 0x108, 1)) goto (ram, 0x5b2e1c, 1) |  | (ram, 0x5b2e1c, 1), (register, 0x108, 1) | inferred |
| 116 | 0x5b2db0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 117 | 0x5b2db0 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 118 | 0x5b2db0 | (unique, 0x100001ae, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5b2db0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000019e, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 120 | 0x5b2db4 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x5b2db4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b2dcc, 1) |  | (ram, 0x5b2dcc, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x5b2db8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 123 | 0x5b2db8 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5b2db8 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5b2db8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000038e, 8), (const, 0x32, 8) | inferred |
| 126 | 0x5b2dbc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 127 | 0x5b2dbc | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 128 | 0x5b2dc0 | if ((register, 0x108, 1)) goto (ram, 0x5b2dcc, 1) |  | (ram, 0x5b2dcc, 1), (register, 0x108, 1) | inferred |
| 129 | 0x5b2dc4 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 130 | 0x5b2dc4 | (unique, 0x23700, 8) = ptradd((unique, 0x100001c6, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c6, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 131 | 0x5b2dc8 | branch((ram, 0x5b2e1c, 1)) |  | (ram, 0x5b2e1c, 1) | inferred |
| 132 | 0x5b2dcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 133 | 0x5b2dcc | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 134 | 0x5b2dcc | (unique, 0x100001e6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5b2dcc | (unique, 0xc000, 8) = ptradd((unique, 0x100001d6, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d6, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 136 | 0x5b2dd0 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 137 | 0x5b2dd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b2de8, 1) |  | (ram, 0x5b2de8, 1), (unique, 0x30c00, 1) | inferred |
| 138 | 0x5b2dd4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 139 | 0x5b2dd4 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5b2dd4 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5b2dd4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ae, 8), (const, 0x32, 8) | inferred |
| 142 | 0x5b2dd8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 143 | 0x5b2dd8 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 144 | 0x5b2ddc | if ((register, 0x108, 1)) goto (ram, 0x5b2de8, 1) |  | (ram, 0x5b2de8, 1), (register, 0x108, 1) | inferred |
| 145 | 0x5b2de0 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 146 | 0x5b2de0 | (unique, 0x23700, 8) = ptradd((unique, 0x100001fe, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fe, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 147 | 0x5b2de4 | branch((ram, 0x5b2e1c, 1)) |  | (ram, 0x5b2e1c, 1) | inferred |
| 148 | 0x5b2de8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000021e, 8) | exact |
| 149 | 0x5b2de8 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 150 | 0x5b2de8 | (unique, 0x1000021e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5b2de8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000020e, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 152 | 0x5b2dec | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x5b2dec | if ((unique, 0x30c00, 1)) goto (ram, 0x5b2e04, 1) |  | (ram, 0x5b2e04, 1), (unique, 0x30c00, 1) | inferred |
| 154 | 0x5b2df0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 155 | 0x5b2df0 | (unique, 0x10000226, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5b2df0 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5b2df0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ce, 8), (const, 0x32, 8) | inferred |
| 158 | 0x5b2df4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 159 | 0x5b2df4 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 160 | 0x5b2df8 | if ((register, 0x108, 1)) goto (ram, 0x5b2e04, 1) |  | (ram, 0x5b2e04, 1), (register, 0x108, 1) | inferred |
| 161 | 0x5b2dfc | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 162 | 0x5b2dfc | (unique, 0x23700, 8) = ptradd((unique, 0x10000236, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000236, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 163 | 0x5b2e00 | branch((ram, 0x5b2e1c, 1)) |  | (ram, 0x5b2e1c, 1) | inferred |
| 164 | 0x5b2e04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000256, 8) | exact |
| 165 | 0x5b2e04 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 166 | 0x5b2e04 | (unique, 0x10000256, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5b2e04 | (unique, 0xc000, 8) = ptradd((unique, 0x10000246, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000246, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 168 | 0x5b2e08 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 169 | 0x5b2e08 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b2e38, 1) |  | (ram, 0x5b2e38, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x5b2e0c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 171 | 0x5b2e0c | (unique, 0x1000025e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5b2e0c | (unique, 0x100003ee, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5b2e0c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ee, 8), (const, 0x32, 8) | inferred |
| 174 | 0x5b2e10 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 175 | 0x5b2e10 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 176 | 0x5b2e14 | if ((register, 0x108, 1)) goto (ram, 0x5b2e38, 1) |  | (ram, 0x5b2e38, 1), (register, 0x108, 1) | inferred |
| 177 | 0x5b2e18 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 178 | 0x5b2e18 | (unique, 0x23700, 8) = ptradd((unique, 0x1000026e, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026e, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 179 | 0x5b2e1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x5b2e1c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 181 | 0x5b2e1c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), ... | inferred |
| 182 | 0x5b2e1c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 183 | 0x5b2e20 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 184 | 0x5b2e20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd88, 8) | inferred |
| 185 | 0x5b2e24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 186 | 0x5b2e24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd7c, 8) | inferred |
| 187 | 0x5b2e28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x5b2e28 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 189 | 0x5b2e2c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 190 | 0x5b2e2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd80, 8) | inferred |
| 191 | 0x5b2e30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x5b2e30 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 193 | 0x5b2e34 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 194 | 0x5b2e34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd84, 8) | inferred |
| 195 | 0x5b2e38 | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x5b2e38 | return  |  | (const, 0x0, 8) | inferred |
| 197 | 0x5b2e38 | return  |  | (const, 0x0, 8) | inferred |
| 198 | 0x5b2e38 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2cf8\n0x5b2d04"]
    BB1["Block 1\n0x5b2e38\n0x5b2e38"]
    BB2["Block 2\n0x5b2d08\n0x5b2d24"]
    BB3["Block 3\n0x5b2d38\n0x5b2da0"]
    BB4["Block 4\n0x5b2d28\n0x5b2d2c"]
    BB5["Block 5\n0x5b2da4\n0x5b2dac"]
    BB6["Block 6\n0x5b2db0\n0x5b2db4"]
    BB7["Block 7\n0x5b2db8\n0x5b2dc0"]
    BB8["Block 8\n0x5b2dcc\n0x5b2dd0"]
    BB9["Block 9\n0x5b2dd4\n0x5b2ddc"]
    BB10["Block 10\n0x5b2de8\n0x5b2dec"]
    BB11["Block 11\n0x5b2df0\n0x5b2df8"]
    BB12["Block 12\n0x5b2e04\n0x5b2e08"]
    BB13["Block 13\n0x5b2e38\n0x5b2e38"]
    BB14["Block 14\n0x5b2e0c\n0x5b2e14"]
    BB15["Block 15\n0x5b2e38\n0x5b2e38"]
    BB16["Block 16\n0x5b2e18\n0x5b2e18"]
    BB17["Block 17\n0x5b2dfc\n0x5b2e00"]
    BB18["Block 18\n0x5b2de0\n0x5b2de4"]
    BB19["Block 19\n0x5b2dc4\n0x5b2dc8"]
    BB20["Block 20\n0x5b2e1c\n0x5b2e38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2cf8 | 0x5b2d04 | 0 | 2 |
| 1 | 0x5b2e38 | 0x5b2e38 | 1 | 0 |
| 2 | 0x5b2d08 | 0x5b2d24 | 1 | 2 |
| 3 | 0x5b2d38 | 0x5b2da0 | 1 | 1 |
| 4 | 0x5b2d28 | 0x5b2d2c | 1 | 2 |
| 5 | 0x5b2da4 | 0x5b2dac | 2 | 2 |
| 6 | 0x5b2db0 | 0x5b2db4 | 2 | 2 |
| 7 | 0x5b2db8 | 0x5b2dc0 | 1 | 2 |
| 8 | 0x5b2dcc | 0x5b2dd0 | 2 | 2 |
| 9 | 0x5b2dd4 | 0x5b2ddc | 1 | 2 |
| 10 | 0x5b2de8 | 0x5b2dec | 2 | 2 |
| 11 | 0x5b2df0 | 0x5b2df8 | 1 | 2 |
| 12 | 0x5b2e04 | 0x5b2e08 | 2 | 2 |
| 13 | 0x5b2e38 | 0x5b2e38 | 1 | 0 |
| 14 | 0x5b2e0c | 0x5b2e14 | 1 | 2 |
| 15 | 0x5b2e38 | 0x5b2e38 | 1 | 0 |
| 16 | 0x5b2e18 | 0x5b2e18 | 1 | 1 |
| 17 | 0x5b2dfc | 0x5b2e00 | 1 | 1 |
| 18 | 0x5b2de0 | 0x5b2de4 | 1 | 1 |
| 19 | 0x5b2dc4 | 0x5b2dc8 | 1 | 1 |
| 20 | 0x5b2e1c | 0x5b2e38 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2cf8\n0x5b2d07"]
    BB1["Block 1\n0x5b2d08\n0x5b2d27"]
    BB2["Block 2\n0x5b2d28\n0x5b2d2f"]
    BB3["Block 3\n0x5b2d30\n0x5b2d37"]
    BB4["Block 4\n0x5b2d38\n0x5b2da3"]
    BB5["Block 5\n0x5b2da4\n0x5b2daf"]
    BB6["Block 6\n0x5b2db0\n0x5b2db7"]
    BB7["Block 7\n0x5b2db8\n0x5b2dc3"]
    BB8["Block 8\n0x5b2dc4\n0x5b2dcb"]
    BB9["Block 9\n0x5b2dcc\n0x5b2dd3"]
    BB10["Block 10\n0x5b2dd4\n0x5b2ddf"]
    BB11["Block 11\n0x5b2de0\n0x5b2de7"]
    BB12["Block 12\n0x5b2de8\n0x5b2def"]
    BB13["Block 13\n0x5b2df0\n0x5b2dfb"]
    BB14["Block 14\n0x5b2dfc\n0x5b2e03"]
    BB15["Block 15\n0x5b2e04\n0x5b2e0b"]
    BB16["Block 16\n0x5b2e0c\n0x5b2e17"]
    BB17["Block 17\n0x5b2e18\n0x5b2e1b"]
    BB18["Block 18\n0x5b2e1c\n0x5b2e37"]
    BB19["Block 19\n0x5b2e38\n0x5b2e3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b2cf8 | 0x5b2d07 | 4 |
| 1 | 0x5b2d08 | 0x5b2d27 | 8 |
| 2 | 0x5b2d28 | 0x5b2d2f | 2 |
| 3 | 0x5b2d30 | 0x5b2d37 | 2 |
| 4 | 0x5b2d38 | 0x5b2da3 | 27 |
| 5 | 0x5b2da4 | 0x5b2daf | 3 |
| 6 | 0x5b2db0 | 0x5b2db7 | 2 |
| 7 | 0x5b2db8 | 0x5b2dc3 | 3 |
| 8 | 0x5b2dc4 | 0x5b2dcb | 2 |
| 9 | 0x5b2dcc | 0x5b2dd3 | 2 |
| 10 | 0x5b2dd4 | 0x5b2ddf | 3 |
| 11 | 0x5b2de0 | 0x5b2de7 | 2 |
| 12 | 0x5b2de8 | 0x5b2def | 2 |
| 13 | 0x5b2df0 | 0x5b2dfb | 3 |
| 14 | 0x5b2dfc | 0x5b2e03 | 2 |
| 15 | 0x5b2e04 | 0x5b2e0b | 2 |
| 16 | 0x5b2e0c | 0x5b2e17 | 3 |
| 17 | 0x5b2e18 | 0x5b2e1b | 1 |
| 18 | 0x5b2e1c | 0x5b2e37 | 7 |
| 19 | 0x5b2e38 | 0x5b2e3b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 14 |
| 0 | 15 |
| 14 | 16 |
| 11 | 17 |
| 9 | 18 |
| 7 | 19 |
| 2 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000437, 8) |
| global_write | addr: (unique, 0x1000043f, 8) |
| global_write | addr: (unique, 0x10000447, 8) |
| global_write | addr: (unique, 0x1000044f, 8) |
| global_write | addr: (unique, 0x10000096, 8) |
| global_write | addr: (unique, 0x10000467, 8) |
| global_write | addr: (unique, 0x1000047f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000ce, 8) |
| global_write | addr: (unique, 0x10000497, 8) |
| global_write | addr: (unique, 0x100004af, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| global_write | addr: (unique, 0x100004c7, 8) |
| global_write | addr: (unique, 0x100004df, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004f7, 8) |
| global_write | addr: (unique, 0x1000050f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0x10000527, 8) |
| global_write | addr: (unique, 0x1000053f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyVehicleCameraTweaks["ApplyVehicleCameraTweaks"]
    Process_FollowCar_SA_caller["Process_FollowCar_SA"]
    Process_FollowCar_SA_caller --> ApplyVehicleCameraTweaks
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_FollowCar_SA` | `CCam` | `0x59fd38` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b50` | — | — | INDIRECTION | No | Yes |
| `0x8ccde8` | — | — | DATA | No | Yes |
| `0x59fe14` | CCam::Process_FollowCar_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |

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
