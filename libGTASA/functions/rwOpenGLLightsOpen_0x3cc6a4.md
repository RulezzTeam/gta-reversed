# Function: `_rwOpenGLLightsOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cc6a4` |
| **Signature** | `RwBool _rwOpenGLLightsOpen(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x3cc6a4` .. `0x3cc7bb` |

## Function Metadata

**Comment:**

opengllights.cpp:192
DWARF DIE: 1e50b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cc6a4
 * Signature: RwBool _rwOpenGLLightsOpen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: emu_glIsEnabled @ 0x324330 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: uint | uint
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* opengllights.cpp:192
   DWARF DIE: 1e50b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLLightsOpen(void)

{
  undefined8 uVar1;
  GLboolean GVar2;
  RwBool RVar3;
  uint uVar4;
  uint uVar5;
  undefined1[16] auVar6 [16];
  
  auVar6 = NEON_fmov(0x3f800000,4);
  openglLightsMaxLights = '\x01';
  _rwOpenGLOpaqueBlack[2] = 0.0;
  _rwOpenGLOpaqueBlack[3] = 1.0;
  _rwOpenGLOpaqueBlack[0] = 0.0;
  _rwOpenGLOpaqueBlack[1] = 0.0;
  openglOpaqueWhite._8_8_ = auVar6._8_8_;
  openglOpaqueWhite._0_8_ = auVar6._0_8_;
  GVar2 = emu_glIsEnabled(0xb50);
  _rwOpenGLLightingEnabled = (RwBool)(GVar2 != '\0');
  GVar2 = emu_glIsEnabled(0xb57);
  _rwOpenGLColorMaterialEnabled = (RwBool)(GVar2 != '\0');
  GVar2 = emu_glIsEnabled(0xba1);
  _rwOpenGLNormalizeEnabled = (RwBool)(GVar2 != '\0');
  uVar1 = 0x20;
  if (openglLightsMaxLights == '\0') {
    uVar1 = 0;
  }
  openglLightStatus = (RwBool *)(**(code **)((long)RwEngineInstance + 0x248))(uVar1);
  RVar3 = 0;
  if (openglLightStatus != (RwBool *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 idx@[???] */
    if (openglLightsMaxLights == '\x01') {
      uVar4 = 0;
      do {
        GVar2 = emu_glIsEnabled(uVar4 + 0x4000);
        openglLightStatus[uVar4] = (uint)(GVar2 != '\0');
        uVar4 = uVar4 + 1;
        uVar5 = 8;
        if (openglLightsMaxLights == '\0') {
          uVar5 = 0;
        }
      } while (uVar4 < uVar5);
    }
    RVar3 = 1;
  }
  return RVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cc6d0` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3cc6d8` | **COPY** | `(ram, 0x99b2f0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x3cc6dc` | **PIECE** | `(ram, 0x99b2d8, 8)` | `(ram, 0x99b2dc, 4), (ram, 0x99b2d8, 4)` | Concatenate two values into a larger one |
| 3 | `0x3cc6dc` | **COPY** | `(ram, 0x99b2d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x3cc6dc` | **COPY** | `(ram, 0x99b2dc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x3cc6dc` | **PIECE** | `(ram, 0x99b2d0, 8)` | `(ram, 0x99b2d4, 4), (ram, 0x99b2d0, 4)` | Concatenate two values into a larger one |
| 6 | `0x3cc6dc` | **COPY** | `(ram, 0x99b2d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x3cc6dc` | **COPY** | `(ram, 0x99b2d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x3cc6e0` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3cc6e0` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x3cc6e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324330, 8), (const, 0xb50, 4)` | Direct function call |
| 11 | `0x3cc6e4` | **INDIRECT** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3cc6e4` | **INDIRECT** | `(ram, 0x99b300, 8)` | `(register, 0x5020, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3cc6e4` | **INDIRECT** | `(ram, 0x99b308, 8)` | `(register, 0x5028, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3cc6e4` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3cc6e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3cc6e4` | **INDIRECT** | `(ram, 0x99b2d0, 8)` | `(ram, 0x99b2d0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3cc6e4` | **INDIRECT** | `(ram, 0x99b2d8, 8)` | `(ram, 0x99b2d8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3cc6e4` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3cc6e4` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3cc6e4` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3cc6f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x3cc6fc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3cc700` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324330, 8), (const, 0xb57, 4)` | Direct function call |
| 24 | `0x3cc700` | **INDIRECT** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3cc700` | **INDIRECT** | `(ram, 0x99b300, 8)` | `(ram, 0x99b300, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3cc700` | **INDIRECT** | `(ram, 0x99b308, 8)` | `(ram, 0x99b308, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3cc700` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3cc700` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3cc700` | **INDIRECT** | `(ram, 0x99b2d0, 8)` | `(ram, 0x99b2d0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3cc700` | **INDIRECT** | `(ram, 0x99b2d8, 8)` | `(ram, 0x99b2d8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3cc700` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(register, 0x4040, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3cc700` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3cc700` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3cc70c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x3cc718` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3cc71c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324330, 8), (const, 0xba1, 4)` | Direct function call |
| 37 | `0x3cc71c` | **INDIRECT** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3cc71c` | **INDIRECT** | `(ram, 0x99b300, 8)` | `(ram, 0x99b300, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3cc71c` | **INDIRECT** | `(ram, 0x99b308, 8)` | `(ram, 0x99b308, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3cc71c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3cc71c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3cc71c` | **INDIRECT** | `(ram, 0x99b2d0, 8)` | `(ram, 0x99b2d0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3cc71c` | **INDIRECT** | `(ram, 0x99b2d8, 8)` | `(ram, 0x99b2d8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3cc71c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3cc71c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(register, 0x4040, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3cc71c` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3cc730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x3cc740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99b2f0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x3cc744` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x3cc748` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x248, 8)` | Integer addition |
| 51 | `0x3cc748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x3cc748` | **CAST** | `(unique, 0x10000065, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 53 | `0x3cc748` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 54 | `0x3cc750` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 55 | `0x3cc750` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3cc750` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x3cc750` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3cc754` | **CALLIND** | `(unique, 0x10000075, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x3cc754` | **INDIRECT** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3cc754` | **INDIRECT** | `(ram, 0x99b300, 8)` | `(ram, 0x99b300, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3cc754` | **INDIRECT** | `(ram, 0x99b308, 8)` | `(ram, 0x99b308, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3cc754` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3cc754` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3cc754` | **INDIRECT** | `(ram, 0x99b2d0, 8)` | `(ram, 0x99b2d0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3cc754` | **INDIRECT** | `(ram, 0x99b2d8, 8)` | `(ram, 0x99b2d8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3cc754` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3cc754` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3cc754` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(register, 0x4048, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3cc754` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 70 | `0x3cc760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3cc760` | **CBRANCH** | `` | `(ram, 0x3cc7ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3cc760` | **COPY** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x3cc768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99b2f0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 74 | `0x3cc76c` | **CBRANCH** | `` | `(ram, 0x3cc7a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3cc770` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x3cc778` | **INT_ADD** | `(unique, 0x23300, 4)` | `(register, 0x40a8, 4), (const, 0x4000, 4)` | Integer addition |
| 77 | `0x3cc778` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3cc778` | **MULTIEQUAL** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3cc778` | **MULTIEQUAL** | `(ram, 0x99b300, 8)` | `(ram, 0x99b300, 8), (ram, 0x99b300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3cc778` | **MULTIEQUAL** | `(ram, 0x99b308, 8)` | `(ram, 0x99b308, 8), (ram, 0x99b308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3cc778` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(register, 0x4000, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3cc778` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3cc778` | **MULTIEQUAL** | `(ram, 0x99b2d0, 8)` | `(ram, 0x99b2d0, 8), (ram, 0x99b2d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3cc778` | **MULTIEQUAL** | `(ram, 0x99b2d8, 8)` | `(ram, 0x99b2d8, 8), (ram, 0x99b2d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3cc778` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3cc778` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3cc778` | **MULTIEQUAL** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3cc77c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324330, 8), (unique, 0x23300, 4)` | Direct function call |
| 89 | `0x3cc77c` | **INDIRECT** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3cc77c` | **INDIRECT** | `(ram, 0x99b300, 8)` | `(ram, 0x99b300, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3cc77c` | **INDIRECT** | `(ram, 0x99b308, 8)` | `(ram, 0x99b308, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3cc77c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3cc77c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3cc77c` | **INDIRECT** | `(ram, 0x99b2d0, 8)` | `(ram, 0x99b2d0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3cc77c` | **INDIRECT** | `(ram, 0x99b2d8, 8)` | `(ram, 0x99b2d8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3cc77c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3cc77c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3cc77c` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3cc784` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x3cc78c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x3cc78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 102 | `0x3cc78c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x3cc78c` | **INDIRECT** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3cc78c` | **INDIRECT** | `(ram, 0x99b300, 8)` | `(ram, 0x99b300, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3cc78c` | **INDIRECT** | `(ram, 0x99b308, 8)` | `(ram, 0x99b308, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3cc78c` | **INDIRECT** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3cc78c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3cc78c` | **INDIRECT** | `(ram, 0x99b2d0, 8)` | `(ram, 0x99b2d0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3cc78c` | **INDIRECT** | `(ram, 0x99b2d8, 8)` | `(ram, 0x99b2d8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3cc78c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3cc78c` | **INDIRECT** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3cc78c` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3cc78c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99b310, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3cc794` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x3cc798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99b2f0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 116 | `0x3cc79c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3cc79c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x3cc79c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40b0, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3cc79c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 120 | `0x3cc7a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 121 | `0x3cc7a4` | **CBRANCH** | `` | `(ram, 0x3cc778, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3cc7a8` | **MULTIEQUAL** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3cc7a8` | **MULTIEQUAL** | `(ram, 0x99b300, 8)` | `(ram, 0x99b300, 8), (ram, 0x99b300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3cc7a8` | **MULTIEQUAL** | `(ram, 0x99b308, 8)` | `(ram, 0x99b308, 8), (ram, 0x99b308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3cc7a8` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(register, 0x4000, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3cc7a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3cc7a8` | **MULTIEQUAL** | `(ram, 0x99b2d0, 8)` | `(ram, 0x99b2d0, 8), (ram, 0x99b2d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3cc7a8` | **MULTIEQUAL** | `(ram, 0x99b2d8, 8)` | `(ram, 0x99b2d8, 8), (ram, 0x99b2d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3cc7a8` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3cc7a8` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3cc7a8` | **MULTIEQUAL** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3cc7a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 133 | `0x3cc7ac` | **MULTIEQUAL** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3cc7ac` | **MULTIEQUAL** | `(ram, 0x99b300, 8)` | `(ram, 0x99b300, 8), (ram, 0x99b300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3cc7ac` | **MULTIEQUAL** | `(ram, 0x99b308, 8)` | `(ram, 0x99b308, 8), (ram, 0x99b308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3cc7ac` | **MULTIEQUAL** | `(ram, 0x99b310, 8)` | `(register, 0x4000, 8), (ram, 0x99b310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3cc7ac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3cc7ac` | **MULTIEQUAL** | `(ram, 0x99b2d0, 8)` | `(ram, 0x99b2d0, 8), (ram, 0x99b2d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3cc7ac` | **MULTIEQUAL** | `(ram, 0x99b2d8, 8)` | `(ram, 0x99b2d8, 8), (ram, 0x99b2d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3cc7ac` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3cc7ac` | **MULTIEQUAL** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3cc7ac` | **MULTIEQUAL** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3cc7ac` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000055, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3cc7b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 145 | `0x3cc7b8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 146 | `0x3cc7b8` | **COPY** | `(ram, 0x99b2f0, 1)` | `(ram, 0x99b2f0, 1)` | Direct copy/assignment of a value |
| 147 | `0x3cc7b8` | **COPY** | `(ram, 0x99b300, 8)` | `(ram, 0x99b300, 8)` | Direct copy/assignment of a value |
| 148 | `0x3cc7b8` | **COPY** | `(ram, 0x99b308, 8)` | `(ram, 0x99b308, 8)` | Direct copy/assignment of a value |
| 149 | `0x3cc7b8` | **COPY** | `(ram, 0x99b310, 8)` | `(ram, 0x99b310, 8)` | Direct copy/assignment of a value |
| 150 | `0x3cc7b8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 151 | `0x3cc7b8` | **COPY** | `(ram, 0x99b2d0, 8)` | `(ram, 0x99b2d0, 8)` | Direct copy/assignment of a value |
| 152 | `0x3cc7b8` | **COPY** | `(ram, 0x99b2d8, 8)` | `(ram, 0x99b2d8, 8)` | Direct copy/assignment of a value |
| 153 | `0x3cc7b8` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 154 | `0x3cc7b8` | **COPY** | `(ram, 0x99b2e4, 4)` | `(ram, 0x99b2e4, 4)` | Direct copy/assignment of a value |
| 155 | `0x3cc7b8` | **COPY** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar6 | (register, 0x5020, 16) | ? | — | 39 | 529 | 490 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 203 | 312 | 109 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 201 | 312 | 111 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 312 | 490 | 178 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 183 | 544 | 361 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 154 | 544 | 390 |
| uVar4 | (register, 0x40a8, 4) | ? | — | 543 | 544 | 1 |
| RVar3 | (unique, 0x10000055, 4) | ? | — | 722 | 724 | 2 |
| RVar3 | (register, 0x4000, 4) | ? | — | 407 | 724 | 317 |
| RVar3 | (register, 0x4000, 4) | ? | — | 723 | 724 | 1 |
| GVar2 | (register, 0x4000, 1) | ? | — | 49 | 55 | 6 |
| GVar2 | (register, 0x4000, 1) | ? | — | 66 | 72 | 6 |
| GVar2 | (register, 0x4000, 1) | ? | — | 83 | 93 | 10 |
| GVar2 | (register, 0x4000, 1) | ? | — | 159 | 164 | 5 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 126 | 316 | 190 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 120 | 316 | 196 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 122 | 316 | 194 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x3b200, 4) | 0x3cc79c | INT_LESS@0x3cc7a0 |
| uVar4 | (register, 0x40a8, 4) | 0x3cc778 | INT_ADD@0x3cc778, INT_ZEXT@0x3cc78c, INT_ADD@0x3cc794 |
| RVar3 | (register, 0x4000, 4) | 0x3cc7ac | COPY@0x3cc7b8 |
| uVar1 | (unique, 0x3b500, 8) | 0x3cc750 | CALLIND@0x3cc754 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 38

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cc6a4 | — |
| block_1 | BlockNode | B1 | 0x3cc750 | — |
| block_2 | BlockNode | B2 | 0x3cc750 | — |
| block_3 | BlockNode | B3 | 0x3cc764 | — |
| block_4 | BlockNode | B4 | 0x3cc770 | — |
| block_5 | BlockNode | B5 | 0x3cc778 | — |
| block_6 | BlockNode | B6 | 0x3cc79c | — |
| block_7 | BlockNode | B7 | 0x3cc79c | — |
| block_8 | BlockNode | B8 | 0x3cc7a8 | — |
| block_9 | BlockNode | B9 | 0x3cc7ac | — |
| stmt_0 | StmtNode | call | 0x3cc6d0 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cc6d8 | 1 |
| expr_3 | ExprNode | (ram, 0x99b2f0, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cc6dc | 2 |
| expr_5 | ExprNode | (ram, 0x99b2d8, 8) (ram, 0x99b2dc, 4), (ram, 0x99b2d8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cc6dc | 3 |
| expr_7 | ExprNode | (ram, 0x99b2d8, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cc6dc | 4 |
| expr_9 | ExprNode | (ram, 0x99b2dc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cc6dc | 5 |
| expr_11 | ExprNode | (ram, 0x99b2d0, 8) (ram, 0x99b2d4, 4), (ram, 0x99b2d0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cc6dc | 6 |
| expr_13 | ExprNode | (ram, 0x99b2d0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cc6dc | 7 |
| expr_15 | ExprNode | (ram, 0x99b2d4, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cc6e0 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cc6e0 | 9 |
| expr_19 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | call | 0x3cc6e4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x324330, 8), (const, 0xb50, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cc6e4 | 11 |
| expr_23 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cc6e4 | 12 |
| expr_25 | ExprNode | (ram, 0x99b300, 8) (register, 0x5020, 8), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cc6e4 | 13 |
| expr_27 | ExprNode | (ram, 0x99b308, 8) (register, 0x5028, 8), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cc6e4 | 14 |
| expr_29 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cc6e4 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cc6e4 | 16 |
| expr_33 | ExprNode | (ram, 0x99b2d0, 8) (ram, 0x99b2d0, 8), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cc6e4 | 17 |
| expr_35 | ExprNode | (ram, 0x99b2d8, 8) (ram, 0x99b2d8, 8), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cc6e4 | 18 |
| expr_37 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x31, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cc6e4 | 19 |
| expr_39 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x31, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cc6e4 | 20 |
| expr_41 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0x31, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cc6f0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cc6fc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3cc700 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x324330, 8), (const, 0xb57, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cc700 | 24 |
| expr_49 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cc700 | 25 |
| expr_51 | ExprNode | (ram, 0x99b300, 8) (ram, 0x99b300, 8), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cc700 | 26 |
| expr_53 | ExprNode | (ram, 0x99b308, 8) (ram, 0x99b308, 8), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cc700 | 27 |
| expr_55 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cc700 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cc700 | 29 |
| expr_59 | ExprNode | (ram, 0x99b2d0, 8) (ram, 0x99b2d0, 8), (const, 0x42, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cc700 | 30 |
| expr_61 | ExprNode | (ram, 0x99b2d8, 8) (ram, 0x99b2d8, 8), (const, 0x42, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cc700 | 31 |
| expr_63 | ExprNode | (ram, 0x99b2e0, 4) (register, 0x4040, 4), (const, 0x42, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cc700 | 32 |
| expr_65 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x42, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cc700 | 33 |
| expr_67 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0x42, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cc70c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cc718 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | call | 0x3cc71c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x324330, 8), (const, 0xba1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cc71c | 37 |
| expr_75 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cc71c | 38 |
| expr_77 | ExprNode | (ram, 0x99b300, 8) (ram, 0x99b300, 8), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cc71c | 39 |
| expr_79 | ExprNode | (ram, 0x99b308, 8) (ram, 0x99b308, 8), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cc71c | 40 |
| expr_81 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x53, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cc71c | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x53, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cc71c | 42 |
| expr_85 | ExprNode | (ram, 0x99b2d0, 8) (ram, 0x99b2d0, 8), (const, 0x53, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cc71c | 43 |
| expr_87 | ExprNode | (ram, 0x99b2d8, 8) (ram, 0x99b2d8, 8), (const, 0x53, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cc71c | 44 |
| expr_89 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x53, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cc71c | 45 |
| expr_91 | ExprNode | (ram, 0x99b2e4, 4) (register, 0x4040, 4), (const, 0x53, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cc71c | 46 |
| expr_93 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0x53, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cc730 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cc740 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (ram, 0x99b2f0, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cc744 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cc748 | 50 |
| expr_101 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x248, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3cc748 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cc748 | 52 |
| expr_105 | ExprNode | (unique, 0x10000065, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cc748 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cc750 | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3cc750 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cc750 | 56 |
| expr_113 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cc750 | 57 |
| expr_115 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_116 | StmtNode | call | 0x3cc754 | 58 |
| expr_117 | ExprNode | (unique, 0x10000075, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cc754 | 59 |
| expr_119 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (const, 0x7e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cc754 | 60 |
| expr_121 | ExprNode | (ram, 0x99b300, 8) (ram, 0x99b300, 8), (const, 0x7e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cc754 | 61 |
| expr_123 | ExprNode | (ram, 0x99b308, 8) (ram, 0x99b308, 8), (const, 0x7e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cc754 | 62 |
| expr_125 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x7e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cc754 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cc754 | 64 |
| expr_129 | ExprNode | (ram, 0x99b2d0, 8) (ram, 0x99b2d0, 8), (const, 0x7e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cc754 | 65 |
| expr_131 | ExprNode | (ram, 0x99b2d8, 8) (ram, 0x99b2d8, 8), (const, 0x7e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cc754 | 66 |
| expr_133 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x7e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cc754 | 67 |
| expr_135 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x7e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cc754 | 68 |
| expr_137 | ExprNode | (ram, 0x99b2e8, 4) (register, 0x4048, 4), (const, 0x7e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3cc754 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (unique, 0x10000075, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cc760 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3cc760 | 71 |
| expr_143 | ExprNode | None (ram, 0x3cc7ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cc760 | 72 |
| expr_145 | ExprNode | (unique, 0x10000055, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cc768 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (ram, 0x99b2f0, 1), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x3cc76c | 74 |
| expr_149 | ExprNode | None (ram, 0x3cc7a8, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3cc770 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cc778 | 76 |
| expr_153 | ExprNode | (unique, 0x23300, 4) (register, 0x40a8, 4), (const, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3cc778 | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cc778 | 78 |
| expr_157 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cc778 | 79 |
| expr_159 | ExprNode | (ram, 0x99b300, 8) (ram, 0x99b300, 8), (ram, 0x99b300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3cc778 | 80 |
| expr_161 | ExprNode | (ram, 0x99b308, 8) (ram, 0x99b308, 8), (ram, 0x99b308, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3cc778 | 81 |
| expr_163 | ExprNode | (ram, 0x99b310, 8) (register, 0x4000, 8), (ram, 0x99b310, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cc778 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3cc778 | 83 |
| expr_167 | ExprNode | (ram, 0x99b2d0, 8) (ram, 0x99b2d0, 8), (ram, 0x99b2d0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3cc778 | 84 |
| expr_169 | ExprNode | (ram, 0x99b2d8, 8) (ram, 0x99b2d8, 8), (ram, 0x99b2d8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3cc778 | 85 |
| expr_171 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3cc778 | 86 |
| expr_173 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cc778 | 87 |
| expr_175 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | — | — |
| stmt_176 | StmtNode | call | 0x3cc77c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (ram, 0x324330, 8), (unique, 0x23300, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cc77c | 89 |
| expr_179 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (const, 0x9f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3cc77c | 90 |
| expr_181 | ExprNode | (ram, 0x99b300, 8) (ram, 0x99b300, 8), (const, 0x9f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cc77c | 91 |
| expr_183 | ExprNode | (ram, 0x99b308, 8) (ram, 0x99b308, 8), (const, 0x9f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cc77c | 92 |
| expr_185 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0x9f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cc77c | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cc77c | 94 |
| expr_189 | ExprNode | (ram, 0x99b2d0, 8) (ram, 0x99b2d0, 8), (const, 0x9f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cc77c | 95 |
| expr_191 | ExprNode | (ram, 0x99b2d8, 8) (ram, 0x99b2d8, 8), (const, 0x9f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cc77c | 96 |
| expr_193 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x9f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cc77c | 97 |
| expr_195 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0x9f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3cc77c | 98 |
| expr_197 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0x9f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3cc784 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cc78c | 100 |
| expr_201 | ExprNode | (unique, 0xab00, 8) (register, 0x40a8, 4) | — | — |
| stmt_202 | StmtNode | store | 0x3cc78c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cc78c | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cc78c | 103 |
| expr_207 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (const, 0xb0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cc78c | 104 |
| expr_209 | ExprNode | (ram, 0x99b300, 8) (ram, 0x99b300, 8), (const, 0xb0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3cc78c | 105 |
| expr_211 | ExprNode | (ram, 0x99b308, 8) (ram, 0x99b308, 8), (const, 0xb0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3cc78c | 106 |
| expr_213 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8), (const, 0xb0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3cc78c | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cc78c | 108 |
| expr_217 | ExprNode | (ram, 0x99b2d0, 8) (ram, 0x99b2d0, 8), (const, 0xb0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cc78c | 109 |
| expr_219 | ExprNode | (ram, 0x99b2d8, 8) (ram, 0x99b2d8, 8), (const, 0xb0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cc78c | 110 |
| expr_221 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xb0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3cc78c | 111 |
| expr_223 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (const, 0xb0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cc78c | 112 |
| expr_225 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0xb0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cc78c | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (ram, 0x99b310, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3cc794 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cc798 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (ram, 0x99b2f0, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x3cc79c | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cc79c | 117 |
| expr_235 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cc79c | 118 |
| expr_237 | ExprNode | (unique, 0x3b200, 4) (register, 0x40b0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3cc79c | 119 |
| expr_239 | ExprNode | (register, 0x40b0, 4) (const, 0x8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cc7a0 | 120 |
| expr_241 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x3cc7a4 | 121 |
| expr_243 | ExprNode | None (ram, 0x3cc778, 1), (register, 0x105, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3cc7a8 | 122 |
| expr_245 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cc7a8 | 123 |
| expr_247 | ExprNode | (ram, 0x99b300, 8) (ram, 0x99b300, 8), (ram, 0x99b300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cc7a8 | 124 |
| expr_249 | ExprNode | (ram, 0x99b308, 8) (ram, 0x99b308, 8), (ram, 0x99b308, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cc7a8 | 125 |
| expr_251 | ExprNode | (ram, 0x99b310, 8) (register, 0x4000, 8), (ram, 0x99b310, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3cc7a8 | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3cc7a8 | 127 |
| expr_255 | ExprNode | (ram, 0x99b2d0, 8) (ram, 0x99b2d0, 8), (ram, 0x99b2d0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3cc7a8 | 128 |
| expr_257 | ExprNode | (ram, 0x99b2d8, 8) (ram, 0x99b2d8, 8), (ram, 0x99b2d8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cc7a8 | 129 |
| expr_259 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3cc7a8 | 130 |
| expr_261 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cc7a8 | 131 |
| expr_263 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3cc7a8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cc7ac | 133 |
| expr_267 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3cc7ac | 134 |
| expr_269 | ExprNode | (ram, 0x99b300, 8) (ram, 0x99b300, 8), (ram, 0x99b300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3cc7ac | 135 |
| expr_271 | ExprNode | (ram, 0x99b308, 8) (ram, 0x99b308, 8), (ram, 0x99b308, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cc7ac | 136 |
| expr_273 | ExprNode | (ram, 0x99b310, 8) (register, 0x4000, 8), (ram, 0x99b310, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3cc7ac | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3cc7ac | 138 |
| expr_277 | ExprNode | (ram, 0x99b2d0, 8) (ram, 0x99b2d0, 8), (ram, 0x99b2d0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3cc7ac | 139 |
| expr_279 | ExprNode | (ram, 0x99b2d8, 8) (ram, 0x99b2d8, 8), (ram, 0x99b2d8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cc7ac | 140 |
| expr_281 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3cc7ac | 141 |
| expr_283 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cc7ac | 142 |
| expr_285 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cc7ac | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (unique, 0x10000055, 4), (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | return | 0x3cc7b8 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3cc7b8 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cc7b8 | 146 |
| expr_293 | ExprNode | (ram, 0x99b2f0, 1) (ram, 0x99b2f0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cc7b8 | 147 |
| expr_295 | ExprNode | (ram, 0x99b300, 8) (ram, 0x99b300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3cc7b8 | 148 |
| expr_297 | ExprNode | (ram, 0x99b308, 8) (ram, 0x99b308, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3cc7b8 | 149 |
| expr_299 | ExprNode | (ram, 0x99b310, 8) (ram, 0x99b310, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3cc7b8 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3cc7b8 | 151 |
| expr_303 | ExprNode | (ram, 0x99b2d0, 8) (ram, 0x99b2d0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3cc7b8 | 152 |
| expr_305 | ExprNode | (ram, 0x99b2d8, 8) (ram, 0x99b2d8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cc7b8 | 153 |
| expr_307 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3cc7b8 | 154 |
| expr_309 | ExprNode | (ram, 0x99b2e4, 4) (ram, 0x99b2e4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cc7b8 | 155 |
| expr_311 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cc6d0 | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 1 | 0x3cc6d8 | (ram, 0x99b2f0, 1) = copy((const, 0x1, 1)) | (ram, 0x99b2f0, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x3cc6dc | (ram, 0x99b2d8, 8) = piece((ram, 0x99b2dc, 4), (ram, 0x99b2d8, 4)) | (ram, 0x99b2d8, 8) | (ram, 0x99b2dc, 4), (ram, 0x99b2d8, 4) | inferred |
| 3 | 0x3cc6dc | (ram, 0x99b2d8, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2d8, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x3cc6dc | (ram, 0x99b2dc, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x99b2dc, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x3cc6dc | (ram, 0x99b2d0, 8) = piece((ram, 0x99b2d4, 4), (ram, 0x99b2d0, 4)) | (ram, 0x99b2d0, 8) | (ram, 0x99b2d4, 4), (ram, 0x99b2d0, 4) | inferred |
| 6 | 0x3cc6dc | (ram, 0x99b2d0, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2d0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x3cc6dc | (ram, 0x99b2d4, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2d4, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x3cc6e0 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 9 | 0x3cc6e0 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 10 | 0x3cc6e4 | (register, 0x4000, 1) = (ram, 0x324330, 8)((const, 0xb50, 4)) | (register, 0x4000, 1) | (ram, 0x324330, 8), (const, 0xb50, 4) | inferred |
| 11 | 0x3cc6e4 | (ram, 0x99b2f0, 1) = indirect((ram, 0x99b2f0, 1), (const, 0x31, 4)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (const, 0x31, 4) | inferred |
| 12 | 0x3cc6e4 | (ram, 0x99b300, 8) = indirect((register, 0x5020, 8), (const, 0x31, 4)) | (ram, 0x99b300, 8) | (register, 0x5020, 8), (const, 0x31, 4) | inferred |
| 13 | 0x3cc6e4 | (ram, 0x99b308, 8) = indirect((register, 0x5028, 8), (const, 0x31, 4)) | (ram, 0x99b308, 8) | (register, 0x5028, 8), (const, 0x31, 4) | inferred |
| 14 | 0x3cc6e4 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x31, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x31, 4) | inferred |
| 15 | 0x3cc6e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 16 | 0x3cc6e4 | (ram, 0x99b2d0, 8) = indirect((ram, 0x99b2d0, 8), (const, 0x31, 4)) | (ram, 0x99b2d0, 8) | (ram, 0x99b2d0, 8), (const, 0x31, 4) | inferred |
| 17 | 0x3cc6e4 | (ram, 0x99b2d8, 8) = indirect((ram, 0x99b2d8, 8), (const, 0x31, 4)) | (ram, 0x99b2d8, 8) | (ram, 0x99b2d8, 8), (const, 0x31, 4) | inferred |
| 18 | 0x3cc6e4 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x31, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x31, 4) | inferred |
| 19 | 0x3cc6e4 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x31, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x31, 4) | inferred |
| 20 | 0x3cc6e4 | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0x31, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0x31, 4) | inferred |
| 21 | 0x3cc6f0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 22 | 0x3cc6fc | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 23 | 0x3cc700 | (register, 0x4000, 1) = (ram, 0x324330, 8)((const, 0xb57, 4)) | (register, 0x4000, 1) | (ram, 0x324330, 8), (const, 0xb57, 4) | inferred |
| 24 | 0x3cc700 | (ram, 0x99b2f0, 1) = indirect((ram, 0x99b2f0, 1), (const, 0x42, 4)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (const, 0x42, 4) | inferred |
| 25 | 0x3cc700 | (ram, 0x99b300, 8) = indirect((ram, 0x99b300, 8), (const, 0x42, 4)) | (ram, 0x99b300, 8) | (ram, 0x99b300, 8), (const, 0x42, 4) | inferred |
| 26 | 0x3cc700 | (ram, 0x99b308, 8) = indirect((ram, 0x99b308, 8), (const, 0x42, 4)) | (ram, 0x99b308, 8) | (ram, 0x99b308, 8), (const, 0x42, 4) | inferred |
| 27 | 0x3cc700 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x42, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x42, 4) | inferred |
| 28 | 0x3cc700 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 29 | 0x3cc700 | (ram, 0x99b2d0, 8) = indirect((ram, 0x99b2d0, 8), (const, 0x42, 4)) | (ram, 0x99b2d0, 8) | (ram, 0x99b2d0, 8), (const, 0x42, 4) | inferred |
| 30 | 0x3cc700 | (ram, 0x99b2d8, 8) = indirect((ram, 0x99b2d8, 8), (const, 0x42, 4)) | (ram, 0x99b2d8, 8) | (ram, 0x99b2d8, 8), (const, 0x42, 4) | inferred |
| 31 | 0x3cc700 | (ram, 0x99b2e0, 4) = indirect((register, 0x4040, 4), (const, 0x42, 4)) | (ram, 0x99b2e0, 4) | (register, 0x4040, 4), (const, 0x42, 4) | inferred |
| 32 | 0x3cc700 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x42, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x42, 4) | inferred |
| 33 | 0x3cc700 | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0x42, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0x42, 4) | inferred |
| 34 | 0x3cc70c | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x3cc718 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 36 | 0x3cc71c | (register, 0x4000, 1) = (ram, 0x324330, 8)((const, 0xba1, 4)) | (register, 0x4000, 1) | (ram, 0x324330, 8), (const, 0xba1, 4) | inferred |
| 37 | 0x3cc71c | (ram, 0x99b2f0, 1) = indirect((ram, 0x99b2f0, 1), (const, 0x53, 4)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (const, 0x53, 4) | inferred |
| 38 | 0x3cc71c | (ram, 0x99b300, 8) = indirect((ram, 0x99b300, 8), (const, 0x53, 4)) | (ram, 0x99b300, 8) | (ram, 0x99b300, 8), (const, 0x53, 4) | inferred |
| 39 | 0x3cc71c | (ram, 0x99b308, 8) = indirect((ram, 0x99b308, 8), (const, 0x53, 4)) | (ram, 0x99b308, 8) | (ram, 0x99b308, 8), (const, 0x53, 4) | inferred |
| 40 | 0x3cc71c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x53, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x53, 4) | inferred |
| 41 | 0x3cc71c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x53, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x53, 4) | inferred |
| 42 | 0x3cc71c | (ram, 0x99b2d0, 8) = indirect((ram, 0x99b2d0, 8), (const, 0x53, 4)) | (ram, 0x99b2d0, 8) | (ram, 0x99b2d0, 8), (const, 0x53, 4) | inferred |
| 43 | 0x3cc71c | (ram, 0x99b2d8, 8) = indirect((ram, 0x99b2d8, 8), (const, 0x53, 4)) | (ram, 0x99b2d8, 8) | (ram, 0x99b2d8, 8), (const, 0x53, 4) | inferred |
| 44 | 0x3cc71c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x53, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x53, 4) | inferred |
| 45 | 0x3cc71c | (ram, 0x99b2e4, 4) = indirect((register, 0x4040, 4), (const, 0x53, 4)) | (ram, 0x99b2e4, 4) | (register, 0x4040, 4), (const, 0x53, 4) | inferred |
| 46 | 0x3cc71c | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0x53, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0x53, 4) | inferred |
| 47 | 0x3cc730 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 48 | 0x3cc740 | (register, 0x108, 1) = int_equal((ram, 0x99b2f0, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0x99b2f0, 1), (const, 0x0, 1) | inferred |
| 49 | 0x3cc744 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 50 | 0x3cc748 | (unique, 0x1000006d, 8) = (unique, 0x10000065, 8) + (const, 0x248, 8) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x248, 8) | exact |
| 51 | 0x3cc748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x3cc748 | (unique, 0x10000065, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000065, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x3cc748 | (unique, 0xc200, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8) | inferred |
| 54 | 0x3cc750 | (unique, 0x3b500, 8) = copy((const, 0x20, 8)) | (unique, 0x3b500, 8) | (const, 0x20, 8) | inferred |
| 55 | 0x3cc750 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 56 | 0x3cc750 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x3cc750 | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 58 | 0x3cc754 | (unique, 0x10000075, 8) = (register, 0x4040, 8)((unique, 0x3b500, 8)) | (unique, 0x10000075, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 59 | 0x3cc754 | (ram, 0x99b2f0, 1) = indirect((ram, 0x99b2f0, 1), (const, 0x7e, 4)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (const, 0x7e, 4) | inferred |
| 60 | 0x3cc754 | (ram, 0x99b300, 8) = indirect((ram, 0x99b300, 8), (const, 0x7e, 4)) | (ram, 0x99b300, 8) | (ram, 0x99b300, 8), (const, 0x7e, 4) | inferred |
| 61 | 0x3cc754 | (ram, 0x99b308, 8) = indirect((ram, 0x99b308, 8), (const, 0x7e, 4)) | (ram, 0x99b308, 8) | (ram, 0x99b308, 8), (const, 0x7e, 4) | inferred |
| 62 | 0x3cc754 | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x7e, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x7e, 4) | inferred |
| 63 | 0x3cc754 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 64 | 0x3cc754 | (ram, 0x99b2d0, 8) = indirect((ram, 0x99b2d0, 8), (const, 0x7e, 4)) | (ram, 0x99b2d0, 8) | (ram, 0x99b2d0, 8), (const, 0x7e, 4) | inferred |
| 65 | 0x3cc754 | (ram, 0x99b2d8, 8) = indirect((ram, 0x99b2d8, 8), (const, 0x7e, 4)) | (ram, 0x99b2d8, 8) | (ram, 0x99b2d8, 8), (const, 0x7e, 4) | inferred |
| 66 | 0x3cc754 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x7e, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x7e, 4) | inferred |
| 67 | 0x3cc754 | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x7e, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x7e, 4) | inferred |
| 68 | 0x3cc754 | (ram, 0x99b2e8, 4) = indirect((register, 0x4048, 4), (const, 0x7e, 4)) | (ram, 0x99b2e8, 4) | (register, 0x4048, 4), (const, 0x7e, 4) | inferred |
| 69 | 0x3cc754 | (register, 0x4000, 8) = cast((unique, 0x10000075, 8)) | (register, 0x4000, 8) | (unique, 0x10000075, 8) | inferred |
| 70 | 0x3cc760 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3cc760 | if ((unique, 0x31600, 1)) goto (ram, 0x3cc7ac, 1) |  | (ram, 0x3cc7ac, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x3cc760 | (unique, 0x10000055, 4) = copy((const, 0x0, 4)) | (unique, 0x10000055, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x3cc768 | (register, 0x108, 1) = int_equal((ram, 0x99b2f0, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x99b2f0, 1), (const, 0x1, 1) | inferred |
| 74 | 0x3cc76c | if ((register, 0x108, 1)) goto (ram, 0x3cc7a8, 1) |  | (ram, 0x3cc7a8, 1), (register, 0x108, 1) | inferred |
| 75 | 0x3cc770 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x3cc778 | (unique, 0x23300, 4) = (register, 0x40a8, 4) + (const, 0x4000, 4) | (unique, 0x23300, 4) | (register, 0x40a8, 4), (const, 0x4000, 4) | exact |
| 77 | 0x3cc778 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 78 | 0x3cc778 | (ram, 0x99b2f0, 1) = phi((ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | inferred |
| 79 | 0x3cc778 | (ram, 0x99b300, 8) = phi((ram, 0x99b300, 8), (ram, 0x99b300, 8)) | (ram, 0x99b300, 8) | (ram, 0x99b300, 8), (ram, 0x99b300, 8) | inferred |
| 80 | 0x3cc778 | (ram, 0x99b308, 8) = phi((ram, 0x99b308, 8), (ram, 0x99b308, 8)) | (ram, 0x99b308, 8) | (ram, 0x99b308, 8), (ram, 0x99b308, 8) | inferred |
| 81 | 0x3cc778 | (ram, 0x99b310, 8) = phi((register, 0x4000, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (register, 0x4000, 8), (ram, 0x99b310, 8) | inferred |
| 82 | 0x3cc778 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 83 | 0x3cc778 | (ram, 0x99b2d0, 8) = phi((ram, 0x99b2d0, 8), (ram, 0x99b2d0, 8)) | (ram, 0x99b2d0, 8) | (ram, 0x99b2d0, 8), (ram, 0x99b2d0, 8) | inferred |
| 84 | 0x3cc778 | (ram, 0x99b2d8, 8) = phi((ram, 0x99b2d8, 8), (ram, 0x99b2d8, 8)) | (ram, 0x99b2d8, 8) | (ram, 0x99b2d8, 8), (ram, 0x99b2d8, 8) | inferred |
| 85 | 0x3cc778 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 86 | 0x3cc778 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 87 | 0x3cc778 | (ram, 0x99b2e8, 4) = phi((ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | inferred |
| 88 | 0x3cc77c | (register, 0x4000, 1) = (ram, 0x324330, 8)((unique, 0x23300, 4)) | (register, 0x4000, 1) | (ram, 0x324330, 8), (unique, 0x23300, 4) | inferred |
| 89 | 0x3cc77c | (ram, 0x99b2f0, 1) = indirect((ram, 0x99b2f0, 1), (const, 0x9f, 4)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (const, 0x9f, 4) | inferred |
| 90 | 0x3cc77c | (ram, 0x99b300, 8) = indirect((ram, 0x99b300, 8), (const, 0x9f, 4)) | (ram, 0x99b300, 8) | (ram, 0x99b300, 8), (const, 0x9f, 4) | inferred |
| 91 | 0x3cc77c | (ram, 0x99b308, 8) = indirect((ram, 0x99b308, 8), (const, 0x9f, 4)) | (ram, 0x99b308, 8) | (ram, 0x99b308, 8), (const, 0x9f, 4) | inferred |
| 92 | 0x3cc77c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0x9f, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0x9f, 4) | inferred |
| 93 | 0x3cc77c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9f, 4) | inferred |
| 94 | 0x3cc77c | (ram, 0x99b2d0, 8) = indirect((ram, 0x99b2d0, 8), (const, 0x9f, 4)) | (ram, 0x99b2d0, 8) | (ram, 0x99b2d0, 8), (const, 0x9f, 4) | inferred |
| 95 | 0x3cc77c | (ram, 0x99b2d8, 8) = indirect((ram, 0x99b2d8, 8), (const, 0x9f, 4)) | (ram, 0x99b2d8, 8) | (ram, 0x99b2d8, 8), (const, 0x9f, 4) | inferred |
| 96 | 0x3cc77c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x9f, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x9f, 4) | inferred |
| 97 | 0x3cc77c | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0x9f, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0x9f, 4) | inferred |
| 98 | 0x3cc77c | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0x9f, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0x9f, 4) | inferred |
| 99 | 0x3cc784 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 100 | 0x3cc78c | (unique, 0xab00, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0xab00, 8) | (register, 0x40a8, 4) | inferred |
| 101 | 0x3cc78c | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 102 | 0x3cc78c | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 103 | 0x3cc78c | (ram, 0x99b2f0, 1) = indirect((ram, 0x99b2f0, 1), (const, 0xb0, 4)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (const, 0xb0, 4) | inferred |
| 104 | 0x3cc78c | (ram, 0x99b300, 8) = indirect((ram, 0x99b300, 8), (const, 0xb0, 4)) | (ram, 0x99b300, 8) | (ram, 0x99b300, 8), (const, 0xb0, 4) | inferred |
| 105 | 0x3cc78c | (ram, 0x99b308, 8) = indirect((ram, 0x99b308, 8), (const, 0xb0, 4)) | (ram, 0x99b308, 8) | (ram, 0x99b308, 8), (const, 0xb0, 4) | inferred |
| 106 | 0x3cc78c | (ram, 0x99b310, 8) = indirect((ram, 0x99b310, 8), (const, 0xb0, 4)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8), (const, 0xb0, 4) | inferred |
| 107 | 0x3cc78c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 108 | 0x3cc78c | (ram, 0x99b2d0, 8) = indirect((ram, 0x99b2d0, 8), (const, 0xb0, 4)) | (ram, 0x99b2d0, 8) | (ram, 0x99b2d0, 8), (const, 0xb0, 4) | inferred |
| 109 | 0x3cc78c | (ram, 0x99b2d8, 8) = indirect((ram, 0x99b2d8, 8), (const, 0xb0, 4)) | (ram, 0x99b2d8, 8) | (ram, 0x99b2d8, 8), (const, 0xb0, 4) | inferred |
| 110 | 0x3cc78c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xb0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xb0, 4) | inferred |
| 111 | 0x3cc78c | (ram, 0x99b2e4, 4) = indirect((ram, 0x99b2e4, 4), (const, 0xb0, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (const, 0xb0, 4) | inferred |
| 112 | 0x3cc78c | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0xb0, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0xb0, 4) | inferred |
| 113 | 0x3cc78c | (unique, 0xe300, 8) = ptradd((ram, 0x99b310, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x99b310, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 114 | 0x3cc794 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 115 | 0x3cc798 | (register, 0x108, 1) = int_equal((ram, 0x99b2f0, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0x99b2f0, 1), (const, 0x0, 1) | inferred |
| 116 | 0x3cc79c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 117 | 0x3cc79c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x3cc79c | (unique, 0x3b200, 4) = phi((register, 0x40b0, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x40b0, 4), (unique, 0x3b200, 4) | inferred |
| 119 | 0x3cc79c | (register, 0x40b0, 4) = copy((const, 0x8, 4)) | (register, 0x40b0, 4) | (const, 0x8, 4) | inferred |
| 120 | 0x3cc7a0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 121 | 0x3cc7a4 | if ((register, 0x105, 1)) goto (ram, 0x3cc778, 1) |  | (ram, 0x3cc778, 1), (register, 0x105, 1) | inferred |
| 122 | 0x3cc7a8 | (ram, 0x99b2f0, 1) = phi((ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | inferred |
| 123 | 0x3cc7a8 | (ram, 0x99b300, 8) = phi((ram, 0x99b300, 8), (ram, 0x99b300, 8)) | (ram, 0x99b300, 8) | (ram, 0x99b300, 8), (ram, 0x99b300, 8) | inferred |
| 124 | 0x3cc7a8 | (ram, 0x99b308, 8) = phi((ram, 0x99b308, 8), (ram, 0x99b308, 8)) | (ram, 0x99b308, 8) | (ram, 0x99b308, 8), (ram, 0x99b308, 8) | inferred |
| 125 | 0x3cc7a8 | (ram, 0x99b310, 8) = phi((register, 0x4000, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (register, 0x4000, 8), (ram, 0x99b310, 8) | inferred |
| 126 | 0x3cc7a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 127 | 0x3cc7a8 | (ram, 0x99b2d0, 8) = phi((ram, 0x99b2d0, 8), (ram, 0x99b2d0, 8)) | (ram, 0x99b2d0, 8) | (ram, 0x99b2d0, 8), (ram, 0x99b2d0, 8) | inferred |
| 128 | 0x3cc7a8 | (ram, 0x99b2d8, 8) = phi((ram, 0x99b2d8, 8), (ram, 0x99b2d8, 8)) | (ram, 0x99b2d8, 8) | (ram, 0x99b2d8, 8), (ram, 0x99b2d8, 8) | inferred |
| 129 | 0x3cc7a8 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 130 | 0x3cc7a8 | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 131 | 0x3cc7a8 | (ram, 0x99b2e8, 4) = phi((ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | inferred |
| 132 | 0x3cc7a8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 133 | 0x3cc7ac | (ram, 0x99b2f0, 1) = phi((ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1), (ram, 0x99b2f0, 1) | inferred |
| 134 | 0x3cc7ac | (ram, 0x99b300, 8) = phi((ram, 0x99b300, 8), (ram, 0x99b300, 8)) | (ram, 0x99b300, 8) | (ram, 0x99b300, 8), (ram, 0x99b300, 8) | inferred |
| 135 | 0x3cc7ac | (ram, 0x99b308, 8) = phi((ram, 0x99b308, 8), (ram, 0x99b308, 8)) | (ram, 0x99b308, 8) | (ram, 0x99b308, 8), (ram, 0x99b308, 8) | inferred |
| 136 | 0x3cc7ac | (ram, 0x99b310, 8) = phi((register, 0x4000, 8), (ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (register, 0x4000, 8), (ram, 0x99b310, 8) | inferred |
| 137 | 0x3cc7ac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 138 | 0x3cc7ac | (ram, 0x99b2d0, 8) = phi((ram, 0x99b2d0, 8), (ram, 0x99b2d0, 8)) | (ram, 0x99b2d0, 8) | (ram, 0x99b2d0, 8), (ram, 0x99b2d0, 8) | inferred |
| 139 | 0x3cc7ac | (ram, 0x99b2d8, 8) = phi((ram, 0x99b2d8, 8), (ram, 0x99b2d8, 8)) | (ram, 0x99b2d8, 8) | (ram, 0x99b2d8, 8), (ram, 0x99b2d8, 8) | inferred |
| 140 | 0x3cc7ac | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 141 | 0x3cc7ac | (ram, 0x99b2e4, 4) = phi((ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4), (ram, 0x99b2e4, 4) | inferred |
| 142 | 0x3cc7ac | (ram, 0x99b2e8, 4) = phi((ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | inferred |
| 143 | 0x3cc7ac | (register, 0x4000, 4) = phi((unique, 0x10000055, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000055, 4), (register, 0x4000, 4) | inferred |
| 144 | 0x3cc7b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 145 | 0x3cc7b8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 146 | 0x3cc7b8 | (ram, 0x99b2f0, 1) = copy((ram, 0x99b2f0, 1)) | (ram, 0x99b2f0, 1) | (ram, 0x99b2f0, 1) | inferred |
| 147 | 0x3cc7b8 | (ram, 0x99b300, 8) = copy((ram, 0x99b300, 8)) | (ram, 0x99b300, 8) | (ram, 0x99b300, 8) | inferred |
| 148 | 0x3cc7b8 | (ram, 0x99b308, 8) = copy((ram, 0x99b308, 8)) | (ram, 0x99b308, 8) | (ram, 0x99b308, 8) | inferred |
| 149 | 0x3cc7b8 | (ram, 0x99b310, 8) = copy((ram, 0x99b310, 8)) | (ram, 0x99b310, 8) | (ram, 0x99b310, 8) | inferred |
| 150 | 0x3cc7b8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 151 | 0x3cc7b8 | (ram, 0x99b2d0, 8) = copy((ram, 0x99b2d0, 8)) | (ram, 0x99b2d0, 8) | (ram, 0x99b2d0, 8) | inferred |
| 152 | 0x3cc7b8 | (ram, 0x99b2d8, 8) = copy((ram, 0x99b2d8, 8)) | (ram, 0x99b2d8, 8) | (ram, 0x99b2d8, 8) | inferred |
| 153 | 0x3cc7b8 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 154 | 0x3cc7b8 | (ram, 0x99b2e4, 4) = copy((ram, 0x99b2e4, 4)) | (ram, 0x99b2e4, 4) | (ram, 0x99b2e4, 4) | inferred |
| 155 | 0x3cc7b8 | (ram, 0x99b2e8, 4) = copy((ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc6a4\n0x3cc750"]
    BB1["Block 1\n0x3cc750\n0x3cc750"]
    BB2["Block 2\n0x3cc750\n0x3cc760"]
    BB3["Block 3\n0x3cc764\n0x3cc76c"]
    BB4["Block 4\n0x3cc770\n0x3cc774"]
    BB5["Block 5\n0x3cc778\n0x3cc79c"]
    BB6["Block 6\n0x3cc79c\n0x3cc79c"]
    BB7["Block 7\n0x3cc79c\n0x3cc7a4"]
    BB8["Block 8\n0x3cc7a8\n0x3cc7a8"]
    BB9["Block 9\n0x3cc7ac\n0x3cc7b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cc6a4 | 0x3cc750 | 0 | 2 |
| 1 | 0x3cc750 | 0x3cc750 | 1 | 1 |
| 2 | 0x3cc750 | 0x3cc760 | 2 | 2 |
| 3 | 0x3cc764 | 0x3cc76c | 1 | 2 |
| 4 | 0x3cc770 | 0x3cc774 | 1 | 1 |
| 5 | 0x3cc778 | 0x3cc79c | 2 | 2 |
| 6 | 0x3cc79c | 0x3cc79c | 1 | 1 |
| 7 | 0x3cc79c | 0x3cc7a4 | 2 | 2 |
| 8 | 0x3cc7a8 | 0x3cc7a8 | 2 | 1 |
| 9 | 0x3cc7ac | 0x3cc7b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3cc6a4\n0x3cc763"]
    BB1["Block 1\n0x3cc764\n0x3cc76f"]
    BB2["Block 2\n0x3cc770\n0x3cc777"]
    BB3["Block 3\n0x3cc778\n0x3cc7a7"]
    BB4["Block 4\n0x3cc7a8\n0x3cc7ab"]
    BB5["Block 5\n0x3cc7ac\n0x3cc7bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cc6a4 | 0x3cc763 | 48 |
| 1 | 0x3cc764 | 0x3cc76f | 3 |
| 2 | 0x3cc770 | 0x3cc777 | 2 |
| 3 | 0x3cc778 | 0x3cc7a7 | 12 |
| 4 | 0x3cc7a8 | 0x3cc7ab | 1 |
| 5 | 0x3cc7ac | 0x3cc7bb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (ram, 0x324330, 8) |
| call_arg | callee: (ram, 0x324330, 8) |
| call_arg | callee: (ram, 0x324330, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324330, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLLightsOpen["_rwOpenGLLightsOpen"]
    _rwOpenGLLightsOpen_caller["_rwOpenGLLightsOpen"]
    _rwOpenGLLightsOpen_caller --> _rwOpenGLLightsOpen
    None_callee[""]
    _rwOpenGLLightsOpen -->|"call"| None_callee
    emu_glIsEnabled_callee["emu_glIsEnabled"]
    _rwOpenGLLightsOpen -->|"call"| emu_glIsEnabled_callee
    emu_glIsEnabled_callee["emu_glIsEnabled"]
    _rwOpenGLLightsOpen -->|"call"| emu_glIsEnabled_callee
    emu_glIsEnabled_callee["emu_glIsEnabled"]
    _rwOpenGLLightsOpen -->|"call"| emu_glIsEnabled_callee
    None_callee[""]
    _rwOpenGLLightsOpen --->|"indirect"| None_callee
    emu_glIsEnabled_callee["emu_glIsEnabled"]
    _rwOpenGLLightsOpen -->|"call"| emu_glIsEnabled_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLLightsOpen` | `—` | `0x31e090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x3cc6d0` | No | No |  |
| `emu_glIsEnabled` | `—` | `0x324330` | `0x3cc6e4` | No | Yes | emu_glIsEnabled |
| `emu_glIsEnabled` | `—` | `0x324330` | `0x3cc700` | No | Yes | emu_glIsEnabled |
| `emu_glIsEnabled` | `—` | `0x324330` | `0x3cc71c` | No | Yes | emu_glIsEnabled |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3cc754` | Yes | No |  |
| `emu_glIsEnabled` | `—` | `0x324330` | `0x3cc77c` | No | Yes | emu_glIsEnabled |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9400f8` | — | — | DATA | No | Yes |
| `0x31e09c` | _rwOpenGLLightsOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x86b740` | — | — | INDIRECTION | No | Yes |
| `0x89a778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwOpenGLLightsOpen | — | WRITE | Yes | Yes |
