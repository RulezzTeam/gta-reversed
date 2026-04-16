# Function: `CalcScreenCoors`

> **Qualified Name:** `CSprite::CalcScreenCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e9df8` |
| **Signature** | `bool CalcScreenCoors(RwV3d * In, RwV3d * pResult, float * pScaleX, float * pScaleY, bool ClipFarPlane, bool ClipNearPlane)` |
| **Return Type** | `bool` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x7e9df8` .. `0x7e9f67` |

## Function Metadata

**Comment:**

Sprite.cpp:153
DWARF DIE: 12993a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e9df8
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: bool CalcScreenCoors(RwV3d * In, RwV3d * pResult, float * pScaleX, float * pScaleY, bool ClipFarPlane, bool ClipNearPlane)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: float | float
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
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Sprite.cpp:153
   DWARF DIE: 12993a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CSprite::CalcScreenCoors
               (RwV3d *In,RwV3d *pResult,float *pScaleX,float *pScaleY,bool ClipFarPlane,
               bool ClipNearPlane)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  CVector CVar7;
  
  fVar1 = CDraw::ms_fFarClipZ;
                    /* Unresolved local var: RwReal nearClip@[???]
                       Unresolved local var: RwReal farClip@[???] */
  fVar5 = CDraw::ms_fNearClipZ;
                    /* Begin: inline float GetNearClipZ(void) */
                    /* Begin: inline float GetFarClipZ(void) */
  CVar7 = operator*(&TheCamera.m_viewMatrix,(CVector *)In);
  fVar6 = CVar7.super_RwV3d.z;
  pResult->x = CVar7.super_RwV3d.x;
  pResult->y = CVar7.super_RwV3d.y;
  pResult->z = fVar6;
  if (((fVar6 <= fVar5 + 1.0) && (ClipNearPlane)) || ((fVar1 <= fVar6 && (ClipFarPlane)))) {
    bVar2 = false;
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwReal recipZ@[???] */
    fVar6 = 1.0 / fVar6;
    pResult->x = CVar7.super_RwV3d.x * fVar6 * (float)RsGlobal.screenWidth;
    pResult->y = CVar7.super_RwV3d.y * fVar6 * (float)RsGlobal.screenHeight;
    if (pScaleX != (float *)0x0) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: float aspectAdjust@[???] */
                    /* Begin: inline float GetFOV(void) */
      fVar5 = (float)RsGlobal.screenWidth;
      *pScaleX = fVar6 * fVar5;
      *pScaleX = fVar6 * fVar5 * (50.0 / CDraw::ms_fFOV);
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      *pScaleX = *pScaleX * (1.4285715 / ((float)uVar3 / (float)uVar4));
    }
    if (pScaleY != (float *)0x0) {
                    /* Begin: inline float GetFOV(void) */
      fVar5 = (float)RsGlobal.screenHeight;
      *pScaleY = fVar6 * fVar5;
      *pScaleY = fVar6 * fVar5 * (70.0 / CDraw::ms_fFOV);
    }
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e9df8` | **COPY** | `(unique, 0x1000008f, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 1 | `0x7e9df8` | **COPY** | `(unique, 0x10000093, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 2 | `0x7e9e50` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (unique, 0x10000053, 8), (unique, 0x10000097, 8)` | Direct function call |
| 3 | `0x7e9e50` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7e9e50` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7e9e50` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7e9e50` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7e9e50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e9e50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7e9e50` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e9e50` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7e9e50` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7e9e50` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e9e50` | **CAST** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x7e9e58` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x1000008f, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 15 | `0x7e9e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x7e9e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x7e9e60` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7e9e60` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7e9e60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7e9e60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7e9e60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e9e60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e9e60` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7e9e60` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e9e60` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e9e60` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e9e60` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7e9e60` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7e9e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 30 | `0x7e9e64` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7e9e64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7e9e64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7e9e64` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7e9e64` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7e9e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7e9e68` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 37 | `0x7e9e68` | **CBRANCH** | `` | `(ram, 0x7e9e70, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7e9e6c` | **CBRANCH** | `` | `(ram, 0x7e9e7c, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7e9e70` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000093, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 40 | `0x7e9e74` | **CBRANCH** | `` | `(ram, 0x7e9e84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7e9e78` | **CBRANCH** | `` | `(ram, 0x7e9e84, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7e9e7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x7e9e80` | **BRANCH** | `` | `(ram, 0x7e9f50, 1)` | Unconditional jump to target address |
| 44 | `0x7e9e8c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 45 | `0x7e9e94` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 46 | `0x7e9e98` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 47 | `0x7e9e9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 48 | `0x7e9ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x7e9ea0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7e9ea0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7e9ea0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e9ea0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e9ea0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e9ea0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7e9ea8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 56 | `0x7e9eac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x7e9eb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x7e9eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x7e9eb4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e9eb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e9eb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e9eb4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e9eb4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e9eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e9eb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x7e9eb8` | **CBRANCH** | `` | `(ram, 0x7e9f18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7e9ecc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 68 | `0x7e9ed0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 69 | `0x7e9ed4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 70 | `0x7e9ed4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7e9ed4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7e9ed4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e9ed4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e9ed4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e9ee0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x42480000, 4), (ram, 0x98e6bc, 4)` | Floating-point division |
| 76 | `0x7e9ee4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 77 | `0x7e9ee8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x7e9ee8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e9ee8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e9ee8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e9ee8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e9ee8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e9eec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 84 | `0x7e9eec` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7e9eec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e9eec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e9eec` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e9eec` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e9ef0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x7e9ef0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 91 | `0x7e9ef4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 92 | `0x7e9ef4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e9ef4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e9ef4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e9ef4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e9ef4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e9f00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 98 | `0x7e9f04` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x7e9f04` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 100 | `0x7e9f08` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point division |
| 101 | `0x7e9f0c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3fb6db6e, 4), (register, 0x5040, 4)` | Floating-point division |
| 102 | `0x7e9f10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 103 | `0x7e9f14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 104 | `0x7e9f14` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e9f14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e9f14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e9f14` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e9f14` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e9f18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x7e9f18` | **CBRANCH** | `` | `(ram, 0x7e9f4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7e9f18` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7e9f18` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7e9f18` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7e9f18` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7e9f18` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7e9f2c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 117 | `0x7e9f30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 118 | `0x7e9f34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 119 | `0x7e9f34` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e9f34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e9f34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e9f34` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e9f34` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e9f40` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x428c0000, 4), (ram, 0x98e6bc, 4)` | Floating-point division |
| 125 | `0x7e9f44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 126 | `0x7e9f48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 127 | `0x7e9f48` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e9f48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e9f48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e9f48` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e9f48` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e9f4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 133 | `0x7e9f4c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7e9f4c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7e9f4c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7e9f4c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7e9f4c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7e9f50` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7e9f50` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7e9f50` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7e9f50` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7e9f50` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7e9f50` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7e9f64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 145 | `0x7e9f64` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 146 | `0x7e9f64` | **COPY** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4)` | Direct copy/assignment of a value |
| 147 | `0x7e9f64` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 148 | `0x7e9f64` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 149 | `0x7e9f64` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 150 | `0x7e9f64` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ClipNearPlane | (register, 0x4028, 1) | ? | — | 104 | 104 | 0 |
| ClipFarPlane | (register, 0x4020, 1) | ? | — | 123 | 123 | 0 |
| bVar2 | (register, 0x4000, 1) | ? | — | 465 | 815 | 350 |
| bVar2 | (register, 0x4000, 1) | ? | — | 813 | 815 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 814 | 815 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 263 | 264 | 1 |
| fVar1 | (unique, 0x10000093, 4) | ? | — | 742 | 914 | 172 |
| fVar6 | (register, 0x5040, 4) | ? | — | 95 | 742 | 647 |
| fVar6 | (register, 0x5100, 4) | ? | — | 163 | 325 | 162 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 67 | 370 | 303 |
| uVar4 | (register, 0x4000, 4) | ? | — | 271 | 285 | 14 |
| fVar5 | (unique, 0x1000008f, 4) | ? | — | 73 | 913 | 840 |
| fVar5 | (register, 0x5000, 4) | ? | — | 226 | 231 | 5 |
| fVar5 | (register, 0x5000, 4) | ? | — | 320 | 325 | 5 |
| pResult | (register, 0x4008, 8) | ? | — | 904 | 908 | 4 |
| In | (register, 0x4000, 8) | ? | — | 915 | 915 | 0 |
| pScaleY | (register, 0x4018, 8) | ? | — | 308 | 355 | 47 |
| pScaleX | (register, 0x4010, 8) | ? | — | 214 | 307 | 93 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ClipNearPlane | bool | 1 |
| ClipFarPlane | bool | 1 |
| pResult | RwV3d * | 1 |
| In | RwV3d * | 1 |
| pScaleY | float * | 1 |
| pScaleX | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x7e9f50 | COPY@0x7e9f64 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 48

## Decompiler AST

Nodes: 314 | Edges: 313

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e9df8 | — |
| block_1 | BlockNode | B1 | 0x7e9e6c | — |
| block_2 | BlockNode | B2 | 0x7e9e70 | — |
| block_3 | BlockNode | B3 | 0x7e9e78 | — |
| block_4 | BlockNode | B4 | 0x7e9e84 | — |
| block_5 | BlockNode | B5 | 0x7e9ebc | — |
| block_6 | BlockNode | B6 | 0x7e9f18 | — |
| block_7 | BlockNode | B7 | 0x7e9f1c | — |
| block_8 | BlockNode | B8 | 0x7e9f4c | — |
| block_9 | BlockNode | B9 | 0x7e9e7c | — |
| block_10 | BlockNode | B10 | 0x7e9f50 | — |
| stmt_0 | StmtNode | assignment | 0x7e9df8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000008f, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e9df8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000093, 4) (ram, 0xdc7ef8, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7e9e50 | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (unique, 0x10000053, 8), (unique, 0x1... | — | — |
| stmt_6 | StmtNode | assignment | 0x7e9e50 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e9e50 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e9e50 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e9e50 | 6 |
| expr_13 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x43, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e9e50 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e9e50 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e9e50 | 9 |
| expr_19 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e9e50 | 10 |
| expr_21 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e9e50 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e9e50 | 12 |
| expr_25 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0xa10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e9e50 | 13 |
| expr_27 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e9e58 | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (unique, 0x1000008f, 4), (const, 0x3f800000, 4) | — | — |
| stmt_30 | StmtNode | store | 0x7e9e60 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x7e9e60 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e9e60 | 17 |
| expr_35 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x5b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e9e60 | 18 |
| expr_37 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x5d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e9e60 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e9e60 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e9e60 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e9e60 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e9e60 | 23 |
| expr_47 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e9e60 | 24 |
| expr_49 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x5d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e9e60 | 25 |
| expr_51 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x5b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e9e60 | 26 |
| expr_53 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e9e60 | 27 |
| expr_55 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e9e60 | 28 |
| expr_57 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7e9e64 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e9e64 | 30 |
| expr_61 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x5f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e9e64 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e9e64 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e9e64 | 33 |
| expr_67 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x5f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e9e64 | 34 |
| expr_69 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e9e64 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e9e68 | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7e9e68 | 37 |
| expr_75 | ExprNode | None (ram, 0x7e9e70, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x7e9e6c | 38 |
| expr_77 | ExprNode | None (ram, 0x7e9e7c, 1), (register, 0x4028, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e9e70 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (unique, 0x10000093, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7e9e74 | 40 |
| expr_81 | ExprNode | None (ram, 0x7e9e84, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x7e9e78 | 41 |
| expr_83 | ExprNode | None (ram, 0x7e9e84, 1), (register, 0x4020, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e9e7c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x7e9e80 | 43 |
| expr_87 | ExprNode | None (ram, 0x7e9f50, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e9e8c | 44 |
| expr_89 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e9e94 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e9e98 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e9e9c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | store | 0x7e9ea0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e9ea0 | 49 |
| expr_99 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xbe, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e9ea0 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbe, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e9ea0 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbe, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e9ea0 | 52 |
| expr_105 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0xbe, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e9ea0 | 53 |
| expr_107 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0xbe, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e9ea0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e9ea8 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e9eac | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e9eb0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | store | 0x7e9eb4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e9eb4 | 59 |
| expr_119 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xd5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e9eb4 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e9eb4 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e9eb4 | 62 |
| expr_125 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0xd5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e9eb4 | 63 |
| expr_127 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0xd5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e9eb4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e9eb8 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x7e9eb8 | 66 |
| expr_133 | ExprNode | None (ram, 0x7e9f18, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e9ecc | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e9ed0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | store | 0x7e9ed4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e9ed4 | 70 |
| expr_141 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0xed, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e9ed4 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xed, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e9ed4 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xed, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e9ed4 | 73 |
| expr_147 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0xed, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e9ed4 | 74 |
| expr_149 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0xed, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e9ee0 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (const, 0x42480000, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e9ee4 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | store | 0x7e9ee8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e9ee8 | 78 |
| expr_157 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x105, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e9ee8 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x105, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e9ee8 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x105, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e9ee8 | 81 |
| expr_163 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x105, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e9ee8 | 82 |
| expr_165 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x105, 4) | — | — |
| stmt_166 | StmtNode | call | 0x7e9eec | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e9eec | 84 |
| expr_169 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x107, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e9eec | 85 |
| expr_171 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x107, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e9eec | 86 |
| expr_173 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x107, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e9eec | 87 |
| expr_175 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x107, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e9eec | 88 |
| expr_177 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x107, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e9ef0 | 89 |
| expr_179 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e9ef0 | 90 |
| expr_181 | ExprNode | (register, 0x5120, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_182 | StmtNode | call | 0x7e9ef4 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e9ef4 | 92 |
| expr_185 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x10f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e9ef4 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e9ef4 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e9ef4 | 95 |
| expr_191 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x10f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e9ef4 | 96 |
| expr_193 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x10f, 4) | — | — |
| stmt_194 | StmtNode | load | 0x7e9f00 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e9f04 | 98 |
| expr_197 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e9f04 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e9f08 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e9f0c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x3fb6db6e, 4), (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e9f10 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | store | 0x7e9f14 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e9f14 | 104 |
| expr_209 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x133, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e9f14 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x133, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e9f14 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x133, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e9f14 | 107 |
| expr_215 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x133, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e9f14 | 108 |
| expr_217 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x133, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e9f18 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x7e9f18 | 110 |
| expr_221 | ExprNode | None (ram, 0x7e9f4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e9f18 | 111 |
| expr_223 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e9f18 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e9f18 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e9f18 | 114 |
| expr_229 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e9f18 | 115 |
| expr_231 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e9f2c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e9f30 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | store | 0x7e9f34 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e9f34 | 119 |
| expr_239 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x14b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e9f34 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x14b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e9f34 | 121 |
| expr_243 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x14b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e9f34 | 122 |
| expr_245 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x14b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e9f34 | 123 |
| expr_247 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x14b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e9f40 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x428c0000, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e9f44 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | store | 0x7e9f48 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e9f48 | 127 |
| expr_255 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (const, 0x163, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e9f48 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x163, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e9f48 | 129 |
| expr_259 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x163, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e9f48 | 130 |
| expr_261 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x163, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e9f48 | 131 |
| expr_263 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x163, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e9f4c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e9f4c | 133 |
| expr_267 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e9f4c | 134 |
| expr_269 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e9f4c | 135 |
| expr_271 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e9f4c | 136 |
| expr_273 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e9f4c | 137 |
| expr_275 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e9f50 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e9f50 | 139 |
| expr_279 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e9f50 | 140 |
| expr_281 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e9f50 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e9f50 | 142 |
| expr_285 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e9f50 | 143 |
| expr_287 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_288 | StmtNode | return | 0x7e9f64 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e9f64 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e9f64 | 146 |
| expr_293 | ExprNode | (ram, 0x98e6bc, 4) (ram, 0x98e6bc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e9f64 | 147 |
| expr_295 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e9f64 | 148 |
| expr_297 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e9f64 | 149 |
| expr_299 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e9f64 | 150 |
| expr_301 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e9df8 | (unique, 0x1000008f, 4) = copy((ram, 0xdc7ef4, 4)) | (unique, 0x1000008f, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 1 | 0x7e9df8 | (unique, 0x10000093, 4) = copy((ram, 0xdc7ef8, 4)) | (unique, 0x10000093, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 2 | 0x7e9e50 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((unique, 0x10000053, 8), (unique, 0x10000097, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (unique, 0x10000053, 8), (unique, 0x10000097, 8) | inferred |
| 3 | 0x7e9e50 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7e9e50 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 5 | 0x7e9e50 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 6 | 0x7e9e50 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x43, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x43, 4) | inferred |
| 7 | 0x7e9e50 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x43, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x43, 4) | inferred |
| 8 | 0x7e9e50 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x43, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x43, 4) | inferred |
| 9 | 0x7e9e50 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x43, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x43, 4) | inferred |
| 10 | 0x7e9e50 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x43, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x43, 4) | inferred |
| 11 | 0x7e9e50 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 12 | 0x7e9e50 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0xa10, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0xa10, 8) | inferred |
| 13 | 0x7e9e50 | (unique, 0x10000097, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x7e9e58 | (register, 0x5080, 4) = float_add((unique, 0x1000008f, 4), (const, 0x3f800000, 4)) | (register, 0x5080, 4) | (unique, 0x1000008f, 4), (const, 0x3f800000, 4) | inferred |
| 15 | 0x7e9e60 | *((unique, 0x10000063, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (register, 0x5000, 4) | exact |
| 16 | 0x7e9e60 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 17 | 0x7e9e60 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x5b, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x5b, 4) | inferred |
| 18 | 0x7e9e60 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x5d, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x5d, 4) | inferred |
| 19 | 0x7e9e60 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5b, 4) | inferred |
| 20 | 0x7e9e60 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5d, 4) | inferred |
| 21 | 0x7e9e60 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5b, 4) | inferred |
| 22 | 0x7e9e60 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5d, 4) | inferred |
| 23 | 0x7e9e60 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x5b, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x5b, 4) | inferred |
| 24 | 0x7e9e60 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x5d, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x5d, 4) | inferred |
| 25 | 0x7e9e60 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x5b, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x5b, 4) | inferred |
| 26 | 0x7e9e60 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x5d, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x5d, 4) | inferred |
| 27 | 0x7e9e60 | (unique, 0x10000063, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7e9e60 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7e9e64 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 30 | 0x7e9e64 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x5f, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x5f, 4) | inferred |
| 31 | 0x7e9e64 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5f, 4) | inferred |
| 32 | 0x7e9e64 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5f, 4) | inferred |
| 33 | 0x7e9e64 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x5f, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x5f, 4) | inferred |
| 34 | 0x7e9e64 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x5f, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x5f, 4) | inferred |
| 35 | 0x7e9e64 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7e9e68 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 37 | 0x7e9e68 | if ((unique, 0x2800, 1)) goto (ram, 0x7e9e70, 1) |  | (ram, 0x7e9e70, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x7e9e6c | if ((register, 0x4028, 1)) goto (ram, 0x7e9e7c, 1) |  | (ram, 0x7e9e7c, 1), (register, 0x4028, 1) | inferred |
| 39 | 0x7e9e70 | (register, 0x100, 1) = float_lessequal((unique, 0x10000093, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (unique, 0x10000093, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x7e9e74 | if ((register, 0x100, 1)) goto (ram, 0x7e9e84, 1) |  | (ram, 0x7e9e84, 1), (register, 0x100, 1) | inferred |
| 41 | 0x7e9e78 | if ((register, 0x4020, 1)) goto (ram, 0x7e9e84, 1) |  | (ram, 0x7e9e84, 1), (register, 0x4020, 1) | inferred |
| 42 | 0x7e9e7c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x7e9e80 | branch((ram, 0x7e9f50, 1)) |  | (ram, 0x7e9f50, 1) | inferred |
| 44 | 0x7e9e8c | (register, 0x5100, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x7e9e94 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 46 | 0x7e9e98 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x7e9e9c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 48 | 0x7e9ea0 | *((unique, 0x1000007b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x5000, 4) | exact |
| 49 | 0x7e9ea0 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xbe, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xbe, 4) | inferred |
| 50 | 0x7e9ea0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbe, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbe, 4) | inferred |
| 51 | 0x7e9ea0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbe, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbe, 4) | inferred |
| 52 | 0x7e9ea0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xbe, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xbe, 4) | inferred |
| 53 | 0x7e9ea0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xbe, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xbe, 4) | inferred |
| 54 | 0x7e9ea0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7e9ea8 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 56 | 0x7e9eac | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x7e9eb0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x7e9eb4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 59 | 0x7e9eb4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xd5, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xd5, 4) | inferred |
| 60 | 0x7e9eb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd5, 4) | inferred |
| 61 | 0x7e9eb4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd5, 4) | inferred |
| 62 | 0x7e9eb4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xd5, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xd5, 4) | inferred |
| 63 | 0x7e9eb4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xd5, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xd5, 4) | inferred |
| 64 | 0x7e9eb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 65 | 0x7e9eb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7e9eb8 | if ((unique, 0x31600, 1)) goto (ram, 0x7e9f18, 1) |  | (ram, 0x7e9f18, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x7e9ecc | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 68 | 0x7e9ed0 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x7e9ed4 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 70 | 0x7e9ed4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0xed, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0xed, 4) | inferred |
| 71 | 0x7e9ed4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xed, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xed, 4) | inferred |
| 72 | 0x7e9ed4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xed, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xed, 4) | inferred |
| 73 | 0x7e9ed4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xed, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xed, 4) | inferred |
| 74 | 0x7e9ed4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xed, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xed, 4) | inferred |
| 75 | 0x7e9ee0 | (register, 0x5020, 4) = float_div((const, 0x42480000, 4), (ram, 0x98e6bc, 4)) | (register, 0x5020, 4) | (const, 0x42480000, 4), (ram, 0x98e6bc, 4) | inferred |
| 76 | 0x7e9ee4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x7e9ee8 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 78 | 0x7e9ee8 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x105, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x105, 4) | inferred |
| 79 | 0x7e9ee8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x105, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x105, 4) | inferred |
| 80 | 0x7e9ee8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x105, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x105, 4) | inferred |
| 81 | 0x7e9ee8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x105, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x105, 4) | inferred |
| 82 | 0x7e9ee8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x105, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x105, 4) | inferred |
| 83 | 0x7e9eec | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 84 | 0x7e9eec | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x107, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x107, 4) | inferred |
| 85 | 0x7e9eec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x107, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x107, 4) | inferred |
| 86 | 0x7e9eec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x107, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x107, 4) | inferred |
| 87 | 0x7e9eec | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x107, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x107, 4) | inferred |
| 88 | 0x7e9eec | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x107, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x107, 4) | inferred |
| 89 | 0x7e9ef0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 90 | 0x7e9ef0 | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 91 | 0x7e9ef4 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 92 | 0x7e9ef4 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x10f, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x10f, 4) | inferred |
| 93 | 0x7e9ef4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10f, 4) | inferred |
| 94 | 0x7e9ef4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10f, 4) | inferred |
| 95 | 0x7e9ef4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x10f, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x10f, 4) | inferred |
| 96 | 0x7e9ef4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x10f, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x10f, 4) | inferred |
| 97 | 0x7e9f00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 98 | 0x7e9f04 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 99 | 0x7e9f04 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 100 | 0x7e9f08 | (register, 0x5040, 4) = float_div((register, 0x5120, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x7e9f0c | (register, 0x5000, 4) = float_div((const, 0x3fb6db6e, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (const, 0x3fb6db6e, 4), (register, 0x5040, 4) | inferred |
| 102 | 0x7e9f10 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x7e9f14 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 104 | 0x7e9f14 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x133, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x133, 4) | inferred |
| 105 | 0x7e9f14 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x133, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x133, 4) | inferred |
| 106 | 0x7e9f14 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x133, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x133, 4) | inferred |
| 107 | 0x7e9f14 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x133, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x133, 4) | inferred |
| 108 | 0x7e9f14 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x133, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x133, 4) | inferred |
| 109 | 0x7e9f18 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7e9f18 | if ((unique, 0x31600, 1)) goto (ram, 0x7e9f4c, 1) |  | (ram, 0x7e9f4c, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x7e9f18 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 112 | 0x7e9f18 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 113 | 0x7e9f18 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 114 | 0x7e9f18 | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 115 | 0x7e9f18 | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 116 | 0x7e9f2c | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 117 | 0x7e9f30 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x7e9f34 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 119 | 0x7e9f34 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x14b, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x14b, 4) | inferred |
| 120 | 0x7e9f34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14b, 4) | inferred |
| 121 | 0x7e9f34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14b, 4) | inferred |
| 122 | 0x7e9f34 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x14b, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x14b, 4) | inferred |
| 123 | 0x7e9f34 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x14b, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x14b, 4) | inferred |
| 124 | 0x7e9f40 | (register, 0x5020, 4) = float_div((const, 0x428c0000, 4), (ram, 0x98e6bc, 4)) | (register, 0x5020, 4) | (const, 0x428c0000, 4), (ram, 0x98e6bc, 4) | inferred |
| 125 | 0x7e9f44 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x7e9f48 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 127 | 0x7e9f48 | (ram, 0x98e6bc, 4) = indirect((ram, 0x98e6bc, 4), (const, 0x163, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (const, 0x163, 4) | inferred |
| 128 | 0x7e9f48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x163, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x163, 4) | inferred |
| 129 | 0x7e9f48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x163, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x163, 4) | inferred |
| 130 | 0x7e9f48 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x163, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x163, 4) | inferred |
| 131 | 0x7e9f48 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x163, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x163, 4) | inferred |
| 132 | 0x7e9f4c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 133 | 0x7e9f4c | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 134 | 0x7e9f4c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 135 | 0x7e9f4c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 136 | 0x7e9f4c | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 137 | 0x7e9f4c | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 138 | 0x7e9f50 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 139 | 0x7e9f50 | (ram, 0x98e6bc, 4) = phi((ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4) | inferred |
| 140 | 0x7e9f50 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 141 | 0x7e9f50 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 142 | 0x7e9f50 | (ram, 0xdc7ef4, 4) = phi((ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4) | inferred |
| 143 | 0x7e9f50 | (ram, 0xdc7ef8, 4) = phi((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 144 | 0x7e9f64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 145 | 0x7e9f64 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 146 | 0x7e9f64 | (ram, 0x98e6bc, 4) = copy((ram, 0x98e6bc, 4)) | (ram, 0x98e6bc, 4) | (ram, 0x98e6bc, 4) | inferred |
| 147 | 0x7e9f64 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 148 | 0x7e9f64 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 149 | 0x7e9f64 | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 150 | 0x7e9f64 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9df8\n0x7e9e68"]
    BB1["Block 1\n0x7e9e6c\n0x7e9e6c"]
    BB2["Block 2\n0x7e9e70\n0x7e9e74"]
    BB3["Block 3\n0x7e9e78\n0x7e9e78"]
    BB4["Block 4\n0x7e9e84\n0x7e9eb8"]
    BB5["Block 5\n0x7e9ebc\n0x7e9f14"]
    BB6["Block 6\n0x7e9f18\n0x7e9f18"]
    BB7["Block 7\n0x7e9f1c\n0x7e9f48"]
    BB8["Block 8\n0x7e9f4c\n0x7e9f4c"]
    BB9["Block 9\n0x7e9e7c\n0x7e9e80"]
    BB10["Block 10\n0x7e9f50\n0x7e9f64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e9df8 | 0x7e9e68 | 0 | 2 |
| 1 | 0x7e9e6c | 0x7e9e6c | 1 | 2 |
| 2 | 0x7e9e70 | 0x7e9e74 | 2 | 2 |
| 3 | 0x7e9e78 | 0x7e9e78 | 1 | 2 |
| 4 | 0x7e9e84 | 0x7e9eb8 | 2 | 2 |
| 5 | 0x7e9ebc | 0x7e9f14 | 1 | 1 |
| 6 | 0x7e9f18 | 0x7e9f18 | 2 | 2 |
| 7 | 0x7e9f1c | 0x7e9f48 | 1 | 1 |
| 8 | 0x7e9f4c | 0x7e9f4c | 2 | 1 |
| 9 | 0x7e9e7c | 0x7e9e80 | 2 | 1 |
| 10 | 0x7e9f50 | 0x7e9f64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9df8\n0x7e9e6b"]
    BB1["Block 1\n0x7e9e6c\n0x7e9e6f"]
    BB2["Block 2\n0x7e9e70\n0x7e9e77"]
    BB3["Block 3\n0x7e9e78\n0x7e9e7b"]
    BB4["Block 4\n0x7e9e7c\n0x7e9e83"]
    BB5["Block 5\n0x7e9e84\n0x7e9ebb"]
    BB6["Block 6\n0x7e9ebc\n0x7e9f17"]
    BB7["Block 7\n0x7e9f18\n0x7e9f1b"]
    BB8["Block 8\n0x7e9f1c\n0x7e9f4b"]
    BB9["Block 9\n0x7e9f4c\n0x7e9f4f"]
    BB10["Block 10\n0x7e9f50\n0x7e9f67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e9df8 | 0x7e9e6b | 29 |
| 1 | 0x7e9e6c | 0x7e9e6f | 1 |
| 2 | 0x7e9e70 | 0x7e9e77 | 2 |
| 3 | 0x7e9e78 | 0x7e9e7b | 1 |
| 4 | 0x7e9e7c | 0x7e9e83 | 2 |
| 5 | 0x7e9e84 | 0x7e9ebb | 14 |
| 6 | 0x7e9ebc | 0x7e9f17 | 23 |
| 7 | 0x7e9f18 | 0x7e9f1b | 1 |
| 8 | 0x7e9f1c | 0x7e9f4b | 12 |
| 9 | 0x7e9f4c | 0x7e9f4f | 1 |
| 10 | 0x7e9f50 | 0x7e9f67 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ClipNearPlane | bool |
| parameter | ClipFarPlane | bool |
| parameter | pResult | RwV3d * |
| parameter | In | RwV3d * |
| parameter | pScaleY | float * |
| parameter | pScaleX | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CalcScreenCoors["CalcScreenCoors"]
    CalcScreenCoors_caller["CalcScreenCoors"]
    CalcScreenCoors_caller --> CalcScreenCoors
    operator__callee["operator*"]
    CalcScreenCoors -->|"call"| operator__callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    CalcScreenCoors -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    CalcScreenCoors -->|"call"| OS_ScreenGetHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcScreenCoors` | `CSprite` | `0x32db40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x7e9e50` | No | Yes | operator* |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x7e9eec` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x7e9ef4` | No | Yes | OS_ScreenGetHeight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e50` | — | — | DATA | No | Yes |
| `0x32db4c` | CSprite::CalcScreenCoors | CSprite | COMPUTED_CALL | Yes | Yes |
| `0x886d78` | — | — | INDIRECTION | No | Yes |
| `0x90caa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CSprite::CalcScreenCoors | CSprite | WRITE | Yes | Yes |

## Class Context: `CSprite`

```mermaid
classDiagram
    class CSprite {
        undefined ?
        RenderOneXLUSprite_Triangle()
        FlushSpriteBuffer()
        RenderOneXLUSprite()
        RenderBufferedOneXLUSprite_Rotate_Dimension()
        InitSpriteBuffer()
    }
    note "No inheritance relations found"
```

