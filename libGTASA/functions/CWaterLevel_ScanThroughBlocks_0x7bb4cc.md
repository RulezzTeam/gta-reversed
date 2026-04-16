# Function: `ScanThroughBlocks`

> **Qualified Name:** `CWaterLevel::ScanThroughBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bb4cc` |
| **Signature** | `void ScanThroughBlocks(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x7bb4cc` .. `0x7bb5f7` |

## Function Metadata

**Comment:**

WaterLevel.cpp:2484
DWARF DIE: 11e5d45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bb4cc
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void ScanThroughBlocks(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ScanWorld @ 0x321560 | CWorldScan
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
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
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterLevel.cpp:2484
   DWARF DIE: 11e5d45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::ScanThroughBlocks(void)

{
  float fVar1;
  undefined1[16] auVar2 [16];
  RwV2d local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  float local_90;
  float fStack_8c;
  RwV3d local_80;
  float local_74;
  float local_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  ulonglong local_4c;
  
                    /* Unresolved local var: RwV3d[5] frustumPoints@[DW_OP_breg31(sp): +48]
                       Unresolved local var: RwV2d[5] FrustumPoints@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwV2d * pVw@[???]
                       Unresolved local var: float farPlane@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: Int32 C@[???] */
  m_NumBlocksOutsideWorldToBeRendered = 0;
  local_80.z = (TheCamera.m_pRwCamera)->farPlane;
  local_74 = ((TheCamera.m_pRwCamera)->viewWindow).x;
  fVar1 = ((TheCamera.m_pRwCamera)->viewWindow).y;
  local_50 = 0.0;
  local_4c = 0;
  local_80.x = -(local_80.z * local_74);
  local_74 = local_80.z * local_74;
  local_80.y = local_80.z * fVar1;
  local_64 = -(local_80.z * fVar1);
  local_70 = local_80.y;
  fStack_6c = local_80.z;
  local_68 = local_74;
  local_60 = local_80.z;
  local_5c = local_80.x;
  local_58 = local_64;
  fStack_54 = local_80.z;
  RwV3dTransformPoints
            (&local_80,&local_80,5,
             (RwMatrix *)((long)((TheCamera.m_pRwCamera)->object).object.parent + 0x20));
  local_90 = local_50 / 500.0 + 6.0;
  fStack_8c = (float)local_4c / 500.0 + 6.0;
  auVar2 = NEON_fmov(0x40c00000,4);
  uStack_a8 = CONCAT44(local_70 / 500.0 + auVar2._12_4_,local_74 / 500.0 + auVar2._8_4_);
  uStack_98 = CONCAT44(local_58 / 500.0 + auVar2._12_4_,local_5c / 500.0 + auVar2._8_4_);
  local_b0.y = *(float *)((ulong)&local_80 | 4) / 500.0 + auVar2._4_4_;
  local_b0.x = local_80.x / 500.0 + auVar2._0_4_;
  uStack_a0 = CONCAT44(local_64 / 500.0 + auVar2._4_4_,local_68 / 500.0 + auVar2._0_4_);
  CWorldScan::ScanWorld(&local_b0,5,BlockHit);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bb4cc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7bb4f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7bb4f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7bb504` | **COPY** | `(ram, 0xdbcbd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7bb508` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7bb508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcbb200, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7bb50c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 7 | `0x7bb50c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x7bb50c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcbb200, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7bb50c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7bb50c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(ram, 0xcbb200, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7bb50c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7bb510` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7bb514` | **COPY** | `(stack, 0xffffffffffffffb4, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x7bb518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7bb51c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 16 | `0x7bb51c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 17 | `0x7bb520` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 18 | `0x7bb524` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 19 | `0x7bb528` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 20 | `0x7bb528` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 21 | `0x7bb544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7bb544` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(ram, 0xcbb200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7bb544` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7bb544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7bb548` | **INT_OR** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8)` | Bitwise OR |
| 26 | `0x7bb548` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x7bb548` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 28 | `0x7bb554` | **INT_ADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x20, 8)` | Integer addition |
| 29 | `0x7bb554` | **CAST** | `(unique, 0x100000f6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 30 | `0x7bb554` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 31 | `0x7bb564` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 32 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5040, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5080, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5020, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000ca, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000ce, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100000d2, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5060, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000d6, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000da, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100000de, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000e2, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7bb564` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7bb564` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7bb564` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7bb564` | **COPY** | `(unique, 0x100000ca, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 49 | `0x7bb564` | **COPY** | `(unique, 0x100000ce, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 50 | `0x7bb564` | **COPY** | `(unique, 0x100000d2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 51 | `0x7bb564` | **COPY** | `(unique, 0x100000d6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 52 | `0x7bb564` | **COPY** | `(unique, 0x100000da, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 53 | `0x7bb564` | **COPY** | `(unique, 0x100000de, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 54 | `0x7bb564` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 55 | `0x7bb578` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 56 | `0x7bb580` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x7bb590` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 58 | `0x7bb594` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 59 | `0x7bb5a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 60 | `0x7bb5a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 61 | `0x7bb5b0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 62 | `0x7bb5b0` | **FLOAT_DIV** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 63 | `0x7bb5b0` | **FLOAT_DIV** | `(register, 0x5028, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 64 | `0x7bb5b0` | **FLOAT_DIV** | `(register, 0x502c, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 65 | `0x7bb5b4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 66 | `0x7bb5b4` | **FLOAT_DIV** | `(register, 0x5044, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 67 | `0x7bb5b4` | **FLOAT_DIV** | `(register, 0x5048, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 68 | `0x7bb5b4` | **FLOAT_DIV** | `(register, 0x504c, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 69 | `0x7bb5b8` | **CALLOTHER** | `(register, 0x5080, 16)` | `(const, 0xae, 4), (const, 0x40c00000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 70 | `0x7bb5bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 71 | `0x7bb5bc` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5084, 4)` | Floating-point addition |
| 72 | `0x7bb5bc` | **FLOAT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x5088, 4)` | Floating-point addition |
| 73 | `0x7bb5bc` | **FLOAT_ADD** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x508c, 4)` | Floating-point addition |
| 74 | `0x7bb5bc` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 75 | `0x7bb5bc` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x7bb5bc` | **SUBPIECE** | `(register, 0x5084, 4)` | `(register, 0x5080, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x7bb5bc` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5080, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x7bb5bc` | **SUBPIECE** | `(register, 0x508c, 4)` | `(register, 0x5080, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x7bb5c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 80 | `0x7bb5c0` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5084, 4)` | Floating-point addition |
| 81 | `0x7bb5c0` | **FLOAT_ADD** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5088, 4)` | Floating-point addition |
| 82 | `0x7bb5c0` | **FLOAT_ADD** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x508c, 4)` | Floating-point addition |
| 83 | `0x7bb5c0` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 84 | `0x7bb5c4` | **PIECE** | `(unique, 0x10000022, 8)` | `(unique, 0x10000026, 4), (unique, 0x10000022, 4)` | Concatenate two values into a larger one |
| 85 | `0x7bb5c4` | **PIECE** | `(unique, 0x1000002a, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 86 | `0x7bb5c4` | **COPY** | `(unique, 0x10000026, 4)` | `(register, 0x5024, 4)` | Direct copy/assignment of a value |
| 87 | `0x7bb5c4` | **COPY** | `(unique, 0x10000022, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 88 | `0x7bb5dc` | **CALL** | `` | `(ram, 0x321560, 8), (register, 0x8, 8), (const, 0x5, 4), (unique, 0x1...` | Direct function call |
| 89 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000022, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x5028, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x1000002a, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5048, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5060, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7bb5dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7bb5dc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7bb5dc` | **INDIRECT** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7bb5dc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x7bce60, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7bb5f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x7bb5f4` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 114 | `0x7bb5f4` | **COPY** | `(ram, 0xdbcbd8, 4)` | `(ram, 0xdbcbd8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_8c | (register, 0x5000, 4) | ? | — | 253 | 534 | 281 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 534 | 534 | 0 |
| uStack_98 | (register, 0x5048, 8) | ? | — | 437 | 530 | 93 |
| uStack_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 530 | 530 | 0 |
| uStack_a0 | (unique, 0x1000002a, 8) | ? | — | 417 | 528 | 111 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 528 | 528 | 0 |
| local_80 | (register, 0x5000, 4) | ? | — | 59 | 610 | 551 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 539 | 540 | 1 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 540 | 540 | 0 |
| uStack_a8 | (register, 0x5028, 8) | ? | — | 410 | 526 | 116 |
| uStack_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 526 | 526 | 0 |
| local_b0 | (unique, 0x10000022, 8) | ? | — | 390 | 524 | 134 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 524 | 524 | 0 |
| local_90 | (register, 0x5060, 4) | ? | — | 248 | 532 | 284 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 532 | 532 | 0 |
| local_68 | (unique, 0x100000d2, 4) | ? | — | 547 | 606 | 59 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 270 | 548 | 278 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 548 | 548 | 0 |
| local_64 | (register, 0x5060, 4) | ? | — | 107 | 609 | 502 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 271 | 550 | 279 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 550 | 550 | 0 |
| local_74 | (register, 0x5020, 4) | ? | — | 96 | 606 | 510 |
| local_74 | (register, 0x5020, 4) | ? | — | 65 | 96 | 31 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 266 | 542 | 276 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 542 | 542 | 0 |
| local_70 | (unique, 0x100000ca, 4) | ? | — | 543 | 604 | 61 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 267 | 544 | 277 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 544 | 544 | 0 |
| fStack_6c | (unique, 0x100000ce, 4) | ? | — | 545 | 605 | 60 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 545 | 546 | 1 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 546 | 546 | 0 |
| local_58 | (unique, 0x100000de, 4) | ? | — | 555 | 609 | 54 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 273 | 556 | 283 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 556 | 556 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 78 | 559 | 481 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 227 | 560 | 333 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 560 | 560 | 0 |
| local_60 | (unique, 0x100000d6, 4) | ? | — | 551 | 607 | 56 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 551 | 552 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 552 | 552 | 0 |
| local_5c | (unique, 0x100000da, 4) | ? | — | 553 | 608 | 55 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 272 | 554 | 282 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 554 | 554 | 0 |
| auVar2 | (register, 0x5080, 16) | ? | — | 279 | 473 | 194 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 82 | 562 | 480 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 561 | 563 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 8) | ? | — | 563 | 563 | 0 |
| fVar1 | (register, 0x5060, 4) | ? | — | 71 | 106 | 35 |
| fStack_54 | (unique, 0x100000e2, 4) | ? | — | 557 | 610 | 53 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 557 | 558 | 1 |
| fStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 558 | 558 | 0 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 106

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bb4cc | — |
| stmt_0 | StmtNode | assignment | 0x7bb4cc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bb4f0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bb4f4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bb504 | 3 |
| expr_7 | ExprNode | (ram, 0xdbcbd8, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7bb508 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bb508 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0xcbb200, 8), (const, 0xac, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7bb50c | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7bb50c | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bb50c | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (ram, 0xcbb200, 8), (const, 0x90, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bb50c | 9 |
| expr_19 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bb50c | 10 |
| expr_21 | ExprNode | (unique, 0x10000082, 8) (ram, 0xcbb200, 8), (const, 0x90, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bb50c | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bb510 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bb514 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb4, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bb518 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bb51c | 15 |
| expr_31 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bb51c | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (unique, 0x19a400, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bb520 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bb524 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bb528 | 19 |
| expr_39 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bb528 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (unique, 0x19a400, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7bb544 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bb544 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009a, 8) (ram, 0xcbb200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bb544 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bb544 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bb548 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bb548 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bb548 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bb554 | 28 |
| expr_57 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bb554 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bb554 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_62 | StmtNode | call | 0x7bb564 | 31 |
| expr_63 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x7bb564 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5040, 4), (const, 0xb6, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bb564 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5080, 4), (const, 0xb6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bb564 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0xb6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bb564 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5020, 4), (const, 0xb6, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bb564 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100000ca, 4), (const, 0xb6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bb564 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100000ce, 4), (const, 0xb6, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bb564 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x100000d2, 4), (const, 0xb6, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bb564 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5060, 4), (const, 0xb6, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bb564 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x100000d6, 4), (const, 0xb6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bb564 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x100000da, 4), (const, 0xb6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bb564 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x100000de, 4), (const, 0xb6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bb564 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x100000e2, 4), (const, 0xb6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bb564 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bb564 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0xb6, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bb564 | 46 |
| expr_93 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0xb6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bb564 | 47 |
| expr_95 | ExprNode | (ram, 0xdbcbd8, 4) (ram, 0xdbcbd8, 4), (const, 0xb6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bb564 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ca, 4) (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bb564 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ce, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bb564 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d2, 4) (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bb564 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d6, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bb564 | 52 |
| expr_105 | ExprNode | (unique, 0x100000da, 4) (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bb564 | 53 |
| expr_107 | ExprNode | (unique, 0x100000de, 4) (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bb564 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e2, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | load | 0x7bb578 | 55 |
| expr_111 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bb580 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bb590 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bb594 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bb5a4 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40c00000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bb5a8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c00000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bb5b0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff80, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bb5b0 | 62 |
| expr_125 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bb5b0 | 63 |
| expr_127 | ExprNode | (register, 0x5028, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bb5b0 | 64 |
| expr_129 | ExprNode | (register, 0x502c, 4) (stack, 0xffffffffffffff90, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bb5b4 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff98, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bb5b4 | 66 |
| expr_133 | ExprNode | (register, 0x5044, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bb5b4 | 67 |
| expr_135 | ExprNode | (register, 0x5048, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bb5b4 | 68 |
| expr_137 | ExprNode | (register, 0x504c, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_138 | StmtNode | call | 0x7bb5b8 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 16) (const, 0xae, 4), (const, 0x40c00000, 4), (const, 0x4, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bb5bc | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bb5bc | 71 |
| expr_143 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5084, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bb5bc | 72 |
| expr_145 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (register, 0x5088, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bb5bc | 73 |
| expr_147 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (register, 0x508c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bb5bc | 74 |
| expr_149 | ExprNode | (register, 0x5028, 8) (register, 0x502c, 4), (register, 0x5028, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bb5bc | 75 |
| expr_151 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 16), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bb5bc | 76 |
| expr_153 | ExprNode | (register, 0x5084, 4) (register, 0x5080, 16), (const, 0x4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bb5bc | 77 |
| expr_155 | ExprNode | (register, 0x5088, 4) (register, 0x5080, 16), (const, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bb5bc | 78 |
| expr_157 | ExprNode | (register, 0x508c, 4) (register, 0x5080, 16), (const, 0xc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bb5c0 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bb5c0 | 80 |
| expr_161 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5084, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bb5c0 | 81 |
| expr_163 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (register, 0x5088, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bb5c0 | 82 |
| expr_165 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (register, 0x508c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bb5c0 | 83 |
| expr_167 | ExprNode | (register, 0x5048, 8) (register, 0x504c, 4), (register, 0x5048, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bb5c4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000026, 4), (unique, 0x10000022, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bb5c4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000002a, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bb5c4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000026, 4) (register, 0x5024, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bb5c4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000022, 4) (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | call | 0x7bb5dc | 88 |
| expr_177 | ExprNode | None (ram, 0x321560, 8), (register, 0x8, 8), (const, 0x5, 4), (unique, 0x1000... | — | — |
| stmt_178 | StmtNode | assignment | 0x7bb5dc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff50, 8) (unique, 0x10000022, 8), (const, 0x132, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bb5dc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x5028, 8), (const, 0x132, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bb5dc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x1000002a, 8), (const, 0x132, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bb5dc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x5048, 8), (const, 0x132, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bb5dc | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5060, 4), (const, 0x132, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bb5dc | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5000, 4), (const, 0x132, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bb5dc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x132, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bb5dc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x132, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bb5dc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x132, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bb5dc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x132, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bb5dc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x132, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bb5dc | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x132, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bb5dc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x132, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bb5dc | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x132, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bb5dc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x132, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bb5dc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x132, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bb5dc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x132, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bb5dc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x132, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bb5dc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x132, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bb5dc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb4, 8) (stack, 0xffffffffffffffb4, 8), (const, 0x132, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bb5dc | 109 |
| expr_219 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x132, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bb5dc | 110 |
| expr_221 | ExprNode | (ram, 0xdbcbd8, 4) (ram, 0xdbcbd8, 4), (const, 0x132, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bb5dc | 111 |
| expr_223 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x7bce60, 8) | — | — |
| stmt_224 | StmtNode | return | 0x7bb5f4 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bb5f4 | 113 |
| expr_227 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7bb5f4 | 114 |
| expr_229 | ExprNode | (ram, 0xdbcbd8, 4) (ram, 0xdbcbd8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bb4cc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x7bb4f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x7bb4f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x7bb504 | (ram, 0xdbcbd8, 4) = copy((const, 0x0, 4)) | (ram, 0xdbcbd8, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x7bb508 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7bb508 | (unique, 0xc000, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (ram, 0xcbb200, 8), (const, 0xac, 8) | inferred |
| 6 | 0x7bb50c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 7 | 0x7bb50c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x7bb50c | (unique, 0xef00, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (ram, 0xcbb200, 8), (const, 0x90, 8) | inferred |
| 9 | 0x7bb50c | (unique, 0x1000007a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7bb50c | (unique, 0x10000082, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0x90, 8)) | (unique, 0x10000082, 8) | (ram, 0xcbb200, 8), (const, 0x90, 8) | inferred |
| 11 | 0x7bb50c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | inferred |
| 12 | 0x7bb510 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x7bb514 | (stack, 0xffffffffffffffb4, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb4, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x7bb518 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 15 | 0x7bb51c | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x7bb51c | (register, 0x5040, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5040, 4) | (unique, 0x19a400, 4) | inferred |
| 17 | 0x7bb520 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x7bb524 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x7bb528 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 20 | 0x7bb528 | (register, 0x5060, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5060, 4) | (unique, 0x19a400, 4) | inferred |
| 21 | 0x7bb544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7bb544 | (unique, 0x1000009a, 8) = ptrsub((ram, 0xcbb200, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (ram, 0xcbb200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7bb544 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7bb544 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7bb548 | (unique, 0x100000ee, 8) = int_or((unique, 0x100000e6, 8), (const, 0x4, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8) | inferred |
| 26 | 0x7bb548 | (unique, 0x100000e6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e6, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x7bb548 | (register, 0x4098, 8) = cast((unique, 0x100000ee, 8)) | (register, 0x4098, 8) | (unique, 0x100000ee, 8) | inferred |
| 28 | 0x7bb554 | (unique, 0x100000fe, 8) = (unique, 0x100000f6, 8) + (const, 0x20, 8) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x20, 8) | exact |
| 29 | 0x7bb554 | (unique, 0x100000f6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f6, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x7bb554 | (unique, 0x23700, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fe, 8) | inferred |
| 31 | 0x7bb564 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x5, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 32 | 0x7bb564 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5040, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5040, 4), (const, 0xb6, 4) | inferred |
| 33 | 0x7bb564 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5080, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5080, 4), (const, 0xb6, 4) | inferred |
| 34 | 0x7bb564 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0xb6, 4) | inferred |
| 35 | 0x7bb564 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5020, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5020, 4), (const, 0xb6, 4) | inferred |
| 36 | 0x7bb564 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100000ca, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100000ca, 4), (const, 0xb6, 4) | inferred |
| 37 | 0x7bb564 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100000ce, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100000ce, 4), (const, 0xb6, 4) | inferred |
| 38 | 0x7bb564 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100000d2, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100000d2, 4), (const, 0xb6, 4) | inferred |
| 39 | 0x7bb564 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5060, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5060, 4), (const, 0xb6, 4) | inferred |
| 40 | 0x7bb564 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x100000d6, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x100000d6, 4), (const, 0xb6, 4) | inferred |
| 41 | 0x7bb564 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x100000da, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100000da, 4), (const, 0xb6, 4) | inferred |
| 42 | 0x7bb564 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x100000de, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100000de, 4), (const, 0xb6, 4) | inferred |
| 43 | 0x7bb564 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x100000e2, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100000e2, 4), (const, 0xb6, 4) | inferred |
| 44 | 0x7bb564 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4) | inferred |
| 45 | 0x7bb564 | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0xb6, 4) | inferred |
| 46 | 0x7bb564 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xb6, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xb6, 4) | inferred |
| 47 | 0x7bb564 | (ram, 0xdbcbd8, 4) = indirect((ram, 0xdbcbd8, 4), (const, 0xb6, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (const, 0xb6, 4) | inferred |
| 48 | 0x7bb564 | (unique, 0x100000ca, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000ca, 4) | (register, 0x5080, 4) | inferred |
| 49 | 0x7bb564 | (unique, 0x100000ce, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000ce, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x7bb564 | (unique, 0x100000d2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000d2, 4) | (register, 0x5020, 4) | inferred |
| 51 | 0x7bb564 | (unique, 0x100000d6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000d6, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x7bb564 | (unique, 0x100000da, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000da, 4) | (register, 0x5040, 4) | inferred |
| 53 | 0x7bb564 | (unique, 0x100000de, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000de, 4) | (register, 0x5060, 4) | inferred |
| 54 | 0x7bb564 | (unique, 0x100000e2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000e2, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x7bb578 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 56 | 0x7bb580 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb4, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7bb590 | (register, 0x5060, 4) = float_div((stack, 0xffffffffffffffb0, 4), (const, 0x43fa0000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x43fa0000, 4) | inferred |
| 58 | 0x7bb594 | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffffb4, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x43fa0000, 4) | inferred |
| 59 | 0x7bb5a4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x40c00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40c00000, 4) | inferred |
| 60 | 0x7bb5a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 61 | 0x7bb5b0 | (register, 0x5020, 4) = float_div((stack, 0xffffffffffffff80, 4), (const, 0x43fa0000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x43fa0000, 4) | inferred |
| 62 | 0x7bb5b0 | (register, 0x5024, 4) = float_div((register, 0x5024, 4), (const, 0x43fa0000, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (const, 0x43fa0000, 4) | inferred |
| 63 | 0x7bb5b0 | (register, 0x5028, 4) = float_div((stack, 0xffffffffffffff8c, 4), (const, 0x43fa0000, 4)) | (register, 0x5028, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x43fa0000, 4) | inferred |
| 64 | 0x7bb5b0 | (register, 0x502c, 4) = float_div((stack, 0xffffffffffffff90, 4), (const, 0x43fa0000, 4)) | (register, 0x502c, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x43fa0000, 4) | inferred |
| 65 | 0x7bb5b4 | (register, 0x5040, 4) = float_div((stack, 0xffffffffffffff98, 4), (const, 0x43fa0000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x43fa0000, 4) | inferred |
| 66 | 0x7bb5b4 | (register, 0x5044, 4) = float_div((stack, 0xffffffffffffff9c, 4), (const, 0x43fa0000, 4)) | (register, 0x5044, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x43fa0000, 4) | inferred |
| 67 | 0x7bb5b4 | (register, 0x5048, 4) = float_div((stack, 0xffffffffffffffa4, 4), (const, 0x43fa0000, 4)) | (register, 0x5048, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x43fa0000, 4) | inferred |
| 68 | 0x7bb5b4 | (register, 0x504c, 4) = float_div((stack, 0xffffffffffffffa8, 4), (const, 0x43fa0000, 4)) | (register, 0x504c, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x43fa0000, 4) | inferred |
| 69 | 0x7bb5b8 | (register, 0x5080, 16) = (const, 0xae, 4)((const, 0x40c00000, 4), (const, 0x4, 1)) | (register, 0x5080, 16) | (const, 0xae, 4), (const, 0x40c00000, 4), (const, 0x4, 1) | inferred |
| 70 | 0x7bb5bc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 71 | 0x7bb5bc | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x5084, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5084, 4) | inferred |
| 72 | 0x7bb5bc | (register, 0x5028, 4) = float_add((register, 0x5028, 4), (register, 0x5088, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x5088, 4) | inferred |
| 73 | 0x7bb5bc | (register, 0x502c, 4) = float_add((register, 0x502c, 4), (register, 0x508c, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x508c, 4) | inferred |
| 74 | 0x7bb5bc | (register, 0x5028, 8) = piece((register, 0x502c, 4), (register, 0x5028, 4)) | (register, 0x5028, 8) | (register, 0x502c, 4), (register, 0x5028, 4) | inferred |
| 75 | 0x7bb5bc | (register, 0x5080, 4) = subpiece((register, 0x5080, 16), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 16), (const, 0x0, 4) | inferred |
| 76 | 0x7bb5bc | (register, 0x5084, 4) = subpiece((register, 0x5080, 16), (const, 0x4, 4)) | (register, 0x5084, 4) | (register, 0x5080, 16), (const, 0x4, 4) | inferred |
| 77 | 0x7bb5bc | (register, 0x5088, 4) = subpiece((register, 0x5080, 16), (const, 0x8, 4)) | (register, 0x5088, 4) | (register, 0x5080, 16), (const, 0x8, 4) | inferred |
| 78 | 0x7bb5bc | (register, 0x508c, 4) = subpiece((register, 0x5080, 16), (const, 0xc, 4)) | (register, 0x508c, 4) | (register, 0x5080, 16), (const, 0xc, 4) | inferred |
| 79 | 0x7bb5c0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 80 | 0x7bb5c0 | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x5084, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5084, 4) | inferred |
| 81 | 0x7bb5c0 | (register, 0x5048, 4) = float_add((register, 0x5048, 4), (register, 0x5088, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x5088, 4) | inferred |
| 82 | 0x7bb5c0 | (register, 0x504c, 4) = float_add((register, 0x504c, 4), (register, 0x508c, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x508c, 4) | inferred |
| 83 | 0x7bb5c0 | (register, 0x5048, 8) = piece((register, 0x504c, 4), (register, 0x5048, 4)) | (register, 0x5048, 8) | (register, 0x504c, 4), (register, 0x5048, 4) | inferred |
| 84 | 0x7bb5c4 | (unique, 0x10000022, 8) = piece((unique, 0x10000026, 4), (unique, 0x10000022, 4)) | (unique, 0x10000022, 8) | (unique, 0x10000026, 4), (unique, 0x10000022, 4) | inferred |
| 85 | 0x7bb5c4 | (unique, 0x1000002a, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (unique, 0x1000002a, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x7bb5c4 | (unique, 0x10000026, 4) = copy((register, 0x5024, 4)) | (unique, 0x10000026, 4) | (register, 0x5024, 4) | inferred |
| 87 | 0x7bb5c4 | (unique, 0x10000022, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000022, 4) | (register, 0x5020, 4) | inferred |
| 88 | 0x7bb5dc | (ram, 0x321560, 8)((register, 0x8, 8), (const, 0x5, 4), (unique, 0x1000004a, 8)) |  | (ram, 0x321560, 8), (register, 0x8, 8), (const, 0x5, 4), (unique, 0... | inferred |
| 89 | 0x7bb5dc | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x10000022, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000022, 8), (const, 0x132, 4) | inferred |
| 90 | 0x7bb5dc | (stack, 0xffffffffffffff58, 8) = indirect((register, 0x5028, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff58, 8) | (register, 0x5028, 8), (const, 0x132, 4) | inferred |
| 91 | 0x7bb5dc | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x1000002a, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x1000002a, 8), (const, 0x132, 4) | inferred |
| 92 | 0x7bb5dc | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x5048, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x5048, 8), (const, 0x132, 4) | inferred |
| 93 | 0x7bb5dc | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5060, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5060, 4), (const, 0x132, 4) | inferred |
| 94 | 0x7bb5dc | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x132, 4) | inferred |
| 95 | 0x7bb5dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x132, 4) | inferred |
| 96 | 0x7bb5dc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x132, 4) | inferred |
| 97 | 0x7bb5dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x132, 4) | inferred |
| 98 | 0x7bb5dc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x132, 4) | inferred |
| 99 | 0x7bb5dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x132, 4) | inferred |
| 100 | 0x7bb5dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x132, 4) | inferred |
| 101 | 0x7bb5dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x132, 4) | inferred |
| 102 | 0x7bb5dc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x132, 4) | inferred |
| 103 | 0x7bb5dc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x132, 4) | inferred |
| 104 | 0x7bb5dc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x132, 4) | inferred |
| 105 | 0x7bb5dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x132, 4) | inferred |
| 106 | 0x7bb5dc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x132, 4) | inferred |
| 107 | 0x7bb5dc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x132, 4) | inferred |
| 108 | 0x7bb5dc | (stack, 0xffffffffffffffb4, 8) = indirect((stack, 0xffffffffffffffb4, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffb4, 8) | (stack, 0xffffffffffffffb4, 8), (const, 0x132, 4) | inferred |
| 109 | 0x7bb5dc | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x132, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x132, 4) | inferred |
| 110 | 0x7bb5dc | (ram, 0xdbcbd8, 4) = indirect((ram, 0xdbcbd8, 4), (const, 0x132, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4), (const, 0x132, 4) | inferred |
| 111 | 0x7bb5dc | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x7bce60, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x7bce60, 8) | inferred |
| 112 | 0x7bb5f4 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x7bb5f4 | (ram, 0xcbb200, 8) = copy((ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8) | inferred |
| 114 | 0x7bb5f4 | (ram, 0xdbcbd8, 4) = copy((ram, 0xdbcbd8, 4)) | (ram, 0xdbcbd8, 4) | (ram, 0xdbcbd8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb4cc\n0x7bb5f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bb4cc | 0x7bb5f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb4cc\n0x7bb5f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bb4cc | 0x7bb5f7 | 75 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (ram, 0x321560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanThroughBlocks["ScanThroughBlocks"]
    PreRenderWater_caller["PreRenderWater"]
    PreRenderWater_caller --> ScanThroughBlocks
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    ScanThroughBlocks -->|"call"| RwV3dTransformPoints_callee
    None_callee[""]
    ScanThroughBlocks -->|"call"| None_callee
    ScanWorld_callee["ScanWorld"]
    ScanThroughBlocks -->|"call"| ScanWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRenderWater` | `CWaterLevel` | `0x7bb3a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7bb564` | No | Yes | RwV3dTransformPoints |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x7bb5b8` | No | No |  |
| `ScanWorld` | `CWorldScan` | `0x321560` | `0x7bb5dc` | No | Yes | ScanWorld |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e00` | — | — | INDIRECTION | No | Yes |
| `0x908300` | — | — | DATA | No | Yes |
| `0x7bb3dc` | CWaterLevel::PreRenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

