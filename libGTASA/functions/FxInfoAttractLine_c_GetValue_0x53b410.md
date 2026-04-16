# Function: `GetValue`

> **Qualified Name:** `FxInfoAttractLine_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53b410` |
| **Signature** | `void GetValue(FxInfoAttractLine_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoAttractLine_c` |
| **Class** | `FxInfoAttractLine_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x53b410` .. `0x53b543` |

## Function Metadata

**Comment:**

fxInfo.cpp:1203
DWARF DIE: 776a64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoAttractLine_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53b410
 * Qualified namespace: FxInfoAttractLine_c
 * Class / struct (namespace): FxInfoAttractLine_c
 * Signature: void GetValue(FxInfoAttractLine_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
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
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: FxInfoAttractLine_c * | FxInfoAttractLine_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* fxInfo.cpp:1203
   DWARF DIE: 776a64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoAttractLine_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoAttractLine_c::GetValue
          (FxInfoAttractLine_c *this,float st,float pt,float dt,float len,bool8 useConst,
          void *settings)

{
  RwReal RVar1;
  float fVar2;
  RwV3d local_80;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float time@[???]
                       Unresolved local var: RwV3d prtToAtt@[???]
                       Unresolved local var: float dist@[???]
                       Unresolved local var: RwV3d attPos@[???]
                       Unresolved local var: RwV3d lineA@[???]
                       Unresolved local var: RwV3d lineB@[???] */
  fVar2 = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    fVar2 = pt;
  }
  FxInterpInfo32_c::GetVal(&this->m_interpInfo,&local_70,fVar2);
                    /* Begin: inline void FindClosestPtOnLine(RwV3d * res, RwV3d * lineA, RwV3d *
                       lineB, RwV3d * pt)
                       Unresolved local var: RwV3d ab@[???]
                       Unresolved local var: float lenABSq@[???]
                       Unresolved local var: float d@[???] */
  local_60 = local_60 - fStack_6c;
  fStack_64 = fStack_64 - local_70;
  fStack_5c = fStack_5c - local_68;
  fVar2 = (float)NEON_fminnm((local_60 * (*(float *)((long)settings + 4) - fStack_6c) +
                              (*(float *)settings - local_70) * fStack_64 +
                             (*(float *)((long)settings + 8) - local_68) * fStack_5c) /
                             (local_60 * local_60 + fStack_64 * fStack_64 + fStack_5c * fStack_5c),
                             0x3f800000);
  local_80.x = (local_70 + fVar2 * fStack_64) - *(float *)settings;
  local_80.y = (fStack_6c + fVar2 * local_60) - *(float *)((long)settings + 4);
  local_80.z = (local_68 + fVar2 * fStack_5c) - *(float *)((long)settings + 8);
  RVar1 = RwV3dLength(&local_80);
  if (0.0 < RVar1) {
    RwV3dNormalize(&local_80,&local_80);
  }
  if (0.1 < RVar1) {
    local_58 = local_58 * dt;
    *(float *)((long)settings + 0xc) = *(float *)((long)settings + 0xc) + local_80.x * local_58;
    *(float *)((long)settings + 0x10) = *(float *)((long)settings + 0x10) + local_58 * local_80.y;
    *(float *)((long)settings + 0x14) = *(float *)((long)settings + 0x14) + local_80.z * local_58;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53b410` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53b410` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53b410` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53b424` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x53b424` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53b424` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000062, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53b428` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 7 | `0x53b42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53b430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53b434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x53b438` | **CBRANCH** | `` | `(ram, 0x53b43c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x53b438` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 12 | `0x53b438` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 13 | `0x53b43c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000008e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x53b444` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 15 | `0x53b444` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x53b444` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x53b444` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x53b444` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x53b444` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x53b444` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x53b444` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x53b450` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 23 | `0x53b450` | **INT_ADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x53b450` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x53b450` | **CAST** | `(unique, 0x10000092, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 26 | `0x53b450` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 27 | `0x53b450` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 28 | `0x53b458` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Integer addition |
| 29 | `0x53b458` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x53b458` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 31 | `0x53b458` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 32 | `0x53b45c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point subtraction |
| 33 | `0x53b460` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point subtraction |
| 34 | `0x53b464` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| 35 | `0x53b468` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point subtraction |
| 36 | `0x53b46c` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5080, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 37 | `0x53b470` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point subtraction |
| 38 | `0x53b474` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 39 | `0x53b474` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x53b478` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point subtraction |
| 41 | `0x53b47c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 42 | `0x53b47c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x53b480` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 44 | `0x53b484` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 45 | `0x53b484` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x53b488` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 47 | `0x53b488` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x53b490` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point division |
| 49 | `0x53b49c` | **CALLOTHER** | `(unique, 0x100000ba, 4)` | `(const, 0xa9, 4), (register, 0x5240, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x53b49c` | **CAST** | `(register, 0x5220, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| 51 | `0x53b4a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 52 | `0x53b4a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x53b4a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 54 | `0x53b4a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 55 | `0x53b4a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 56 | `0x53b4a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 57 | `0x53b4ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 58 | `0x53b4b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 59 | `0x53b4b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 60 | `0x53b4c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (register, 0x8, 8)` | Direct function call |
| 61 | `0x53b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x53b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x53b4c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x53b4c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x53b4d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 66 | `0x53b4d0` | **CBRANCH** | `` | `(ram, 0x53b4e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x53b4dc` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8)` | Direct function call |
| 68 | `0x53b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x53b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x53b4dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x53b4dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x53b4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x53b4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x53b4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x53b4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x53b4ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 77 | `0x53b4ec` | **CBRANCH** | `` | `(ram, 0x53b530, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x53b4fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 79 | `0x53b500` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x53b504` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 81 | `0x53b508` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x53b514` | **INT_ADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0xc, 8)` | Integer addition |
| 83 | `0x53b514` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 84 | `0x53b514` | **INT_ADD** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x10, 8)` | Integer addition |
| 85 | `0x53b514` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 86 | `0x53b514` | **CAST** | `(unique, 0x100000be, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 87 | `0x53b514` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 88 | `0x53b514` | **CAST** | `(unique, 0x100000ce, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 89 | `0x53b514` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 90 | `0x53b518` | **INT_ADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x14, 8)` | Integer addition |
| 91 | `0x53b518` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x53b518` | **CAST** | `(unique, 0x100000de, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 93 | `0x53b518` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 94 | `0x53b51c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 95 | `0x53b520` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 96 | `0x53b524` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 97 | `0x53b528` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0xc, 8)` | Integer addition |
| 98 | `0x53b528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 99 | `0x53b528` | **INT_ADD** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x10, 8)` | Integer addition |
| 100 | `0x53b528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 101 | `0x53b528` | **CAST** | `(unique, 0x100000ee, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 102 | `0x53b528` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 103 | `0x53b528` | **CAST** | `(unique, 0x100000fe, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 104 | `0x53b528` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 105 | `0x53b52c` | **INT_ADD** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x14, 8)` | Integer addition |
| 106 | `0x53b52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 107 | `0x53b52c` | **CAST** | `(unique, 0x1000010e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 108 | `0x53b52c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 109 | `0x53b540` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_80 | (register, 0x5000, 4) | ? | — | 207 | 807 | 600 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 807 | 810 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 808 | 810 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 305 | 810 | 505 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 829 | 829 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 149 | 829 | 680 |
| local_60 | (register, 0x5080, 4) | ? | — | 124 | 203 | 79 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 837 | 837 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 124 | 837 | 713 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 821 | 821 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 134 | 821 | 687 |
| local_58 | (register, 0x5000, 4) | ? | — | 300 | 315 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 845 | 845 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 845 | 846 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 846 | 848 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 847 | 848 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 300 | 848 | 548 |
| pt | (register, 0x5020, 4) | ? | — | 888 | 888 | 0 |
| st | (register, 0x5000, 4) | ? | — | 23 | 23 | 0 |
| fStack_64 | (register, 0x5060, 4) | ? | — | 134 | 201 | 67 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 833 | 833 | 0 |
| fStack_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 134 | 833 | 699 |
| len | (register, 0x5060, 4) | ? | — | 23 | 23 | 0 |
| dt | (register, 0x5040, 4) | ? | — | 300 | 300 | 0 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 825 | 825 | 0 |
| fStack_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 124 | 825 | 701 |
| settings | (register, 0x4010, 8) | ? | — | 889 | 905 | 16 |
| this | (register, 0x4000, 8) | ? | — | 882 | 884 | 2 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| RVar1 | (register, 0x5000, 4) | ? | — | 230 | 274 | 44 |
| fVar2 | (unique, 0x1000008a, 4) | ? | — | 477 | 887 | 410 |
| fVar2 | (unique, 0x1000008e, 4) | ? | — | 477 | 888 | 411 |
| fVar2 | (register, 0x5000, 4) | ? | — | 69 | 477 | 408 |
| fVar2 | (register, 0x5220, 4) | ? | — | 201 | 894 | 693 |
| fStack_5c | (register, 0x50a0, 4) | ? | — | 149 | 205 | 56 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 841 | 841 | 0 |
| fStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 149 | 841 | 692 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| settings | void * | 1 |
| this | FxInfoAttractLine_c * | 1 |
| useConst | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x53b4e0 | FLOAT_MULT@0x53b500 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x53b4e0 | FLOAT_MULT@0x53b4fc |
| fVar2 | (register, 0x5000, 4) | 0x53b43c | CALL@0x53b444 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 90

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53b410 | — |
| block_1 | BlockNode | B1 | 0x53b438 | — |
| block_2 | BlockNode | B2 | 0x53b43c | — |
| block_3 | BlockNode | B3 | 0x53b4d4 | — |
| block_4 | BlockNode | B4 | 0x53b4e0 | — |
| block_5 | BlockNode | B5 | 0x53b4f0 | — |
| block_6 | BlockNode | B6 | 0x53b530 | — |
| stmt_0 | StmtNode | assignment | 0x53b410 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53b410 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53b410 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | load | 0x53b424 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53b424 | 4 |
| expr_9 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53b424 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000062, 8), (const, 0xa, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53b428 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53b42c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53b430 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53b434 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x53b438 | 10 |
| expr_21 | ExprNode | None (ram, 0x53b43c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x53b438 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008a, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53b438 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008e, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53b43c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (unique, 0x1000008a, 4), (unique, 0x1000008e, 4) | — | — |
| stmt_28 | StmtNode | call | 0x53b444 | 14 |
| expr_29 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_30 | StmtNode | assignment | 0x53b444 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53b444 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53b444 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53b444 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53b444 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x53b444 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53b444 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | load | 0x53b450 | 22 |
| expr_45 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53b450 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x53b450 | 24 |
| expr_49 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53b450 | 25 |
| expr_51 | ExprNode | (unique, 0x10000092, 8) (register, 0x4010, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53b450 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53b450 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53b458 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x53b458 | 29 |
| expr_59 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53b458 | 30 |
| expr_61 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53b458 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53b45c | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x53b460 | 33 |
| expr_67 | ExprNode | (register, 0x5260, 4) (register, 0x50e0, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53b464 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x53b468 | 35 |
| expr_71 | ExprNode | (register, 0x5240, 4) (register, 0x50c0, 4), (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53b46c | 36 |
| expr_73 | ExprNode | (register, 0x5260, 4) (register, 0x5080, 4), (register, 0x5260, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x53b470 | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x53b474 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x53b474 | 39 |
| expr_79 | ExprNode | (register, 0x5240, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53b478 | 40 |
| expr_81 | ExprNode | (register, 0x5260, 4) (register, 0x5200, 4), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x53b47c | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x50a0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53b47c | 42 |
| expr_85 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53b480 | 43 |
| expr_87 | ExprNode | (register, 0x5260, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x53b484 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x53b484 | 45 |
| expr_91 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x53b488 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x53b488 | 47 |
| expr_95 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x53b490 | 48 |
| expr_97 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_98 | StmtNode | call | 0x53b49c | 49 |
| expr_99 | ExprNode | (unique, 0x100000ba, 4) (const, 0xa9, 4), (register, 0x5240, 4), (const, 0x3f... | — | — |
| stmt_100 | StmtNode | assignment | 0x53b49c | 50 |
| expr_101 | ExprNode | (register, 0x5220, 4) (unique, 0x100000ba, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x53b4a0 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x53b4a0 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x53b4a4 | 53 |
| expr_107 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x53b4a4 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff94, 4), (unique, 0x176400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x53b4a8 | 55 |
| expr_111 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x50a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x53b4a8 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff98, 4), (unique, 0x176400, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x53b4ac | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x53b4b0 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x53b4b4 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_120 | StmtNode | call | 0x53b4c4 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce20, 8), (register, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53b4c4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0xe6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x53b4c4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0xe6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x53b4c4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0xe6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x53b4c4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x53b4d0 | 65 |
| expr_131 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x53b4d0 | 66 |
| expr_133 | ExprNode | None (ram, 0x53b4e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_134 | StmtNode | call | 0x53b4dc | 67 |
| expr_135 | ExprNode | None (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x53b4dc | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xfd, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x53b4dc | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xfd, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x53b4dc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xfd, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x53b4dc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xfd, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x53b4e0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x53b4e0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x53b4e0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x53b4e0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x53b4ec | 76 |
| expr_153 | ExprNode | (unique, 0x2b00, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x53b4ec | 77 |
| expr_155 | ExprNode | None (ram, 0x53b530, 1), (unique, 0x2b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x53b4fc | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x53b500 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x53b504 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x53b508 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x53b514 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | load | 0x53b514 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x53b514 | 84 |
| expr_169 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | load | 0x53b514 | 85 |
| expr_171 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x53b514 | 86 |
| expr_173 | ExprNode | (unique, 0x100000be, 8) (register, 0x4010, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x53b514 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x53b514 | 88 |
| expr_177 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4010, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x53b514 | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x53b518 | 90 |
| expr_181 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x14, 8) | — | — |
| stmt_182 | StmtNode | load | 0x53b518 | 91 |
| expr_183 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x53b518 | 92 |
| expr_185 | ExprNode | (unique, 0x100000de, 8) (register, 0x4010, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x53b518 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x53b51c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x53b520 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x53b524 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x53b528 | 97 |
| expr_195 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0xc, 8) | — | — |
| stmt_196 | StmtNode | store | 0x53b528 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x53b528 | 99 |
| expr_199 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | store | 0x53b528 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x53b528 | 101 |
| expr_203 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4010, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x53b528 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x53b528 | 103 |
| expr_207 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4010, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x53b528 | 104 |
| expr_209 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000106, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x53b52c | 105 |
| expr_211 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x14, 8) | — | — |
| stmt_212 | StmtNode | store | 0x53b52c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x53b52c | 107 |
| expr_215 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4010, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x53b52c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8) | — | — |
| stmt_218 | StmtNode | return | 0x53b540 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53b410 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x53b410 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x53b410 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x53b424 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x53b424 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53b424 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000062, 8), (const, 0xa, 8) | inferred |
| 6 | 0x53b428 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 7 | 0x53b42c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x53b430 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 9 | 0x53b434 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x53b438 | if ((register, 0x108, 1)) goto (ram, 0x53b43c, 1) |  | (ram, 0x53b43c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x53b438 | (unique, 0x1000008a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000008a, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x53b438 | (unique, 0x1000008e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000008e, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x53b43c | (register, 0x5000, 4) = phi((unique, 0x1000008a, 4), (unique, 0x1000008e, 4)) | (register, 0x5000, 4) | (unique, 0x1000008a, 4), (unique, 0x1000008e, 4) | inferred |
| 14 | 0x53b444 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 15 | 0x53b444 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x45, 4) | inferred |
| 16 | 0x53b444 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x45, 4) | inferred |
| 17 | 0x53b444 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x45, 4) | inferred |
| 18 | 0x53b444 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x45, 4) | inferred |
| 19 | 0x53b444 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x45, 4) | inferred |
| 20 | 0x53b444 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x45, 4) | inferred |
| 21 | 0x53b444 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x45, 4) | inferred |
| 22 | 0x53b450 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 23 | 0x53b450 | (unique, 0x100000a2, 8) = (unique, 0x1000009a, 8) + (const, 0x4, 8) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8) | exact |
| 24 | 0x53b450 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x53b450 | (unique, 0x10000092, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000092, 8) | (register, 0x4010, 8) | inferred |
| 26 | 0x53b450 | (unique, 0x1000009a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000009a, 8) | (register, 0x4010, 8) | inferred |
| 27 | 0x53b450 | (unique, 0x1a2300, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a2, 8) | inferred |
| 28 | 0x53b458 | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (const, 0x8, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | exact |
| 29 | 0x53b458 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x53b458 | (unique, 0x100000aa, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000aa, 8) | (register, 0x4010, 8) | inferred |
| 31 | 0x53b458 | (unique, 0xc000, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8) | inferred |
| 32 | 0x53b45c | (register, 0x5080, 4) = float_sub((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 33 | 0x53b460 | (register, 0x5260, 4) = float_sub((register, 0x50e0, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5260, 4) | (register, 0x50e0, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 34 | 0x53b464 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 35 | 0x53b468 | (register, 0x5240, 4) = float_sub((register, 0x50c0, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5240, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 36 | 0x53b46c | (register, 0x5260, 4) = float_mult((register, 0x5080, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5080, 4), (register, 0x5260, 4) | inferred |
| 37 | 0x53b470 | (register, 0x50a0, 4) = float_sub((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 38 | 0x53b474 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x53b474 | (register, 0x5240, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x53b478 | (register, 0x5260, 4) = float_sub((register, 0x5200, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5260, 4) | (register, 0x5200, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 41 | 0x53b47c | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x50a0, 4) | inferred |
| 42 | 0x53b47c | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x53b480 | (register, 0x5260, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5260, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 44 | 0x53b484 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x53b484 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x53b488 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 47 | 0x53b488 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x53b490 | (register, 0x5240, 4) = float_div((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 49 | 0x53b49c | (unique, 0x100000ba, 4) = (const, 0xa9, 4)((register, 0x5240, 4), (const, 0x3f800000, 4)) | (unique, 0x100000ba, 4) | (const, 0xa9, 4), (register, 0x5240, 4), (const, 0x3f800000, 4) | inferred |
| 50 | 0x53b49c | (register, 0x5220, 4) = cast((unique, 0x100000ba, 4)) | (register, 0x5220, 4) | (unique, 0x100000ba, 4) | inferred |
| 51 | 0x53b4a0 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x53b4a0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff90, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x53b4a4 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 54 | 0x53b4a4 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffff94, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff94, 4), (unique, 0x176400, 4) | inferred |
| 55 | 0x53b4a8 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50a0, 4) | inferred |
| 56 | 0x53b4a8 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffff98, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x176400, 4) | inferred |
| 57 | 0x53b4ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 58 | 0x53b4b0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 59 | 0x53b4b4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 60 | 0x53b4c4 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((register, 0x8, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (register, 0x8, 8) | inferred |
| 61 | 0x53b4c4 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0xe6, 4) | inferred |
| 62 | 0x53b4c4 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0xe6, 4) | inferred |
| 63 | 0x53b4c4 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0xe6, 4) | inferred |
| 64 | 0x53b4c4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe6, 4) | inferred |
| 65 | 0x53b4d0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x53b4d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x53b4e0, 1) |  | (ram, 0x53b4e0, 1), (unique, 0x2b00, 1) | inferred |
| 67 | 0x53b4dc | (ram, 0x32e070, 8)((register, 0x8, 8), (register, 0x8, 8)) |  | (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8) | inferred |
| 68 | 0x53b4dc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xfd, 4) | inferred |
| 69 | 0x53b4dc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xfd, 4) | inferred |
| 70 | 0x53b4dc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xfd, 4) | inferred |
| 71 | 0x53b4dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xfd, 4) | inferred |
| 72 | 0x53b4e0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 73 | 0x53b4e0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 74 | 0x53b4e0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 75 | 0x53b4e0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 76 | 0x53b4ec | (unique, 0x2b00, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x53b4ec | if ((unique, 0x2b00, 1)) goto (ram, 0x53b530, 1) |  | (ram, 0x53b530, 1), (unique, 0x2b00, 1) | inferred |
| 78 | 0x53b4fc | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffa8, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x53b500 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x53b504 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 81 | 0x53b508 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x53b514 | (unique, 0x100000c6, 8) = (unique, 0x100000be, 8) + (const, 0xc, 8) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0xc, 8) | exact |
| 83 | 0x53b514 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 84 | 0x53b514 | (unique, 0x100000d6, 8) = (unique, 0x100000ce, 8) + (const, 0x10, 8) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x10, 8) | exact |
| 85 | 0x53b514 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 86 | 0x53b514 | (unique, 0x100000be, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000be, 8) | (register, 0x4010, 8) | inferred |
| 87 | 0x53b514 | (unique, 0xef00, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c6, 8) | inferred |
| 88 | 0x53b514 | (unique, 0x100000ce, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000ce, 8) | (register, 0x4010, 8) | inferred |
| 89 | 0x53b514 | (unique, 0x1a2300, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d6, 8) | inferred |
| 90 | 0x53b518 | (unique, 0x100000e6, 8) = (unique, 0x100000de, 8) + (const, 0x14, 8) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x14, 8) | exact |
| 91 | 0x53b518 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x53b518 | (unique, 0x100000de, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000de, 8) | (register, 0x4010, 8) | inferred |
| 93 | 0x53b518 | (unique, 0xc000, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8) | inferred |
| 94 | 0x53b51c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x53b520 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x53b524 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x53b528 | (unique, 0x100000f6, 8) = (unique, 0x100000ee, 8) + (const, 0xc, 8) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0xc, 8) | exact |
| 98 | 0x53b528 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 99 | 0x53b528 | (unique, 0x10000106, 8) = (unique, 0x100000fe, 8) + (const, 0x10, 8) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x10, 8) | exact |
| 100 | 0x53b528 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 101 | 0x53b528 | (unique, 0x100000ee, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000ee, 8) | (register, 0x4010, 8) | inferred |
| 102 | 0x53b528 | (unique, 0xef00, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f6, 8) | inferred |
| 103 | 0x53b528 | (unique, 0x100000fe, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000fe, 8) | (register, 0x4010, 8) | inferred |
| 104 | 0x53b528 | (unique, 0x282500, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x282500, 8) | (unique, 0x10000106, 8) | inferred |
| 105 | 0x53b52c | (unique, 0x10000116, 8) = (unique, 0x1000010e, 8) + (const, 0x14, 8) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x14, 8) | exact |
| 106 | 0x53b52c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 107 | 0x53b52c | (unique, 0x1000010e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000010e, 8) | (register, 0x4010, 8) | inferred |
| 108 | 0x53b52c | (unique, 0xc000, 8) = cast((unique, 0x10000116, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8) | inferred |
| 109 | 0x53b540 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x53b410\n0x53b438"]
    BB1["Block 1\n0x53b438\n0x53b438"]
    BB2["Block 2\n0x53b43c\n0x53b4d0"]
    BB3["Block 3\n0x53b4d4\n0x53b4dc"]
    BB4["Block 4\n0x53b4e0\n0x53b4ec"]
    BB5["Block 5\n0x53b4f0\n0x53b52c"]
    BB6["Block 6\n0x53b530\n0x53b540"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53b410 | 0x53b438 | 0 | 2 |
| 1 | 0x53b438 | 0x53b438 | 1 | 1 |
| 2 | 0x53b43c | 0x53b4d0 | 2 | 2 |
| 3 | 0x53b4d4 | 0x53b4dc | 1 | 1 |
| 4 | 0x53b4e0 | 0x53b4ec | 2 | 2 |
| 5 | 0x53b4f0 | 0x53b52c | 1 | 1 |
| 6 | 0x53b530 | 0x53b540 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53b410\n0x53b4d3"]
    BB1["Block 1\n0x53b4d4\n0x53b4df"]
    BB2["Block 2\n0x53b4e0\n0x53b4ef"]
    BB3["Block 3\n0x53b4f0\n0x53b52f"]
    BB4["Block 4\n0x53b530\n0x53b543"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53b410 | 0x53b4d3 | 49 |
| 1 | 0x53b4d4 | 0x53b4df | 3 |
| 2 | 0x53b4e0 | 0x53b4ef | 4 |
| 3 | 0x53b4f0 | 0x53b52f | 16 |
| 4 | 0x53b530 | 0x53b543 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pt | float |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |
| parameter | settings | void * |
| parameter | this | FxInfoAttractLine_c * |
| parameter | useConst | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c30, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
    None_callee[""]
    GetValue -->|"call"| None_callee
    RwV3dLength_callee["RwV3dLength"]
    GetValue -->|"call"| RwV3dLength_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    GetValue -->|"call"| RwV3dNormalize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53b444` | No | Yes | GetVal |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x53b49c` | No | No |  |
| `RwV3dLength` | `—` | `0x32ce20` | `0x53b4c4` | No | Yes | RwV3dLength |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x53b4dc` | No | Yes | RwV3dNormalize |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8737a0` | — | — | INDIRECTION | No | Yes |
| `0x8bc760` | — | — | DATA | No | Yes |
| `0x92c690` | — | — | DATA | No | Yes |

## Class Context: `FxInfoAttractLine_c`

```mermaid
classDiagram
    class FxInfoAttractLine_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoAttractLine_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoAttractLine_c()
        virtual ~FxInfoAttractLine_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c668`
