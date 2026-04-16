# Function: `ProcessScriptedCommands`

> **Qualified Name:** `CCamera::ProcessScriptedCommands`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bc360` |
| **Signature** | `void ProcessScriptedCommands(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x5bc360` .. `0x5bc5bf` |

## Function Metadata

**Comment:**

Camera.cpp:17059
DWARF DIE: 9814f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessScriptedCommands(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bc360
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void ProcessScriptedCommands(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:17059
   DWARF DIE: 9814f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessScriptedCommands(CCamera * this) */

void __thiscall CCamera::ProcessScriptedCommands(CCamera *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Begin: inline void ProcessVectorMoveLinear(CCamera * this)
                       Unresolved local var: float curTime@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar7 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  if (fVar7 <= this->m_vectorMoveEndTime) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float t@[???] */
                    /* Begin: inline void ProcessVectorMoveLinear(CCamera * this, float t) */
    fVar8 = (this->m_vectorMoveFrom).super_RwV3d.x;
    fVar9 = (fVar7 - this->m_vectorMoveStartTime) /
            (this->m_vectorMoveEndTime - this->m_vectorMoveStartTime);
    this->m_bVectorMoveScript = true;
    if (this->m_bVectorMoveSmoothEnds == false) {
      fVar1 = (this->m_vectorMoveFrom).super_RwV3d.y;
      fVar3 = fVar9 * ((this->m_vectorMoveTo).super_RwV3d.x - fVar8);
      fVar2 = (this->m_vectorMoveTo).super_RwV3d.y - fVar1;
      fVar4 = fVar9;
    }
    else {
      fVar9 = sinf(((270.0 - fVar9 * 180.0) * 3.1415927) / 180.0);
      fVar1 = (this->m_vectorMoveFrom).super_RwV3d.y;
      fVar2 = fVar9 * 0.5 + 0.5;
      fVar3 = fVar2 * ((this->m_vectorMoveTo).super_RwV3d.x - fVar8);
      fVar9 = (this->m_vectorMoveTo).super_RwV3d.y - fVar1;
      fVar4 = fVar2;
    }
    fVar5 = (this->m_vectorMoveFrom).super_RwV3d.z;
    fVar6 = (this->m_vectorMoveTo).super_RwV3d.z;
    (this->m_VectorMoveScript).super_RwV3d.y = fVar1 + fVar2 * fVar9;
    (this->m_VectorMoveScript).super_RwV3d.x = fVar8 + fVar3;
    (this->m_VectorMoveScript).super_RwV3d.z = fVar5 + (fVar6 - fVar5) * fVar4;
  }
  else if (this->m_bPersistCamPos != false) {
    this->m_bVectorMoveScript = true;
  }
                    /* Begin: inline void ProcessVectorTrackLinear(CCamera * this)
                       Unresolved local var: float curTime@[???] */
  if (fVar7 <= this->m_vectorTrackEndTime) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: float t@[???] */
                    /* Begin: inline void ProcessVectorTrackLinear(CCamera * this, float t) */
    fVar8 = (this->m_vectorTrackFrom).super_RwV3d.x;
    fVar9 = (fVar7 - this->m_vectorTrackStartTime) /
            (this->m_vectorTrackEndTime - this->m_vectorTrackStartTime);
    this->m_bVectorTrackScript = true;
    if (this->m_bVectorTrackSmoothEnds == false) {
      fVar1 = (this->m_vectorTrackFrom).super_RwV3d.y;
      fVar3 = fVar9 * ((this->m_vectorTrackTo).super_RwV3d.x - fVar8);
      fVar2 = (this->m_vectorTrackTo).super_RwV3d.y - fVar1;
      fVar4 = fVar9;
    }
    else {
      fVar9 = sinf(((270.0 - fVar9 * 180.0) * 3.1415927) / 180.0);
      fVar1 = (this->m_vectorTrackFrom).super_RwV3d.y;
      fVar2 = fVar9 * 0.5 + 0.5;
      fVar3 = fVar2 * ((this->m_vectorTrackTo).super_RwV3d.x - fVar8);
      fVar9 = (this->m_vectorTrackTo).super_RwV3d.y - fVar1;
      fVar4 = fVar2;
    }
    fVar5 = (this->m_vectorTrackFrom).super_RwV3d.z;
    fVar6 = (this->m_vectorTrackTo).super_RwV3d.z;
    (this->m_VectorTrackScript).super_RwV3d.y = fVar1 + fVar2 * fVar9;
    (this->m_VectorTrackScript).super_RwV3d.x = fVar8 + fVar3;
    (this->m_VectorTrackScript).super_RwV3d.z = fVar5 + (fVar6 - fVar5) * fVar4;
  }
  else if (this->m_bPersistCamLookAt != false) {
    this->m_bVectorTrackScript = true;
  }
                    /* Begin: inline void ProcessFOVLerp(CCamera * this)
                       Unresolved local var: float curTime@[???] */
  if (fVar7 <= this->m_FOVLerpEndTime) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: float t@[???] */
                    /* Begin: inline void ProcessFOVLerp(CCamera * this, float t) */
    fVar9 = this->m_FOVLerpStart;
    fVar7 = (fVar7 - this->m_FOVLerpStartTime) / (this->m_FOVLerpEndTime - this->m_FOVLerpStartTime)
    ;
    this->m_bFOVScript = true;
    if (this->m_bFOVLerpSmoothEnds != false) {
      fVar7 = sinf(((270.0 - fVar7 * 180.0) * 3.1415927) / 180.0);
      fVar7 = fVar7 * 0.5 + 0.5;
    }
    this->m_MyFOV = fVar9 + (this->m_FOVLerpEnd - fVar9) * fVar7;
  }
  else if (this->m_bPersistFOV != false) {
    this->m_bFOVScript = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bc37c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5bc37c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcf4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bc384` | **CALLOTHER** | `(unique, 0x10000449, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x5bc384` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| 4 | `0x5bc388` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 5 | `0x5bc38c` | **CBRANCH** | `` | `(ram, 0x5bc3a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5bc390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x5bc390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd22, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bc394` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x5bc394` | **CBRANCH** | `` | `(ram, 0x5bc458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5bc39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 11 | `0x5bc39c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5bc39c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5bc3a0` | **BRANCH** | `` | `(ram, 0x5bc458, 1)` | Unconditional jump to target address |
| 14 | `0x5bc3a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5bc3a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcf0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bc3a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x5bc3a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5bc3ac` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 19 | `0x5bc3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcf8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5bc3ac` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5bc3ac` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5bc3b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 23 | `0x5bc3b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 24 | `0x5bc3bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 25 | `0x5bc3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x5bc3c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5bc3c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5bc3c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x5bc3c4` | **CBRANCH** | `` | `(ram, 0x5bc418, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5bc3e0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 31 | `0x5bc3e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 32 | `0x5bc3e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 33 | `0x5bc3e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 34 | `0x5bc3ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 35 | `0x5bc3ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5bc3f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 37 | `0x5bc3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5bc3f0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5bc3f0` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5bc3f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x5bc3f4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0xcf8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5bc3f4` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5bc3f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000289, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5bc3f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x5bc3f8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5bc3f8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5bc3f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000299, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5bc400` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 49 | `0x5bc400` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 50 | `0x5bc404` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 51 | `0x5bc408` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 52 | `0x5bc40c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 53 | `0x5bc414` | **BRANCH** | `` | `(ram, 0x5bc434, 1)` | Unconditional jump to target address |
| 54 | `0x5bc414` | **COPY** | `(unique, 0x10000439, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 55 | `0x5bc418` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8)` | Load value from memory address |
| 56 | `0x5bc418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5bc418` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5bc418` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5bc41c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x5bc41c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0xcf8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5bc41c` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5bc41c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5bc420` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x5bc420` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5bc420` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5bc420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5bc424` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 68 | `0x5bc428` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 69 | `0x5bc42c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 70 | `0x5bc430` | **COPY** | `(unique, 0x1000043d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 71 | `0x5bc434` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x5bc434` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5bc434` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5bc434` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5bc434` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5bc434` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000439, 4), (unique, 0x1000043d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5bc434` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5bc434` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0xcf8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5bc434` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5bc434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5bc438` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x5bc438` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0xd04, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5bc438` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5bc438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5bc43c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 86 | `0x5bc43c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x5bc440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 88 | `0x5bc440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5bc440` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0xd14, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5bc440` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5bc440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5bc444` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point addition |
| 93 | `0x5bc448` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 94 | `0x5bc44c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 95 | `0x5bc44c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x5bc450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000301, 8), (register, 0x5060, 4)` | Store value to memory address |
| 97 | `0x5bc450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5bc450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd14, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5bc450` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5bc450` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5bc454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 102 | `0x5bc454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5bc454` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0xd14, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5bc454` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5bc454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000309, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5bc458` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x5bc458` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5bc458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc94, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5bc45c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 110 | `0x5bc460` | **CBRANCH** | `` | `(ram, 0x5bc478, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5bc464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x5bc464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd23, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5bc468` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x5bc468` | **CBRANCH** | `` | `(ram, 0x5bc52c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x5bc470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 116 | `0x5bc470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5bc470` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcc0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5bc474` | **BRANCH** | `` | `(ram, 0x5bc52c, 1)` | Unconditional jump to target address |
| 119 | `0x5bc478` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x5bc478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc90, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5bc47c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x5bc47c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcb0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5bc480` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000319, 8)` | Load value from memory address |
| 124 | `0x5bc480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc98, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5bc480` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5bc480` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5bc488` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 128 | `0x5bc48c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 129 | `0x5bc490` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 130 | `0x5bc494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 131 | `0x5bc494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5bc494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcc0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5bc498` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 134 | `0x5bc498` | **CBRANCH** | `` | `(ram, 0x5bc4ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5bc4b4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 136 | `0x5bc4b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 137 | `0x5bc4b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 138 | `0x5bc4bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 139 | `0x5bc4c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 140 | `0x5bc4c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5bc4c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 142 | `0x5bc4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xca4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5bc4c4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5bc4c4` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5bc4c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x5bc4c8` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0xc98, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5bc4c8` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5bc4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000329, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5bc4cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x5bc4cc` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0xca4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5bc4cc` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5bc4cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000339, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5bc4d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 154 | `0x5bc4d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 155 | `0x5bc4d8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 156 | `0x5bc4dc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 157 | `0x5bc4e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 158 | `0x5bc4e8` | **BRANCH** | `` | `(ram, 0x5bc508, 1)` | Unconditional jump to target address |
| 159 | `0x5bc4e8` | **COPY** | `(unique, 0x10000441, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 160 | `0x5bc4ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000349, 8)` | Load value from memory address |
| 161 | `0x5bc4ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xca4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5bc4ec` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5bc4ec` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5bc4f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x5bc4f0` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0xc98, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5bc4f0` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5bc4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5bc4f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x5bc4f4` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0xca4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5bc4f4` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5bc4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000361, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5bc4f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 173 | `0x5bc4fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 174 | `0x5bc500` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 175 | `0x5bc504` | **COPY** | `(unique, 0x10000445, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 176 | `0x5bc508` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x5bc508` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5bc508` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5bc508` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5bc508` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5bc508` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000441, 4), (unique, 0x10000445, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5bc508` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5bc508` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0xc98, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5bc508` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5bc508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5bc50c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x5bc50c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0xca4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5bc50c` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5bc50c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000381, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5bc510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 191 | `0x5bc510` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x5bc514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 193 | `0x5bc514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5bc514` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0xcb4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5bc514` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5bc514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000391, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5bc518` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point addition |
| 198 | `0x5bc51c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 199 | `0x5bc520` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 200 | `0x5bc520` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x5bc524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8), (register, 0x5060, 4)` | Store value to memory address |
| 202 | `0x5bc524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5bc524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcb4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5bc524` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5bc524` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5bc528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 207 | `0x5bc528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5bc528` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0xcb4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5bc528` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5bc528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5bc52c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x5bc52c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5bc52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcdc, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5bc530` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 215 | `0x5bc534` | **CBRANCH** | `` | `(ram, 0x5bc54c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 216 | `0x5bc538` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 217 | `0x5bc538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd21, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5bc53c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 219 | `0x5bc53c` | **CBRANCH** | `` | `(ram, 0x5bc5b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 220 | `0x5bc544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 221 | `0x5bc544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5bc544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xce9, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5bc548` | **BRANCH** | `` | `(ram, 0x5bc5b0, 1)` | Unconditional jump to target address |
| 224 | `0x5bc54c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x5bc54c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcd8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5bc550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 227 | `0x5bc550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5bc554` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x5bc554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xce0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5bc55c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 231 | `0x5bc560` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 232 | `0x5bc564` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 233 | `0x5bc568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 234 | `0x5bc568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5bc568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xce9, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5bc56c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 237 | `0x5bc56c` | **CBRANCH** | `` | `(ram, 0x5bc5a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5bc588` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 239 | `0x5bc588` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 240 | `0x5bc58c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 241 | `0x5bc590` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 242 | `0x5bc594` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 243 | `0x5bc594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5bc59c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 245 | `0x5bc59c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 246 | `0x5bc5a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x5bc5a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5bc5a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5bc5a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xce4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5bc5a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 251 | `0x5bc5a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 252 | `0x5bc5a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 253 | `0x5bc5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 254 | `0x5bc5ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5bc5ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcec, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5bc5b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5bc5bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 258 | `0x5bc5bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | ? | — | 545 | 839 | 294 |
| fVar1 | (register, 0x5020, 4) | ? | — | 495 | 839 | 344 |
| fVar1 | (register, 0x5020, 4) | ? | — | 571 | 839 | 268 |
| fVar1 | (register, 0x5020, 4) | ? | — | 362 | 837 | 475 |
| fVar1 | (register, 0x5020, 4) | ? | — | 312 | 837 | 525 |
| fVar1 | (register, 0x5020, 4) | ? | — | 388 | 837 | 449 |
| fVar2 | (register, 0x5040, 4) | ? | — | 544 | 886 | 342 |
| fVar2 | (register, 0x5040, 4) | ? | — | 512 | 1472 | 960 |
| fVar2 | (register, 0x5040, 4) | ? | — | 592 | 886 | 294 |
| fVar2 | (register, 0x5040, 4) | ? | — | 361 | 884 | 523 |
| fVar2 | (register, 0x5040, 4) | ? | — | 329 | 1474 | 1145 |
| fVar2 | (register, 0x5040, 4) | ? | — | 409 | 884 | 475 |
| this | (register, 0x4000, 8) | ? | — | 1347 | 1415 | 68 |
| fVar9 | (register, 0x5000, 4) | ? | — | 544 | 795 | 251 |
| fVar9 | (register, 0x5000, 4) | ? | — | 523 | 795 | 272 |
| fVar9 | (register, 0x5000, 4) | ? | — | 443 | 1473 | 1030 |
| fVar9 | (register, 0x5000, 4) | ? | — | 487 | 511 | 24 |
| fVar9 | (register, 0x5000, 4) | ? | — | 361 | 793 | 432 |
| fVar9 | (register, 0x5000, 4) | ? | — | 340 | 793 | 453 |
| fVar9 | (register, 0x5000, 4) | ? | — | 260 | 1475 | 1215 |
| fVar9 | (register, 0x5000, 4) | ? | — | 304 | 328 | 24 |
| fVar9 | (register, 0x5120, 4) | ? | — | 151 | 231 | 80 |
| fVar7 | (register, 0x5000, 4) | ? | — | 230 | 791 | 561 |
| fVar7 | (register, 0x5000, 4) | ? | — | 167 | 791 | 624 |
| fVar7 | (register, 0x5000, 4) | ? | — | 218 | 791 | 573 |
| fVar7 | (register, 0x5000, 4) | ? | — | 211 | 217 | 6 |
| fVar7 | (register, 0x5100, 4) | ? | — | 157 | 1476 | 1319 |
| fVar8 | (register, 0x5120, 4) | ? | — | 427 | 582 | 155 |
| fVar8 | (register, 0x5120, 4) | ? | — | 244 | 399 | 155 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 533 | 559 | 26 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 350 | 376 | 26 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 539 | 553 | 14 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 356 | 370 | 14 |
| fVar3 | (register, 0x5060, 4) | ? | — | 548 | 932 | 384 |
| fVar3 | (register, 0x5060, 4) | ? | — | 518 | 932 | 414 |
| fVar3 | (register, 0x5060, 4) | ? | — | 587 | 932 | 345 |
| fVar3 | (register, 0x5060, 4) | ? | — | 365 | 930 | 565 |
| fVar3 | (register, 0x5060, 4) | ? | — | 335 | 930 | 595 |
| fVar3 | (register, 0x5060, 4) | ? | — | 404 | 930 | 526 |
| fVar4 | (unique, 0x10000439, 4) | ? | — | 1228 | 1472 | 244 |
| fVar4 | (unique, 0x1000043d, 4) | ? | — | 1228 | 1473 | 245 |
| fVar4 | (unique, 0x10000441, 4) | ? | — | 1249 | 1474 | 225 |
| fVar4 | (unique, 0x10000445, 4) | ? | — | 1249 | 1475 | 226 |
| fVar4 | (register, 0x5080, 4) | ? | — | 558 | 1228 | 670 |
| fVar4 | (register, 0x5080, 4) | ? | — | 375 | 1249 | 874 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | 0x5bc434 | FLOAT_ADD@0x5bc43c |
| fVar1 | (register, 0x5020, 4) | 0x5bc508 | FLOAT_ADD@0x5bc510 |
| fVar2 | (register, 0x5040, 4) | 0x5bc434 | FLOAT_MULT@0x5bc43c |
| fVar2 | (register, 0x5040, 4) | 0x5bc508 | FLOAT_MULT@0x5bc510 |
| fVar9 | (register, 0x5000, 4) | 0x5bc434 | FLOAT_MULT@0x5bc43c |
| fVar9 | (register, 0x5000, 4) | 0x5bc508 | FLOAT_MULT@0x5bc510 |
| fVar7 | (register, 0x5000, 4) | 0x5bc5a0 | FLOAT_MULT@0x5bc5a8 |
| fVar3 | (register, 0x5060, 4) | 0x5bc434 | FLOAT_ADD@0x5bc444 |
| fVar3 | (register, 0x5060, 4) | 0x5bc508 | FLOAT_ADD@0x5bc518 |
| fVar4 | (register, 0x5080, 4) | 0x5bc434 | FLOAT_MULT@0x5bc44c |
| fVar4 | (register, 0x5080, 4) | 0x5bc508 | FLOAT_MULT@0x5bc520 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 160

## Decompiler AST

Nodes: 540 | Edges: 539

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bc360 | — |
| block_1 | BlockNode | B1 | 0x5bc3a4 | — |
| block_2 | BlockNode | B2 | 0x5bc418 | — |
| block_3 | BlockNode | B3 | 0x5bc3c8 | — |
| block_4 | BlockNode | B4 | 0x5bc434 | — |
| block_5 | BlockNode | B5 | 0x5bc390 | — |
| block_6 | BlockNode | B6 | 0x5bc398 | — |
| block_7 | BlockNode | B7 | 0x5bc458 | — |
| block_8 | BlockNode | B8 | 0x5bc478 | — |
| block_9 | BlockNode | B9 | 0x5bc4ec | — |
| block_10 | BlockNode | B10 | 0x5bc49c | — |
| block_11 | BlockNode | B11 | 0x5bc508 | — |
| block_12 | BlockNode | B12 | 0x5bc464 | — |
| block_13 | BlockNode | B13 | 0x5bc46c | — |
| block_14 | BlockNode | B14 | 0x5bc52c | — |
| block_15 | BlockNode | B15 | 0x5bc54c | — |
| block_16 | BlockNode | B16 | 0x5bc570 | — |
| block_17 | BlockNode | B17 | 0x5bc5a0 | — |
| block_18 | BlockNode | B18 | 0x5bc538 | — |
| block_19 | BlockNode | B19 | 0x5bc540 | — |
| block_20 | BlockNode | B20 | 0x5bc5b0 | — |
| stmt_0 | StmtNode | load | 0x5bc37c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bc37c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcf4, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5bc384 | 2 |
| expr_5 | ExprNode | (unique, 0x10000449, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5bc384 | 3 |
| expr_7 | ExprNode | (register, 0x5100, 4) (unique, 0x10000449, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bc388 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5bc38c | 5 |
| expr_11 | ExprNode | None (ram, 0x5bc3a4, 1), (register, 0x100, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5bc390 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bc390 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd22, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bc394 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5bc394 | 9 |
| expr_19 | ExprNode | None (ram, 0x5bc458, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | store | 0x5bc39c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5bc39c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5bc39c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd20, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5bc3a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x5bc458, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5bc3a4 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bc3a4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcf0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5bc3a8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bc3a8 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5bc3ac | 18 |
| expr_37 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bc3ac | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcf8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5bc3ac | 20 |
| expr_41 | ExprNode | (unique, 0x10000081, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5bc3ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bc3b4 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bc3b8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5bc3bc | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x5bc3c0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bc3c0 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bc3c0 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bc3c4 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x5bc3c4 | 29 |
| expr_59 | ExprNode | None (ram, 0x5bc418, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bc3e0 | 30 |
| expr_61 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bc3e0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x43870000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5bc3e4 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5bc3e8 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_68 | StmtNode | call | 0x5bc3ec | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bc3ec | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e7, 4) | — | — |
| stmt_72 | StmtNode | load | 0x5bc3f0 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bc3f0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bc3f0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000099, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bc3f0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5bc3f4 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5bc3f4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0xcf8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5bc3f4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000289, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bc3f4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000289, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5bc3f8 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5bc3f8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bc3f8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bc3f8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000299, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bc400 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5bc400 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bc404 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5120, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bc408 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bc40c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x5bc414 | 53 |
| expr_107 | ExprNode | None (ram, 0x5bc434, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bc414 | 54 |
| expr_109 | ExprNode | (unique, 0x10000439, 4) (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | load | 0x5bc418 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002a9, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bc418 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5bc418 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bc418 | 58 |
| expr_117 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5bc41c | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bc41c | 60 |
| expr_121 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0xcf8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bc41c | 61 |
| expr_123 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bc41c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b1, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5bc420 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bc420 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5bc420 | 65 |
| expr_131 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5bc420 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c1, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5bc424 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bc428 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bc42c | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bc430 | 70 |
| expr_141 | ExprNode | (unique, 0x1000043d, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | load | 0x5bc434 | 71 |
| expr_143 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bc434 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bc434 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5bc434 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5bc434 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5bc434 | 76 |
| expr_153 | ExprNode | (register, 0x5080, 4) (unique, 0x10000439, 4), (unique, 0x1000043d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bc434 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5bc434 | 78 |
| expr_157 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0xcf8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5bc434 | 79 |
| expr_159 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bc434 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d1, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5bc438 | 81 |
| expr_163 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bc438 | 82 |
| expr_165 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0xd04, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bc438 | 83 |
| expr_167 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5bc438 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e1, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bc43c | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5bc43c | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | store | 0x5bc440 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5bc440 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x223, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5bc440 | 89 |
| expr_179 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0xd14, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5bc440 | 90 |
| expr_181 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5bc440 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f1, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5bc444 | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5bc448 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5bc44c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5bc44c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | store | 0x5bc450 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000301, 8), (register, 0x5060, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5bc450 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x231, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5bc450 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd14, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5bc450 | 99 |
| expr_199 | ExprNode | (unique, 0x10000129, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5bc450 | 100 |
| expr_201 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | store | 0x5bc454 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5bc454 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x233, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5bc454 | 103 |
| expr_207 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0xd14, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5bc454 | 104 |
| expr_209 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5bc454 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000309, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5bc458 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5bc458 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5bc458 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc94, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5bc45c | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x5bc460 | 110 |
| expr_221 | ExprNode | None (ram, 0x5bc478, 1), (register, 0x100, 1) | — | — |
| stmt_222 | StmtNode | load | 0x5bc464 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5bc464 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd23, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5bc468 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x5bc468 | 114 |
| expr_229 | ExprNode | None (ram, 0x5bc52c, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | store | 0x5bc470 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5bc470 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5bc470 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xcc0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x5bc474 | 118 |
| expr_237 | ExprNode | None (ram, 0x5bc52c, 1) | — | — |
| stmt_238 | StmtNode | load | 0x5bc478 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5bc478 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc90, 8) | — | — |
| stmt_242 | StmtNode | load | 0x5bc47c | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5bc47c | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xcb0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x5bc480 | 123 |
| expr_247 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000319, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5bc480 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc98, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5bc480 | 125 |
| expr_251 | ExprNode | (unique, 0x10000171, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5bc480 | 126 |
| expr_253 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5bc488 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5bc48c | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5bc490 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | store | 0x5bc494 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x5bc494 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5bc494 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xcc0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5bc498 | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x5bc498 | 134 |
| expr_269 | ExprNode | None (ram, 0x5bc4ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5bc4b4 | 135 |
| expr_271 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5bc4b4 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (const, 0x43870000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5bc4b8 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5bc4bc | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_278 | StmtNode | call | 0x5bc4c0 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5bc4c0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x130, 4) | — | — |
| stmt_282 | StmtNode | load | 0x5bc4c4 | 141 |
| expr_283 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000321, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5bc4c4 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xca4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5bc4c4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000189, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5bc4c4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x5bc4c8 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5bc4c8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0xc98, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5bc4c8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5bc4c8 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000329, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | load | 0x5bc4cc | 149 |
| expr_299 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5bc4cc | 150 |
| expr_301 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0xca4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5bc4cc | 151 |
| expr_303 | ExprNode | (unique, 0x10000339, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5bc4cc | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000339, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5bc4d4 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5bc4d4 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5bc4d8 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5120, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5bc4dc | 156 |
| expr_313 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5bc4e0 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x5bc4e8 | 158 |
| expr_317 | ExprNode | None (ram, 0x5bc508, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5bc4e8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000441, 4) (register, 0x5040, 4) | — | — |
| stmt_320 | StmtNode | load | 0x5bc4ec | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000349, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5bc4ec | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xca4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5bc4ec | 162 |
| expr_325 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5bc4ec | 163 |
| expr_327 | ExprNode | (unique, 0x10000349, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | load | 0x5bc4f0 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5bc4f0 | 165 |
| expr_331 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0xc98, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5bc4f0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000351, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5bc4f0 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000351, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x5bc4f4 | 168 |
| expr_337 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5bc4f4 | 169 |
| expr_339 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0xca4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5bc4f4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000361, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5bc4f4 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000361, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5bc4f8 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5bc4fc | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5bc500 | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5bc504 | 175 |
| expr_351 | ExprNode | (unique, 0x10000445, 4) (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | load | 0x5bc508 | 176 |
| expr_353 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5bc508 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5bc508 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5bc508 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5bc508 | 180 |
| expr_361 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5bc508 | 181 |
| expr_363 | ExprNode | (register, 0x5080, 4) (unique, 0x10000441, 4), (unique, 0x10000445, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5bc508 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5bc508 | 183 |
| expr_367 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0xc98, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5bc508 | 184 |
| expr_369 | ExprNode | (unique, 0x10000371, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5bc508 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000371, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x5bc50c | 186 |
| expr_373 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5bc50c | 187 |
| expr_375 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0xca4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5bc50c | 188 |
| expr_377 | ExprNode | (unique, 0x10000381, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5bc50c | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000381, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5bc510 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5bc510 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | store | 0x5bc514 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5bc514 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5bc514 | 194 |
| expr_389 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0xcb4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5bc514 | 195 |
| expr_391 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5bc514 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000391, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5bc518 | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x5060, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5bc51c | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5bc520 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5bc520 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | store | 0x5bc524 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a1, 8), (register, 0x5060, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5bc524 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5bc524 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcb4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5bc524 | 204 |
| expr_409 | ExprNode | (unique, 0x10000219, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5bc524 | 205 |
| expr_411 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | store | 0x5bc528 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5bc528 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5bc528 | 208 |
| expr_417 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0xcb4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5bc528 | 209 |
| expr_419 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5bc528 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a9, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | load | 0x5bc52c | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5bc52c | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5bc52c | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcdc, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5bc530 | 214 |
| expr_429 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x5bc534 | 215 |
| expr_431 | ExprNode | None (ram, 0x5bc54c, 1), (register, 0x100, 1) | — | — |
| stmt_432 | StmtNode | load | 0x5bc538 | 216 |
| expr_433 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5bc538 | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd21, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5bc53c | 218 |
| expr_437 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_438 | StmtNode | branch | 0x5bc53c | 219 |
| expr_439 | ExprNode | None (ram, 0x5bc5b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_440 | StmtNode | store | 0x5bc544 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x5bc544 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5bc544 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xce9, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x5bc548 | 223 |
| expr_447 | ExprNode | None (ram, 0x5bc5b0, 1) | — | — |
| stmt_448 | StmtNode | load | 0x5bc54c | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5bc54c | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcd8, 8) | — | — |
| stmt_452 | StmtNode | load | 0x5bc550 | 226 |
| expr_453 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5bc550 | 227 |
| expr_455 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_456 | StmtNode | load | 0x5bc554 | 228 |
| expr_457 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5bc554 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xce0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5bc55c | 230 |
| expr_461 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5bc560 | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5bc564 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_466 | StmtNode | store | 0x5bc568 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x5bc568 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5bc568 | 235 |
| expr_471 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xce9, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5bc56c | 236 |
| expr_473 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_474 | StmtNode | branch | 0x5bc56c | 237 |
| expr_475 | ExprNode | None (ram, 0x5bc5a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x5bc588 | 238 |
| expr_477 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bc37c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5bc37c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcf4, 8) | inferred |
| 2 | 0x5bc384 | (unique, 0x10000449, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000449, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 3 | 0x5bc384 | (register, 0x5100, 4) = cast((unique, 0x10000449, 4)) | (register, 0x5100, 4) | (unique, 0x10000449, 4) | inferred |
| 4 | 0x5bc388 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x5bc38c | if ((register, 0x100, 1)) goto (ram, 0x5bc3a4, 1) |  | (ram, 0x5bc3a4, 1), (register, 0x100, 1) | inferred |
| 6 | 0x5bc390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x5bc390 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd22, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd22, 8) | inferred |
| 8 | 0x5bc394 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5bc394 | if ((unique, 0x31500, 1)) goto (ram, 0x5bc458, 1) |  | (ram, 0x5bc458, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5bc39c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 11 | 0x5bc39c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 12 | 0x5bc39c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd20, 8) | inferred |
| 13 | 0x5bc3a0 | branch((ram, 0x5bc458, 1)) |  | (ram, 0x5bc458, 1) | inferred |
| 14 | 0x5bc3a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5bc3a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcf0, 8) | inferred |
| 16 | 0x5bc3a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x5bc3a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 18 | 0x5bc3ac | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 19 | 0x5bc3ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcf8, 8) | inferred |
| 20 | 0x5bc3ac | (unique, 0x10000081, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5bc3ac | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5bc3b4 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x5bc3b8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x5bc3bc | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x5bc3c0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 26 | 0x5bc3c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c2, 4) | inferred |
| 27 | 0x5bc3c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd20, 8) | inferred |
| 28 | 0x5bc3c4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x5bc3c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5bc418, 1) |  | (ram, 0x5bc418, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x5bc3e0 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 31 | 0x5bc3e0 | (register, 0x5000, 4) = float_sub((const, 0x43870000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x43870000, 4), (unique, 0x190f00, 4) | inferred |
| 32 | 0x5bc3e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 33 | 0x5bc3e8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 34 | 0x5bc3ec | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 35 | 0x5bc3ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e7, 4) | inferred |
| 36 | 0x5bc3f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 37 | 0x5bc3f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 38 | 0x5bc3f0 | (unique, 0x10000099, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5bc3f0 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5bc3f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x5bc3f4 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf8, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0xcf8, 8) | inferred |
| 42 | 0x5bc3f4 | (unique, 0x10000289, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5bc3f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000289, 8), (const, 0x4, 8) | inferred |
| 44 | 0x5bc3f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x5bc3f8 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 46 | 0x5bc3f8 | (unique, 0x10000299, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5bc3f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000299, 8), (const, 0x4, 8) | inferred |
| 48 | 0x5bc400 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 49 | 0x5bc400 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 50 | 0x5bc404 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5120, 4) | inferred |
| 51 | 0x5bc408 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x5bc40c | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x5bc414 | branch((ram, 0x5bc434, 1)) |  | (ram, 0x5bc434, 1) | inferred |
| 54 | 0x5bc414 | (unique, 0x10000439, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000439, 4) | (register, 0x5040, 4) | inferred |
| 55 | 0x5bc418 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002a9, 8) | exact |
| 56 | 0x5bc418 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 57 | 0x5bc418 | (unique, 0x100000c9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5bc418 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5bc41c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x5bc41c | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf8, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0xcf8, 8) | inferred |
| 61 | 0x5bc41c | (unique, 0x100002b1, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5bc41c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b1, 8), (const, 0x4, 8) | inferred |
| 63 | 0x5bc420 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x5bc420 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 65 | 0x5bc420 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5bc420 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c1, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5bc424 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 68 | 0x5bc428 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x5bc42c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x5bc430 | (unique, 0x1000043d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000043d, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x5bc434 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x5bc434 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x5bc434 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x5bc434 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x5bc434 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 76 | 0x5bc434 | (register, 0x5080, 4) = phi((unique, 0x10000439, 4), (unique, 0x1000043d, 4)) | (register, 0x5080, 4) | (unique, 0x10000439, 4), (unique, 0x1000043d, 4) | inferred |
| 77 | 0x5bc434 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 78 | 0x5bc434 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0xcf8, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0xcf8, 8) | inferred |
| 79 | 0x5bc434 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5bc434 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d1, 8), (const, 0x8, 8) | inferred |
| 81 | 0x5bc438 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x5bc438 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0xd04, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0xd04, 8) | inferred |
| 83 | 0x5bc438 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5bc438 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 85 | 0x5bc43c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x5bc43c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x5bc440 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 88 | 0x5bc440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 89 | 0x5bc440 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0xd14, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0xd14, 8) | inferred |
| 90 | 0x5bc440 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5bc440 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f1, 8), (const, 0x4, 8) | inferred |
| 92 | 0x5bc444 | (register, 0x5060, 4) = float_add((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 93 | 0x5bc448 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 94 | 0x5bc44c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 95 | 0x5bc44c | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x5bc450 | *((unique, 0x10000301, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000301, 8), (register, 0x5060, 4) | exact |
| 97 | 0x5bc450 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x231, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x231, 4) | inferred |
| 98 | 0x5bc450 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd14, 8) | inferred |
| 99 | 0x5bc450 | (unique, 0x10000129, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5bc450 | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5bc454 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 102 | 0x5bc454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x233, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x233, 4) | inferred |
| 103 | 0x5bc454 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0xd14, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0xd14, 8) | inferred |
| 104 | 0x5bc454 | (unique, 0x10000309, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5bc454 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000309, 8), (const, 0x8, 8) | inferred |
| 106 | 0x5bc458 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x5bc458 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 108 | 0x5bc458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc94, 8) | inferred |
| 109 | 0x5bc45c | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x5bc460 | if ((register, 0x100, 1)) goto (ram, 0x5bc478, 1) |  | (ram, 0x5bc478, 1), (register, 0x100, 1) | inferred |
| 111 | 0x5bc464 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x5bc464 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd23, 8) | inferred |
| 113 | 0x5bc468 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 114 | 0x5bc468 | if ((unique, 0x31500, 1)) goto (ram, 0x5bc52c, 1) |  | (ram, 0x5bc52c, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x5bc470 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 116 | 0x5bc470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 117 | 0x5bc470 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcc0, 8) | inferred |
| 118 | 0x5bc474 | branch((ram, 0x5bc52c, 1)) |  | (ram, 0x5bc52c, 1) | inferred |
| 119 | 0x5bc478 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x5bc478 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc90, 8) | inferred |
| 121 | 0x5bc47c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x5bc47c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcb0, 8) | inferred |
| 123 | 0x5bc480 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000319, 8) | exact |
| 124 | 0x5bc480 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc98, 8) | inferred |
| 125 | 0x5bc480 | (unique, 0x10000171, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5bc480 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5bc488 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x5bc48c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x5bc490 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x5bc494 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 131 | 0x5bc494 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 132 | 0x5bc494 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcc0, 8) | inferred |
| 133 | 0x5bc498 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 134 | 0x5bc498 | if ((unique, 0x31500, 1)) goto (ram, 0x5bc4ec, 1) |  | (ram, 0x5bc4ec, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x5bc4b4 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 136 | 0x5bc4b4 | (register, 0x5000, 4) = float_sub((const, 0x43870000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x43870000, 4), (unique, 0x190f00, 4) | inferred |
| 137 | 0x5bc4b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 138 | 0x5bc4bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 139 | 0x5bc4c0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 140 | 0x5bc4c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x130, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x130, 4) | inferred |
| 141 | 0x5bc4c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 142 | 0x5bc4c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xca4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xca4, 8) | inferred |
| 143 | 0x5bc4c4 | (unique, 0x10000189, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5bc4c4 | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5bc4c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x5bc4c8 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0xc98, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0xc98, 8) | inferred |
| 147 | 0x5bc4c8 | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5bc4c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000329, 8), (const, 0x4, 8) | inferred |
| 149 | 0x5bc4cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x5bc4cc | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xca4, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0xca4, 8) | inferred |
| 151 | 0x5bc4cc | (unique, 0x10000339, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5bc4cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000339, 8), (const, 0x4, 8) | inferred |
| 153 | 0x5bc4d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 154 | 0x5bc4d4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 155 | 0x5bc4d8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5120, 4) | inferred |
| 156 | 0x5bc4dc | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x5bc4e0 | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 158 | 0x5bc4e8 | branch((ram, 0x5bc508, 1)) |  | (ram, 0x5bc508, 1) | inferred |
| 159 | 0x5bc4e8 | (unique, 0x10000441, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000441, 4) | (register, 0x5040, 4) | inferred |
| 160 | 0x5bc4ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000349, 8) | exact |
| 161 | 0x5bc4ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xca4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xca4, 8) | inferred |
| 162 | 0x5bc4ec | (unique, 0x100001b9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5bc4ec | (unique, 0x10000349, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5bc4f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x5bc4f0 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc98, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0xc98, 8) | inferred |
| 166 | 0x5bc4f0 | (unique, 0x10000351, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5bc4f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000351, 8), (const, 0x4, 8) | inferred |
| 168 | 0x5bc4f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x5bc4f4 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0xca4, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0xca4, 8) | inferred |
| 170 | 0x5bc4f4 | (unique, 0x10000361, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5bc4f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000361, 8), (const, 0x4, 8) | inferred |
| 172 | 0x5bc4f8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 173 | 0x5bc4fc | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 174 | 0x5bc500 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 175 | 0x5bc504 | (unique, 0x10000445, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000445, 4) | (register, 0x5000, 4) | inferred |
| 176 | 0x5bc508 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x5bc508 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x5bc508 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x5bc508 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 180 | 0x5bc508 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 181 | 0x5bc508 | (register, 0x5080, 4) = phi((unique, 0x10000441, 4), (unique, 0x10000445, 4)) | (register, 0x5080, 4) | (unique, 0x10000441, 4), (unique, 0x10000445, 4) | inferred |
| 182 | 0x5bc508 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 183 | 0x5bc508 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0xc98, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0xc98, 8) | inferred |
| 184 | 0x5bc508 | (unique, 0x10000371, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5bc508 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000371, 8), (const, 0x8, 8) | inferred |
| 186 | 0x5bc50c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x5bc50c | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0xca4, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0xca4, 8) | inferred |
| 188 | 0x5bc50c | (unique, 0x10000381, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5bc50c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000381, 8), (const, 0x8, 8) | inferred |
| 190 | 0x5bc510 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x5bc510 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x5bc514 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 193 | 0x5bc514 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 194 | 0x5bc514 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb4, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0xcb4, 8) | inferred |
| 195 | 0x5bc514 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5bc514 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000391, 8), (const, 0x4, 8) | inferred |
| 197 | 0x5bc518 | (register, 0x5060, 4) = float_add((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 198 | 0x5bc51c | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 199 | 0x5bc520 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 200 | 0x5bc520 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x5bc524 | *((unique, 0x100003a1, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a1, 8), (register, 0x5060, 4) | exact |
| 202 | 0x5bc524 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 203 | 0x5bc524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcb4, 8) | inferred |
| 204 | 0x5bc524 | (unique, 0x10000219, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5bc524 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 206 | 0x5bc528 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 207 | 0x5bc528 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17c, 4) | inferred |
| 208 | 0x5bc528 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb4, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0xcb4, 8) | inferred |
| 209 | 0x5bc528 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5bc528 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a9, 8), (const, 0x8, 8) | inferred |
| 211 | 0x5bc52c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x5bc52c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 213 | 0x5bc52c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcdc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcdc, 8) | inferred |
| 214 | 0x5bc530 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x5bc534 | if ((register, 0x100, 1)) goto (ram, 0x5bc54c, 1) |  | (ram, 0x5bc54c, 1), (register, 0x100, 1) | inferred |
| 216 | 0x5bc538 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 217 | 0x5bc538 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd21, 8) | inferred |
| 218 | 0x5bc53c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 219 | 0x5bc53c | if ((unique, 0x31500, 1)) goto (ram, 0x5bc5b0, 1) |  | (ram, 0x5bc5b0, 1), (unique, 0x31500, 1) | inferred |
| 220 | 0x5bc544 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 221 | 0x5bc544 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 222 | 0x5bc544 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xce9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xce9, 8) | inferred |
| 223 | 0x5bc548 | branch((ram, 0x5bc5b0, 1)) |  | (ram, 0x5bc5b0, 1) | inferred |
| 224 | 0x5bc54c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x5bc54c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcd8, 8) | inferred |
| 226 | 0x5bc550 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 227 | 0x5bc550 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 228 | 0x5bc554 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x5bc554 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xce0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xce0, 8) | inferred |
| 230 | 0x5bc55c | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 231 | 0x5bc560 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 232 | 0x5bc564 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 233 | 0x5bc568 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 234 | 0x5bc568 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 235 | 0x5bc568 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xce9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xce9, 8) | inferred |
| 236 | 0x5bc56c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 237 | 0x5bc56c | if ((unique, 0x31500, 1)) goto (ram, 0x5bc5a0, 1) |  | (ram, 0x5bc5a0, 1), (unique, 0x31500, 1) | inferred |
| 238 | 0x5bc588 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 239 | 0x5bc588 | (register, 0x5000, 4) = float_sub((const, 0x43870000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x43870000, 4), (unique, 0x190f00, 4) | inferred |
| 240 | 0x5bc58c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 241 | 0x5bc590 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 242 | 0x5bc594 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 243 | 0x5bc594 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 244 | 0x5bc59c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 245 | 0x5bc59c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 246 | 0x5bc5a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x5bc5a0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x5bc5a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 249 | 0x5bc5a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xce4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xce4, 8) | inferred |
| 250 | 0x5bc5a4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 251 | 0x5bc5a8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x5bc5a8 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 253 | 0x5bc5ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 254 | 0x5bc5ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 255 | 0x5bc5ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcec, 8) | inferred |
| 256 | 0x5bc5b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 257 | 0x5bc5bc | return  |  | (const, 0x0, 8) | inferred |
| 258 | 0x5bc5bc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc360\n0x5bc38c"]
    BB1["Block 1\n0x5bc3a4\n0x5bc3c4"]
    BB2["Block 2\n0x5bc418\n0x5bc430"]
    BB3["Block 3\n0x5bc3c8\n0x5bc414"]
    BB4["Block 4\n0x5bc434\n0x5bc454"]
    BB5["Block 5\n0x5bc390\n0x5bc394"]
    BB6["Block 6\n0x5bc398\n0x5bc3a0"]
    BB7["Block 7\n0x5bc458\n0x5bc460"]
    BB8["Block 8\n0x5bc478\n0x5bc498"]
    BB9["Block 9\n0x5bc4ec\n0x5bc504"]
    BB10["Block 10\n0x5bc49c\n0x5bc4e8"]
    BB11["Block 11\n0x5bc508\n0x5bc528"]
    BB12["Block 12\n0x5bc464\n0x5bc468"]
    BB13["Block 13\n0x5bc46c\n0x5bc474"]
    BB14["Block 14\n0x5bc52c\n0x5bc534"]
    BB15["Block 15\n0x5bc54c\n0x5bc56c"]
    BB16["Block 16\n0x5bc570\n0x5bc59c"]
    BB17["Block 17\n0x5bc5a0\n0x5bc5ac"]
    BB18["Block 18\n0x5bc538\n0x5bc53c"]
    BB19["Block 19\n0x5bc540\n0x5bc548"]
    BB20["Block 20\n0x5bc5b0\n0x5bc5bc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bc360 | 0x5bc38c | 0 | 2 |
| 1 | 0x5bc3a4 | 0x5bc3c4 | 1 | 2 |
| 2 | 0x5bc418 | 0x5bc430 | 1 | 1 |
| 3 | 0x5bc3c8 | 0x5bc414 | 1 | 1 |
| 4 | 0x5bc434 | 0x5bc454 | 2 | 1 |
| 5 | 0x5bc390 | 0x5bc394 | 1 | 2 |
| 6 | 0x5bc398 | 0x5bc3a0 | 1 | 1 |
| 7 | 0x5bc458 | 0x5bc460 | 3 | 2 |
| 8 | 0x5bc478 | 0x5bc498 | 1 | 2 |
| 9 | 0x5bc4ec | 0x5bc504 | 1 | 1 |
| 10 | 0x5bc49c | 0x5bc4e8 | 1 | 1 |
| 11 | 0x5bc508 | 0x5bc528 | 2 | 1 |
| 12 | 0x5bc464 | 0x5bc468 | 1 | 2 |
| 13 | 0x5bc46c | 0x5bc474 | 1 | 1 |
| 14 | 0x5bc52c | 0x5bc534 | 3 | 2 |
| 15 | 0x5bc54c | 0x5bc56c | 1 | 2 |
| 16 | 0x5bc570 | 0x5bc59c | 1 | 1 |
| 17 | 0x5bc5a0 | 0x5bc5ac | 2 | 1 |
| 18 | 0x5bc538 | 0x5bc53c | 1 | 2 |
| 19 | 0x5bc540 | 0x5bc548 | 1 | 1 |
| 20 | 0x5bc5b0 | 0x5bc5bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc360\n0x5bc38f"]
    BB1["Block 1\n0x5bc390\n0x5bc397"]
    BB2["Block 2\n0x5bc398\n0x5bc3a3"]
    BB3["Block 3\n0x5bc3a4\n0x5bc3c7"]
    BB4["Block 4\n0x5bc3c8\n0x5bc417"]
    BB5["Block 5\n0x5bc418\n0x5bc433"]
    BB6["Block 6\n0x5bc434\n0x5bc457"]
    BB7["Block 7\n0x5bc458\n0x5bc463"]
    BB8["Block 8\n0x5bc464\n0x5bc46b"]
    BB9["Block 9\n0x5bc46c\n0x5bc477"]
    BB10["Block 10\n0x5bc478\n0x5bc49b"]
    BB11["Block 11\n0x5bc49c\n0x5bc4eb"]
    BB12["Block 12\n0x5bc4ec\n0x5bc507"]
    BB13["Block 13\n0x5bc508\n0x5bc52b"]
    BB14["Block 14\n0x5bc52c\n0x5bc537"]
    BB15["Block 15\n0x5bc538\n0x5bc53f"]
    BB16["Block 16\n0x5bc540\n0x5bc54b"]
    BB17["Block 17\n0x5bc54c\n0x5bc56f"]
    BB18["Block 18\n0x5bc570\n0x5bc59f"]
    BB19["Block 19\n0x5bc5a0\n0x5bc5af"]
    BB20["Block 20\n0x5bc5b0\n0x5bc5bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bc360 | 0x5bc38f | 12 |
| 1 | 0x5bc390 | 0x5bc397 | 2 |
| 2 | 0x5bc398 | 0x5bc3a3 | 3 |
| 3 | 0x5bc3a4 | 0x5bc3c7 | 9 |
| 4 | 0x5bc3c8 | 0x5bc417 | 20 |
| 5 | 0x5bc418 | 0x5bc433 | 7 |
| 6 | 0x5bc434 | 0x5bc457 | 9 |
| 7 | 0x5bc458 | 0x5bc463 | 3 |
| 8 | 0x5bc464 | 0x5bc46b | 2 |
| 9 | 0x5bc46c | 0x5bc477 | 3 |
| 10 | 0x5bc478 | 0x5bc49b | 9 |
| 11 | 0x5bc49c | 0x5bc4eb | 20 |
| 12 | 0x5bc4ec | 0x5bc507 | 7 |
| 13 | 0x5bc508 | 0x5bc52b | 9 |
| 14 | 0x5bc52c | 0x5bc537 | 3 |
| 15 | 0x5bc538 | 0x5bc53f | 2 |
| 16 | 0x5bc540 | 0x5bc54b | 3 |
| 17 | 0x5bc54c | 0x5bc56f | 9 |
| 18 | 0x5bc570 | 0x5bc59f | 12 |
| 19 | 0x5bc5a0 | 0x5bc5af | 4 |
| 20 | 0x5bc5b0 | 0x5bc5bf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 7 | 12 |
| 12 | 13 |
| 7 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 14 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000301, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003a1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessScriptedCommands["ProcessScriptedCommands"]
    Process_caller["Process"]
    Process_caller --> ProcessScriptedCommands
    None_callee[""]
    ProcessScriptedCommands -->|"call"| None_callee
    sinf_callee["sinf"]
    ProcessScriptedCommands -->|"call"| sinf_callee
    sinf_callee["sinf"]
    ProcessScriptedCommands -->|"call"| sinf_callee
    sinf_callee["sinf"]
    ProcessScriptedCommands -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CCamera` | `0x5bab78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5bc384` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5bc3ec` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5bc4c0` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5bc594` | No | Yes | sinf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877d40` | — | — | INDIRECTION | No | Yes |
| `0x8cd620` | — | — | DATA | No | Yes |
| `0x5bac84` | CCamera::Process | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCamera::ProcessScriptedCommands | CCamera | WRITE | Yes | Yes |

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
