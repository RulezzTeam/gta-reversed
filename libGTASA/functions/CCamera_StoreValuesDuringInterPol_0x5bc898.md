# Function: `StoreValuesDuringInterPol`

> **Qualified Name:** `CCamera::StoreValuesDuringInterPol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bc898` |
| **Signature** | `void StoreValuesDuringInterPol(CCamera * this, CVector * TheSource, CVector * TheTarget, CVector * TheUp, float * TheFOV)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x5bc898` .. `0x5bc93b` |

## Function Metadata

**Comment:**

Camera.cpp:14924
DWARF DIE: 9817a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StoreValuesDuringInterPol(CCamera * this, CVector * TheSource, CVector * TheTarget, CVector * TheUp, float * TheFOV)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bc898
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void StoreValuesDuringInterPol(CCamera * this, CVector * TheSource, CVector * TheTarget, CVector * TheUp, float * TheFOV)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: CVector * | CVector
 * TYPE: float * | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14924
   DWARF DIE: 9817a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StoreValuesDuringInterPol(CCamera * this, CVector * TheSource,
   CVector * TheTarget, CVector * TheUp, float * TheFOV) */

void __thiscall
CCamera::StoreValuesDuringInterPol
          (CCamera *this,CVector *TheSource,CVector *TheTarget,CVector *TheUp,float *TheFOV)

