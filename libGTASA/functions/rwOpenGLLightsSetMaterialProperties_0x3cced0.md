# Function: `_rwOpenGLLightsSetMaterialProperties`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cced0` |
| **Signature** | `void _rwOpenGLLightsSetMaterialProperties(RpMaterial * material, RwUInt32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x3cced0` .. `0x3cd07b` |

## Function Metadata

**Comment:**

opengllights.cpp:605
DWARF DIE: 1e5461
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cced0
 * Signature: void _rwOpenGLLightsSetMaterialProperties(RpMaterial * material, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: emu_glMaterialfv @ 0x3224a0 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * CALLEE: emu_glColorMaterial @ 0x31f8b0 | (global)
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 */

/* opengllights.cpp:605
   DWARF DIE: 1e5461
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwOpenGLLightsSetMaterialProperties(RpMaterial *material,RwUInt32 flags)

{
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  RwReal local_40;
  RwReal RStack_3c;
  RwReal local_38;
  float fStack_34;
  RwReal local_30;
  RwReal local_2c;
  RwReal local_28;
  float local_24;
  
                    /* Unresolved local var: GLfloat[4] diffuse@[DW_OP_breg31(sp): +16]
                       Unresolved local var: GLfloat[4] ambient@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwSurfaceProperties * matSurfaceProps@[???]
                       Unresolved local var: RwRGBA * matColor@[???] */
  if (((flags >> 6 & 1) == 0) ||
     (aVar1 = (material->color).super_RwRGBA_Base.field_0,
     aVar1 == (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff)) {
    local_30 = (material->surfaceProps).diffuse;
    local_24 = 1.0;
    fVar2 = (material->surfaceProps).ambient;
    local_2c = local_30;
    local_28 = local_30;
    if (fVar2 == 1.0) {
      local_40 = openglAmbientLight.red;
      RStack_3c = openglAmbientLight.green;
      local_38 = openglAmbientLight.blue;
    }
    else {
      local_40 = fVar2 * openglAmbientLight.red;
      RStack_3c = fVar2 * openglAmbientLight.green;
      local_38 = fVar2 * openglAmbientLight.blue;
    }
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwReal diffuseScale@[???]
                       Unresolved local var: RwReal ambientScale@[???] */
    fVar3 = (float)((uint)aVar1 & 0xff);
    fVar2 = (material->surfaceProps).diffuse * 0.003921569;
    local_30 = fVar2 * fVar3;
    fVar4 = (float)NEON_ucvtf((uint)(material->color).super_RwRGBA_Base.field_0.field_0.green);
    local_2c = fVar2 * fVar4;
    fVar5 = (float)NEON_ucvtf((uint)(material->color).super_RwRGBA_Base.field_0.field_0.blue);
    local_28 = fVar2 * fVar5;
    local_24 = (float)NEON_ucvtf((uint)(material->color).super_RwRGBA_Base.field_0.field_0.alpha);
    local_24 = local_24 * 0.003921569;
    fVar2 = (material->surfaceProps).ambient * 0.003921569;
    local_40 = openglAmbientLight.red * fVar2 * fVar3;
    RStack_3c = openglAmbientLight.green * fVar2 * fVar4;
    local_38 = openglAmbientLight.blue * fVar2 * fVar5;
  }
  fStack_34 = local_24;
  emu_glMaterialfv(0x404,0x1201,&local_30);
  emu_glMaterialfv(0x404,0x1200,&local_40);
  if ((flags >> 3 & 1) == 0) {
    if (_rwOpenGLColorMaterialEnabled != 0) {
      emu_glDisable(0xb57);
      _rwOpenGLColorMaterialEnabled = 0;
    }
    emu_glMaterialfv(0x404,0x1600,_rwOpenGLOpaqueBlack);
  }
  else {
    if (_rwOpenGLColorMaterialEnabled == 0) {
      emu_glEnable(0xb57);
      _rwOpenGLColorMaterialEnabled = 1;
    }
    emu_glColorMaterial(0x404,0x1600);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cced0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3ccf04` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4008, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x3ccf04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x3ccf04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3ccf04` | **CBRANCH** | `` | `(ram, 0x3ccf9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3ccf08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 6 | `0x3ccf08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ccf08` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ccf08` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ccf0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 10 | `0x3ccf10` | **CBRANCH** | `` | `(ram, 0x3ccf9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3ccf18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x3ccf18` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ccf18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3ccf20` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100001a9, 4), (const, 0xff, 4)` | Bitwise AND |
| 15 | `0x3ccf20` | **CAST** | `(unique, 0x100001a9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 16 | `0x3ccf24` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x3ccf24` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 18 | `0x3ccf2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 19 | `0x3ccf30` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 20 | `0x3ccf38` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x3ccf38` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x3ccf38` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3ccf38` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ccf38` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ccf38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ad, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ccf38` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ccf3c` | **CALLOTHER** | `(unique, 0x100001b5, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x3ccf3c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| 29 | `0x3ccf40` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 30 | `0x3ccf48` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x3ccf48` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3ccf48` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ccf48` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3ccf48` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3ccf48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3ccf48` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x3ccf4c` | **CALLOTHER** | `(unique, 0x100001c1, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x3ccf4c` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| 39 | `0x3ccf50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 40 | `0x3ccf58` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x3ccf58` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3ccf58` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3ccf58` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3ccf58` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3ccf58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3ccf58` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x3ccf5c` | **CALLOTHER** | `(unique, 0x100001cd, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x3ccf5c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| 49 | `0x3ccf60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 50 | `0x3ccf68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 51 | `0x3ccf68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3ccf68` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3ccf70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 54 | `0x3ccf78` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 55 | `0x3ccf7c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 56 | `0x3ccf80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 57 | `0x3ccf88` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0x99b2c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 58 | `0x3ccf8c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0x99b2c4, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 59 | `0x3ccf94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0x99b2c8, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 60 | `0x3ccf98` | **BRANCH** | `` | `(ram, 0x3ccff0, 1)` | Unconditional jump to target address |
| 61 | `0x3ccf98` | **COPY** | `(unique, 0x10000181, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 62 | `0x3ccf9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x3ccf9c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3ccf9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3ccfa4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 66 | `0x3ccfb4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 67 | `0x3ccfb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ccfb4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3ccfc0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 70 | `0x3ccfc4` | **CBRANCH** | `` | `(ram, 0x3ccfe4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3ccfc4` | **COPY** | `(unique, 0x100001a1, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 72 | `0x3ccfc4` | **COPY** | `(unique, 0x100001a5, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 73 | `0x3ccfd0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (ram, 0x99b2c0, 4)` | Floating-point multiplication |
| 74 | `0x3ccfd4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (ram, 0x99b2c4, 4)` | Floating-point multiplication |
| 75 | `0x3ccfdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x99b2c8, 4)` | Floating-point multiplication |
| 76 | `0x3ccfe0` | **BRANCH** | `` | `(ram, 0x3ccff0, 1)` | Unconditional jump to target address |
| 77 | `0x3ccfe0` | **COPY** | `(unique, 0x10000185, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 78 | `0x3ccfe4` | **COPY** | `(unique, 0x47c00, 4)` | `(ram, 0x99b2c0, 4)` | Direct copy/assignment of a value |
| 79 | `0x3ccfe4` | **COPY** | `(unique, 0x48000, 4)` | `(ram, 0x99b2c4, 4)` | Direct copy/assignment of a value |
| 80 | `0x3ccfec` | **COPY** | `(unique, 0x10000189, 4)` | `(ram, 0x99b2c8, 4)` | Direct copy/assignment of a value |
| 81 | `0x3ccff0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000185, 4), (unique, 0x10000189...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3ccff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3ccff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3ccff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5060, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3ccff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5080, 4), (unique, 0x100001a1, 4), (unique, 0x100001a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3ccff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (unique, 0x100001a5, 4), (unique, 0x100001a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3ccff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3ccff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3cd000` | **CALL** | `` | `(ram, 0x3224a0, 8), (const, 0x404, 4), (const, 0x1201, 4), (unique, 0...` | Direct function call |
| 90 | `0x3cd000` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3cd000` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3cd000` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5020, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3cd000` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000018d, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3cd000` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3cd000` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3cd000` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3cd000` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3cd000` | **INDIRECT** | `(ram, 0x99b2c0, 4)` | `(ram, 0x99b2c0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3cd000` | **INDIRECT** | `(ram, 0x99b2c4, 4)` | `(ram, 0x99b2c4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3cd000` | **INDIRECT** | `(ram, 0x99b2c8, 4)` | `(ram, 0x99b2c8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3cd000` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3cd000` | **COPY** | `(unique, 0x1000018d, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 103 | `0x3cd010` | **CALL** | `` | `(ram, 0x3224a0, 8), (const, 0x404, 4), (const, 0x1200, 4), (register,...` | Direct function call |
| 104 | `0x3cd010` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3cd010` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3cd010` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3cd010` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3cd010` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3cd010` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3cd010` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3cd010` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3cd010` | **INDIRECT** | `(ram, 0x99b2c0, 4)` | `(ram, 0x99b2c0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3cd010` | **INDIRECT** | `(ram, 0x99b2c4, 4)` | `(ram, 0x99b2c4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3cd010` | **INDIRECT** | `(ram, 0x99b2c8, 4)` | `(ram, 0x99b2c8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3cd010` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3cd020` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x3cd020` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 118 | `0x3cd020` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 119 | `0x3cd020` | **CBRANCH** | `` | `(ram, 0x3cd04c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3cd024` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x3cd024` | **CBRANCH** | `` | `(ram, 0x3cd034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3cd02c` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb57, 4)` | Direct function call |
| 123 | `0x3cd02c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3cd02c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3cd02c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3cd02c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3cd02c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3cd02c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3cd02c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3cd02c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3cd02c` | **INDIRECT** | `(ram, 0x99b2c0, 4)` | `(ram, 0x99b2c0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3cd02c` | **INDIRECT** | `(ram, 0x99b2c4, 4)` | `(ram, 0x99b2c4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3cd02c` | **INDIRECT** | `(ram, 0x99b2c8, 4)` | `(ram, 0x99b2c8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3cd02c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3cd030` | **COPY** | `(ram, 0x99b2e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x3cd034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3cd034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3cd034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3cd034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3cd034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3cd034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3cd034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3cd034` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3cd034` | **MULTIEQUAL** | `(ram, 0x99b2c0, 4)` | `(ram, 0x99b2c0, 4), (ram, 0x99b2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3cd034` | **MULTIEQUAL** | `(ram, 0x99b2c4, 4)` | `(ram, 0x99b2c4, 4), (ram, 0x99b2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3cd034` | **MULTIEQUAL** | `(ram, 0x99b2c8, 4)` | `(ram, 0x99b2c8, 4), (ram, 0x99b2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3cd034` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3cd044` | **CALL** | `` | `(ram, 0x3224a0, 8), (const, 0x404, 4), (const, 0x1600, 4), (unique, 0...` | Direct function call |
| 149 | `0x3cd044` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3cd044` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3cd044` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3cd044` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3cd044` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3cd044` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3cd044` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3cd044` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3cd044` | **INDIRECT** | `(ram, 0x99b2c0, 4)` | `(ram, 0x99b2c0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3cd044` | **INDIRECT** | `(ram, 0x99b2c4, 4)` | `(ram, 0x99b2c4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3cd044` | **INDIRECT** | `(ram, 0x99b2c8, 4)` | `(ram, 0x99b2c8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3cd044` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3cd044` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0x99b2d0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3cd048` | **BRANCH** | `` | `(ram, 0x3cd06c, 1)` | Unconditional jump to target address |
| 163 | `0x3cd04c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99b2e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 164 | `0x3cd04c` | **CBRANCH** | `` | `(ram, 0x3cd060, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3cd054` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xb57, 4)` | Direct function call |
| 166 | `0x3cd054` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3cd054` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3cd054` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3cd054` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3cd054` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3cd054` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3cd054` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3cd054` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3cd054` | **INDIRECT** | `(ram, 0x99b2c0, 4)` | `(ram, 0x99b2c0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3cd054` | **INDIRECT** | `(ram, 0x99b2c4, 4)` | `(ram, 0x99b2c4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3cd054` | **INDIRECT** | `(ram, 0x99b2c8, 4)` | `(ram, 0x99b2c8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3cd054` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3cd05c` | **COPY** | `(ram, 0x99b2e4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 179 | `0x3cd060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3cd060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3cd060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3cd060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3cd060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3cd060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3cd060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3cd060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3cd060` | **MULTIEQUAL** | `(ram, 0x99b2c0, 4)` | `(ram, 0x99b2c0, 4), (ram, 0x99b2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3cd060` | **MULTIEQUAL** | `(ram, 0x99b2c4, 4)` | `(ram, 0x99b2c4, 4), (ram, 0x99b2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3cd060` | **MULTIEQUAL** | `(ram, 0x99b2c8, 4)` | `(ram, 0x99b2c8, 4), (ram, 0x99b2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3cd060` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3cd068` | **CALL** | `` | `(ram, 0x31f8b0, 8), (const, 0x404, 4), (const, 0x1600, 4)` | Direct function call |
| 192 | `0x3cd068` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3cd068` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3cd068` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3cd068` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3cd068` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3cd068` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3cd068` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3cd068` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3cd068` | **INDIRECT** | `(ram, 0x99b2c0, 4)` | `(ram, 0x99b2c0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3cd068` | **INDIRECT** | `(ram, 0x99b2c4, 4)` | `(ram, 0x99b2c4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3cd068` | **INDIRECT** | `(ram, 0x99b2c8, 4)` | `(ram, 0x99b2c8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3cd068` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3cd06c` | **MULTIEQUAL** | `(ram, 0x99b2c0, 4)` | `(ram, 0x99b2c0, 4), (ram, 0x99b2c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3cd06c` | **MULTIEQUAL** | `(ram, 0x99b2c4, 4)` | `(ram, 0x99b2c4, 4), (ram, 0x99b2c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3cd06c` | **MULTIEQUAL** | `(ram, 0x99b2c8, 4)` | `(ram, 0x99b2c8, 4), (ram, 0x99b2c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3cd06c` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3cd078` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x3cd078` | **COPY** | `(ram, 0x99b2c0, 4)` | `(ram, 0x99b2c0, 4)` | Direct copy/assignment of a value |
| 210 | `0x3cd078` | **COPY** | `(ram, 0x99b2c4, 4)` | `(ram, 0x99b2c4, 4)` | Direct copy/assignment of a value |
| 211 | `0x3cd078` | **COPY** | `(ram, 0x99b2c8, 4)` | `(ram, 0x99b2c8, 4)` | Direct copy/assignment of a value |
| 212 | `0x3cd078` | **COPY** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_EQUAL | Floating-point equality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_34 | (unique, 0x1000018d, 4) | ? | — | 1086 | 1254 | 168 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1086 | 1087 | 1 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1087 | 1094 | 7 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1090 | 1093 | 3 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1091 | 1093 | 2 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1091 | 1091 | 0 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1088 | 1094 | 6 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1089 | 1094 | 5 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1089 | 1089 | 0 |
| local_38 | (unique, 0x10000181, 4) | ? | — | 728 | 1251 | 523 |
| local_38 | (unique, 0x10000185, 4) | ? | — | 728 | 1252 | 524 |
| local_38 | (unique, 0x10000189, 4) | ? | — | 728 | 1253 | 525 |
| local_38 | (register, 0x5020, 4) | ? | — | 728 | 1077 | 349 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1077 | 1078 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1078 | 1085 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1081 | 1084 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1082 | 1084 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1082 | 1082 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1079 | 1085 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1080 | 1085 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1080 | 1080 | 0 |
| local_40 | (unique, 0x47c00, 4) | ? | — | 387 | 1066 | 679 |
| local_40 | (register, 0x5040, 4) | ? | — | 205 | 1066 | 861 |
| local_40 | (register, 0x5040, 4) | ? | — | 366 | 1066 | 700 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1057 | 1066 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1057 | 1058 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1058 | 1065 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1061 | 1064 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1062 | 1064 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1062 | 1062 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1059 | 1065 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1060 | 1065 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1060 | 1060 | 0 |
| RStack_3c | (unique, 0x48000, 4) | ? | — | 390 | 1076 | 686 |
| RStack_3c | (register, 0x5060, 4) | ? | — | 210 | 1076 | 866 |
| RStack_3c | (register, 0x5060, 4) | ? | — | 371 | 1076 | 705 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1067 | 1076 | 9 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1067 | 1068 | 1 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1068 | 1075 | 7 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1071 | 1074 | 3 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1072 | 1074 | 2 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1072 | 1072 | 0 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1069 | 1075 | 6 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1070 | 1075 | 5 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1070 | 1070 | 0 |
| local_24 | (register, 0x5000, 4) | ? | — | 152 | 1134 | 982 |
| local_24 | (register, 0x5000, 4) | ? | — | 152 | 1267 | 1115 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 312 | 1134 | 822 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1125 | 1254 | 129 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1125 | 1126 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1126 | 1133 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1129 | 1132 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1130 | 1132 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1130 | 1130 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1127 | 1133 | 6 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1128 | 1133 | 5 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1128 | 1128 | 0 |
| local_28 | (unique, 0x100001a5, 4) | ? | — | 1124 | 1260 | 136 |
| local_28 | (register, 0x5000, 4) | ? | — | 138 | 1124 | 986 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1115 | 1124 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1115 | 1116 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1116 | 1123 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1119 | 1122 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1120 | 1122 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1120 | 1120 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1117 | 1123 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1118 | 1123 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1118 | 1118 | 0 |
| local_2c | (unique, 0x100001a1, 4) | ? | — | 1114 | 1259 | 145 |
| local_2c | (register, 0x5080, 4) | ? | — | 124 | 1114 | 990 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1105 | 1114 | 9 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1105 | 1106 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1106 | 1113 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1109 | 1112 | 3 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1110 | 1112 | 2 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1110 | 1110 | 0 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1107 | 1113 | 6 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1108 | 1113 | 5 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1108 | 1108 | 0 |
| local_30 | (unique, 0x48f00, 4) | ? | — | 306 | 1260 | 954 |
| local_30 | (register, 0x5060, 4) | ? | — | 110 | 1104 | 994 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1095 | 1104 | 9 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1095 | 1096 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1096 | 1103 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1099 | 1102 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1100 | 1102 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1100 | 1100 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1097 | 1103 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1098 | 1103 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1098 | 1098 | 0 |
| material | (register, 0x4000, 8) | ? | — | 1216 | 1229 | 13 |
| flags | (register, 0x4008, 4) | ? | — | 64 | 251 | 187 |
| fVar5 | (register, 0x5080, 4) | ? | — | 138 | 1265 | 1127 |
| fVar4 | (register, 0x5060, 4) | ? | — | 124 | 1263 | 1139 |
| fVar3 | (register, 0x5040, 4) | ? | — | 99 | 184 | 85 |
| fVar2 | (register, 0x5000, 4) | ? | — | 105 | 138 | 33 |
| fVar2 | (register, 0x5020, 4) | ? | — | 327 | 1049 | 722 |
| fVar2 | (register, 0x5020, 4) | ? | — | 167 | 194 | 27 |
| aVar1 | (unique, 0x48f00, 4) | ? | — | 70 | 1261 | 1191 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x3cd034 | INDIRECT@0x3cd044 |
| fStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x3cd060 | INDIRECT@0x3cd068 |
| local_38 | (register, 0x5020, 4) | 0x3ccff0 | INDIRECT@0x3cd000 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x3cd034 | INDIRECT@0x3cd044 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x3cd060 | INDIRECT@0x3cd068 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x3ccff0 | INDIRECT@0x3cd000 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x3cd034 | INDIRECT@0x3cd044 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x3cd060 | INDIRECT@0x3cd068 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x3ccff0 | INDIRECT@0x3cd000 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x3cd034 | INDIRECT@0x3cd044 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x3cd060 | INDIRECT@0x3cd068 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x3ccff0 | COPY@0x3cd000, INDIRECT@0x3cd000 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x3cd034 | INDIRECT@0x3cd044 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x3cd060 | INDIRECT@0x3cd068 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x3ccff0 | INDIRECT@0x3cd000 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x3cd034 | INDIRECT@0x3cd044 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x3cd060 | INDIRECT@0x3cd068 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x3ccff0 | INDIRECT@0x3cd000 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x3cd034 | INDIRECT@0x3cd044 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x3cd060 | INDIRECT@0x3cd068 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x3ccff0 | INDIRECT@0x3cd000 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x3cd034 | INDIRECT@0x3cd044 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x3cd060 | INDIRECT@0x3cd068 |

### SSA Def-Use Graph

Nodes: 99 | Edges: 230

## Decompiler AST

Nodes: 441 | Edges: 440

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cced0 | — |
| block_1 | BlockNode | B1 | 0x3ccf08 | — |
| block_2 | BlockNode | B2 | 0x3ccf9c | — |
| block_3 | BlockNode | B3 | 0x3ccfe4 | — |
| block_4 | BlockNode | B4 | 0x3ccfc8 | — |
| block_5 | BlockNode | B5 | 0x3ccf14 | — |
| block_6 | BlockNode | B6 | 0x3ccff0 | — |
| block_7 | BlockNode | B7 | 0x3cd04c | — |
| block_8 | BlockNode | B8 | 0x3cd050 | — |
| block_9 | BlockNode | B9 | 0x3cd060 | — |
| block_10 | BlockNode | B10 | 0x3cd024 | — |
| block_11 | BlockNode | B11 | 0x3cd028 | — |
| block_12 | BlockNode | B12 | 0x3cd034 | — |
| block_13 | BlockNode | B13 | 0x3cd06c | — |
| stmt_0 | StmtNode | assignment | 0x3cced0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ccf04 | 1 |
| expr_3 | ExprNode | (unique, 0x30900, 4) (register, 0x4008, 4), (const, 0x6, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ccf04 | 2 |
| expr_5 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ccf04 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3ccf04 | 4 |
| expr_9 | ExprNode | None (ram, 0x3ccf9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3ccf08 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ccf08 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ccf08 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ccf08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ccf0c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3ccf10 | 10 |
| expr_21 | ExprNode | None (ram, 0x3ccf9c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3ccf18 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ccf18 | 12 |
| expr_25 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ccf18 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ccf20 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x100001a9, 4), (const, 0xff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ccf20 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ccf24 | 16 |
| expr_33 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ccf24 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ccf2c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b808081, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ccf30 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | load | 0x3ccf38 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ccf38 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ccf38 | 22 |
| expr_45 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ccf38 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ccf38 | 24 |
| expr_49 | ExprNode | (unique, 0x10000139, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ccf38 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ad, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ccf38 | 26 |
| expr_53 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x10000139, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x3ccf3c | 27 |
| expr_55 | ExprNode | (unique, 0x100001b5, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ccf3c | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (unique, 0x100001b5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ccf40 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_60 | StmtNode | load | 0x3ccf48 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ccf48 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ccf48 | 32 |
| expr_65 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ccf48 | 33 |
| expr_67 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ccf48 | 34 |
| expr_69 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ccf48 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b9, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ccf48 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000149, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x3ccf4c | 37 |
| expr_75 | ExprNode | (unique, 0x100001c1, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ccf4c | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (unique, 0x100001c1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ccf50 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_80 | StmtNode | load | 0x3ccf58 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ccf58 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ccf58 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ccf58 | 43 |
| expr_87 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ccf58 | 44 |
| expr_89 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ccf58 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c5, 8), (const, 0x3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ccf58 | 46 |
| expr_93 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000159, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x3ccf5c | 47 |
| expr_95 | ExprNode | (unique, 0x100001cd, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ccf5c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (unique, 0x100001cd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ccf60 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b808081, 4) | — | — |
| stmt_100 | StmtNode | load | 0x3ccf68 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ccf68 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ccf68 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ccf70 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (const, 0x3b808081, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ccf78 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ccf7c | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ccf80 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ccf88 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (ram, 0x99b2c0, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ccf8c | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (ram, 0x99b2c4, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ccf94 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (ram, 0x99b2c8, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3ccf98 | 60 |
| expr_121 | ExprNode | None (ram, 0x3ccff0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ccf98 | 61 |
| expr_123 | ExprNode | (unique, 0x10000181, 4) (register, 0x5020, 4) | — | — |
| stmt_124 | StmtNode | load | 0x3ccf9c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ccf9c | 63 |
| expr_127 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ccf9c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ccfa4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_132 | StmtNode | load | 0x3ccfb4 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ccfb4 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ccfb4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ccfc0 | 69 |
| expr_139 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3ccfc4 | 70 |
| expr_141 | ExprNode | None (ram, 0x3ccfe4, 1), (register, 0x101, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ccfc4 | 71 |
| expr_143 | ExprNode | (unique, 0x100001a1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ccfc4 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ccfd0 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (ram, 0x99b2c0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ccfd4 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (ram, 0x99b2c4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ccfdc | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0x99b2c8, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3ccfe0 | 76 |
| expr_153 | ExprNode | None (ram, 0x3ccff0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ccfe0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000185, 4) (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ccfe4 | 78 |
| expr_157 | ExprNode | (unique, 0x47c00, 4) (ram, 0x99b2c0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ccfe4 | 79 |
| expr_159 | ExprNode | (unique, 0x48000, 4) (ram, 0x99b2c4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ccfec | 80 |
| expr_161 | ExprNode | (unique, 0x10000189, 4) (ram, 0x99b2c8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ccff0 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (unique, 0x10000181, 4), (unique, 0x10000185, 4), (uniq... | — | — |
| stmt_164 | StmtNode | assignment | 0x3ccff0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5040, 4), (register, 0x5040, 4), ... | — | — |
| stmt_166 | StmtNode | assignment | 0x3ccff0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5060, 4), (register, 0x5060, 4), ... | — | — |
| stmt_168 | StmtNode | assignment | 0x3ccff0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5060, 4), (unique, 0x48f00, 4), (... | — | — |
| stmt_170 | StmtNode | assignment | 0x3ccff0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5080, 4), (unique, 0x100001a1, 4)... | — | — |
| stmt_172 | StmtNode | assignment | 0x3ccff0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (unique, 0x100001a5, 4)... | — | — |
| stmt_174 | StmtNode | assignment | 0x3ccff0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x3ccff8 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_178 | StmtNode | call | 0x3cd000 | 89 |
| expr_179 | ExprNode | None (ram, 0x3224a0, 8), (const, 0x404, 4), (const, 0x1201, 4), (unique, 0x23... | — | — |
| stmt_180 | StmtNode | assignment | 0x3cd000 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xef, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cd000 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xef, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cd000 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5020, 4), (const, 0xef, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cd000 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x1000018d, 4), (const, 0xef, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cd000 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xef, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cd000 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xef, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cd000 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xef, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cd000 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xef, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3cd000 | 98 |
| expr_197 | ExprNode | (ram, 0x99b2c0, 4) (ram, 0x99b2c0, 4), (const, 0xef, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3cd000 | 99 |
| expr_199 | ExprNode | (ram, 0x99b2c4, 4) (ram, 0x99b2c4, 4), (const, 0xef, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cd000 | 100 |
| expr_201 | ExprNode | (ram, 0x99b2c8, 4) (ram, 0x99b2c8, 4), (const, 0xef, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cd000 | 101 |
| expr_203 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xef, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cd000 | 102 |
| expr_205 | ExprNode | (unique, 0x1000018d, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_206 | StmtNode | call | 0x3cd010 | 103 |
| expr_207 | ExprNode | None (ram, 0x3224a0, 8), (const, 0x404, 4), (const, 0x1200, 4), (register, 0x... | — | — |
| stmt_208 | StmtNode | assignment | 0x3cd010 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xf4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3cd010 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xf4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3cd010 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3cd010 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xf4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cd010 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xf4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cd010 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xf4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cd010 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3cd010 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xf4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cd010 | 112 |
| expr_225 | ExprNode | (ram, 0x99b2c0, 4) (ram, 0x99b2c0, 4), (const, 0xf4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cd010 | 113 |
| expr_227 | ExprNode | (ram, 0x99b2c4, 4) (ram, 0x99b2c4, 4), (const, 0xf4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3cd010 | 114 |
| expr_229 | ExprNode | (ram, 0x99b2c8, 4) (ram, 0x99b2c8, 4), (const, 0xf4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cd010 | 115 |
| expr_231 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xf4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3cd020 | 116 |
| expr_233 | ExprNode | (unique, 0x30900, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cd020 | 117 |
| expr_235 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cd020 | 118 |
| expr_237 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x3cd020 | 119 |
| expr_239 | ExprNode | None (ram, 0x3cd04c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cd024 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e4, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x3cd024 | 121 |
| expr_243 | ExprNode | None (ram, 0x3cd034, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | call | 0x3cd02c | 122 |
| expr_245 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xb57, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cd02c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x104, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cd02c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x104, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cd02c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x104, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3cd02c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x104, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3cd02c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x104, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3cd02c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x104, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cd02c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x104, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3cd02c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x104, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cd02c | 131 |
| expr_263 | ExprNode | (ram, 0x99b2c0, 4) (ram, 0x99b2c0, 4), (const, 0x104, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3cd02c | 132 |
| expr_265 | ExprNode | (ram, 0x99b2c4, 4) (ram, 0x99b2c4, 4), (const, 0x104, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cd02c | 133 |
| expr_267 | ExprNode | (ram, 0x99b2c8, 4) (ram, 0x99b2c8, 4), (const, 0x104, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3cd02c | 134 |
| expr_269 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x104, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3cd030 | 135 |
| expr_271 | ExprNode | (ram, 0x99b2e4, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cd034 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x3cd034 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x3cd034 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x3cd034 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x3cd034 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x3cd034 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x3cd034 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x3cd034 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x3cd034 | 144 |
| expr_289 | ExprNode | (ram, 0x99b2c0, 4) (ram, 0x99b2c0, 4), (ram, 0x99b2c0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3cd034 | 145 |
| expr_291 | ExprNode | (ram, 0x99b2c4, 4) (ram, 0x99b2c4, 4), (ram, 0x99b2c4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cd034 | 146 |
| expr_293 | ExprNode | (ram, 0x99b2c8, 4) (ram, 0x99b2c8, 4), (ram, 0x99b2c8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cd034 | 147 |
| expr_295 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_296 | StmtNode | call | 0x3cd044 | 148 |
| expr_297 | ExprNode | None (ram, 0x3224a0, 8), (const, 0x404, 4), (const, 0x1600, 4), (unique, 0x10... | — | — |
| stmt_298 | StmtNode | assignment | 0x3cd044 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x10e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3cd044 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x10e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3cd044 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3cd044 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x10e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cd044 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x10e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3cd044 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x10e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cd044 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x10e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3cd044 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x10e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3cd044 | 157 |
| expr_315 | ExprNode | (ram, 0x99b2c0, 4) (ram, 0x99b2c0, 4), (const, 0x10e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3cd044 | 158 |
| expr_317 | ExprNode | (ram, 0x99b2c4, 4) (ram, 0x99b2c4, 4), (const, 0x10e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3cd044 | 159 |
| expr_319 | ExprNode | (ram, 0x99b2c8, 4) (ram, 0x99b2c8, 4), (const, 0x10e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3cd044 | 160 |
| expr_321 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x10e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cd044 | 161 |
| expr_323 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0x99b2d0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x3cd048 | 162 |
| expr_325 | ExprNode | None (ram, 0x3cd06c, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3cd04c | 163 |
| expr_327 | ExprNode | (unique, 0x31300, 1) (ram, 0x99b2e4, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x3cd04c | 164 |
| expr_329 | ExprNode | None (ram, 0x3cd060, 1), (unique, 0x31300, 1) | — | — |
| stmt_330 | StmtNode | call | 0x3cd054 | 165 |
| expr_331 | ExprNode | None (ram, 0x331560, 8), (const, 0xb57, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3cd054 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x129, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3cd054 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x129, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3cd054 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x129, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3cd054 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x129, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3cd054 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x129, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3cd054 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x129, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3cd054 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x129, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3cd054 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x129, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3cd054 | 174 |
| expr_349 | ExprNode | (ram, 0x99b2c0, 4) (ram, 0x99b2c0, 4), (const, 0x129, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3cd054 | 175 |
| expr_351 | ExprNode | (ram, 0x99b2c4, 4) (ram, 0x99b2c4, 4), (const, 0x129, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3cd054 | 176 |
| expr_353 | ExprNode | (ram, 0x99b2c8, 4) (ram, 0x99b2c8, 4), (const, 0x129, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3cd054 | 177 |
| expr_355 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x129, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3cd05c | 178 |
| expr_357 | ExprNode | (ram, 0x99b2e4, 4) (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3cd060 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x3cd060 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x3cd060 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x3cd060 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x3cd060 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x3cd060 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x3cd060 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x3cd060 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x3cd060 | 187 |
| expr_375 | ExprNode | (ram, 0x99b2c0, 4) (ram, 0x99b2c0, 4), (ram, 0x99b2c0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3cd060 | 188 |
| expr_377 | ExprNode | (ram, 0x99b2c4, 4) (ram, 0x99b2c4, 4), (ram, 0x99b2c4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3cd060 | 189 |
| expr_379 | ExprNode | (ram, 0x99b2c8, 4) (ram, 0x99b2c8, 4), (ram, 0x99b2c8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3cd060 | 190 |
| expr_381 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_382 | StmtNode | call | 0x3cd068 | 191 |
| expr_383 | ExprNode | None (ram, 0x31f8b0, 8), (const, 0x404, 4), (const, 0x1600, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3cd068 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x130, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3cd068 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x130, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3cd068 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x130, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3cd068 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x130, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3cd068 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x130, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3cd068 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x130, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3cd068 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x130, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3cd068 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x130, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3cd068 | 200 |
| expr_401 | ExprNode | (ram, 0x99b2c0, 4) (ram, 0x99b2c0, 4), (const, 0x130, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3cd068 | 201 |
| expr_403 | ExprNode | (ram, 0x99b2c4, 4) (ram, 0x99b2c4, 4), (const, 0x130, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3cd068 | 202 |
| expr_405 | ExprNode | (ram, 0x99b2c8, 4) (ram, 0x99b2c8, 4), (const, 0x130, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3cd068 | 203 |
| expr_407 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x130, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3cd06c | 204 |
| expr_409 | ExprNode | (ram, 0x99b2c0, 4) (ram, 0x99b2c0, 4), (ram, 0x99b2c0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3cd06c | 205 |
| expr_411 | ExprNode | (ram, 0x99b2c4, 4) (ram, 0x99b2c4, 4), (ram, 0x99b2c4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3cd06c | 206 |
| expr_413 | ExprNode | (ram, 0x99b2c8, 4) (ram, 0x99b2c8, 4), (ram, 0x99b2c8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3cd06c | 207 |
| expr_415 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_416 | StmtNode | return | 0x3cd078 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3cd078 | 209 |
| expr_419 | ExprNode | (ram, 0x99b2c0, 4) (ram, 0x99b2c0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3cd078 | 210 |
| expr_421 | ExprNode | (ram, 0x99b2c4, 4) (ram, 0x99b2c4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3cd078 | 211 |
| expr_423 | ExprNode | (ram, 0x99b2c8, 4) (ram, 0x99b2c8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3cd078 | 212 |
| expr_425 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cced0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x3ccf04 | (unique, 0x30900, 4) = int_right((register, 0x4008, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4008, 4), (const, 0x6, 4) | inferred |
| 2 | 0x3ccf04 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 3 | 0x3ccf04 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3ccf04 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ccf9c, 1) |  | (ram, 0x3ccf9c, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x3ccf08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 6 | 0x3ccf08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3ccf08 | (unique, 0x100000e9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3ccf08 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3ccf0c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 10 | 0x3ccf10 | if ((register, 0x108, 1)) goto (ram, 0x3ccf9c, 1) |  | (ram, 0x3ccf9c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3ccf18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x3ccf18 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x3ccf18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3ccf20 | (unique, 0x24300, 4) = int_and((unique, 0x100001a9, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x100001a9, 4), (const, 0xff, 4) | inferred |
| 15 | 0x3ccf20 | (unique, 0x100001a9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001a9, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x3ccf24 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 17 | 0x3ccf24 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 18 | 0x3ccf2c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b808081, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b808081, 4) | inferred |
| 19 | 0x3ccf30 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x3ccf38 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x3ccf38 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 22 | 0x3ccf38 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x3ccf38 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3ccf38 | (unique, 0x10000139, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3ccf38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ad, 8), (const, 0x1, 8) | inferred |
| 26 | 0x3ccf38 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 4)) | (unique, 0x100001ad, 8) | (unique, 0x10000139, 8), (const, 0x0, 4) | inferred |
| 27 | 0x3ccf3c | (unique, 0x100001b5, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x100001b5, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x3ccf3c | (register, 0x5060, 4) = cast((unique, 0x100001b5, 4)) | (register, 0x5060, 4) | (unique, 0x100001b5, 4) | inferred |
| 29 | 0x3ccf40 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 30 | 0x3ccf48 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x3ccf48 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 32 | 0x3ccf48 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x3ccf48 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3ccf48 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3ccf48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b9, 8), (const, 0x2, 8) | inferred |
| 36 | 0x3ccf48 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 4)) | (unique, 0x100001b9, 8) | (unique, 0x10000149, 8), (const, 0x0, 4) | inferred |
| 37 | 0x3ccf4c | (unique, 0x100001c1, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x100001c1, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 38 | 0x3ccf4c | (register, 0x5080, 4) = cast((unique, 0x100001c1, 4)) | (register, 0x5080, 4) | (unique, 0x100001c1, 4) | inferred |
| 39 | 0x3ccf50 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 40 | 0x3ccf58 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x3ccf58 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 42 | 0x3ccf58 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3ccf58 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3ccf58 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3ccf58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c5, 8), (const, 0x3, 8) | inferred |
| 46 | 0x3ccf58 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 4)) | (unique, 0x100001c5, 8) | (unique, 0x10000159, 8), (const, 0x0, 4) | inferred |
| 47 | 0x3ccf5c | (unique, 0x100001cd, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100001cd, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x3ccf5c | (register, 0x5000, 4) = cast((unique, 0x100001cd, 4)) | (register, 0x5000, 4) | (unique, 0x100001cd, 4) | inferred |
| 49 | 0x3ccf60 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b808081, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b808081, 4) | inferred |
| 50 | 0x3ccf68 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 51 | 0x3ccf68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 52 | 0x3ccf68 | (unique, 0x100000b9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3ccf70 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (const, 0x3b808081, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (const, 0x3b808081, 4) | inferred |
| 54 | 0x3ccf78 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 55 | 0x3ccf7c | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x3ccf80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 57 | 0x3ccf88 | (register, 0x5040, 4) = float_mult((ram, 0x99b2c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (ram, 0x99b2c0, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x3ccf8c | (register, 0x5060, 4) = float_mult((ram, 0x99b2c4, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (ram, 0x99b2c4, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x3ccf94 | (register, 0x5020, 4) = float_mult((ram, 0x99b2c8, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0x99b2c8, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x3ccf98 | branch((ram, 0x3ccff0, 1)) |  | (ram, 0x3ccff0, 1) | inferred |
| 61 | 0x3ccf98 | (unique, 0x10000181, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000181, 4) | (register, 0x5020, 4) | inferred |
| 62 | 0x3ccf9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x3ccf9c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 64 | 0x3ccf9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3ccfa4 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x3f800000, 4) | inferred |
| 66 | 0x3ccfb4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 67 | 0x3ccfb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 68 | 0x3ccfb4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3ccfc0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 70 | 0x3ccfc4 | if ((register, 0x101, 1)) goto (ram, 0x3ccfe4, 1) |  | (ram, 0x3ccfe4, 1), (register, 0x101, 1) | inferred |
| 71 | 0x3ccfc4 | (unique, 0x100001a1, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001a1, 4) | (unique, 0x48f00, 4) | inferred |
| 72 | 0x3ccfc4 | (unique, 0x100001a5, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001a5, 4) | (unique, 0x48f00, 4) | inferred |
| 73 | 0x3ccfd0 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (ram, 0x99b2c0, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (ram, 0x99b2c0, 4) | inferred |
| 74 | 0x3ccfd4 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (ram, 0x99b2c4, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (ram, 0x99b2c4, 4) | inferred |
| 75 | 0x3ccfdc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0x99b2c8, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x99b2c8, 4) | inferred |
| 76 | 0x3ccfe0 | branch((ram, 0x3ccff0, 1)) |  | (ram, 0x3ccff0, 1) | inferred |
| 77 | 0x3ccfe0 | (unique, 0x10000185, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000185, 4) | (register, 0x5020, 4) | inferred |
| 78 | 0x3ccfe4 | (unique, 0x47c00, 4) = copy((ram, 0x99b2c0, 4)) | (unique, 0x47c00, 4) | (ram, 0x99b2c0, 4) | inferred |
| 79 | 0x3ccfe4 | (unique, 0x48000, 4) = copy((ram, 0x99b2c4, 4)) | (unique, 0x48000, 4) | (ram, 0x99b2c4, 4) | inferred |
| 80 | 0x3ccfec | (unique, 0x10000189, 4) = copy((ram, 0x99b2c8, 4)) | (unique, 0x10000189, 4) | (ram, 0x99b2c8, 4) | inferred |
| 81 | 0x3ccff0 | (register, 0x5020, 4) = phi((unique, 0x10000181, 4), (unique, 0x10000185, 4), (unique, 0x10000189, 4)) | (register, 0x5020, 4) | (unique, 0x10000181, 4), (unique, 0x10000185, 4), (unique, 0x100001... | inferred |
| 82 | 0x3ccff0 | (stack, 0xffffffffffffffc0, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (unique, 0x47c00, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (unique, 0x47c00, 4) | inferred |
| 83 | 0x3ccff0 | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (unique, 0x48000, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (unique, 0x48000, 4) | inferred |
| 84 | 0x3ccff0 | (stack, 0xffffffffffffffd0, 4) = phi((register, 0x5060, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5060, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 85 | 0x3ccff0 | (stack, 0xffffffffffffffd4, 4) = phi((register, 0x5080, 4), (unique, 0x100001a1, 4), (unique, 0x100001a1, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5080, 4), (unique, 0x100001a1, 4), (unique, 0x100001a1... | inferred |
| 86 | 0x3ccff0 | (stack, 0xffffffffffffffd8, 4) = phi((register, 0x5000, 4), (unique, 0x100001a5, 4), (unique, 0x100001a5, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (unique, 0x100001a5, 4), (unique, 0x100001a5... | inferred |
| 87 | 0x3ccff0 | (stack, 0xffffffffffffffdc, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xff... | inferred |
| 88 | 0x3ccff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 89 | 0x3cd000 | (ram, 0x3224a0, 8)((const, 0x404, 4), (const, 0x1201, 4), (unique, 0x23700, 8)) |  | (ram, 0x3224a0, 8), (const, 0x404, 4), (const, 0x1201, 4), (unique,... | inferred |
| 90 | 0x3cd000 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xef, 4) | inferred |
| 91 | 0x3cd000 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xef, 4) | inferred |
| 92 | 0x3cd000 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5020, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5020, 4), (const, 0xef, 4) | inferred |
| 93 | 0x3cd000 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x1000018d, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x1000018d, 4), (const, 0xef, 4) | inferred |
| 94 | 0x3cd000 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xef, 4) | inferred |
| 95 | 0x3cd000 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xef, 4) | inferred |
| 96 | 0x3cd000 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xef, 4) | inferred |
| 97 | 0x3cd000 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xef, 4) | inferred |
| 98 | 0x3cd000 | (ram, 0x99b2c0, 4) = indirect((ram, 0x99b2c0, 4), (const, 0xef, 4)) | (ram, 0x99b2c0, 4) | (ram, 0x99b2c0, 4), (const, 0xef, 4) | inferred |
| 99 | 0x3cd000 | (ram, 0x99b2c4, 4) = indirect((ram, 0x99b2c4, 4), (const, 0xef, 4)) | (ram, 0x99b2c4, 4) | (ram, 0x99b2c4, 4), (const, 0xef, 4) | inferred |
| 100 | 0x3cd000 | (ram, 0x99b2c8, 4) = indirect((ram, 0x99b2c8, 4), (const, 0xef, 4)) | (ram, 0x99b2c8, 4) | (ram, 0x99b2c8, 4), (const, 0xef, 4) | inferred |
| 101 | 0x3cd000 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xef, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xef, 4) | inferred |
| 102 | 0x3cd000 | (unique, 0x1000018d, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (unique, 0x1000018d, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 103 | 0x3cd010 | (ram, 0x3224a0, 8)((const, 0x404, 4), (const, 0x1200, 4), (register, 0x8, 8)) |  | (ram, 0x3224a0, 8), (const, 0x404, 4), (const, 0x1200, 4), (registe... | inferred |
| 104 | 0x3cd010 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xf4, 4) | inferred |
| 105 | 0x3cd010 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xf4, 4) | inferred |
| 106 | 0x3cd010 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf4, 4) | inferred |
| 107 | 0x3cd010 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xf4, 4) | inferred |
| 108 | 0x3cd010 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xf4, 4) | inferred |
| 109 | 0x3cd010 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xf4, 4) | inferred |
| 110 | 0x3cd010 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf4, 4) | inferred |
| 111 | 0x3cd010 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xf4, 4) | inferred |
| 112 | 0x3cd010 | (ram, 0x99b2c0, 4) = indirect((ram, 0x99b2c0, 4), (const, 0xf4, 4)) | (ram, 0x99b2c0, 4) | (ram, 0x99b2c0, 4), (const, 0xf4, 4) | inferred |
| 113 | 0x3cd010 | (ram, 0x99b2c4, 4) = indirect((ram, 0x99b2c4, 4), (const, 0xf4, 4)) | (ram, 0x99b2c4, 4) | (ram, 0x99b2c4, 4), (const, 0xf4, 4) | inferred |
| 114 | 0x3cd010 | (ram, 0x99b2c8, 4) = indirect((ram, 0x99b2c8, 4), (const, 0xf4, 4)) | (ram, 0x99b2c8, 4) | (ram, 0x99b2c8, 4), (const, 0xf4, 4) | inferred |
| 115 | 0x3cd010 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xf4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xf4, 4) | inferred |
| 116 | 0x3cd020 | (unique, 0x30900, 4) = int_right((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 117 | 0x3cd020 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 118 | 0x3cd020 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 119 | 0x3cd020 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cd04c, 1) |  | (ram, 0x3cd04c, 1), (unique, 0x30c00, 1) | inferred |
| 120 | 0x3cd024 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2e4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e4, 4), (const, 0x0, 4) | inferred |
| 121 | 0x3cd024 | if ((unique, 0x31500, 1)) goto (ram, 0x3cd034, 1) |  | (ram, 0x3cd034, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x3cd02c | (ram, 0x3286d0, 8)((const, 0xb57, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb57, 4) | inferred |
| 123 | 0x3cd02c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x104, 4) | inferred |
| 124 | 0x3cd02c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x104, 4) | inferred |
| 125 | 0x3cd02c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x104, 4) | inferred |
| 126 | 0x3cd02c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x104, 4) | inferred |
| 127 | 0x3cd02c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x104, 4) | inferred |
| 128 | 0x3cd02c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x104, 4) | inferred |
| 129 | 0x3cd02c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x104, 4) | inferred |
| 130 | 0x3cd02c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x104, 4) | inferred |
| 131 | 0x3cd02c | (ram, 0x99b2c0, 4) = indirect((ram, 0x99b2c0, 4), (const, 0x104, 4)) | (ram, 0x99b2c0, 4) | (ram, 0x99b2c0, 4), (const, 0x104, 4) | inferred |
| 132 | 0x3cd02c | (ram, 0x99b2c4, 4) = indirect((ram, 0x99b2c4, 4), (const, 0x104, 4)) | (ram, 0x99b2c4, 4) | (ram, 0x99b2c4, 4), (const, 0x104, 4) | inferred |
| 133 | 0x3cd02c | (ram, 0x99b2c8, 4) = indirect((ram, 0x99b2c8, 4), (const, 0x104, 4)) | (ram, 0x99b2c8, 4) | (ram, 0x99b2c8, 4), (const, 0x104, 4) | inferred |
| 134 | 0x3cd02c | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x104, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x104, 4) | inferred |
| 135 | 0x3cd030 | (ram, 0x99b2e4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2e4, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x3cd034 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 137 | 0x3cd034 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 138 | 0x3cd034 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 139 | 0x3cd034 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 140 | 0x3cd034 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 141 | 0x3cd034 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 142 | 0x3cd034 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 143 | 0x3cd034 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 144 | 0x3cd034 | (ram, 0x99b2c0, 4) = phi((ram, 0x99b2c0, 4), (ram, 0x99b2c0, 4)) | (ram, 0x99b2c0, 4) | (ram, 0x99b2c0, 4), (ram, 0x99b2c0, 4) | inferred |
| 145 | 0x3cd034 | (ram, 0x99b2c4, 4) = phi((ram, 0x99b2c4, 4), (ram, 0x99b2c4, 4)) | (ram, 0x99b2c4, 4) | (ram, 0x99b2c4, 4), (ram, 0x99b2c4, 4) | inferred |
| 146 | 0x3cd034 | (ram, 0x99b2c8, 4) = phi((ram, 0x99b2c8, 4), (ram, 0x99b2c8, 4)) | (ram, 0x99b2c8, 4) | (ram, 0x99b2c8, 4), (ram, 0x99b2c8, 4) | inferred |
| 147 | 0x3cd034 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 148 | 0x3cd044 | (ram, 0x3224a0, 8)((const, 0x404, 4), (const, 0x1600, 4), (unique, 0x10000059, 8)) |  | (ram, 0x3224a0, 8), (const, 0x404, 4), (const, 0x1600, 4), (unique,... | inferred |
| 149 | 0x3cd044 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x10e, 4) | inferred |
| 150 | 0x3cd044 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x10e, 4) | inferred |
| 151 | 0x3cd044 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4) | inferred |
| 152 | 0x3cd044 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x10e, 4) | inferred |
| 153 | 0x3cd044 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x10e, 4) | inferred |
| 154 | 0x3cd044 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x10e, 4) | inferred |
| 155 | 0x3cd044 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x10e, 4) | inferred |
| 156 | 0x3cd044 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x10e, 4) | inferred |
| 157 | 0x3cd044 | (ram, 0x99b2c0, 4) = indirect((ram, 0x99b2c0, 4), (const, 0x10e, 4)) | (ram, 0x99b2c0, 4) | (ram, 0x99b2c0, 4), (const, 0x10e, 4) | inferred |
| 158 | 0x3cd044 | (ram, 0x99b2c4, 4) = indirect((ram, 0x99b2c4, 4), (const, 0x10e, 4)) | (ram, 0x99b2c4, 4) | (ram, 0x99b2c4, 4), (const, 0x10e, 4) | inferred |
| 159 | 0x3cd044 | (ram, 0x99b2c8, 4) = indirect((ram, 0x99b2c8, 4), (const, 0x10e, 4)) | (ram, 0x99b2c8, 4) | (ram, 0x99b2c8, 4), (const, 0x10e, 4) | inferred |
| 160 | 0x3cd044 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x10e, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x10e, 4) | inferred |
| 161 | 0x3cd044 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0x99b2d0, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0x99b2d0, 8) | inferred |
| 162 | 0x3cd048 | branch((ram, 0x3cd06c, 1)) |  | (ram, 0x3cd06c, 1) | inferred |
| 163 | 0x3cd04c | (unique, 0x31300, 1) = int_equal((ram, 0x99b2e4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99b2e4, 4), (const, 0x0, 4) | inferred |
| 164 | 0x3cd04c | if ((unique, 0x31300, 1)) goto (ram, 0x3cd060, 1) |  | (ram, 0x3cd060, 1), (unique, 0x31300, 1) | inferred |
| 165 | 0x3cd054 | (ram, 0x331560, 8)((const, 0xb57, 4)) |  | (ram, 0x331560, 8), (const, 0xb57, 4) | inferred |
| 166 | 0x3cd054 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x129, 4) | inferred |
| 167 | 0x3cd054 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x129, 4) | inferred |
| 168 | 0x3cd054 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x129, 4) | inferred |
| 169 | 0x3cd054 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x129, 4) | inferred |
| 170 | 0x3cd054 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x129, 4) | inferred |
| 171 | 0x3cd054 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x129, 4) | inferred |
| 172 | 0x3cd054 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x129, 4) | inferred |
| 173 | 0x3cd054 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x129, 4) | inferred |
| 174 | 0x3cd054 | (ram, 0x99b2c0, 4) = indirect((ram, 0x99b2c0, 4), (const, 0x129, 4)) | (ram, 0x99b2c0, 4) | (ram, 0x99b2c0, 4), (const, 0x129, 4) | inferred |
| 175 | 0x3cd054 | (ram, 0x99b2c4, 4) = indirect((ram, 0x99b2c4, 4), (const, 0x129, 4)) | (ram, 0x99b2c4, 4) | (ram, 0x99b2c4, 4), (const, 0x129, 4) | inferred |
| 176 | 0x3cd054 | (ram, 0x99b2c8, 4) = indirect((ram, 0x99b2c8, 4), (const, 0x129, 4)) | (ram, 0x99b2c8, 4) | (ram, 0x99b2c8, 4), (const, 0x129, 4) | inferred |
| 177 | 0x3cd054 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x129, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x129, 4) | inferred |
| 178 | 0x3cd05c | (ram, 0x99b2e4, 4) = copy((const, 0x1, 4)) | (ram, 0x99b2e4, 4) | (const, 0x1, 4) | inferred |
| 179 | 0x3cd060 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 180 | 0x3cd060 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 181 | 0x3cd060 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 182 | 0x3cd060 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 183 | 0x3cd060 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 184 | 0x3cd060 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 185 | 0x3cd060 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 186 | 0x3cd060 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 187 | 0x3cd060 | (ram, 0x99b2c0, 4) = phi((ram, 0x99b2c0, 4), (ram, 0x99b2c0, 4)) | (ram, 0x99b2c0, 4) | (ram, 0x99b2c0, 4), (ram, 0x99b2c0, 4) | inferred |
| 188 | 0x3cd060 | (ram, 0x99b2c4, 4) = phi((ram, 0x99b2c4, 4), (ram, 0x99b2c4, 4)) | (ram, 0x99b2c4, 4) | (ram, 0x99b2c4, 4), (ram, 0x99b2c4, 4) | inferred |
| 189 | 0x3cd060 | (ram, 0x99b2c8, 4) = phi((ram, 0x99b2c8, 4), (ram, 0x99b2c8, 4)) | (ram, 0x99b2c8, 4) | (ram, 0x99b2c8, 4), (ram, 0x99b2c8, 4) | inferred |
| 190 | 0x3cd060 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 191 | 0x3cd068 | (ram, 0x31f8b0, 8)((const, 0x404, 4), (const, 0x1600, 4)) |  | (ram, 0x31f8b0, 8), (const, 0x404, 4), (const, 0x1600, 4) | inferred |
| 192 | 0x3cd068 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x130, 4) | inferred |
| 193 | 0x3cd068 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x130, 4) | inferred |
| 194 | 0x3cd068 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x130, 4) | inferred |
| 195 | 0x3cd068 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x130, 4) | inferred |
| 196 | 0x3cd068 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x130, 4) | inferred |
| 197 | 0x3cd068 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x130, 4) | inferred |
| 198 | 0x3cd068 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x130, 4) | inferred |
| 199 | 0x3cd068 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x130, 4) | inferred |
| 200 | 0x3cd068 | (ram, 0x99b2c0, 4) = indirect((ram, 0x99b2c0, 4), (const, 0x130, 4)) | (ram, 0x99b2c0, 4) | (ram, 0x99b2c0, 4), (const, 0x130, 4) | inferred |
| 201 | 0x3cd068 | (ram, 0x99b2c4, 4) = indirect((ram, 0x99b2c4, 4), (const, 0x130, 4)) | (ram, 0x99b2c4, 4) | (ram, 0x99b2c4, 4), (const, 0x130, 4) | inferred |
| 202 | 0x3cd068 | (ram, 0x99b2c8, 4) = indirect((ram, 0x99b2c8, 4), (const, 0x130, 4)) | (ram, 0x99b2c8, 4) | (ram, 0x99b2c8, 4), (const, 0x130, 4) | inferred |
| 203 | 0x3cd068 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x130, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x130, 4) | inferred |
| 204 | 0x3cd06c | (ram, 0x99b2c0, 4) = phi((ram, 0x99b2c0, 4), (ram, 0x99b2c0, 4)) | (ram, 0x99b2c0, 4) | (ram, 0x99b2c0, 4), (ram, 0x99b2c0, 4) | inferred |
| 205 | 0x3cd06c | (ram, 0x99b2c4, 4) = phi((ram, 0x99b2c4, 4), (ram, 0x99b2c4, 4)) | (ram, 0x99b2c4, 4) | (ram, 0x99b2c4, 4), (ram, 0x99b2c4, 4) | inferred |
| 206 | 0x3cd06c | (ram, 0x99b2c8, 4) = phi((ram, 0x99b2c8, 4), (ram, 0x99b2c8, 4)) | (ram, 0x99b2c8, 4) | (ram, 0x99b2c8, 4), (ram, 0x99b2c8, 4) | inferred |
| 207 | 0x3cd06c | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 208 | 0x3cd078 | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x3cd078 | (ram, 0x99b2c0, 4) = copy((ram, 0x99b2c0, 4)) | (ram, 0x99b2c0, 4) | (ram, 0x99b2c0, 4) | inferred |
| 210 | 0x3cd078 | (ram, 0x99b2c4, 4) = copy((ram, 0x99b2c4, 4)) | (ram, 0x99b2c4, 4) | (ram, 0x99b2c4, 4) | inferred |
| 211 | 0x3cd078 | (ram, 0x99b2c8, 4) = copy((ram, 0x99b2c8, 4)) | (ram, 0x99b2c8, 4) | (ram, 0x99b2c8, 4) | inferred |
| 212 | 0x3cd078 | (ram, 0x99b2e4, 4) = copy((ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3cced0\n0x3ccf04"]
    BB1["Block 1\n0x3ccf08\n0x3ccf10"]
    BB2["Block 2\n0x3ccf9c\n0x3ccfc4"]
    BB3["Block 3\n0x3ccfe4\n0x3ccfec"]
    BB4["Block 4\n0x3ccfc8\n0x3ccfe0"]
    BB5["Block 5\n0x3ccf14\n0x3ccf98"]
    BB6["Block 6\n0x3ccff0\n0x3cd020"]
    BB7["Block 7\n0x3cd04c\n0x3cd04c"]
    BB8["Block 8\n0x3cd050\n0x3cd05c"]
    BB9["Block 9\n0x3cd060\n0x3cd068"]
    BB10["Block 10\n0x3cd024\n0x3cd024"]
    BB11["Block 11\n0x3cd028\n0x3cd030"]
    BB12["Block 12\n0x3cd034\n0x3cd048"]
    BB13["Block 13\n0x3cd06c\n0x3cd078"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cced0 | 0x3ccf04 | 0 | 2 |
| 1 | 0x3ccf08 | 0x3ccf10 | 1 | 2 |
| 2 | 0x3ccf9c | 0x3ccfc4 | 2 | 2 |
| 3 | 0x3ccfe4 | 0x3ccfec | 1 | 1 |
| 4 | 0x3ccfc8 | 0x3ccfe0 | 1 | 1 |
| 5 | 0x3ccf14 | 0x3ccf98 | 1 | 1 |
| 6 | 0x3ccff0 | 0x3cd020 | 3 | 2 |
| 7 | 0x3cd04c | 0x3cd04c | 1 | 2 |
| 8 | 0x3cd050 | 0x3cd05c | 1 | 1 |
| 9 | 0x3cd060 | 0x3cd068 | 2 | 1 |
| 10 | 0x3cd024 | 0x3cd024 | 1 | 2 |
| 11 | 0x3cd028 | 0x3cd030 | 1 | 1 |
| 12 | 0x3cd034 | 0x3cd048 | 2 | 1 |
| 13 | 0x3cd06c | 0x3cd078 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3cced0\n0x3ccf07"]
    BB1["Block 1\n0x3ccf08\n0x3ccf13"]
    BB2["Block 2\n0x3ccf14\n0x3ccf9b"]
    BB3["Block 3\n0x3ccf9c\n0x3ccfc7"]
    BB4["Block 4\n0x3ccfc8\n0x3ccfe3"]
    BB5["Block 5\n0x3ccfe4\n0x3ccfef"]
    BB6["Block 6\n0x3ccff0\n0x3cd023"]
    BB7["Block 7\n0x3cd024\n0x3cd027"]
    BB8["Block 8\n0x3cd028\n0x3cd033"]
    BB9["Block 9\n0x3cd034\n0x3cd04b"]
    BB10["Block 10\n0x3cd04c\n0x3cd04f"]
    BB11["Block 11\n0x3cd050\n0x3cd05f"]
    BB12["Block 12\n0x3cd060\n0x3cd06b"]
    BB13["Block 13\n0x3cd06c\n0x3cd07b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cced0 | 0x3ccf07 | 14 |
| 1 | 0x3ccf08 | 0x3ccf13 | 3 |
| 2 | 0x3ccf14 | 0x3ccf9b | 34 |
| 3 | 0x3ccf9c | 0x3ccfc7 | 11 |
| 4 | 0x3ccfc8 | 0x3ccfe3 | 7 |
| 5 | 0x3ccfe4 | 0x3ccfef | 3 |
| 6 | 0x3ccff0 | 0x3cd023 | 13 |
| 7 | 0x3cd024 | 0x3cd027 | 1 |
| 8 | 0x3cd028 | 0x3cd033 | 3 |
| 9 | 0x3cd034 | 0x3cd04b | 6 |
| 10 | 0x3cd04c | 0x3cd04f | 1 |
| 11 | 0x3cd050 | 0x3cd05f | 4 |
| 12 | 0x3cd060 | 0x3cd06b | 3 |
| 13 | 0x3cd06c | 0x3cd07b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 6 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x3224a0, 8) |
| call_arg | callee: (ram, 0x3224a0, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (ram, 0x3224a0, 8) |
| call_arg | callee: (ram, 0x331560, 8) |
| call_arg | callee: (ram, 0x31f8b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLLightsSetMaterialProperties["_rwOpenGLLightsSetMaterialProperties"]
    _rwOpenGLLightsSetMaterialProperties_caller["_rwOpenGLLightsSetMaterialProperties"]
    _rwOpenGLLightsSetMaterialProperties_caller --> _rwOpenGLLightsSetMaterialProperties
    None_callee[""]
    _rwOpenGLLightsSetMaterialProperties -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLLightsSetMaterialProperties -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLLightsSetMaterialProperties -->|"call"| None_callee
    emu_glMaterialfv_callee["emu_glMaterialfv"]
    _rwOpenGLLightsSetMaterialProperties -->|"call"| emu_glMaterialfv_callee
    emu_glMaterialfv_callee["emu_glMaterialfv"]
    _rwOpenGLLightsSetMaterialProperties -->|"call"| emu_glMaterialfv_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLLightsSetMaterialProperties -->|"call"| emu_glDisable_callee
    emu_glMaterialfv_callee["emu_glMaterialfv"]
    _rwOpenGLLightsSetMaterialProperties -->|"call"| emu_glMaterialfv_callee
    emu_glEnable_callee["emu_glEnable"]
    _rwOpenGLLightsSetMaterialProperties -->|"call"| emu_glEnable_callee
    emu_glColorMaterial_callee["emu_glColorMaterial"]
    _rwOpenGLLightsSetMaterialProperties -->|"call"| emu_glColorMaterial_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLLightsSetMaterialProperties` | `—` | `0x329cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x3ccf3c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x3ccf4c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x3ccf5c` | No | No |  |
| `emu_glMaterialfv` | `—` | `0x3224a0` | `0x3cd000` | No | Yes | emu_glMaterialfv |
| `emu_glMaterialfv` | `—` | `0x3224a0` | `0x3cd010` | No | Yes | emu_glMaterialfv |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3cd02c` | No | Yes | emu_glDisable |
| `emu_glMaterialfv` | `—` | `0x3224a0` | `0x3cd044` | No | Yes | emu_glMaterialfv |
| `emu_glEnable` | `—` | `0x331560` | `0x3cd054` | No | Yes | emu_glEnable |
| `emu_glColorMaterial` | `—` | `0x31f8b0` | `0x3cd068` | No | Yes | emu_glColorMaterial |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f18` | — | — | DATA | No | Yes |
| `0x329cdc` | _rwOpenGLLightsSetMaterialProperties | — | COMPUTED_CALL | Yes | Yes |
| `0x86b768` | — | — | INDIRECTION | No | Yes |
| `0x89a848` | — | — | DATA | No | Yes |
