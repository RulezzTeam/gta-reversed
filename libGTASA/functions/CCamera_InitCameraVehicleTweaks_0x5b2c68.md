# Function: `InitCameraVehicleTweaks`

> **Qualified Name:** `CCamera::InitCameraVehicleTweaks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2c68` |
| **Signature** | `void InitCameraVehicleTweaks(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x5b2c68` .. `0x5b2cf7` |

## Function Metadata

**Comment:**

Camera.cpp:3926
DWARF DIE: 97db99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InitCameraVehicleTweaks(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b2c68
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void InitCameraVehicleTweaks(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:3926
   DWARF DIE: 97db99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InitCameraVehicleTweaks(CCamera * this) */

void __thiscall CCamera::InitCameraVehicleTweaks(CCamera *this)

{
  this->m_VehicleTweakLenMod = 1.0;
  this->m_VehicleTweakTargetZMod = 1.0;
  this->m_VehicleTweakPitchMod = 0.0;
  this->m_VehicleTweakLastModelId = -1;
  if (this->m_bInitedVehicleCamTweaks != false) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: inline void Set(CVehicleCamTweak * this, int32 mid, float len, float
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
                    /* Begin: inline void Set(CVehicleCamTweak * this, int32 mid, float len, float
                       targetZMod, float pitchMod) */
  this->m_VehicleTweaks[3].m_PitchMod = 0.0;
  this->m_VehicleTweaks[4].m_LenMod = 1.0;
  this->m_VehicleTweaks[4].m_TargetZMod = 1.0;
  this->m_VehicleTweaks[0].m_ModelId = 0x1f5;
  this->m_VehicleTweaks[4].m_PitchMod = 0.0;
  this->m_VehicleTweaks[0].m_LenMod = 1.0;
  this->m_VehicleTweaks[0].m_TargetZMod = 1.0;
  this->m_VehicleTweaks[0].m_PitchMod = 0.178997;
  this->m_bInitedVehicleCamTweaks = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1 | `0x5b2c78` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0xd7c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b2c78` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0xd80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b2c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 4 | `0x5b2c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x5b2c7c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0xd84, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b2c7c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0xd88, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b2c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 8 | `0x5b2c80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5b2c80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd78, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b2c84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x5b2c84` | **CBRANCH** | `` | `(ram, 0x5b2c8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5b2c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x5b2c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 14 | `0x5b2c94` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b2c94` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b2c94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5b2c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 18 | `0x5b2c98` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b2c98` | **PTRADD** | `(unique, 0x10000209, 8)` | `(unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5b2c98` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b2c98` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b2c98` | **PTRADD** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5b2c98` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b2c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 25 | `0x5b2ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x5b2ca0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b2ca0` | **PTRADD** | `(unique, 0x10000159, 8)` | `(unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5b2ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000159, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b2ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 30 | `0x5b2ca4` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b2ca4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b2ca4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5b2ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 34 | `0x5b2ca8` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5b2ca8` | **PTRADD** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5b2ca8` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b2ca8` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b2ca8` | **PTRADD** | `(unique, 0x10000251, 8)` | `(unique, 0x10000249, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5b2ca8` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b2ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 41 | `0x5b2cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x5b2cb0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b2cb0` | **PTRADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5b2cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5b2cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 46 | `0x5b2cb4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b2cb4` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b2cb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5b2cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 50 | `0x5b2cb8` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b2cb8` | **PTRADD** | `(unique, 0x10000269, 8)` | `(unique, 0x10000261, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5b2cb8` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5b2cb8` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b2cb8` | **PTRADD** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5b2cb8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b2cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 57 | `0x5b2cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 58 | `0x5b2cc0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b2cc0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5b2cc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5b2cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x5b2cc8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5b2cc8` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000d9, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5b2cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b2ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 66 | `0x5b2ccc` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b2ccc` | **PTRADD** | `(unique, 0x10000299, 8)` | `(unique, 0x10000291, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5b2ccc` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5b2ccc` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b2ccc` | **PTRADD** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a9, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5b2ccc` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5b2ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 73 | `0x5b2cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x1f5, 4)` | Store value to memory address |
| 74 | `0x5b2cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b2cdc` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b2ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x5b2ce4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b2ce4` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000109, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5b2ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5b2ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 81 | `0x5b2ce8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5b2ce8` | **PTRADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5b2ce8` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5b2ce8` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b2ce8` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5b2ce8` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5b2ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 88 | `0x5b2cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e374afd, 4)` | Store value to memory address |
| 89 | `0x5b2cec` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0xd28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5b2cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5b2cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 92 | `0x5b2cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd78, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5b2cf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 127 | 222 | 95 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 26

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b2c68 | — |
| block_1 | BlockNode | B1 | 0x5b2c8c | — |
| block_2 | BlockNode | B2 | 0x5b2c88 | — |
| stmt_0 | StmtNode | store | 0x5b2c78 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b2c78 | 1 |
| expr_3 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0xd7c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b2c78 | 2 |
| expr_5 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0xd80, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5b2c78 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x5b2c7c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b2c7c | 5 |
| expr_11 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0xd84, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b2c7c | 6 |
| expr_13 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0xd88, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5b2c7c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5b2c80 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b2c80 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd78, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b2c84 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5b2c84 | 11 |
| expr_23 | ExprNode | None (ram, 0x5b2c8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | return | 0x5b2c88 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5b2c94 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b2c94 | 14 |
| expr_29 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b2c94 | 15 |
| expr_31 | ExprNode | (unique, 0x10000039, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b2c94 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5b2c98 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b2c98 | 18 |
| expr_37 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b2c98 | 19 |
| expr_39 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x5b2c98 | 20 |
| expr_41 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b2c98 | 21 |
| expr_43 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b2c98 | 22 |
| expr_45 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_46 | StmtNode | assignment | 0x5b2c98 | 23 |
| expr_47 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5b2c98 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x3f800000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x5b2ca0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b2ca0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b2ca0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x5b2ca0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000159, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5b2ca4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b2ca4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b2ca4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000071, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b2ca4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5b2ca8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x3f800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b2ca8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b2ca8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000231, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x5b2ca8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b2ca8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b2ca8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000249, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_78 | StmtNode | assignment | 0x5b2ca8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5b2ca8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x3f800000, 4) | — | — |
| stmt_82 | StmtNode | store | 0x5b2cb0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b2cb0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b2cb0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x5b2cb0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | store | 0x5b2cb4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b2cb4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b2cb4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b2cb4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5b2cb8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0x3f800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b2cb8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b2cb8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000261, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | assignment | 0x5b2cb8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b2cb8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b2cb8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_110 | StmtNode | assignment | 0x5b2cb8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | store | 0x5b2cb8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x3f800000, 4) | — | — |
| stmt_114 | StmtNode | store | 0x5b2cc0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b2cc0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b2cc0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b2cc0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | store | 0x5b2cc8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b2cc8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b2cc8 | 63 |
| expr_127 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000d9, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_128 | StmtNode | assignment | 0x5b2cc8 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b1, 8), (const, 0xc, 8) | — | — |
| stmt_130 | StmtNode | store | 0x5b2ccc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b2ccc | 66 |
| expr_133 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b2ccc | 67 |
| expr_135 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000291, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | assignment | 0x5b2ccc | 68 |
| expr_137 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b2ccc | 69 |
| expr_139 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b2ccc | 70 |
| expr_141 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100002a9, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_142 | StmtNode | assignment | 0x5b2ccc | 71 |
| expr_143 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002b1, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x5b2ccc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b9, 8), (const, 0x3f800000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x5b2cdc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x1f5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b2cdc | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b2cdc | 75 |
| expr_151 | ExprNode | (unique, 0x10000101, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5b2ce4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b2ce4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b2ce4 | 78 |
| expr_157 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000109, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_158 | StmtNode | assignment | 0x5b2ce4 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c9, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | store | 0x5b2ce8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b2ce8 | 81 |
| expr_163 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b2ce8 | 82 |
| expr_165 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100002c1, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | assignment | 0x5b2ce8 | 83 |
| expr_167 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b2ce8 | 84 |
| expr_169 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b2ce8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d9, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | assignment | 0x5b2ce8 | 86 |
| expr_173 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x5b2ce8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e9, 8), (const, 0x3f800000, 4) | — | — |
| stmt_176 | StmtNode | store | 0x5b2cec | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e374afd, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b2cec | 89 |
| expr_179 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0xd28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b2cec | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5b2cf0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b2cf0 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd78, 8) | — | — |
| stmt_186 | StmtNode | return | 0x5b2cf4 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b2c78 | *((unique, 0x100001e1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x3f800000, 4) | exact |
| 1 | 0x5b2c78 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0xd7c, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0xd7c, 8) | inferred |
| 2 | 0x5b2c78 | (unique, 0x100001e9, 8) = ptrsub((register, 0x4000, 8), (const, 0xd80, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0xd80, 8) | inferred |
| 3 | 0x5b2c78 | *((unique, 0x100001e9, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x3f800000, 4) | exact |
| 4 | 0x5b2c7c | *((unique, 0x100001f1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 4) | exact |
| 5 | 0x5b2c7c | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0xd84, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0xd84, 8) | inferred |
| 6 | 0x5b2c7c | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0xd88, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0xd88, 8) | inferred |
| 7 | 0x5b2c7c | *((unique, 0x100001f9, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0xffffffff, 4) | exact |
| 8 | 0x5b2c80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5b2c80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd78, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd78, 8) | inferred |
| 10 | 0x5b2c84 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x5b2c84 | if ((unique, 0x31500, 1)) goto (ram, 0x5b2c8c, 1) |  | (ram, 0x5b2c8c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x5b2c88 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x5b2c94 | *((unique, 0x10000039, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0xffffffff, 4) | exact |
| 14 | 0x5b2c94 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 15 | 0x5b2c94 | (unique, 0x10000039, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5b2c94 | (unique, 0xc000, 8) = ptradd((unique, 0x10000029, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x5b2c98 | *((unique, 0x10000211, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x3f800000, 4) | exact |
| 18 | 0x5b2c98 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 19 | 0x5b2c98 | (unique, 0x10000209, 8) = ptradd((unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000201, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x5b2c98 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x4, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (const, 0x4, 8) | inferred |
| 21 | 0x5b2c98 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 22 | 0x5b2c98 | (unique, 0x10000221, 8) = ptradd((unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 23 | 0x5b2c98 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5b2c98 | *((unique, 0x10000229, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x3f800000, 4) | exact |
| 25 | 0x5b2ca0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x5b2ca0 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 27 | 0x5b2ca0 | (unique, 0x10000159, 8) = ptradd((unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 28 | 0x5b2ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000159, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000159, 8), (const, 0xc, 8) | inferred |
| 29 | 0x5b2ca4 | *((unique, 0x10000071, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0xffffffff, 4) | exact |
| 30 | 0x5b2ca4 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 31 | 0x5b2ca4 | (unique, 0x10000071, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5b2ca4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000061, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x5b2ca8 | *((unique, 0x10000241, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x3f800000, 4) | exact |
| 34 | 0x5b2ca8 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 35 | 0x5b2ca8 | (unique, 0x10000239, 8) = ptradd((unique, 0x10000231, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 36 | 0x5b2ca8 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x4, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x4, 8) | inferred |
| 37 | 0x5b2ca8 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 38 | 0x5b2ca8 | (unique, 0x10000251, 8) = ptradd((unique, 0x10000249, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000249, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 39 | 0x5b2ca8 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x8, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x8, 8) | inferred |
| 40 | 0x5b2ca8 | *((unique, 0x10000259, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x3f800000, 4) | exact |
| 41 | 0x5b2cb0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 42 | 0x5b2cb0 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 43 | 0x5b2cb0 | (unique, 0x10000181, 8) = ptradd((unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 44 | 0x5b2cb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8), (const, 0xc, 8) | inferred |
| 45 | 0x5b2cb4 | *((unique, 0x100000a9, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0xffffffff, 4) | exact |
| 46 | 0x5b2cb4 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 47 | 0x5b2cb4 | (unique, 0x100000a9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5b2cb4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 49 | 0x5b2cb8 | *((unique, 0x10000271, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0x3f800000, 4) | exact |
| 50 | 0x5b2cb8 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 51 | 0x5b2cb8 | (unique, 0x10000269, 8) = ptradd((unique, 0x10000261, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000261, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 52 | 0x5b2cb8 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x4, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x4, 8) | inferred |
| 53 | 0x5b2cb8 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 54 | 0x5b2cb8 | (unique, 0x10000281, 8) = ptradd((unique, 0x10000279, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 55 | 0x5b2cb8 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5b2cb8 | *((unique, 0x10000289, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x3f800000, 4) | exact |
| 57 | 0x5b2cc0 | *((unique, 0x100000d1, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0xffffffff, 4) | exact |
| 58 | 0x5b2cc0 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 59 | 0x5b2cc0 | (unique, 0x100000d1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5b2cc0 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c1, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 61 | 0x5b2cc8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 62 | 0x5b2cc8 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 63 | 0x5b2cc8 | (unique, 0x100001b1, 8) = ptradd((unique, 0x100000d9, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000d9, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 64 | 0x5b2cc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b1, 8), (const, 0xc, 8) | inferred |
| 65 | 0x5b2ccc | *((unique, 0x100002a1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x3f800000, 4) | exact |
| 66 | 0x5b2ccc | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 67 | 0x5b2ccc | (unique, 0x10000299, 8) = ptradd((unique, 0x10000291, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000291, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 68 | 0x5b2ccc | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x4, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x4, 8) | inferred |
| 69 | 0x5b2ccc | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 70 | 0x5b2ccc | (unique, 0x100002b1, 8) = ptradd((unique, 0x100002a9, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100002a9, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 71 | 0x5b2ccc | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x8, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5b2ccc | *((unique, 0x100002b9, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b9, 8), (const, 0x3f800000, 4) | exact |
| 73 | 0x5b2cdc | *((unique, 0x10000101, 8)) = (const, 0x1f5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x1f5, 4) | exact |
| 74 | 0x5b2cdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 75 | 0x5b2cdc | (unique, 0x10000101, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5b2ce4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 77 | 0x5b2ce4 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 78 | 0x5b2ce4 | (unique, 0x100001c9, 8) = ptradd((unique, 0x10000109, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000109, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 79 | 0x5b2ce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c9, 8), (const, 0xc, 8) | inferred |
| 80 | 0x5b2ce8 | *((unique, 0x100002d1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x3f800000, 4) | exact |
| 81 | 0x5b2ce8 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 82 | 0x5b2ce8 | (unique, 0x100002c9, 8) = ptradd((unique, 0x100002c1, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 83 | 0x5b2ce8 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x4, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x4, 8) | inferred |
| 84 | 0x5b2ce8 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 85 | 0x5b2ce8 | (unique, 0x100002e1, 8) = ptradd((unique, 0x100002d9, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 86 | 0x5b2ce8 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 87 | 0x5b2ce8 | *((unique, 0x100002e9, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e9, 8), (const, 0x3f800000, 4) | exact |
| 88 | 0x5b2cec | *((unique, 0xc000, 8)) = (const, 0x3e374afd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e374afd, 4) | exact |
| 89 | 0x5b2cec | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0xd28, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0xd28, 8) | inferred |
| 90 | 0x5b2cec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000119, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0xc, 8) | inferred |
| 91 | 0x5b2cf0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 92 | 0x5b2cf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd78, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd78, 8) | inferred |
| 93 | 0x5b2cf4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2c68\n0x5b2c84"]
    BB1["Block 1\n0x5b2c8c\n0x5b2cf4"]
    BB2["Block 2\n0x5b2c88\n0x5b2c88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2c68 | 0x5b2c84 | 0 | 2 |
| 1 | 0x5b2c8c | 0x5b2cf4 | 1 | 0 |
| 2 | 0x5b2c88 | 0x5b2c88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2c68\n0x5b2c87"]
    BB1["Block 1\n0x5b2c88\n0x5b2c8b"]
    BB2["Block 2\n0x5b2c8c\n0x5b2cf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b2c68 | 0x5b2c87 | 8 |
| 1 | 0x5b2c88 | 0x5b2c8b | 1 |
| 2 | 0x5b2c8c | 0x5b2cf7 | 27 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000039, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0x10000229, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000241, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x10000271, 8) |
| global_write | addr: (unique, 0x10000289, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002a1, 8) |
| global_write | addr: (unique, 0x100002b9, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0x100002e9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b48` | — | — | INDIRECTION | No | Yes |
| `0x8ccdd0` | — | — | DATA | No | Yes |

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