{
  RwReal RVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: CVector VecForBetaAlpha@[???]
                       Unresolved local var: float DistOnGround@[???] */
  (this->SourceDuringInter).super_RwV3d.z = (TheSource->super_RwV3d).z;
  RVar1 = (TheSource->super_RwV3d).y;
  (this->SourceDuringInter).super_RwV3d.x = (TheSource->super_RwV3d).x;
  (this->SourceDuringInter).super_RwV3d.y = RVar1;
  (this->TargetDuringInter).super_RwV3d.z = (TheTarget->super_RwV3d).z;
  RVar1 = (TheTarget->super_RwV3d).y;
  (this->TargetDuringInter).super_RwV3d.x = (TheTarget->super_RwV3d).x;
  (this->TargetDuringInter).super_RwV3d.y = RVar1;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar4 = (this->TargetDuringInter).super_RwV3d.y;
  fVar2 = (this->TargetDuringInter).super_RwV3d.x;
  fVar5 = (this->TargetDuringInter).super_RwV3d.z;
  (this->UpDuringInter).super_RwV3d.z = (TheUp->super_RwV3d).z;
  RVar1 = (TheUp->super_RwV3d).y;
  (this->UpDuringInter).super_RwV3d.x = (TheUp->super_RwV3d).x;
  (this->UpDuringInter).super_RwV3d.y = RVar1;
  this->FOVDuringInter = *TheFOV;
  fVar6 = (TheSource->super_RwV3d).z;
  fVar4 = (TheSource->super_RwV3d).y - fVar4;
  fVar2 = (TheSource->super_RwV3d).x - fVar2;
  fVar3 = CGeneral::GetATanOfXY(fVar2,fVar4);
  this->m_fBetaDuringInterPol = fVar3;
  fVar2 = CGeneral::GetATanOfXY(SQRT(fVar4 * fVar4 + fVar2 * fVar2),fVar6 - fVar5);
  this->m_fAlphaDuringInterPol = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bc8a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5bc8a8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5bc8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5bc8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x5bc8b4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5bc8b4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5bc8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5bc8b8` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5bc8b8` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5bc8b8` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5bc8b8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5bc8b8` | **LOAD** | `(unique, 0x100001fa, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 12 | `0x5bc8b8` | **LOAD** | `(unique, 0x100001fe, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 13 | `0x5bc8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (unique, 0x100001fa, 4)` | Store value to memory address |
| 14 | `0x5bc8bc` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5bc8bc` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5bc8bc` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5bc8bc` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5bc8bc` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5bc8bc` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5bc8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (unique, 0x100001fe, 4)` | Store value to memory address |
| 21 | `0x5bc8c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5bc8c0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5bc8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5bc8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x5bc8c4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5bc8c4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5bc8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5bc8c8` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5bc8c8` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5bc8c8` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5bc8c8` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5bc8c8` | **LOAD** | `(unique, 0x10000252, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 33 | `0x5bc8c8` | **LOAD** | `(unique, 0x10000256, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 34 | `0x5bc8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x10000252, 4)` | Store value to memory address |
| 35 | `0x5bc8cc` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5bc8cc` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5bc8cc` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5bc8cc` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5bc8cc` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5bc8cc` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5bc8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x10000256, 4)` | Store value to memory address |
| 42 | `0x5bc8d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5bc8d0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5bc8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5bc8d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x5bc8d4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5bc8d4` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5bc8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5bc8d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 50 | `0x5bc8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5bc8d8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5bc8d8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5bc8dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x5bc8dc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5bc8dc` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5bc8dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5bc8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x5bc8e0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5bc8e0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5bc8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5bc8e4` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5bc8e4` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5bc8e4` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5bc8e4` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5bc8e4` | **LOAD** | `(unique, 0x100002aa, 4)` | `(const, 0x1b1, 4), (unique, 0x10000292, 8)` | Load value from memory address |
| 66 | `0x5bc8e4` | **LOAD** | `(unique, 0x100002ae, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8)` | Load value from memory address |
| 67 | `0x5bc8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8), (unique, 0x100002aa, 4)` | Store value to memory address |
| 68 | `0x5bc8e8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5bc8e8` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5bc8e8` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5bc8e8` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5bc8e8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5bc8e8` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5bc8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002ae, 4)` | Store value to memory address |
| 75 | `0x5bc8ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 76 | `0x5bc8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 77 | `0x5bc8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5bc8f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 79 | `0x5bc8f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 80 | `0x5bc8f4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5bc8f4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5bc8f4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5bc8f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5bc8f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x5bc8f8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5bc8f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5bc8fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 88 | `0x5bc900` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 89 | `0x5bc904` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 90 | `0x5bc908` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 91 | `0x5bc90c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 92 | `0x5bc90c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x5bc910` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 94 | `0x5bc914` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 95 | `0x5bc918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 96 | `0x5bc918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5bc924` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0x5100, 4)` | Direct function call |
| 98 | `0x5bc928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 99 | `0x5bc928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5bc938` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TheUp | (register, 0x4018, 8) | ? | — | 345 | 416 | 71 |
| TheTarget | (register, 0x4010, 8) | ? | — | 339 | 403 | 64 |
| TheFOV | (register, 0x4020, 8) | ? | — | 73 | 73 | 0 |
| fVar4 | (register, 0x5020, 4) | ? | — | 95 | 123 | 28 |
| fVar4 | (register, 0x5020, 4) | ? | — | 49 | 95 | 46 |
| fVar3 | (register, 0x5000, 4) | ? | — | 123 | 125 | 2 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 90 | 105 | 15 |
| fVar5 | (register, 0x5040, 4) | ? | — | 61 | 105 | 44 |
| fVar2 | (register, 0x5000, 4) | ? | — | 100 | 123 | 23 |
| fVar2 | (register, 0x5000, 4) | ? | — | 55 | 100 | 45 |
| fVar2 | (register, 0x5000, 4) | ? | — | 133 | 135 | 2 |
| RVar1 | (unique, 0x100001fe, 4) | ? | — | 393 | 400 | 7 |
| RVar1 | (unique, 0x10000256, 4) | ? | — | 406 | 413 | 7 |
| RVar1 | (unique, 0x100002ae, 4) | ? | — | 419 | 426 | 7 |
| this | (register, 0x4000, 8) | ? | — | 334 | 423 | 89 |
| TheSource | (register, 0x4008, 8) | ? | — | 331 | 390 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TheUp | CVector * | 1 |
| TheTarget | CVector * | 1 |
| TheFOV | float * | 1 |
| this | CCamera * | 1 |
| TheSource | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 54

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5bc898 | — |
| stmt_0 | StmtNode | load | 0x5bc8a8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5bc8a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5bc8a8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5bc8b4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5bc8b4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x8f0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5bc8b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5bc8b4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5bc8b8 | 7 |
| expr_15 | ExprNode | (unique, 0x100001da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5bc8b8 | 8 |
| expr_17 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5bc8b8 | 9 |
| expr_19 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5bc8b8 | 10 |
| expr_21 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5bc8b8 | 11 |
| expr_23 | ExprNode | (unique, 0x100001fa, 4) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5bc8b8 | 12 |
| expr_25 | ExprNode | (unique, 0x100001fe, 4) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_26 | StmtNode | store | 0x5bc8bc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (unique, 0x100001fa, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5bc8bc | 14 |
| expr_29 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x8f0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5bc8bc | 15 |
| expr_31 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5bc8bc | 16 |
| expr_33 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5bc8bc | 17 |
| expr_35 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x8f0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5bc8bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5bc8bc | 19 |
| expr_39 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5bc8bc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (unique, 0x100001fe, 4) | — | — |
| stmt_42 | StmtNode | load | 0x5bc8c0 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5bc8c0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5bc8c0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5bc8c4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5bc8c4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x8fc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5bc8c4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5bc8c4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014a, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5bc8c8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000232, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5bc8c8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5bc8c8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000242, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5bc8c8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5bc8c8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000252, 4) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5bc8c8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000256, 4) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5bc8cc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x10000252, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5bc8cc | 35 |
| expr_71 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x8fc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5bc8cc | 36 |
| expr_73 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5bc8cc | 37 |
| expr_75 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5bc8cc | 38 |
| expr_77 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x8fc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5bc8cc | 39 |
| expr_79 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5bc8cc | 40 |
| expr_81 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5bc8cc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x10000256, 4) | — | — |
| stmt_84 | StmtNode | load | 0x5bc8d0 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5bc8d0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000082, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5bc8d0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5bc8d4 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5bc8d4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x8fc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5bc8d4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5bc8d4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5bc8d8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5bc8d8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8fc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5bc8d8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5bc8d8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5bc8dc | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5bc8dc | 54 |
| expr_109 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x8fc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5bc8dc | 55 |
| expr_111 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5bc8dc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5bc8e0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5bc8e0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x908, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5bc8e0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5bc8e0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5bc8e4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5bc8e4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5bc8e4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5bc8e4 | 64 |
| expr_129 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5bc8e4 | 65 |
| expr_131 | ExprNode | (unique, 0x100002aa, 4) (const, 0x1b1, 4), (unique, 0x10000292, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5bc8e4 | 66 |
| expr_133 | ExprNode | (unique, 0x100002ae, 4) (const, 0x1b1, 4), (unique, 0x100002a2, 8) | — | — |
| stmt_134 | StmtNode | store | 0x5bc8e8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c2, 8), (unique, 0x100002aa, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5bc8e8 | 68 |
| expr_137 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x908, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5bc8e8 | 69 |
| expr_139 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5bc8e8 | 70 |
| expr_141 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5bc8e8 | 71 |
| expr_143 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x908, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5bc8e8 | 72 |
| expr_145 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5bc8e8 | 73 |
| expr_147 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5bc8e8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002ae, 4) | — | — |
| stmt_150 | StmtNode | load | 0x5bc8ec | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5bc8f0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5bc8f0 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x5bc8f4 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5bc8f4 | 79 |
| expr_159 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5bc8f4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5bc8f4 | 81 |
| expr_163 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5bc8f4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5bc8f4 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000fa, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5bc8f8 | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5bc8f8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5bc8f8 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5bc8fc | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5bc900 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5bc904 | 89 |
| expr_179 | ExprNode | (register, 0x5100, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5bc908 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5bc90c | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5bc90c | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5bc910 | 93 |
| expr_187 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | call | 0x5bc914 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_190 | StmtNode | store | 0x5bc918 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5bc918 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_194 | StmtNode | call | 0x5bc924 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0... | — | — |
| stmt_196 | StmtNode | store | 0x5bc928 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5bc928 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x104, 8) | — | — |
| stmt_200 | StmtNode | return | 0x5bc938 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5bc8a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5bc8a8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5bc8a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5bc8b4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x5bc8b4 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8f0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x8f0, 8) | inferred |
| 5 | 0x5bc8b4 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5bc8b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5bc8b8 | (unique, 0x100001da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5bc8b8 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5bc8b8 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5bc8b8 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x4, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5bc8b8 | (unique, 0x100001fa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001fa, 4) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 12 | 0x5bc8b8 | (unique, 0x100001fe, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001fe, 4) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 13 | 0x5bc8bc | *((unique, 0x10000212, 8)) = (unique, 0x100001fa, 4) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (unique, 0x100001fa, 4) | exact |
| 14 | 0x5bc8bc | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x8f0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x8f0, 8) | inferred |
| 15 | 0x5bc8bc | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5bc8bc | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5bc8bc | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8f0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x8f0, 8) | inferred |
| 18 | 0x5bc8bc | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5bc8bc | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x4, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x4, 8) | inferred |
| 20 | 0x5bc8bc | *((unique, 0x1000022a, 8)) = (unique, 0x100001fe, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (unique, 0x100001fe, 4) | exact |
| 21 | 0x5bc8c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5bc8c0 | (unique, 0x10000052, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5bc8c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5bc8c4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x5bc8c4 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x8fc, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x8fc, 8) | inferred |
| 26 | 0x5bc8c4 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5bc8c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014a, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5bc8c8 | (unique, 0x10000232, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5bc8c8 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5bc8c8 | (unique, 0x10000242, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5bc8c8 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x4, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x4, 8) | inferred |
| 32 | 0x5bc8c8 | (unique, 0x10000252, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000252, 4) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 33 | 0x5bc8c8 | (unique, 0x10000256, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000256, 4) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 34 | 0x5bc8cc | *((unique, 0x1000026a, 8)) = (unique, 0x10000252, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x10000252, 4) | exact |
| 35 | 0x5bc8cc | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8fc, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x8fc, 8) | inferred |
| 36 | 0x5bc8cc | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5bc8cc | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5bc8cc | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x8fc, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x8fc, 8) | inferred |
| 39 | 0x5bc8cc | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5bc8cc | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x4, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x4, 8) | inferred |
| 41 | 0x5bc8cc | *((unique, 0x10000282, 8)) = (unique, 0x10000256, 4) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (unique, 0x10000256, 4) | exact |
| 42 | 0x5bc8d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5bc8d0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5bc8d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5bc8d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x5bc8d4 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x8fc, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x8fc, 8) | inferred |
| 47 | 0x5bc8d4 | (unique, 0x10000162, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5bc8d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | inferred |
| 49 | 0x5bc8d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 50 | 0x5bc8d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8fc, 8) | inferred |
| 51 | 0x5bc8d8 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5bc8d8 | (unique, 0x10000172, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5bc8dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x5bc8dc | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8fc, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x8fc, 8) | inferred |
| 55 | 0x5bc8dc | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5bc8dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5bc8e0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x5bc8e0 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x908, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x908, 8) | inferred |
| 59 | 0x5bc8e0 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5bc8e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 61 | 0x5bc8e4 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5bc8e4 | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5bc8e4 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5bc8e4 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x4, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x4, 8) | inferred |
| 65 | 0x5bc8e4 | (unique, 0x100002aa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002aa, 4) | (const, 0x1b1, 4), (unique, 0x10000292, 8) | exact |
| 66 | 0x5bc8e4 | (unique, 0x100002ae, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ae, 4) | (const, 0x1b1, 4), (unique, 0x100002a2, 8) | exact |
| 67 | 0x5bc8e8 | *((unique, 0x100002c2, 8)) = (unique, 0x100002aa, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c2, 8), (unique, 0x100002aa, 4) | exact |
| 68 | 0x5bc8e8 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x908, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x908, 8) | inferred |
| 69 | 0x5bc8e8 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5bc8e8 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5bc8e8 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x908, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x908, 8) | inferred |
| 72 | 0x5bc8e8 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5bc8e8 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x4, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x4, 8) | inferred |
| 74 | 0x5bc8e8 | *((unique, 0x100002da, 8)) = (unique, 0x100002ae, 4) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (unique, 0x100002ae, 4) | exact |
| 75 | 0x5bc8ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 76 | 0x5bc8f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 77 | 0x5bc8f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 78 | 0x5bc8f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 79 | 0x5bc8f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 80 | 0x5bc8f4 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5bc8f4 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5bc8f4 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5bc8f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000fa, 8), (const, 0x4, 8) | inferred |
| 84 | 0x5bc8f8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x5bc8f8 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5bc8f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8) | inferred |
| 87 | 0x5bc8fc | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x5bc900 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x5bc904 | (register, 0x5100, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x5bc908 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x5bc90c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x5bc90c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x5bc910 | (register, 0x5120, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4) | inferred |
| 94 | 0x5bc914 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x5bc918 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 96 | 0x5bc918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 97 | 0x5bc924 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 98 | 0x5bc928 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 99 | 0x5bc928 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x104, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x104, 8) | inferred |
| 100 | 0x5bc938 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc898\n0x5bc938"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bc898 | 0x5bc938 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc898\n0x5bc93b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5bc898 | 0x5bc93b | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TheUp | CVector * |
| parameter | TheTarget | CVector * |
| parameter | TheFOV | float * |
| parameter | this | CCamera * |
| parameter | TheSource | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000212, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0x10000282, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002c2, 8) |
| global_write | addr: (unique, 0x100002da, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreValuesDuringInterPol["StoreValuesDuringInterPol"]
    GetATanOfXY_callee["GetATanOfXY"]
    StoreValuesDuringInterPol -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    StoreValuesDuringInterPol -->|"call"| GetATanOfXY_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bc914` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5bc924` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877d68` | — | — | INDIRECTION | No | Yes |
| `0x8cd6b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCamera::StoreValuesDuringInterPol | CCamera | WRITE | Yes | Yes |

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
