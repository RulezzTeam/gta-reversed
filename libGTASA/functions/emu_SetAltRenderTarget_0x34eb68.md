# Function: `emu_SetAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34eb68` |
| **Signature** | `void emu_SetAltRenderTarget(GLsizei width, GLsizei height)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x34eb68` .. `0x34ed2f` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:115
DWARF DIE: 50e7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34eb68
 * Signature: void emu_SetAltRenderTarget(GLsizei width, GLsizei height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Delete @ 0x32ae60 | RQRenderTarget
 * CALLEE: emu_CustomShaderCreate @ 0x32b390 | (global)
 * CALLEE: Create @ 0x32c840 | RQRenderTarget
 * CALLEE: Select @ 0x324f70 | RQRenderTarget
 * CALLEE: Clear @ 0x328190 | RQRenderTarget
 * TYPE: float[4] | float[4
 * TYPE: typedef GLsizei int | typedef GLsizei int
 */

/* EmuRenderTarget.cpp:115
   DWARF DIE: 50e7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_SetAltRenderTarget(GLsizei width,GLsizei height)

{
  float local_60 [4];
  
                    /* Unresolved local var: float[4] black@[DW_OP_breg31(sp): 0] */
  if ((renderWidth != width) || (renderHeight != height)) {
    if (backTarget == (RQRenderTarget *)0x0) {
      if (contrastShader == (GLvoid *)0x0) {
        contrastShader = emu_CustomShaderCreate(contrastPShader,contrastVShader);
        gradingShader = emu_CustomShaderCreate(gradingPShader,contrastVShader);
        blurShader = emu_CustomShaderCreate(blurPShader,contrastVShader);
        shadowResolveShader = emu_CustomShaderCreate(shadowResolvePShader,contrastVShader);
      }
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
      if (RQCaps[0xc] != false) {
        hackTarget = RQRenderTarget::Create(0x20,0x20,TCT_RGBA_8888,TDT_None);
      }
    }
    else {
      RQRenderTarget::Delete(backTarget);
      if ((width == 0) || (height == 0)) {
        if (shadowTarget != (RQRenderTarget *)0x0) {
          RQRenderTarget::Delete(shadowTarget);
          shadowTarget = (RQRenderTarget *)0x0;
        }
        backTarget = (RQRenderTarget *)0x0;
        renderWidth = 0;
        renderHeight = 0;
        return;
      }
      if (shadowTarget != (RQRenderTarget *)0x0) {
        RQRenderTarget::Delete(shadowTarget);
        shadowTarget = (RQRenderTarget *)0x0;
      }
    }
    if (NoRenderTarget == false) {
      renderWidth = width;
      renderHeight = height;
      backTarget = RQRenderTarget::Create(width,height,TCT_RGB_565,TDT_HighAcc);
      RQRenderTarget::Select(backTarget,true);
      local_60[0] = 0.0;
      local_60[1] = 0.0;
      local_60[2] = 0.0;
      local_60[3] = 0.0;
      RQRenderTarget::Clear(1,local_60,0.0,0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34eb68` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x34eba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x991048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2 | `0x34eba4` | **CBRANCH** | `` | `(ram, 0x34ebb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x34ebac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x99104c, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 4 | `0x34ebb0` | **CBRANCH** | `` | `(ram, 0x34ed14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x34ebc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x34ebc0` | **CBRANCH** | `` | `(ram, 0x34ebec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x34ebc4` | **CALL** | `` | `(ram, 0x32ae60, 8), (ram, 0x991018, 8)` | Direct function call |
| 8 | `0x34ebc4` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x34ebc4` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34ebc4` | **INDIRECT** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x34ebc4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x34ebc4` | **INDIRECT** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x34ebc4` | **INDIRECT** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x34ebc4` | **INDIRECT** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x34ebc4` | **INDIRECT** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x34ebc4` | **INDIRECT** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x34ebc4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x34ebc4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x34ebc4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x34ebc4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x34ebc4` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x34ebc4` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x34ebc4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x34ebd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x34ebd4` | **CBRANCH** | `` | `(ram, 0x34ecfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x34ebd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x34ebd8` | **CBRANCH** | `` | `(ram, 0x34ecfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x34ebdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x34ebdc` | **CBRANCH** | `` | `(ram, 0x34eca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x34ebe0` | **CALL** | `` | `(ram, 0x32ae60, 8), (ram, 0x991028, 8)` | Direct function call |
| 31 | `0x34ebe0` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34ebe0` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34ebe0` | **INDIRECT** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34ebe0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34ebe0` | **INDIRECT** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34ebe0` | **INDIRECT** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34ebe0` | **INDIRECT** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34ebe0` | **INDIRECT** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34ebe0` | **INDIRECT** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34ebe0` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x34ebe0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34ebe0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34ebe0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34ebe0` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34ebe0` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34ebe0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34ebe4` | **COPY** | `(ram, 0x991028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x34ebe8` | **BRANCH** | `` | `(ram, 0x34eca8, 1)` | Unconditional jump to target address |
| 49 | `0x34ebf4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x991058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x34ebf4` | **CBRANCH** | `` | `(ram, 0x34ec78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x34ec10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b390, 8), (ram, 0x952310, 8), (ram, 0x952308, 8)` | Direct function call |
| 52 | `0x34ec10` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34ec10` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34ec10` | **INDIRECT** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34ec10` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34ec10` | **INDIRECT** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34ec10` | **INDIRECT** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34ec10` | **INDIRECT** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x34ec10` | **INDIRECT** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x34ec10` | **INDIRECT** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x34ec10` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x34ec10` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x34ec10` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x34ec10` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x34ec10` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x34ec10` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x34ec10` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34ec2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b390, 8), (ram, 0x952318, 8), (ram, 0x952308, 8)` | Direct function call |
| 69 | `0x34ec2c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(register, 0x4000, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34ec2c` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34ec2c` | **INDIRECT** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34ec2c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34ec2c` | **INDIRECT** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34ec2c` | **INDIRECT** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34ec2c` | **INDIRECT** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34ec2c` | **INDIRECT** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34ec2c` | **INDIRECT** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34ec2c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34ec2c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34ec2c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34ec2c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34ec2c` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34ec2c` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34ec2c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34ec4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b390, 8), (ram, 0x952320, 8), (ram, 0x952308, 8)` | Direct function call |
| 86 | `0x34ec4c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34ec4c` | **INDIRECT** | `(ram, 0x991060, 8)` | `(register, 0x4000, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x34ec4c` | **INDIRECT** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x34ec4c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x34ec4c` | **INDIRECT** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34ec4c` | **INDIRECT** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34ec4c` | **INDIRECT** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x34ec4c` | **INDIRECT** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x34ec4c` | **INDIRECT** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x34ec4c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x34ec4c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x34ec4c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x34ec4c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34ec4c` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x34ec4c` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x34ec4c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x34ec6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b390, 8), (ram, 0x952328, 8), (ram, 0x952308, 8)` | Direct function call |
| 103 | `0x34ec6c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x34ec6c` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x34ec6c` | **INDIRECT** | `(ram, 0x991068, 8)` | `(register, 0x4000, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x34ec6c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x34ec6c` | **INDIRECT** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x34ec6c` | **INDIRECT** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x34ec6c` | **INDIRECT** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x34ec6c` | **INDIRECT** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x34ec6c` | **INDIRECT** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x34ec6c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x34ec6c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x34ec6c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x34ec6c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x34ec6c` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x34ec6c` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x34ec6c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (ram, 0x991060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (ram, 0x991068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (ram, 0x952308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (ram, 0x952310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (ram, 0x952318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (ram, 0x952320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (ram, 0x952328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (ram, 0x991048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (ram, 0x99104c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x34ec78` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x34ec84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99613c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x34ec84` | **CBRANCH** | `` | `(ram, 0x34eca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x34ec98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c840, 8), (const, 0x20, 4), (const, 0x20, 4), (const, 0x1, ...` | Direct function call |
| 138 | `0x34ec98` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x34ec98` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x34ec98` | **INDIRECT** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x34ec98` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x34ec98` | **INDIRECT** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x34ec98` | **INDIRECT** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x34ec98` | **INDIRECT** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x34ec98` | **INDIRECT** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x34ec98` | **INDIRECT** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x34ec98` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x34ec98` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x34ec98` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x34ec98` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x34ec98` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x34ec98` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x34ec98` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (ram, 0x991060, 8), (ram, 0x991060, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (ram, 0x991068, 8), (ram, 0x991068, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (ram, 0x952308, 8), (ram, 0x952308, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (ram, 0x952310, 8), (ram, 0x952310, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (ram, 0x952318, 8), (ram, 0x952318, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (ram, 0x952320, 8), (ram, 0x952320, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (ram, 0x952328, 8), (ram, 0x952328, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8), (ram, 0x991020, 8), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x34eca8` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x34ecb4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x991010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 171 | `0x34ecb4` | **CBRANCH** | `` | `(ram, 0x34ed14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 172 | `0x34ecd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c840, 8), (register, 0x4000, 4), (register, 0x4008, 4), (co...` | Direct function call |
| 173 | `0x34ecd0` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x34ecd0` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x34ecd0` | **INDIRECT** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x34ecd0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x34ecd0` | **INDIRECT** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x34ecd0` | **INDIRECT** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x34ecd0` | **INDIRECT** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x34ecd0` | **INDIRECT** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x34ecd0` | **INDIRECT** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x34ecd0` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x34ecd0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x34ecd0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x34ecd0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x34ecd0` | **INDIRECT** | `(ram, 0x991048, 4)` | `(unique, 0x10000081, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x34ecd0` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(unique, 0x10000085, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x34ecd0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x34ecd0` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 190 | `0x34ecd0` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 191 | `0x34ecdc` | **CALL** | `` | `(ram, 0x324f70, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 192 | `0x34ecdc` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x34ecdc` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x34ecdc` | **INDIRECT** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x34ecdc` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x34ecdc` | **INDIRECT** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x34ecdc` | **INDIRECT** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x34ecdc` | **INDIRECT** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x34ecdc` | **INDIRECT** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x34ecdc` | **INDIRECT** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x34ecdc` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x34ecdc` | **INDIRECT** | `(ram, 0x991018, 8)` | `(register, 0x4000, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x34ecdc` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x34ecdc` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x34ecdc` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x34ecdc` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x34ecdc` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x34ecf0` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 209 | `0x34ecf0` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x34ecf0` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 211 | `0x34ecf0` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 212 | `0x34ecf0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x34ecf0` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x34ecf4` | **CALL** | `` | `(ram, 0x328190, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x0,...` | Direct function call |
| 215 | `0x34ecf4` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x34ecf4` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x34ecf4` | **INDIRECT** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x34ecf4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x34ecf4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x34ecf4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x34ecf4` | **INDIRECT** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x34ecf4` | **INDIRECT** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x34ecf4` | **INDIRECT** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x34ecf4` | **INDIRECT** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x34ecf4` | **INDIRECT** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x34ecf4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x34ecf4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x34ecf4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x34ecf4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x34ecf4` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x34ecf4` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x34ecf4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x34ecf8` | **BRANCH** | `` | `(ram, 0x34ed14, 1)` | Unconditional jump to target address |
| 234 | `0x34ecfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x34ecfc` | **CBRANCH** | `` | `(ram, 0x34ed08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x34ed00` | **CALL** | `` | `(ram, 0x32ae60, 8), (ram, 0x991028, 8)` | Direct function call |
| 237 | `0x34ed00` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x34ed00` | **INDIRECT** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x34ed00` | **INDIRECT** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x34ed00` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x34ed00` | **INDIRECT** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x34ed00` | **INDIRECT** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x34ed00` | **INDIRECT** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x34ed00` | **INDIRECT** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x34ed00` | **INDIRECT** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x34ed00` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x34ed00` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x34ed00` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x34ed00` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x34ed00` | **INDIRECT** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x34ed00` | **INDIRECT** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x34ed00` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x34ed04` | **COPY** | `(ram, 0x991028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 254 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (ram, 0x991060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (ram, 0x991068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (ram, 0x952308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (ram, 0x952310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (ram, 0x952318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (ram, 0x952320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (ram, 0x952328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x34ed08` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8), (ram, 0x991060, 8), (ram, 0x991060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8), (ram, 0x991068, 8), (ram, 0x991068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8), (ram, 0x952308, 8), (ram, 0x952308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8), (ram, 0x952310, 8), (ram, 0x952310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8), (ram, 0x952318, 8), (ram, 0x952318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8), (ram, 0x952320, 8), (ram, 0x952320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8), (ram, 0x952328, 8), (ram, 0x952328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x34ed14` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x34ed2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 284 | `0x34ed2c` | **COPY** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8)` | Direct copy/assignment of a value |
| 285 | `0x34ed2c` | **COPY** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8)` | Direct copy/assignment of a value |
| 286 | `0x34ed2c` | **COPY** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8)` | Direct copy/assignment of a value |
| 287 | `0x34ed2c` | **COPY** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8)` | Direct copy/assignment of a value |
| 288 | `0x34ed2c` | **COPY** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8)` | Direct copy/assignment of a value |
| 289 | `0x34ed2c` | **COPY** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8)` | Direct copy/assignment of a value |
| 290 | `0x34ed2c` | **COPY** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8)` | Direct copy/assignment of a value |
| 291 | `0x34ed2c` | **COPY** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8)` | Direct copy/assignment of a value |
| 292 | `0x34ed2c` | **COPY** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8)` | Direct copy/assignment of a value |
| 293 | `0x34ed2c` | **COPY** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1)` | Direct copy/assignment of a value |
| 294 | `0x34ed2c` | **COPY** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8)` | Direct copy/assignment of a value |
| 295 | `0x34ed2c` | **COPY** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8)` | Direct copy/assignment of a value |
| 296 | `0x34ed2c` | **COPY** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8)` | Direct copy/assignment of a value |
| 297 | `0x34ed2c` | **COPY** | `(ram, 0x991048, 4)` | `(ram, 0x991048, 4)` | Direct copy/assignment of a value |
| 298 | `0x34ed2c` | **COPY** | `(ram, 0x99104c, 4)` | `(ram, 0x99104c, 4)` | Direct copy/assignment of a value |
| 299 | `0x34ed2c` | **COPY** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1)` | Direct copy/assignment of a value |
| 300 | `0x34ed2c` | **COPY** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8)` | Direct copy/assignment of a value |
| 301 | `0x34ed2c` | **COPY** | `(ram, 0x991060, 8)` | `(ram, 0x991060, 8)` | Direct copy/assignment of a value |
| 302 | `0x34ed2c` | **COPY** | `(ram, 0x991068, 8)` | `(ram, 0x991068, 8)` | Direct copy/assignment of a value |
| 303 | `0x34ed2c` | **COPY** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8)` | Direct copy/assignment of a value |
| 304 | `0x34ed2c` | **COPY** | `(ram, 0x952308, 8)` | `(ram, 0x952308, 8)` | Direct copy/assignment of a value |
| 305 | `0x34ed2c` | **COPY** | `(ram, 0x952310, 8)` | `(ram, 0x952310, 8)` | Direct copy/assignment of a value |
| 306 | `0x34ed2c` | **COPY** | `(ram, 0x952318, 8)` | `(ram, 0x952318, 8)` | Direct copy/assignment of a value |
| 307 | `0x34ed2c` | **COPY** | `(ram, 0x952320, 8)` | `(ram, 0x952320, 8)` | Direct copy/assignment of a value |
| 308 | `0x34ed2c` | **COPY** | `(ram, 0x952328, 8)` | `(ram, 0x952328, 8)` | Direct copy/assignment of a value |
| 309 | `0x34ed2c` | **COPY** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1)` | Direct copy/assignment of a value |
| 310 | `0x34ed2c` | **COPY** | `(ram, 0x991018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 311 | `0x34ed2c` | **COPY** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8)` | Direct copy/assignment of a value |
| 312 | `0x34ed2c` | **COPY** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8)` | Direct copy/assignment of a value |
| 313 | `0x34ed2c` | **COPY** | `(ram, 0x991048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 314 | `0x34ed2c` | **COPY** | `(ram, 0x99104c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 315 | `0x34ed2c` | **COPY** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1)` | Direct copy/assignment of a value |
| 316 | `0x34ed2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 802 | 1189 | 387 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 802 | 802 | 0 |
| width | (register, 0x4000, 4) | ? | — | 49 | 1195 | 1146 |
| height | (register, 0x4008, 4) | ? | — | 63 | 1196 | 1133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| width | typedef GLsizei int | 1 |
| height | typedef GLsizei int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 652 | Edges: 651

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34eb68 | — |
| block_1 | BlockNode | B1 | 0x34eba8 | — |
| block_2 | BlockNode | B2 | 0x34ebb4 | — |
| block_3 | BlockNode | B3 | 0x34ebec | — |
| block_4 | BlockNode | B4 | 0x34ebf8 | — |
| block_5 | BlockNode | B5 | 0x34ec78 | — |
| block_6 | BlockNode | B6 | 0x34ec88 | — |
| block_7 | BlockNode | B7 | 0x34ebc4 | — |
| block_8 | BlockNode | B8 | 0x34ebd8 | — |
| block_9 | BlockNode | B9 | 0x34ecfc | — |
| block_10 | BlockNode | B10 | 0x34ed00 | — |
| block_11 | BlockNode | B11 | 0x34ed08 | — |
| block_12 | BlockNode | B12 | 0x34ebdc | — |
| block_13 | BlockNode | B13 | 0x34ebe0 | — |
| block_14 | BlockNode | B14 | 0x34eca8 | — |
| block_15 | BlockNode | B15 | 0x34ecb8 | — |
| block_16 | BlockNode | B16 | 0x34ed14 | — |
| stmt_0 | StmtNode | assignment | 0x34eb68 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34eba0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0x991048, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x34eba4 | 2 |
| expr_5 | ExprNode | None (ram, 0x34ebb4, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34ebac | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0x99104c, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x34ebb0 | 4 |
| expr_9 | ExprNode | None (ram, 0x34ed14, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ebc0 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0x991018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x34ebc0 | 6 |
| expr_13 | ExprNode | None (ram, 0x34ebec, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x34ebc4 | 7 |
| expr_15 | ExprNode | None (ram, 0x32ae60, 8), (ram, 0x991018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34ebc4 | 8 |
| expr_17 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x4d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34ebc4 | 9 |
| expr_19 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x4d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34ebc4 | 10 |
| expr_21 | ExprNode | (ram, 0x991068, 8) (ram, 0x991068, 8), (const, 0x4d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34ebc4 | 11 |
| expr_23 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x4d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34ebc4 | 12 |
| expr_25 | ExprNode | (ram, 0x952308, 8) (ram, 0x952308, 8), (const, 0x4d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34ebc4 | 13 |
| expr_27 | ExprNode | (ram, 0x952310, 8) (ram, 0x952310, 8), (const, 0x4d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34ebc4 | 14 |
| expr_29 | ExprNode | (ram, 0x952318, 8) (ram, 0x952318, 8), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34ebc4 | 15 |
| expr_31 | ExprNode | (ram, 0x952320, 8) (ram, 0x952320, 8), (const, 0x4d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34ebc4 | 16 |
| expr_33 | ExprNode | (ram, 0x952328, 8) (ram, 0x952328, 8), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34ebc4 | 17 |
| expr_35 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34ebc4 | 18 |
| expr_37 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34ebc4 | 19 |
| expr_39 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34ebc4 | 20 |
| expr_41 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34ebc4 | 21 |
| expr_43 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34ebc4 | 22 |
| expr_45 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34ebc4 | 23 |
| expr_47 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34ebd4 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x34ebd4 | 25 |
| expr_51 | ExprNode | None (ram, 0x34ecfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x34ebd8 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x34ebd8 | 27 |
| expr_55 | ExprNode | None (ram, 0x34ecfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x34ebdc | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (ram, 0x991028, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x34ebdc | 29 |
| expr_59 | ExprNode | None (ram, 0x34eca8, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x34ebe0 | 30 |
| expr_61 | ExprNode | None (ram, 0x32ae60, 8), (ram, 0x991028, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34ebe0 | 31 |
| expr_63 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x5a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34ebe0 | 32 |
| expr_65 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x5a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34ebe0 | 33 |
| expr_67 | ExprNode | (ram, 0x991068, 8) (ram, 0x991068, 8), (const, 0x5a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34ebe0 | 34 |
| expr_69 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34ebe0 | 35 |
| expr_71 | ExprNode | (ram, 0x952308, 8) (ram, 0x952308, 8), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34ebe0 | 36 |
| expr_73 | ExprNode | (ram, 0x952310, 8) (ram, 0x952310, 8), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34ebe0 | 37 |
| expr_75 | ExprNode | (ram, 0x952318, 8) (ram, 0x952318, 8), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34ebe0 | 38 |
| expr_77 | ExprNode | (ram, 0x952320, 8) (ram, 0x952320, 8), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34ebe0 | 39 |
| expr_79 | ExprNode | (ram, 0x952328, 8) (ram, 0x952328, 8), (const, 0x5a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34ebe0 | 40 |
| expr_81 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x5a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34ebe0 | 41 |
| expr_83 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34ebe0 | 42 |
| expr_85 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x5a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34ebe0 | 43 |
| expr_87 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x5a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34ebe0 | 44 |
| expr_89 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34ebe0 | 45 |
| expr_91 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x5a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34ebe0 | 46 |
| expr_93 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x5a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34ebe4 | 47 |
| expr_95 | ExprNode | (ram, 0x991028, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x34ebe8 | 48 |
| expr_97 | ExprNode | None (ram, 0x34eca8, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x34ebf4 | 49 |
| expr_99 | ExprNode | (unique, 0x31400, 1) (ram, 0x991058, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x34ebf4 | 50 |
| expr_101 | ExprNode | None (ram, 0x34ec78, 1), (unique, 0x31400, 1) | — | — |
| stmt_102 | StmtNode | call | 0x34ec10 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x32b390, 8), (ram, 0x952310, 8), (ram, 0x952308, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34ec10 | 52 |
| expr_105 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0xcf, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34ec10 | 53 |
| expr_107 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0xcf, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34ec10 | 54 |
| expr_109 | ExprNode | (ram, 0x991068, 8) (ram, 0x991068, 8), (const, 0xcf, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34ec10 | 55 |
| expr_111 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0xcf, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34ec10 | 56 |
| expr_113 | ExprNode | (ram, 0x952308, 8) (ram, 0x952308, 8), (const, 0xcf, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34ec10 | 57 |
| expr_115 | ExprNode | (ram, 0x952310, 8) (ram, 0x952310, 8), (const, 0xcf, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34ec10 | 58 |
| expr_117 | ExprNode | (ram, 0x952318, 8) (ram, 0x952318, 8), (const, 0xcf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34ec10 | 59 |
| expr_119 | ExprNode | (ram, 0x952320, 8) (ram, 0x952320, 8), (const, 0xcf, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34ec10 | 60 |
| expr_121 | ExprNode | (ram, 0x952328, 8) (ram, 0x952328, 8), (const, 0xcf, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34ec10 | 61 |
| expr_123 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0xcf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34ec10 | 62 |
| expr_125 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xcf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34ec10 | 63 |
| expr_127 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0xcf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34ec10 | 64 |
| expr_129 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0xcf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34ec10 | 65 |
| expr_131 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0xcf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34ec10 | 66 |
| expr_133 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0xcf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34ec10 | 67 |
| expr_135 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0xcf, 4) | — | — |
| stmt_136 | StmtNode | call | 0x34ec2c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x32b390, 8), (ram, 0x952318, 8), (ram, 0x952308, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34ec2c | 69 |
| expr_139 | ExprNode | (ram, 0x991058, 8) (register, 0x4000, 8), (const, 0xdb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34ec2c | 70 |
| expr_141 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0xdb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34ec2c | 71 |
| expr_143 | ExprNode | (ram, 0x991068, 8) (ram, 0x991068, 8), (const, 0xdb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34ec2c | 72 |
| expr_145 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0xdb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34ec2c | 73 |
| expr_147 | ExprNode | (ram, 0x952308, 8) (ram, 0x952308, 8), (const, 0xdb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34ec2c | 74 |
| expr_149 | ExprNode | (ram, 0x952310, 8) (ram, 0x952310, 8), (const, 0xdb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34ec2c | 75 |
| expr_151 | ExprNode | (ram, 0x952318, 8) (ram, 0x952318, 8), (const, 0xdb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34ec2c | 76 |
| expr_153 | ExprNode | (ram, 0x952320, 8) (ram, 0x952320, 8), (const, 0xdb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34ec2c | 77 |
| expr_155 | ExprNode | (ram, 0x952328, 8) (ram, 0x952328, 8), (const, 0xdb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34ec2c | 78 |
| expr_157 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0xdb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34ec2c | 79 |
| expr_159 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xdb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34ec2c | 80 |
| expr_161 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0xdb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34ec2c | 81 |
| expr_163 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0xdb, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34ec2c | 82 |
| expr_165 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0xdb, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34ec2c | 83 |
| expr_167 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0xdb, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34ec2c | 84 |
| expr_169 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0xdb, 4) | — | — |
| stmt_170 | StmtNode | call | 0x34ec4c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x32b390, 8), (ram, 0x952320, 8), (ram, 0x952308, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34ec4c | 86 |
| expr_173 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0xe8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34ec4c | 87 |
| expr_175 | ExprNode | (ram, 0x991060, 8) (register, 0x4000, 8), (const, 0xe8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34ec4c | 88 |
| expr_177 | ExprNode | (ram, 0x991068, 8) (ram, 0x991068, 8), (const, 0xe8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34ec4c | 89 |
| expr_179 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0xe8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34ec4c | 90 |
| expr_181 | ExprNode | (ram, 0x952308, 8) (ram, 0x952308, 8), (const, 0xe8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34ec4c | 91 |
| expr_183 | ExprNode | (ram, 0x952310, 8) (ram, 0x952310, 8), (const, 0xe8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34ec4c | 92 |
| expr_185 | ExprNode | (ram, 0x952318, 8) (ram, 0x952318, 8), (const, 0xe8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34ec4c | 93 |
| expr_187 | ExprNode | (ram, 0x952320, 8) (ram, 0x952320, 8), (const, 0xe8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34ec4c | 94 |
| expr_189 | ExprNode | (ram, 0x952328, 8) (ram, 0x952328, 8), (const, 0xe8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34ec4c | 95 |
| expr_191 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0xe8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34ec4c | 96 |
| expr_193 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xe8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34ec4c | 97 |
| expr_195 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0xe8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34ec4c | 98 |
| expr_197 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0xe8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34ec4c | 99 |
| expr_199 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0xe8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34ec4c | 100 |
| expr_201 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0xe8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x34ec4c | 101 |
| expr_203 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0xe8, 4) | — | — |
| stmt_204 | StmtNode | call | 0x34ec6c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x32b390, 8), (ram, 0x952328, 8), (ram, 0x952308, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x34ec6c | 103 |
| expr_207 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0xf5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x34ec6c | 104 |
| expr_209 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0xf5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34ec6c | 105 |
| expr_211 | ExprNode | (ram, 0x991068, 8) (register, 0x4000, 8), (const, 0xf5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x34ec6c | 106 |
| expr_213 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0xf5, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x34ec6c | 107 |
| expr_215 | ExprNode | (ram, 0x952308, 8) (ram, 0x952308, 8), (const, 0xf5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x34ec6c | 108 |
| expr_217 | ExprNode | (ram, 0x952310, 8) (ram, 0x952310, 8), (const, 0xf5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x34ec6c | 109 |
| expr_219 | ExprNode | (ram, 0x952318, 8) (ram, 0x952318, 8), (const, 0xf5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x34ec6c | 110 |
| expr_221 | ExprNode | (ram, 0x952320, 8) (ram, 0x952320, 8), (const, 0xf5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x34ec6c | 111 |
| expr_223 | ExprNode | (ram, 0x952328, 8) (ram, 0x952328, 8), (const, 0xf5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x34ec6c | 112 |
| expr_225 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0xf5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x34ec6c | 113 |
| expr_227 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xf5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x34ec6c | 114 |
| expr_229 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0xf5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x34ec6c | 115 |
| expr_231 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0xf5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x34ec6c | 116 |
| expr_233 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0xf5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x34ec6c | 117 |
| expr_235 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0xf5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x34ec6c | 118 |
| expr_237 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0xf5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x34ec78 | 119 |
| expr_239 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (ram, 0x991058, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x34ec78 | 120 |
| expr_241 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (ram, 0x991060, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x34ec78 | 121 |
| expr_243 | ExprNode | (ram, 0x991068, 8) (ram, 0x991068, 8), (ram, 0x991068, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x34ec78 | 122 |
| expr_245 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x34ec78 | 123 |
| expr_247 | ExprNode | (ram, 0x952308, 8) (ram, 0x952308, 8), (ram, 0x952308, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x34ec78 | 124 |
| expr_249 | ExprNode | (ram, 0x952310, 8) (ram, 0x952310, 8), (ram, 0x952310, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x34ec78 | 125 |
| expr_251 | ExprNode | (ram, 0x952318, 8) (ram, 0x952318, 8), (ram, 0x952318, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x34ec78 | 126 |
| expr_253 | ExprNode | (ram, 0x952320, 8) (ram, 0x952320, 8), (ram, 0x952320, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x34ec78 | 127 |
| expr_255 | ExprNode | (ram, 0x952328, 8) (ram, 0x952328, 8), (ram, 0x952328, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x34ec78 | 128 |
| expr_257 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (ram, 0x991010, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x34ec78 | 129 |
| expr_259 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x34ec78 | 130 |
| expr_261 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (ram, 0x991020, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x34ec78 | 131 |
| expr_263 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (ram, 0x991028, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x34ec78 | 132 |
| expr_265 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (ram, 0x991048, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x34ec78 | 133 |
| expr_267 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (ram, 0x99104c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x34ec78 | 134 |
| expr_269 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (ram, 0x99613c, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x34ec84 | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (ram, 0x99613c, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x34ec84 | 136 |
| expr_273 | ExprNode | None (ram, 0x34eca8, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | call | 0x34ec98 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x32c840, 8), (const, 0x20, 4), (const, 0x20, 4),... | — | — |
| stmt_276 | StmtNode | assignment | 0x34ec98 | 138 |
| expr_277 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x107, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x34ec98 | 139 |
| expr_279 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x107, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x34ec98 | 140 |
| expr_281 | ExprNode | (ram, 0x991068, 8) (ram, 0x991068, 8), (const, 0x107, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x34ec98 | 141 |
| expr_283 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x107, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x34ec98 | 142 |
| expr_285 | ExprNode | (ram, 0x952308, 8) (ram, 0x952308, 8), (const, 0x107, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x34ec98 | 143 |
| expr_287 | ExprNode | (ram, 0x952310, 8) (ram, 0x952310, 8), (const, 0x107, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x34ec98 | 144 |
| expr_289 | ExprNode | (ram, 0x952318, 8) (ram, 0x952318, 8), (const, 0x107, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x34ec98 | 145 |
| expr_291 | ExprNode | (ram, 0x952320, 8) (ram, 0x952320, 8), (const, 0x107, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x34ec98 | 146 |
| expr_293 | ExprNode | (ram, 0x952328, 8) (ram, 0x952328, 8), (const, 0x107, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x34ec98 | 147 |
| expr_295 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x107, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x34ec98 | 148 |
| expr_297 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x107, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x34ec98 | 149 |
| expr_299 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x107, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x34ec98 | 150 |
| expr_301 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x107, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x34ec98 | 151 |
| expr_303 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x107, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34ec98 | 152 |
| expr_305 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x107, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x34ec98 | 153 |
| expr_307 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x107, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34eca8 | 154 |
| expr_309 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x991058, 8)... | — | — |
| stmt_310 | StmtNode | assignment | 0x34eca8 | 155 |
| expr_311 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (ram, 0x991060, 8), (ram, 0x991060, 8)... | — | — |
| stmt_312 | StmtNode | assignment | 0x34eca8 | 156 |
| expr_313 | ExprNode | (ram, 0x991068, 8) (ram, 0x991068, 8), (ram, 0x991068, 8), (ram, 0x991068, 8)... | — | — |
| stmt_314 | StmtNode | assignment | 0x34eca8 | 157 |
| expr_315 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0x991070, 8)... | — | — |
| stmt_316 | StmtNode | assignment | 0x34eca8 | 158 |
| expr_317 | ExprNode | (ram, 0x952308, 8) (ram, 0x952308, 8), (ram, 0x952308, 8), (ram, 0x952308, 8)... | — | — |
| stmt_318 | StmtNode | assignment | 0x34eca8 | 159 |
| expr_319 | ExprNode | (ram, 0x952310, 8) (ram, 0x952310, 8), (ram, 0x952310, 8), (ram, 0x952310, 8)... | — | — |
| stmt_320 | StmtNode | assignment | 0x34eca8 | 160 |
| expr_321 | ExprNode | (ram, 0x952318, 8) (ram, 0x952318, 8), (ram, 0x952318, 8), (ram, 0x952318, 8)... | — | — |
| stmt_322 | StmtNode | assignment | 0x34eca8 | 161 |
| expr_323 | ExprNode | (ram, 0x952320, 8) (ram, 0x952320, 8), (ram, 0x952320, 8), (ram, 0x952320, 8)... | — | — |
| stmt_324 | StmtNode | assignment | 0x34eca8 | 162 |
| expr_325 | ExprNode | (ram, 0x952328, 8) (ram, 0x952328, 8), (ram, 0x952328, 8), (ram, 0x952328, 8)... | — | — |
| stmt_326 | StmtNode | assignment | 0x34eca8 | 163 |
| expr_327 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1)... | — | — |
| stmt_328 | StmtNode | assignment | 0x34eca8 | 164 |
| expr_329 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8)... | — | — |
| stmt_330 | StmtNode | assignment | 0x34eca8 | 165 |
| expr_331 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (ram, 0x991020, 8), (ram, 0x991020, 8)... | — | — |
| stmt_332 | StmtNode | assignment | 0x34eca8 | 166 |
| expr_333 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0x991028, 8)... | — | — |
| stmt_334 | StmtNode | assignment | 0x34eca8 | 167 |
| expr_335 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4)... | — | — |
| stmt_336 | StmtNode | assignment | 0x34eca8 | 168 |
| expr_337 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4)... | — | — |
| stmt_338 | StmtNode | assignment | 0x34eca8 | 169 |
| expr_339 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x99613c, 1)... | — | — |
| stmt_340 | StmtNode | assignment | 0x34ecb4 | 170 |
| expr_341 | ExprNode | (unique, 0x31300, 1) (ram, 0x991010, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x34ecb4 | 171 |
| expr_343 | ExprNode | None (ram, 0x34ed14, 1), (unique, 0x31300, 1) | — | — |
| stmt_344 | StmtNode | call | 0x34ecd0 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x32c840, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_346 | StmtNode | assignment | 0x34ecd0 | 173 |
| expr_347 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x71, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x34ecd0 | 174 |
| expr_349 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x71, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x34ecd0 | 175 |
| expr_351 | ExprNode | (ram, 0x991068, 8) (ram, 0x991068, 8), (const, 0x71, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x34ecd0 | 176 |
| expr_353 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x71, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x34ecd0 | 177 |
| expr_355 | ExprNode | (ram, 0x952308, 8) (ram, 0x952308, 8), (const, 0x71, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x34ecd0 | 178 |
| expr_357 | ExprNode | (ram, 0x952310, 8) (ram, 0x952310, 8), (const, 0x71, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x34ecd0 | 179 |
| expr_359 | ExprNode | (ram, 0x952318, 8) (ram, 0x952318, 8), (const, 0x71, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x34ecd0 | 180 |
| expr_361 | ExprNode | (ram, 0x952320, 8) (ram, 0x952320, 8), (const, 0x71, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x34ecd0 | 181 |
| expr_363 | ExprNode | (ram, 0x952328, 8) (ram, 0x952328, 8), (const, 0x71, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x34ecd0 | 182 |
| expr_365 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x71, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x34ecd0 | 183 |
| expr_367 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x71, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x34ecd0 | 184 |
| expr_369 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x71, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x34ecd0 | 185 |
| expr_371 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x71, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x34ecd0 | 186 |
| expr_373 | ExprNode | (ram, 0x991048, 4) (unique, 0x10000081, 4), (const, 0x71, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x34ecd0 | 187 |
| expr_375 | ExprNode | (ram, 0x99104c, 4) (unique, 0x10000085, 4), (const, 0x71, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x34ecd0 | 188 |
| expr_377 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x71, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x34ecd0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000081, 4) (register, 0x4000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x34ecd0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000085, 4) (register, 0x4008, 4) | — | — |
| stmt_382 | StmtNode | call | 0x34ecdc | 191 |
| expr_383 | ExprNode | None (ram, 0x324f70, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x34ecdc | 192 |
| expr_385 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x76, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x34ecdc | 193 |
| expr_387 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x76, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x34ecdc | 194 |
| expr_389 | ExprNode | (ram, 0x991068, 8) (ram, 0x991068, 8), (const, 0x76, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x34ecdc | 195 |
| expr_391 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x76, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x34ecdc | 196 |
| expr_393 | ExprNode | (ram, 0x952308, 8) (ram, 0x952308, 8), (const, 0x76, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x34ecdc | 197 |
| expr_395 | ExprNode | (ram, 0x952310, 8) (ram, 0x952310, 8), (const, 0x76, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x34ecdc | 198 |
| expr_397 | ExprNode | (ram, 0x952318, 8) (ram, 0x952318, 8), (const, 0x76, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x34ecdc | 199 |
| expr_399 | ExprNode | (ram, 0x952320, 8) (ram, 0x952320, 8), (const, 0x76, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x34ecdc | 200 |
| expr_401 | ExprNode | (ram, 0x952328, 8) (ram, 0x952328, 8), (const, 0x76, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x34ecdc | 201 |
| expr_403 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x76, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x34ecdc | 202 |
| expr_405 | ExprNode | (ram, 0x991018, 8) (register, 0x4000, 8), (const, 0x76, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x34ecdc | 203 |
| expr_407 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x76, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x34ecdc | 204 |
| expr_409 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x76, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x34ecdc | 205 |
| expr_411 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x76, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x34ecdc | 206 |
| expr_413 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x76, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x34ecdc | 207 |
| expr_415 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x76, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x34ecf0 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x34ecf0 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x34ecf0 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x34ecf0 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x34ecf0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x34ecf0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | call | 0x34ecf4 | 214 |
| expr_429 | ExprNode | None (ram, 0x328190, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x0, 4)... | — | — |
| stmt_430 | StmtNode | assignment | 0x34ecf4 | 215 |
| expr_431 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x8a, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x34ecf4 | 216 |
| expr_433 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0x8a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x34ecf4 | 217 |
| expr_435 | ExprNode | (ram, 0x991068, 8) (ram, 0x991068, 8), (const, 0x8a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x34ecf4 | 218 |
| expr_437 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x8a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x34ecf4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x34ecf4 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x34ecf4 | 221 |
| expr_443 | ExprNode | (ram, 0x952308, 8) (ram, 0x952308, 8), (const, 0x8a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x34ecf4 | 222 |
| expr_445 | ExprNode | (ram, 0x952310, 8) (ram, 0x952310, 8), (const, 0x8a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x34ecf4 | 223 |
| expr_447 | ExprNode | (ram, 0x952318, 8) (ram, 0x952318, 8), (const, 0x8a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x34ecf4 | 224 |
| expr_449 | ExprNode | (ram, 0x952320, 8) (ram, 0x952320, 8), (const, 0x8a, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x34ecf4 | 225 |
| expr_451 | ExprNode | (ram, 0x952328, 8) (ram, 0x952328, 8), (const, 0x8a, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x34ecf4 | 226 |
| expr_453 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x8a, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x34ecf4 | 227 |
| expr_455 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x8a, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x34ecf4 | 228 |
| expr_457 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x8a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x34ecf4 | 229 |
| expr_459 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x8a, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x34ecf4 | 230 |
| expr_461 | ExprNode | (ram, 0x991048, 4) (ram, 0x991048, 4), (const, 0x8a, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x34ecf4 | 231 |
| expr_463 | ExprNode | (ram, 0x99104c, 4) (ram, 0x99104c, 4), (const, 0x8a, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x34ecf4 | 232 |
| expr_465 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x8a, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x34ecf8 | 233 |
| expr_467 | ExprNode | None (ram, 0x34ed14, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x34ecfc | 234 |
| expr_469 | ExprNode | (unique, 0x31600, 1) (ram, 0x991028, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | branch | 0x34ecfc | 235 |
| expr_471 | ExprNode | None (ram, 0x34ed08, 1), (unique, 0x31600, 1) | — | — |
| stmt_472 | StmtNode | call | 0x34ed00 | 236 |
| expr_473 | ExprNode | None (ram, 0x32ae60, 8), (ram, 0x991028, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x34ed00 | 237 |
| expr_475 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0xb2, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x34ed00 | 238 |
| expr_477 | ExprNode | (ram, 0x991060, 8) (ram, 0x991060, 8), (const, 0xb2, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x34ed00 | 239 |
| expr_479 | ExprNode | (ram, 0x991068, 8) (ram, 0x991068, 8), (const, 0xb2, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x34ed00 | 240 |
| expr_481 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0xb2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34eb68 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x34eba0 | (register, 0x108, 1) = int_notequal((ram, 0x991048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0x991048, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x34eba4 | if ((register, 0x108, 1)) goto (ram, 0x34ebb4, 1) |  | (ram, 0x34ebb4, 1), (register, 0x108, 1) | inferred |
| 3 | 0x34ebac | (register, 0x108, 1) = int_notequal((ram, 0x99104c, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (ram, 0x99104c, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x34ebb0 | if ((register, 0x108, 1)) goto (ram, 0x34ed14, 1) |  | (ram, 0x34ed14, 1), (register, 0x108, 1) | inferred |
| 5 | 0x34ebc0 | (unique, 0x31600, 1) = int_equal((ram, 0x991018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x34ebc0 | if ((unique, 0x31600, 1)) goto (ram, 0x34ebec, 1) |  | (ram, 0x34ebec, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x34ebc4 | (ram, 0x32ae60, 8)((ram, 0x991018, 8)) |  | (ram, 0x32ae60, 8), (ram, 0x991018, 8) | inferred |
| 8 | 0x34ebc4 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x4d, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x4d, 4) | inferred |
| 9 | 0x34ebc4 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x4d, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x4d, 4) | inferred |
| 10 | 0x34ebc4 | (ram, 0x991068, 8) = indirect((ram, 0x991068, 8), (const, 0x4d, 4)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (const, 0x4d, 4) | inferred |
| 11 | 0x34ebc4 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x4d, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x4d, 4) | inferred |
| 12 | 0x34ebc4 | (ram, 0x952308, 8) = indirect((ram, 0x952308, 8), (const, 0x4d, 4)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (const, 0x4d, 4) | inferred |
| 13 | 0x34ebc4 | (ram, 0x952310, 8) = indirect((ram, 0x952310, 8), (const, 0x4d, 4)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (const, 0x4d, 4) | inferred |
| 14 | 0x34ebc4 | (ram, 0x952318, 8) = indirect((ram, 0x952318, 8), (const, 0x4d, 4)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (const, 0x4d, 4) | inferred |
| 15 | 0x34ebc4 | (ram, 0x952320, 8) = indirect((ram, 0x952320, 8), (const, 0x4d, 4)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (const, 0x4d, 4) | inferred |
| 16 | 0x34ebc4 | (ram, 0x952328, 8) = indirect((ram, 0x952328, 8), (const, 0x4d, 4)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (const, 0x4d, 4) | inferred |
| 17 | 0x34ebc4 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x4d, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x4d, 4) | inferred |
| 18 | 0x34ebc4 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x4d, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x4d, 4) | inferred |
| 19 | 0x34ebc4 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x4d, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x4d, 4) | inferred |
| 20 | 0x34ebc4 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x4d, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x4d, 4) | inferred |
| 21 | 0x34ebc4 | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x4d, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x4d, 4) | inferred |
| 22 | 0x34ebc4 | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x4d, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x4d, 4) | inferred |
| 23 | 0x34ebc4 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x4d, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x4d, 4) | inferred |
| 24 | 0x34ebd4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x34ebd4 | if ((unique, 0x31500, 1)) goto (ram, 0x34ecfc, 1) |  | (ram, 0x34ecfc, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x34ebd8 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 27 | 0x34ebd8 | if ((unique, 0x31500, 1)) goto (ram, 0x34ecfc, 1) |  | (ram, 0x34ecfc, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x34ebdc | (unique, 0x31600, 1) = int_notequal((ram, 0x991028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991028, 8), (const, 0x0, 8) | inferred |
| 29 | 0x34ebdc | if ((unique, 0x31600, 1)) goto (ram, 0x34eca8, 1) |  | (ram, 0x34eca8, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x34ebe0 | (ram, 0x32ae60, 8)((ram, 0x991028, 8)) |  | (ram, 0x32ae60, 8), (ram, 0x991028, 8) | inferred |
| 31 | 0x34ebe0 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x5a, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x5a, 4) | inferred |
| 32 | 0x34ebe0 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x5a, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x5a, 4) | inferred |
| 33 | 0x34ebe0 | (ram, 0x991068, 8) = indirect((ram, 0x991068, 8), (const, 0x5a, 4)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (const, 0x5a, 4) | inferred |
| 34 | 0x34ebe0 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x5a, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x5a, 4) | inferred |
| 35 | 0x34ebe0 | (ram, 0x952308, 8) = indirect((ram, 0x952308, 8), (const, 0x5a, 4)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (const, 0x5a, 4) | inferred |
| 36 | 0x34ebe0 | (ram, 0x952310, 8) = indirect((ram, 0x952310, 8), (const, 0x5a, 4)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (const, 0x5a, 4) | inferred |
| 37 | 0x34ebe0 | (ram, 0x952318, 8) = indirect((ram, 0x952318, 8), (const, 0x5a, 4)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (const, 0x5a, 4) | inferred |
| 38 | 0x34ebe0 | (ram, 0x952320, 8) = indirect((ram, 0x952320, 8), (const, 0x5a, 4)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (const, 0x5a, 4) | inferred |
| 39 | 0x34ebe0 | (ram, 0x952328, 8) = indirect((ram, 0x952328, 8), (const, 0x5a, 4)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (const, 0x5a, 4) | inferred |
| 40 | 0x34ebe0 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x5a, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x5a, 4) | inferred |
| 41 | 0x34ebe0 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x5a, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x5a, 4) | inferred |
| 42 | 0x34ebe0 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x5a, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x5a, 4) | inferred |
| 43 | 0x34ebe0 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x5a, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x5a, 4) | inferred |
| 44 | 0x34ebe0 | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x5a, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x5a, 4) | inferred |
| 45 | 0x34ebe0 | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x5a, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x5a, 4) | inferred |
| 46 | 0x34ebe0 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x5a, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x5a, 4) | inferred |
| 47 | 0x34ebe4 | (ram, 0x991028, 8) = copy((const, 0x0, 8)) | (ram, 0x991028, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x34ebe8 | branch((ram, 0x34eca8, 1)) |  | (ram, 0x34eca8, 1) | inferred |
| 49 | 0x34ebf4 | (unique, 0x31400, 1) = int_equal((ram, 0x991058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x991058, 8), (const, 0x0, 8) | inferred |
| 50 | 0x34ebf4 | if ((unique, 0x31400, 1)) goto (ram, 0x34ec78, 1) |  | (ram, 0x34ec78, 1), (unique, 0x31400, 1) | inferred |
| 51 | 0x34ec10 | (register, 0x4000, 8) = (ram, 0x32b390, 8)((ram, 0x952310, 8), (ram, 0x952308, 8)) | (register, 0x4000, 8) | (ram, 0x32b390, 8), (ram, 0x952310, 8), (ram, 0x952308, 8) | inferred |
| 52 | 0x34ec10 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xcf, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xcf, 4) | inferred |
| 53 | 0x34ec10 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0xcf, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0xcf, 4) | inferred |
| 54 | 0x34ec10 | (ram, 0x991068, 8) = indirect((ram, 0x991068, 8), (const, 0xcf, 4)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (const, 0xcf, 4) | inferred |
| 55 | 0x34ec10 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0xcf, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0xcf, 4) | inferred |
| 56 | 0x34ec10 | (ram, 0x952308, 8) = indirect((ram, 0x952308, 8), (const, 0xcf, 4)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (const, 0xcf, 4) | inferred |
| 57 | 0x34ec10 | (ram, 0x952310, 8) = indirect((ram, 0x952310, 8), (const, 0xcf, 4)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (const, 0xcf, 4) | inferred |
| 58 | 0x34ec10 | (ram, 0x952318, 8) = indirect((ram, 0x952318, 8), (const, 0xcf, 4)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (const, 0xcf, 4) | inferred |
| 59 | 0x34ec10 | (ram, 0x952320, 8) = indirect((ram, 0x952320, 8), (const, 0xcf, 4)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (const, 0xcf, 4) | inferred |
| 60 | 0x34ec10 | (ram, 0x952328, 8) = indirect((ram, 0x952328, 8), (const, 0xcf, 4)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (const, 0xcf, 4) | inferred |
| 61 | 0x34ec10 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xcf, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xcf, 4) | inferred |
| 62 | 0x34ec10 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xcf, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xcf, 4) | inferred |
| 63 | 0x34ec10 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0xcf, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0xcf, 4) | inferred |
| 64 | 0x34ec10 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0xcf, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0xcf, 4) | inferred |
| 65 | 0x34ec10 | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0xcf, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0xcf, 4) | inferred |
| 66 | 0x34ec10 | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0xcf, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0xcf, 4) | inferred |
| 67 | 0x34ec10 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xcf, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xcf, 4) | inferred |
| 68 | 0x34ec2c | (register, 0x4000, 8) = (ram, 0x32b390, 8)((ram, 0x952318, 8), (ram, 0x952308, 8)) | (register, 0x4000, 8) | (ram, 0x32b390, 8), (ram, 0x952318, 8), (ram, 0x952308, 8) | inferred |
| 69 | 0x34ec2c | (ram, 0x991058, 8) = indirect((register, 0x4000, 8), (const, 0xdb, 4)) | (ram, 0x991058, 8) | (register, 0x4000, 8), (const, 0xdb, 4) | inferred |
| 70 | 0x34ec2c | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0xdb, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0xdb, 4) | inferred |
| 71 | 0x34ec2c | (ram, 0x991068, 8) = indirect((ram, 0x991068, 8), (const, 0xdb, 4)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (const, 0xdb, 4) | inferred |
| 72 | 0x34ec2c | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0xdb, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0xdb, 4) | inferred |
| 73 | 0x34ec2c | (ram, 0x952308, 8) = indirect((ram, 0x952308, 8), (const, 0xdb, 4)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (const, 0xdb, 4) | inferred |
| 74 | 0x34ec2c | (ram, 0x952310, 8) = indirect((ram, 0x952310, 8), (const, 0xdb, 4)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (const, 0xdb, 4) | inferred |
| 75 | 0x34ec2c | (ram, 0x952318, 8) = indirect((ram, 0x952318, 8), (const, 0xdb, 4)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (const, 0xdb, 4) | inferred |
| 76 | 0x34ec2c | (ram, 0x952320, 8) = indirect((ram, 0x952320, 8), (const, 0xdb, 4)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (const, 0xdb, 4) | inferred |
| 77 | 0x34ec2c | (ram, 0x952328, 8) = indirect((ram, 0x952328, 8), (const, 0xdb, 4)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (const, 0xdb, 4) | inferred |
| 78 | 0x34ec2c | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xdb, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xdb, 4) | inferred |
| 79 | 0x34ec2c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xdb, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xdb, 4) | inferred |
| 80 | 0x34ec2c | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0xdb, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0xdb, 4) | inferred |
| 81 | 0x34ec2c | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0xdb, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0xdb, 4) | inferred |
| 82 | 0x34ec2c | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0xdb, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0xdb, 4) | inferred |
| 83 | 0x34ec2c | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0xdb, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0xdb, 4) | inferred |
| 84 | 0x34ec2c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xdb, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xdb, 4) | inferred |
| 85 | 0x34ec4c | (register, 0x4000, 8) = (ram, 0x32b390, 8)((ram, 0x952320, 8), (ram, 0x952308, 8)) | (register, 0x4000, 8) | (ram, 0x32b390, 8), (ram, 0x952320, 8), (ram, 0x952308, 8) | inferred |
| 86 | 0x34ec4c | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xe8, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xe8, 4) | inferred |
| 87 | 0x34ec4c | (ram, 0x991060, 8) = indirect((register, 0x4000, 8), (const, 0xe8, 4)) | (ram, 0x991060, 8) | (register, 0x4000, 8), (const, 0xe8, 4) | inferred |
| 88 | 0x34ec4c | (ram, 0x991068, 8) = indirect((ram, 0x991068, 8), (const, 0xe8, 4)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (const, 0xe8, 4) | inferred |
| 89 | 0x34ec4c | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0xe8, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0xe8, 4) | inferred |
| 90 | 0x34ec4c | (ram, 0x952308, 8) = indirect((ram, 0x952308, 8), (const, 0xe8, 4)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (const, 0xe8, 4) | inferred |
| 91 | 0x34ec4c | (ram, 0x952310, 8) = indirect((ram, 0x952310, 8), (const, 0xe8, 4)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (const, 0xe8, 4) | inferred |
| 92 | 0x34ec4c | (ram, 0x952318, 8) = indirect((ram, 0x952318, 8), (const, 0xe8, 4)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (const, 0xe8, 4) | inferred |
| 93 | 0x34ec4c | (ram, 0x952320, 8) = indirect((ram, 0x952320, 8), (const, 0xe8, 4)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (const, 0xe8, 4) | inferred |
| 94 | 0x34ec4c | (ram, 0x952328, 8) = indirect((ram, 0x952328, 8), (const, 0xe8, 4)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (const, 0xe8, 4) | inferred |
| 95 | 0x34ec4c | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xe8, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xe8, 4) | inferred |
| 96 | 0x34ec4c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xe8, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xe8, 4) | inferred |
| 97 | 0x34ec4c | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0xe8, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0xe8, 4) | inferred |
| 98 | 0x34ec4c | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0xe8, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0xe8, 4) | inferred |
| 99 | 0x34ec4c | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0xe8, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0xe8, 4) | inferred |
| 100 | 0x34ec4c | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0xe8, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0xe8, 4) | inferred |
| 101 | 0x34ec4c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xe8, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xe8, 4) | inferred |
| 102 | 0x34ec6c | (register, 0x4000, 8) = (ram, 0x32b390, 8)((ram, 0x952328, 8), (ram, 0x952308, 8)) | (register, 0x4000, 8) | (ram, 0x32b390, 8), (ram, 0x952328, 8), (ram, 0x952308, 8) | inferred |
| 103 | 0x34ec6c | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xf5, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xf5, 4) | inferred |
| 104 | 0x34ec6c | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0xf5, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0xf5, 4) | inferred |
| 105 | 0x34ec6c | (ram, 0x991068, 8) = indirect((register, 0x4000, 8), (const, 0xf5, 4)) | (ram, 0x991068, 8) | (register, 0x4000, 8), (const, 0xf5, 4) | inferred |
| 106 | 0x34ec6c | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0xf5, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0xf5, 4) | inferred |
| 107 | 0x34ec6c | (ram, 0x952308, 8) = indirect((ram, 0x952308, 8), (const, 0xf5, 4)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (const, 0xf5, 4) | inferred |
| 108 | 0x34ec6c | (ram, 0x952310, 8) = indirect((ram, 0x952310, 8), (const, 0xf5, 4)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (const, 0xf5, 4) | inferred |
| 109 | 0x34ec6c | (ram, 0x952318, 8) = indirect((ram, 0x952318, 8), (const, 0xf5, 4)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (const, 0xf5, 4) | inferred |
| 110 | 0x34ec6c | (ram, 0x952320, 8) = indirect((ram, 0x952320, 8), (const, 0xf5, 4)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (const, 0xf5, 4) | inferred |
| 111 | 0x34ec6c | (ram, 0x952328, 8) = indirect((ram, 0x952328, 8), (const, 0xf5, 4)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (const, 0xf5, 4) | inferred |
| 112 | 0x34ec6c | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xf5, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xf5, 4) | inferred |
| 113 | 0x34ec6c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xf5, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xf5, 4) | inferred |
| 114 | 0x34ec6c | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0xf5, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0xf5, 4) | inferred |
| 115 | 0x34ec6c | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0xf5, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0xf5, 4) | inferred |
| 116 | 0x34ec6c | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0xf5, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0xf5, 4) | inferred |
| 117 | 0x34ec6c | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0xf5, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0xf5, 4) | inferred |
| 118 | 0x34ec6c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xf5, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xf5, 4) | inferred |
| 119 | 0x34ec78 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 120 | 0x34ec78 | (ram, 0x991060, 8) = phi((ram, 0x991060, 8), (ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (ram, 0x991060, 8) | inferred |
| 121 | 0x34ec78 | (ram, 0x991068, 8) = phi((ram, 0x991068, 8), (ram, 0x991068, 8)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (ram, 0x991068, 8) | inferred |
| 122 | 0x34ec78 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (register, 0x4000, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x34ec78 | (ram, 0x952308, 8) = phi((ram, 0x952308, 8), (ram, 0x952308, 8)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (ram, 0x952308, 8) | inferred |
| 124 | 0x34ec78 | (ram, 0x952310, 8) = phi((ram, 0x952310, 8), (ram, 0x952310, 8)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (ram, 0x952310, 8) | inferred |
| 125 | 0x34ec78 | (ram, 0x952318, 8) = phi((ram, 0x952318, 8), (ram, 0x952318, 8)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (ram, 0x952318, 8) | inferred |
| 126 | 0x34ec78 | (ram, 0x952320, 8) = phi((ram, 0x952320, 8), (ram, 0x952320, 8)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (ram, 0x952320, 8) | inferred |
| 127 | 0x34ec78 | (ram, 0x952328, 8) = phi((ram, 0x952328, 8), (ram, 0x952328, 8)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (ram, 0x952328, 8) | inferred |
| 128 | 0x34ec78 | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 129 | 0x34ec78 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 130 | 0x34ec78 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 131 | 0x34ec78 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 132 | 0x34ec78 | (ram, 0x991048, 4) = phi((ram, 0x991048, 4), (ram, 0x991048, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (ram, 0x991048, 4) | inferred |
| 133 | 0x34ec78 | (ram, 0x99104c, 4) = phi((ram, 0x99104c, 4), (ram, 0x99104c, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (ram, 0x99104c, 4) | inferred |
| 134 | 0x34ec78 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 135 | 0x34ec84 | (unique, 0x31500, 1) = int_notequal((ram, 0x99613c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x99613c, 1), (const, 0x0, 1) | inferred |
| 136 | 0x34ec84 | if ((unique, 0x31500, 1)) goto (ram, 0x34eca8, 1) |  | (ram, 0x34eca8, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x34ec98 | (register, 0x4000, 8) = (ram, 0x32c840, 8)((const, 0x20, 4), (const, 0x20, 4), (const, 0x1, 4), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32c840, 8), (const, 0x20, 4), (const, 0x20, 4), (const, 0x1... | inferred |
| 138 | 0x34ec98 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x107, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x107, 4) | inferred |
| 139 | 0x34ec98 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x107, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x107, 4) | inferred |
| 140 | 0x34ec98 | (ram, 0x991068, 8) = indirect((ram, 0x991068, 8), (const, 0x107, 4)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (const, 0x107, 4) | inferred |
| 141 | 0x34ec98 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x107, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x107, 4) | inferred |
| 142 | 0x34ec98 | (ram, 0x952308, 8) = indirect((ram, 0x952308, 8), (const, 0x107, 4)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (const, 0x107, 4) | inferred |
| 143 | 0x34ec98 | (ram, 0x952310, 8) = indirect((ram, 0x952310, 8), (const, 0x107, 4)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (const, 0x107, 4) | inferred |
| 144 | 0x34ec98 | (ram, 0x952318, 8) = indirect((ram, 0x952318, 8), (const, 0x107, 4)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (const, 0x107, 4) | inferred |
| 145 | 0x34ec98 | (ram, 0x952320, 8) = indirect((ram, 0x952320, 8), (const, 0x107, 4)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (const, 0x107, 4) | inferred |
| 146 | 0x34ec98 | (ram, 0x952328, 8) = indirect((ram, 0x952328, 8), (const, 0x107, 4)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (const, 0x107, 4) | inferred |
| 147 | 0x34ec98 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x107, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x107, 4) | inferred |
| 148 | 0x34ec98 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x107, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x107, 4) | inferred |
| 149 | 0x34ec98 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x107, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x107, 4) | inferred |
| 150 | 0x34ec98 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x107, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x107, 4) | inferred |
| 151 | 0x34ec98 | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x107, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x107, 4) | inferred |
| 152 | 0x34ec98 | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x107, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x107, 4) | inferred |
| 153 | 0x34ec98 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x107, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x107, 4) | inferred |
| 154 | 0x34eca8 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0... | inferred |
| 155 | 0x34eca8 | (ram, 0x991060, 8) = phi((ram, 0x991060, 8), (ram, 0x991060, 8), (ram, 0x991060, 8), (ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (ram, 0x991060, 8), (ram, 0x991060, 8), (ram, 0... | inferred |
| 156 | 0x34eca8 | (ram, 0x991068, 8) = phi((ram, 0x991068, 8), (ram, 0x991068, 8), (ram, 0x991068, 8), (ram, 0x991068, 8)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (ram, 0x991068, 8), (ram, 0x991068, 8), (ram, 0... | inferred |
| 157 | 0x34eca8 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0... | inferred |
| 158 | 0x34eca8 | (ram, 0x952308, 8) = phi((ram, 0x952308, 8), (ram, 0x952308, 8), (ram, 0x952308, 8), (ram, 0x952308, 8)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (ram, 0x952308, 8), (ram, 0x952308, 8), (ram, 0... | inferred |
| 159 | 0x34eca8 | (ram, 0x952310, 8) = phi((ram, 0x952310, 8), (ram, 0x952310, 8), (ram, 0x952310, 8), (ram, 0x952310, 8)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (ram, 0x952310, 8), (ram, 0x952310, 8), (ram, 0... | inferred |
| 160 | 0x34eca8 | (ram, 0x952318, 8) = phi((ram, 0x952318, 8), (ram, 0x952318, 8), (ram, 0x952318, 8), (ram, 0x952318, 8)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (ram, 0x952318, 8), (ram, 0x952318, 8), (ram, 0... | inferred |
| 161 | 0x34eca8 | (ram, 0x952320, 8) = phi((ram, 0x952320, 8), (ram, 0x952320, 8), (ram, 0x952320, 8), (ram, 0x952320, 8)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (ram, 0x952320, 8), (ram, 0x952320, 8), (ram, 0... | inferred |
| 162 | 0x34eca8 | (ram, 0x952328, 8) = phi((ram, 0x952328, 8), (ram, 0x952328, 8), (ram, 0x952328, 8), (ram, 0x952328, 8)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (ram, 0x952328, 8), (ram, 0x952328, 8), (ram, 0... | inferred |
| 163 | 0x34eca8 | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0... | inferred |
| 164 | 0x34eca8 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0... | inferred |
| 165 | 0x34eca8 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8), (ram, 0x991020, 8), (register, 0x4000, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8), (ram, 0x991020, 8), (regist... | inferred |
| 166 | 0x34eca8 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0... | inferred |
| 167 | 0x34eca8 | (ram, 0x991048, 4) = phi((ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0... | inferred |
| 168 | 0x34eca8 | (ram, 0x99104c, 4) = phi((ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0... | inferred |
| 169 | 0x34eca8 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0... | inferred |
| 170 | 0x34ecb4 | (unique, 0x31300, 1) = int_equal((ram, 0x991010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x991010, 1), (const, 0x0, 1) | inferred |
| 171 | 0x34ecb4 | if ((unique, 0x31300, 1)) goto (ram, 0x34ed14, 1) |  | (ram, 0x34ed14, 1), (unique, 0x31300, 1) | inferred |
| 172 | 0x34ecd0 | (register, 0x4000, 8) = (ram, 0x32c840, 8)((register, 0x4000, 4), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x32c840, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 173 | 0x34ecd0 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x71, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x71, 4) | inferred |
| 174 | 0x34ecd0 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x71, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x71, 4) | inferred |
| 175 | 0x34ecd0 | (ram, 0x991068, 8) = indirect((ram, 0x991068, 8), (const, 0x71, 4)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (const, 0x71, 4) | inferred |
| 176 | 0x34ecd0 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x71, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x71, 4) | inferred |
| 177 | 0x34ecd0 | (ram, 0x952308, 8) = indirect((ram, 0x952308, 8), (const, 0x71, 4)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (const, 0x71, 4) | inferred |
| 178 | 0x34ecd0 | (ram, 0x952310, 8) = indirect((ram, 0x952310, 8), (const, 0x71, 4)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (const, 0x71, 4) | inferred |
| 179 | 0x34ecd0 | (ram, 0x952318, 8) = indirect((ram, 0x952318, 8), (const, 0x71, 4)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (const, 0x71, 4) | inferred |
| 180 | 0x34ecd0 | (ram, 0x952320, 8) = indirect((ram, 0x952320, 8), (const, 0x71, 4)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (const, 0x71, 4) | inferred |
| 181 | 0x34ecd0 | (ram, 0x952328, 8) = indirect((ram, 0x952328, 8), (const, 0x71, 4)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (const, 0x71, 4) | inferred |
| 182 | 0x34ecd0 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x71, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x71, 4) | inferred |
| 183 | 0x34ecd0 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x71, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x71, 4) | inferred |
| 184 | 0x34ecd0 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x71, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x71, 4) | inferred |
| 185 | 0x34ecd0 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x71, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x71, 4) | inferred |
| 186 | 0x34ecd0 | (ram, 0x991048, 4) = indirect((unique, 0x10000081, 4), (const, 0x71, 4)) | (ram, 0x991048, 4) | (unique, 0x10000081, 4), (const, 0x71, 4) | inferred |
| 187 | 0x34ecd0 | (ram, 0x99104c, 4) = indirect((unique, 0x10000085, 4), (const, 0x71, 4)) | (ram, 0x99104c, 4) | (unique, 0x10000085, 4), (const, 0x71, 4) | inferred |
| 188 | 0x34ecd0 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x71, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x71, 4) | inferred |
| 189 | 0x34ecd0 | (unique, 0x10000081, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000081, 4) | (register, 0x4000, 4) | inferred |
| 190 | 0x34ecd0 | (unique, 0x10000085, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000085, 4) | (register, 0x4008, 4) | inferred |
| 191 | 0x34ecdc | (ram, 0x324f70, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x324f70, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 192 | 0x34ecdc | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x76, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x76, 4) | inferred |
| 193 | 0x34ecdc | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x76, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x76, 4) | inferred |
| 194 | 0x34ecdc | (ram, 0x991068, 8) = indirect((ram, 0x991068, 8), (const, 0x76, 4)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (const, 0x76, 4) | inferred |
| 195 | 0x34ecdc | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x76, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x76, 4) | inferred |
| 196 | 0x34ecdc | (ram, 0x952308, 8) = indirect((ram, 0x952308, 8), (const, 0x76, 4)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (const, 0x76, 4) | inferred |
| 197 | 0x34ecdc | (ram, 0x952310, 8) = indirect((ram, 0x952310, 8), (const, 0x76, 4)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (const, 0x76, 4) | inferred |
| 198 | 0x34ecdc | (ram, 0x952318, 8) = indirect((ram, 0x952318, 8), (const, 0x76, 4)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (const, 0x76, 4) | inferred |
| 199 | 0x34ecdc | (ram, 0x952320, 8) = indirect((ram, 0x952320, 8), (const, 0x76, 4)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (const, 0x76, 4) | inferred |
| 200 | 0x34ecdc | (ram, 0x952328, 8) = indirect((ram, 0x952328, 8), (const, 0x76, 4)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (const, 0x76, 4) | inferred |
| 201 | 0x34ecdc | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x76, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x76, 4) | inferred |
| 202 | 0x34ecdc | (ram, 0x991018, 8) = indirect((register, 0x4000, 8), (const, 0x76, 4)) | (ram, 0x991018, 8) | (register, 0x4000, 8), (const, 0x76, 4) | inferred |
| 203 | 0x34ecdc | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x76, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x76, 4) | inferred |
| 204 | 0x34ecdc | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x76, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x76, 4) | inferred |
| 205 | 0x34ecdc | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x76, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x76, 4) | inferred |
| 206 | 0x34ecdc | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x76, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x76, 4) | inferred |
| 207 | 0x34ecdc | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x76, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x76, 4) | inferred |
| 208 | 0x34ecf0 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 209 | 0x34ecf0 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 210 | 0x34ecf0 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 211 | 0x34ecf0 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 212 | 0x34ecf0 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x34ecf0 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x34ecf4 | (ram, 0x328190, 8)((const, 0x1, 4), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x328190, 8), (const, 0x1, 4), (register, 0x8, 8), (const, 0x... | inferred |
| 215 | 0x34ecf4 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x8a, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x8a, 4) | inferred |
| 216 | 0x34ecf4 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0x8a, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0x8a, 4) | inferred |
| 217 | 0x34ecf4 | (ram, 0x991068, 8) = indirect((ram, 0x991068, 8), (const, 0x8a, 4)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (const, 0x8a, 4) | inferred |
| 218 | 0x34ecf4 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x8a, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x8a, 4) | inferred |
| 219 | 0x34ecf4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8a, 4) | inferred |
| 220 | 0x34ecf4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4) | inferred |
| 221 | 0x34ecf4 | (ram, 0x952308, 8) = indirect((ram, 0x952308, 8), (const, 0x8a, 4)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (const, 0x8a, 4) | inferred |
| 222 | 0x34ecf4 | (ram, 0x952310, 8) = indirect((ram, 0x952310, 8), (const, 0x8a, 4)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (const, 0x8a, 4) | inferred |
| 223 | 0x34ecf4 | (ram, 0x952318, 8) = indirect((ram, 0x952318, 8), (const, 0x8a, 4)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (const, 0x8a, 4) | inferred |
| 224 | 0x34ecf4 | (ram, 0x952320, 8) = indirect((ram, 0x952320, 8), (const, 0x8a, 4)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (const, 0x8a, 4) | inferred |
| 225 | 0x34ecf4 | (ram, 0x952328, 8) = indirect((ram, 0x952328, 8), (const, 0x8a, 4)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (const, 0x8a, 4) | inferred |
| 226 | 0x34ecf4 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x8a, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x8a, 4) | inferred |
| 227 | 0x34ecf4 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x8a, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x8a, 4) | inferred |
| 228 | 0x34ecf4 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x8a, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x8a, 4) | inferred |
| 229 | 0x34ecf4 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x8a, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x8a, 4) | inferred |
| 230 | 0x34ecf4 | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0x8a, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0x8a, 4) | inferred |
| 231 | 0x34ecf4 | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0x8a, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0x8a, 4) | inferred |
| 232 | 0x34ecf4 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x8a, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x8a, 4) | inferred |
| 233 | 0x34ecf8 | branch((ram, 0x34ed14, 1)) |  | (ram, 0x34ed14, 1) | inferred |
| 234 | 0x34ecfc | (unique, 0x31600, 1) = int_notequal((ram, 0x991028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991028, 8), (const, 0x0, 8) | inferred |
| 235 | 0x34ecfc | if ((unique, 0x31600, 1)) goto (ram, 0x34ed08, 1) |  | (ram, 0x34ed08, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x34ed00 | (ram, 0x32ae60, 8)((ram, 0x991028, 8)) |  | (ram, 0x32ae60, 8), (ram, 0x991028, 8) | inferred |
| 237 | 0x34ed00 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xb2, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xb2, 4) | inferred |
| 238 | 0x34ed00 | (ram, 0x991060, 8) = indirect((ram, 0x991060, 8), (const, 0xb2, 4)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (const, 0xb2, 4) | inferred |
| 239 | 0x34ed00 | (ram, 0x991068, 8) = indirect((ram, 0x991068, 8), (const, 0xb2, 4)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (const, 0xb2, 4) | inferred |
| 240 | 0x34ed00 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0xb2, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0xb2, 4) | inferred |
| 241 | 0x34ed00 | (ram, 0x952308, 8) = indirect((ram, 0x952308, 8), (const, 0xb2, 4)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (const, 0xb2, 4) | inferred |
| 242 | 0x34ed00 | (ram, 0x952310, 8) = indirect((ram, 0x952310, 8), (const, 0xb2, 4)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (const, 0xb2, 4) | inferred |
| 243 | 0x34ed00 | (ram, 0x952318, 8) = indirect((ram, 0x952318, 8), (const, 0xb2, 4)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (const, 0xb2, 4) | inferred |
| 244 | 0x34ed00 | (ram, 0x952320, 8) = indirect((ram, 0x952320, 8), (const, 0xb2, 4)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (const, 0xb2, 4) | inferred |
| 245 | 0x34ed00 | (ram, 0x952328, 8) = indirect((ram, 0x952328, 8), (const, 0xb2, 4)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (const, 0xb2, 4) | inferred |
| 246 | 0x34ed00 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xb2, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xb2, 4) | inferred |
| 247 | 0x34ed00 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xb2, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xb2, 4) | inferred |
| 248 | 0x34ed00 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0xb2, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0xb2, 4) | inferred |
| 249 | 0x34ed00 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0xb2, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0xb2, 4) | inferred |
| 250 | 0x34ed00 | (ram, 0x991048, 4) = indirect((ram, 0x991048, 4), (const, 0xb2, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (const, 0xb2, 4) | inferred |
| 251 | 0x34ed00 | (ram, 0x99104c, 4) = indirect((ram, 0x99104c, 4), (const, 0xb2, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (const, 0xb2, 4) | inferred |
| 252 | 0x34ed00 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xb2, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xb2, 4) | inferred |
| 253 | 0x34ed04 | (ram, 0x991028, 8) = copy((const, 0x0, 8)) | (ram, 0x991028, 8) | (const, 0x0, 8) | inferred |
| 254 | 0x34ed08 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 255 | 0x34ed08 | (ram, 0x991060, 8) = phi((ram, 0x991060, 8), (ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (ram, 0x991060, 8) | inferred |
| 256 | 0x34ed08 | (ram, 0x991068, 8) = phi((ram, 0x991068, 8), (ram, 0x991068, 8)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (ram, 0x991068, 8) | inferred |
| 257 | 0x34ed08 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 258 | 0x34ed08 | (ram, 0x952308, 8) = phi((ram, 0x952308, 8), (ram, 0x952308, 8)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (ram, 0x952308, 8) | inferred |
| 259 | 0x34ed08 | (ram, 0x952310, 8) = phi((ram, 0x952310, 8), (ram, 0x952310, 8)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (ram, 0x952310, 8) | inferred |
| 260 | 0x34ed08 | (ram, 0x952318, 8) = phi((ram, 0x952318, 8), (ram, 0x952318, 8)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (ram, 0x952318, 8) | inferred |
| 261 | 0x34ed08 | (ram, 0x952320, 8) = phi((ram, 0x952320, 8), (ram, 0x952320, 8)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (ram, 0x952320, 8) | inferred |
| 262 | 0x34ed08 | (ram, 0x952328, 8) = phi((ram, 0x952328, 8), (ram, 0x952328, 8)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (ram, 0x952328, 8) | inferred |
| 263 | 0x34ed08 | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 264 | 0x34ed08 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 265 | 0x34ed08 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 266 | 0x34ed08 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 267 | 0x34ed14 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 268 | 0x34ed14 | (ram, 0x991060, 8) = phi((ram, 0x991060, 8), (ram, 0x991060, 8), (ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8), (ram, 0x991060, 8), (ram, 0x991060, 8) | inferred |
| 269 | 0x34ed14 | (ram, 0x991068, 8) = phi((ram, 0x991068, 8), (ram, 0x991068, 8), (ram, 0x991068, 8)) | (ram, 0x991068, 8) | (ram, 0x991068, 8), (ram, 0x991068, 8), (ram, 0x991068, 8) | inferred |
| 270 | 0x34ed14 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 271 | 0x34ed14 | (ram, 0x952308, 8) = phi((ram, 0x952308, 8), (ram, 0x952308, 8), (ram, 0x952308, 8)) | (ram, 0x952308, 8) | (ram, 0x952308, 8), (ram, 0x952308, 8), (ram, 0x952308, 8) | inferred |
| 272 | 0x34ed14 | (ram, 0x952310, 8) = phi((ram, 0x952310, 8), (ram, 0x952310, 8), (ram, 0x952310, 8)) | (ram, 0x952310, 8) | (ram, 0x952310, 8), (ram, 0x952310, 8), (ram, 0x952310, 8) | inferred |
| 273 | 0x34ed14 | (ram, 0x952318, 8) = phi((ram, 0x952318, 8), (ram, 0x952318, 8), (ram, 0x952318, 8)) | (ram, 0x952318, 8) | (ram, 0x952318, 8), (ram, 0x952318, 8), (ram, 0x952318, 8) | inferred |
| 274 | 0x34ed14 | (ram, 0x952320, 8) = phi((ram, 0x952320, 8), (ram, 0x952320, 8), (ram, 0x952320, 8)) | (ram, 0x952320, 8) | (ram, 0x952320, 8), (ram, 0x952320, 8), (ram, 0x952320, 8) | inferred |
| 275 | 0x34ed14 | (ram, 0x952328, 8) = phi((ram, 0x952328, 8), (ram, 0x952328, 8), (ram, 0x952328, 8)) | (ram, 0x952328, 8) | (ram, 0x952328, 8), (ram, 0x952328, 8), (ram, 0x952328, 8) | inferred |
| 276 | 0x34ed14 | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 277 | 0x34ed14 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 278 | 0x34ed14 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 279 | 0x34ed14 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 280 | 0x34ed14 | (ram, 0x991048, 4) = phi((ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4), (ram, 0x991048, 4), (ram, 0x991048, 4) | inferred |
| 281 | 0x34ed14 | (ram, 0x99104c, 4) = phi((ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4), (ram, 0x99104c, 4), (ram, 0x99104c, 4) | inferred |
| 282 | 0x34ed14 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 283 | 0x34ed2c | return  |  | (const, 0x0, 8) | inferred |
| 284 | 0x34ed2c | (ram, 0x991058, 8) = copy((ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8) | inferred |
| 285 | 0x34ed2c | (ram, 0x991060, 8) = copy((ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8) | inferred |
| 286 | 0x34ed2c | (ram, 0x991068, 8) = copy((ram, 0x991068, 8)) | (ram, 0x991068, 8) | (ram, 0x991068, 8) | inferred |
| 287 | 0x34ed2c | (ram, 0x991070, 8) = copy((ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8) | inferred |
| 288 | 0x34ed2c | (ram, 0x952308, 8) = copy((ram, 0x952308, 8)) | (ram, 0x952308, 8) | (ram, 0x952308, 8) | inferred |
| 289 | 0x34ed2c | (ram, 0x952310, 8) = copy((ram, 0x952310, 8)) | (ram, 0x952310, 8) | (ram, 0x952310, 8) | inferred |
| 290 | 0x34ed2c | (ram, 0x952318, 8) = copy((ram, 0x952318, 8)) | (ram, 0x952318, 8) | (ram, 0x952318, 8) | inferred |
| 291 | 0x34ed2c | (ram, 0x952320, 8) = copy((ram, 0x952320, 8)) | (ram, 0x952320, 8) | (ram, 0x952320, 8) | inferred |
| 292 | 0x34ed2c | (ram, 0x952328, 8) = copy((ram, 0x952328, 8)) | (ram, 0x952328, 8) | (ram, 0x952328, 8) | inferred |
| 293 | 0x34ed2c | (ram, 0x991010, 1) = copy((ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1) | inferred |
| 294 | 0x34ed2c | (ram, 0x991018, 8) = copy((ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8) | inferred |
| 295 | 0x34ed2c | (ram, 0x991020, 8) = copy((ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8) | inferred |
| 296 | 0x34ed2c | (ram, 0x991028, 8) = copy((ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8) | inferred |
| 297 | 0x34ed2c | (ram, 0x991048, 4) = copy((ram, 0x991048, 4)) | (ram, 0x991048, 4) | (ram, 0x991048, 4) | inferred |
| 298 | 0x34ed2c | (ram, 0x99104c, 4) = copy((ram, 0x99104c, 4)) | (ram, 0x99104c, 4) | (ram, 0x99104c, 4) | inferred |
| 299 | 0x34ed2c | (ram, 0x99613c, 1) = copy((ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1) | inferred |
| 300 | 0x34ed2c | (ram, 0x991058, 8) = copy((ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8) | inferred |
| 301 | 0x34ed2c | (ram, 0x991060, 8) = copy((ram, 0x991060, 8)) | (ram, 0x991060, 8) | (ram, 0x991060, 8) | inferred |
| 302 | 0x34ed2c | (ram, 0x991068, 8) = copy((ram, 0x991068, 8)) | (ram, 0x991068, 8) | (ram, 0x991068, 8) | inferred |
| 303 | 0x34ed2c | (ram, 0x991070, 8) = copy((ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8) | inferred |
| 304 | 0x34ed2c | (ram, 0x952308, 8) = copy((ram, 0x952308, 8)) | (ram, 0x952308, 8) | (ram, 0x952308, 8) | inferred |
| 305 | 0x34ed2c | (ram, 0x952310, 8) = copy((ram, 0x952310, 8)) | (ram, 0x952310, 8) | (ram, 0x952310, 8) | inferred |
| 306 | 0x34ed2c | (ram, 0x952318, 8) = copy((ram, 0x952318, 8)) | (ram, 0x952318, 8) | (ram, 0x952318, 8) | inferred |
| 307 | 0x34ed2c | (ram, 0x952320, 8) = copy((ram, 0x952320, 8)) | (ram, 0x952320, 8) | (ram, 0x952320, 8) | inferred |
| 308 | 0x34ed2c | (ram, 0x952328, 8) = copy((ram, 0x952328, 8)) | (ram, 0x952328, 8) | (ram, 0x952328, 8) | inferred |
| 309 | 0x34ed2c | (ram, 0x991010, 1) = copy((ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1) | inferred |
| 310 | 0x34ed2c | (ram, 0x991018, 8) = copy((const, 0x0, 8)) | (ram, 0x991018, 8) | (const, 0x0, 8) | inferred |
| 311 | 0x34ed2c | (ram, 0x991020, 8) = copy((ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8) | inferred |
| 312 | 0x34ed2c | (ram, 0x991028, 8) = copy((ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8) | inferred |
| 313 | 0x34ed2c | (ram, 0x991048, 4) = copy((const, 0x0, 4)) | (ram, 0x991048, 4) | (const, 0x0, 4) | inferred |
| 314 | 0x34ed2c | (ram, 0x99104c, 4) = copy((const, 0x0, 4)) | (ram, 0x99104c, 4) | (const, 0x0, 4) | inferred |
| 315 | 0x34ed2c | (ram, 0x99613c, 1) = copy((ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1) | inferred |
| 316 | 0x34ed2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x34eb68\n0x34eba4"]
    BB1["Block 1\n0x34eba8\n0x34ebb0"]
    BB2["Block 2\n0x34ebb4\n0x34ebc0"]
    BB3["Block 3\n0x34ebec\n0x34ebf4"]
    BB4["Block 4\n0x34ebf8\n0x34ec74"]
    BB5["Block 5\n0x34ec78\n0x34ec84"]
    BB6["Block 6\n0x34ec88\n0x34eca4"]
    BB7["Block 7\n0x34ebc4\n0x34ebd4"]
    BB8["Block 8\n0x34ebd8\n0x34ebd8"]
    BB9["Block 9\n0x34ecfc\n0x34ecfc"]
    BB10["Block 10\n0x34ed00\n0x34ed04"]
    BB11["Block 11\n0x34ed08\n0x34ed2c"]
    BB12["Block 12\n0x34ebdc\n0x34ebdc"]
    BB13["Block 13\n0x34ebe0\n0x34ebe8"]
    BB14["Block 14\n0x34eca8\n0x34ecb4"]
    BB15["Block 15\n0x34ecb8\n0x34ecf8"]
    BB16["Block 16\n0x34ed14\n0x34ed2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34eb68 | 0x34eba4 | 0 | 2 |
| 1 | 0x34eba8 | 0x34ebb0 | 1 | 2 |
| 2 | 0x34ebb4 | 0x34ebc0 | 2 | 2 |
| 3 | 0x34ebec | 0x34ebf4 | 1 | 2 |
| 4 | 0x34ebf8 | 0x34ec74 | 1 | 1 |
| 5 | 0x34ec78 | 0x34ec84 | 2 | 2 |
| 6 | 0x34ec88 | 0x34eca4 | 1 | 1 |
| 7 | 0x34ebc4 | 0x34ebd4 | 1 | 2 |
| 8 | 0x34ebd8 | 0x34ebd8 | 1 | 2 |
| 9 | 0x34ecfc | 0x34ecfc | 2 | 2 |
| 10 | 0x34ed00 | 0x34ed04 | 1 | 1 |
| 11 | 0x34ed08 | 0x34ed2c | 2 | 0 |
| 12 | 0x34ebdc | 0x34ebdc | 1 | 2 |
| 13 | 0x34ebe0 | 0x34ebe8 | 1 | 1 |
| 14 | 0x34eca8 | 0x34ecb4 | 4 | 2 |
| 15 | 0x34ecb8 | 0x34ecf8 | 1 | 1 |
| 16 | 0x34ed14 | 0x34ed2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x34eb68\n0x34eba7"]
    BB1["Block 1\n0x34eba8\n0x34ebb3"]
    BB2["Block 2\n0x34ebb4\n0x34ebc3"]
    BB3["Block 3\n0x34ebc4\n0x34ebd7"]
    BB4["Block 4\n0x34ebd8\n0x34ebdb"]
    BB5["Block 5\n0x34ebdc\n0x34ebdf"]
    BB6["Block 6\n0x34ebe0\n0x34ebeb"]
    BB7["Block 7\n0x34ebec\n0x34ebf7"]
    BB8["Block 8\n0x34ebf8\n0x34ec77"]
    BB9["Block 9\n0x34ec78\n0x34ec87"]
    BB10["Block 10\n0x34ec88\n0x34eca7"]
    BB11["Block 11\n0x34eca8\n0x34ecb7"]
    BB12["Block 12\n0x34ecb8\n0x34ecfb"]
    BB13["Block 13\n0x34ecfc\n0x34ecff"]
    BB14["Block 14\n0x34ed00\n0x34ed07"]
    BB15["Block 15\n0x34ed08\n0x34ed13"]
    BB16["Block 16\n0x34ed14\n0x34ed2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34eb68 | 0x34eba7 | 16 |
| 1 | 0x34eba8 | 0x34ebb3 | 3 |
| 2 | 0x34ebb4 | 0x34ebc3 | 4 |
| 3 | 0x34ebc4 | 0x34ebd7 | 5 |
| 4 | 0x34ebd8 | 0x34ebdb | 1 |
| 5 | 0x34ebdc | 0x34ebdf | 1 |
| 6 | 0x34ebe0 | 0x34ebeb | 3 |
| 7 | 0x34ebec | 0x34ebf7 | 3 |
| 8 | 0x34ebf8 | 0x34ec77 | 32 |
| 9 | 0x34ec78 | 0x34ec87 | 4 |
| 10 | 0x34ec88 | 0x34eca7 | 8 |
| 11 | 0x34eca8 | 0x34ecb7 | 4 |
| 12 | 0x34ecb8 | 0x34ecfb | 17 |
| 13 | 0x34ecfc | 0x34ecff | 1 |
| 14 | 0x34ed00 | 0x34ed07 | 2 |
| 15 | 0x34ed08 | 0x34ed13 | 3 |
| 16 | 0x34ed14 | 0x34ed2f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 2 | 14 |
| 14 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | width | typedef GLsizei int |
| parameter | height | typedef GLsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ae60, 8) |
| call_arg | callee: (ram, 0x32ae60, 8) |
| call_arg | callee: (ram, 0x32b390, 8) |
| call_arg | callee: (ram, 0x32b390, 8) |
| call_arg | callee: (ram, 0x32b390, 8) |
| call_arg | callee: (ram, 0x32b390, 8) |
| call_arg | callee: (ram, 0x32c840, 8) |
| call_arg | callee: (ram, 0x32c840, 8) |
| call_arg | callee: (ram, 0x324f70, 8) |
| call_arg | callee: (ram, 0x328190, 8) |
| call_arg | callee: (ram, 0x32ae60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetAltRenderTarget["emu_SetAltRenderTarget"]
    emu_SetAltRenderTarget_caller["emu_SetAltRenderTarget"]
    emu_SetAltRenderTarget_caller --> emu_SetAltRenderTarget
    Delete_callee["Delete"]
    emu_SetAltRenderTarget -->|"call"| Delete_callee
    Delete_callee["Delete"]
    emu_SetAltRenderTarget -->|"call"| Delete_callee
    emu_CustomShaderCreate_callee["emu_CustomShaderCreate"]
    emu_SetAltRenderTarget -->|"call"| emu_CustomShaderCreate_callee
    emu_CustomShaderCreate_callee["emu_CustomShaderCreate"]
    emu_SetAltRenderTarget -->|"call"| emu_CustomShaderCreate_callee
    emu_CustomShaderCreate_callee["emu_CustomShaderCreate"]
    emu_SetAltRenderTarget -->|"call"| emu_CustomShaderCreate_callee
    emu_CustomShaderCreate_callee["emu_CustomShaderCreate"]
    emu_SetAltRenderTarget -->|"call"| emu_CustomShaderCreate_callee
    Create_callee["Create"]
    emu_SetAltRenderTarget -->|"call"| Create_callee
    Create_callee["Create"]
    emu_SetAltRenderTarget -->|"call"| Create_callee
    Select_callee["Select"]
    emu_SetAltRenderTarget -->|"call"| Select_callee
    Clear_callee["Clear"]
    emu_SetAltRenderTarget -->|"call"| Clear_callee
    Delete_callee["Delete"]
    emu_SetAltRenderTarget -->|"call"| Delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetAltRenderTarget` | `—` | `0x322430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Delete` | `RQRenderTarget` | `0x32ae60` | `0x34ebc4` | No | Yes | Delete |
| `Delete` | `RQRenderTarget` | `0x32ae60` | `0x34ebe0` | No | Yes | Delete |
| `emu_CustomShaderCreate` | `—` | `0x32b390` | `0x34ec10` | No | Yes | emu_CustomShaderCreate |
| `emu_CustomShaderCreate` | `—` | `0x32b390` | `0x34ec2c` | No | Yes | emu_CustomShaderCreate |
| `emu_CustomShaderCreate` | `—` | `0x32b390` | `0x34ec4c` | No | Yes | emu_CustomShaderCreate |
| `emu_CustomShaderCreate` | `—` | `0x32b390` | `0x34ec6c` | No | Yes | emu_CustomShaderCreate |
| `Create` | `RQRenderTarget` | `0x32c840` | `0x34ec98` | No | Yes | Create |
| `Create` | `RQRenderTarget` | `0x32c840` | `0x34ecd0` | No | Yes | Create |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x34ecdc` | No | Yes | Select |
| `Clear` | `RQRenderTarget` | `0x328190` | `0x34ecf4` | No | Yes | Clear |
| `Delete` | `RQRenderTarget` | `0x32ae60` | `0x34ed00` | No | Yes | Delete |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x952308` | 008127a8 | utf-8 | 12 |
| `0x952310` | 0081288d | utf-8 | 13 |
| `0x952318` | 0081299d | utf-8 | 14 |
| `0x952320` | 00812afb | utf-8 | 15 |
| `0x952328` | 00812da4 | utf-8 | 16 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9422c8` | — | — | DATA | No | Yes |
| `0x32243c` | emu_SetAltRenderTarget | — | COMPUTED_CALL | Yes | Yes |
| `0x8676d8` | — | — | INDIRECTION | No | Yes |
| `0x88a7d8` | — | — | DATA | No | Yes |
