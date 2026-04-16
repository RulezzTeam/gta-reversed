# Function: `BindActiveTextures`

> **Qualified Name:** `ES2Texture::BindActiveTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3669dc` |
| **Signature** | `void BindActiveTextures(void)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Texture` |
| **Class** | `ES2Texture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x3669dc` .. `0x366adb` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:282
DWARF DIE: b67e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3669dc
 * Qualified namespace: ES2Texture
 * Class / struct (namespace): ES2Texture
 * Signature: void BindActiveTextures(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glActiveTexture @ 0x31f6c0 | <EXTERNAL>
 * CALLEE: glBindTexture @ 0x327be0 | <EXTERNAL>
 * TYPE: typedef GLuint uint | typedef GLuint uint
 */

/* RQES2Texture.cpp:282
   DWARF DIE: b67e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ES2Texture::BindActiveTextures(void)

{
  GLuint GVar1;
  
  GVar1 = activeTextures[0];
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
                    /* Begin: inline void BindTexture(GLuint id, GLuint slotID, bool force) */
  if ((activeTextures[0] != 0) && (boundTextures[0] != activeTextures[0])) {
                    /* Begin: inline void SetActiveTextureSlot(GLuint slotID) */
    if (curActiveTexture != 0) {
      glActiveTexture(0x84c0);
      curActiveTexture = 0;
    }
    glBindTexture(0xde1,GVar1);
    boundTextures[0] = GVar1;
  }
  GVar1 = activeTextures[1];
  if ((activeTextures[1] != 0) && (boundTextures[1] != activeTextures[1])) {
    if (curActiveTexture != 1) {
      glActiveTexture(0x84c1);
      curActiveTexture = 1;
    }
    glBindTexture(0xde1,GVar1);
    boundTextures[1] = GVar1;
  }
  GVar1 = activeTextures[2];
  if ((activeTextures[2] != 0) && (boundTextures[2] != activeTextures[2])) {
    if (curActiveTexture != 2) {
      glActiveTexture(0x84c2);
      curActiveTexture = 2;
    }
    glBindTexture(0xde1,GVar1);
    boundTextures[2] = GVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3669dc` | **COPY** | `(unique, 0x10000053, 4)` | `(ram, 0x99a1e0, 4)` | Direct copy/assignment of a value |
| 1 | `0x366a00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a1e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x366a00` | **CBRANCH** | `` | `(ram, 0x366a3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x366a08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95233c, 4), (ram, 0x99a1e0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x366a0c` | **CBRANCH** | `` | `(ram, 0x366a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x366a1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x952338, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x366a1c` | **CBRANCH** | `` | `(ram, 0x366a2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x366a24` | **CALL** | `` | `(ram, 0x31f6c0, 8), (const, 0x84c0, 8)` | Direct function call |
| 8 | `0x366a24` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x366a24` | **INDIRECT** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x366a24` | **INDIRECT** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x366a24` | **INDIRECT** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x366a24` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x366a24` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x366a24` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x366a28` | **COPY** | `(ram, 0x952338, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x366a2c` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x366a2c` | **MULTIEQUAL** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4), (ram, 0x95233c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x366a2c` | **MULTIEQUAL** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4), (ram, 0x952340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x366a2c` | **MULTIEQUAL** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4), (ram, 0x952344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x366a2c` | **MULTIEQUAL** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x366a2c` | **MULTIEQUAL** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x366a2c` | **MULTIEQUAL** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x366a34` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x10000053, 4)` | Direct function call |
| 24 | `0x366a34` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x366a34` | **INDIRECT** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x366a34` | **INDIRECT** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x366a34` | **INDIRECT** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x366a34` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x366a34` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x366a34` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x366a38` | **COPY** | `(ram, 0x95233c, 4)` | `(unique, 0x10000053, 4)` | Direct copy/assignment of a value |
| 32 | `0x366a3c` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x366a3c` | **MULTIEQUAL** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4), (ram, 0x95233c, 4), (ram, 0x95233c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x366a3c` | **MULTIEQUAL** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4), (ram, 0x952340, 4), (ram, 0x952340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x366a3c` | **MULTIEQUAL** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4), (ram, 0x952344, 4), (ram, 0x952344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x366a3c` | **MULTIEQUAL** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x366a3c` | **MULTIEQUAL** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x366a3c` | **MULTIEQUAL** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x366a3c` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0x99a1e4, 4)` | Direct copy/assignment of a value |
| 40 | `0x366a40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a1e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x366a40` | **CBRANCH** | `` | `(ram, 0x366a84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x366a48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x952340, 4), (ram, 0x99a1e4, 4)` | Integer inequality comparison (!=) |
| 43 | `0x366a4c` | **CBRANCH** | `` | `(ram, 0x366a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x366a5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x952338, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 45 | `0x366a60` | **CBRANCH** | `` | `(ram, 0x366a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x366a68` | **CALL** | `` | `(ram, 0x31f6c0, 8), (const, 0x84c1, 8)` | Direct function call |
| 47 | `0x366a68` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x366a68` | **INDIRECT** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x366a68` | **INDIRECT** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x366a68` | **INDIRECT** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x366a68` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x366a68` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x366a68` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x366a70` | **COPY** | `(ram, 0x952338, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 55 | `0x366a74` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x366a74` | **MULTIEQUAL** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4), (ram, 0x95233c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x366a74` | **MULTIEQUAL** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4), (ram, 0x952340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x366a74` | **MULTIEQUAL** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4), (ram, 0x952344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x366a74` | **MULTIEQUAL** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x366a74` | **MULTIEQUAL** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x366a74` | **MULTIEQUAL** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x366a7c` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x10000057, 4)` | Direct function call |
| 63 | `0x366a7c` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x366a7c` | **INDIRECT** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x366a7c` | **INDIRECT** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x366a7c` | **INDIRECT** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x366a7c` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x366a7c` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x366a7c` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x366a80` | **COPY** | `(ram, 0x952340, 4)` | `(unique, 0x10000057, 4)` | Direct copy/assignment of a value |
| 71 | `0x366a84` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x366a84` | **MULTIEQUAL** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4), (ram, 0x95233c, 4), (ram, 0x95233c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x366a84` | **MULTIEQUAL** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4), (ram, 0x952340, 4), (ram, 0x952340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x366a84` | **MULTIEQUAL** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4), (ram, 0x952344, 4), (ram, 0x952344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x366a84` | **MULTIEQUAL** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x366a84` | **MULTIEQUAL** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x366a84` | **MULTIEQUAL** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x366a84` | **COPY** | `(unique, 0x1000005b, 4)` | `(ram, 0x99a1e8, 4)` | Direct copy/assignment of a value |
| 79 | `0x366a88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a1e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x366a88` | **CBRANCH** | `` | `(ram, 0x366acc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x366a90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x952344, 4), (ram, 0x99a1e8, 4)` | Integer inequality comparison (!=) |
| 82 | `0x366a94` | **CBRANCH** | `` | `(ram, 0x366acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x366aa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x952338, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 84 | `0x366aa8` | **CBRANCH** | `` | `(ram, 0x366abc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x366ab0` | **CALL** | `` | `(ram, 0x31f6c0, 8), (const, 0x84c2, 8)` | Direct function call |
| 86 | `0x366ab0` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x366ab0` | **INDIRECT** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x366ab0` | **INDIRECT** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x366ab0` | **INDIRECT** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x366ab0` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x366ab0` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x366ab0` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x366ab8` | **COPY** | `(ram, 0x952338, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 94 | `0x366abc` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x366abc` | **MULTIEQUAL** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4), (ram, 0x95233c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x366abc` | **MULTIEQUAL** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4), (ram, 0x952340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x366abc` | **MULTIEQUAL** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4), (ram, 0x952344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x366abc` | **MULTIEQUAL** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x366abc` | **MULTIEQUAL** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x366abc` | **MULTIEQUAL** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x366ac4` | **CALL** | `` | `(ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x1000005b, 4)` | Direct function call |
| 102 | `0x366ac4` | **INDIRECT** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x366ac4` | **INDIRECT** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x366ac4` | **INDIRECT** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x366ac4` | **INDIRECT** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x366ac4` | **INDIRECT** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x366ac4` | **INDIRECT** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x366ac4` | **INDIRECT** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x366ac8` | **COPY** | `(ram, 0x952344, 4)` | `(unique, 0x1000005b, 4)` | Direct copy/assignment of a value |
| 110 | `0x366acc` | **MULTIEQUAL** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x366acc` | **MULTIEQUAL** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4), (ram, 0x95233c, 4), (ram, 0x95233c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x366acc` | **MULTIEQUAL** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4), (ram, 0x952340, 4), (ram, 0x952340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x366acc` | **MULTIEQUAL** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4), (ram, 0x952344, 4), (ram, 0x952344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x366acc` | **MULTIEQUAL** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x366acc` | **MULTIEQUAL** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x366acc` | **MULTIEQUAL** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x366ad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x366ad8` | **COPY** | `(ram, 0x952338, 4)` | `(ram, 0x952338, 4)` | Direct copy/assignment of a value |
| 119 | `0x366ad8` | **COPY** | `(ram, 0x95233c, 4)` | `(ram, 0x95233c, 4)` | Direct copy/assignment of a value |
| 120 | `0x366ad8` | **COPY** | `(ram, 0x952340, 4)` | `(ram, 0x952340, 4)` | Direct copy/assignment of a value |
| 121 | `0x366ad8` | **COPY** | `(ram, 0x952344, 4)` | `(ram, 0x952344, 4)` | Direct copy/assignment of a value |
| 122 | `0x366ad8` | **COPY** | `(ram, 0x99a1e0, 4)` | `(ram, 0x99a1e0, 4)` | Direct copy/assignment of a value |
| 123 | `0x366ad8` | **COPY** | `(ram, 0x99a1e4, 4)` | `(ram, 0x99a1e4, 4)` | Direct copy/assignment of a value |
| 124 | `0x366ad8` | **COPY** | `(ram, 0x99a1e8, 4)` | `(ram, 0x99a1e8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar1 | (unique, 0x10000053, 4) | ? | — | 66 | 595 | 529 |
| GVar1 | (unique, 0x10000057, 4) | ? | — | 113 | 596 | 483 |
| GVar1 | (unique, 0x1000005b, 4) | ? | — | 160 | 597 | 437 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3669dc | — |
| block_1 | BlockNode | B1 | 0x366a04 | — |
| block_2 | BlockNode | B2 | 0x366a10 | — |
| block_3 | BlockNode | B3 | 0x366a20 | — |
| block_4 | BlockNode | B4 | 0x366a2c | — |
| block_5 | BlockNode | B5 | 0x366a3c | — |
| block_6 | BlockNode | B6 | 0x366a44 | — |
| block_7 | BlockNode | B7 | 0x366a50 | — |
| block_8 | BlockNode | B8 | 0x366a64 | — |
| block_9 | BlockNode | B9 | 0x366a74 | — |
| block_10 | BlockNode | B10 | 0x366a84 | — |
| block_11 | BlockNode | B11 | 0x366a8c | — |
| block_12 | BlockNode | B12 | 0x366a98 | — |
| block_13 | BlockNode | B13 | 0x366aac | — |
| block_14 | BlockNode | B14 | 0x366abc | — |
| block_15 | BlockNode | B15 | 0x366acc | — |
| stmt_0 | StmtNode | assignment | 0x3669dc | 0 |
| expr_1 | ExprNode | (unique, 0x10000053, 4) (ram, 0x99a1e0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x366a00 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a1e0, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x366a00 | 2 |
| expr_5 | ExprNode | None (ram, 0x366a3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x366a08 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0x95233c, 4), (ram, 0x99a1e0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x366a0c | 4 |
| expr_9 | ExprNode | None (ram, 0x366a3c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x366a1c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0x952338, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x366a1c | 6 |
| expr_13 | ExprNode | None (ram, 0x366a2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | call | 0x366a24 | 7 |
| expr_15 | ExprNode | None (ram, 0x31f6c0, 8), (const, 0x84c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x366a24 | 8 |
| expr_17 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x366a24 | 9 |
| expr_19 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x366a24 | 10 |
| expr_21 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x366a24 | 11 |
| expr_23 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x366a24 | 12 |
| expr_25 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x366a24 | 13 |
| expr_27 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x366a24 | 14 |
| expr_29 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x366a28 | 15 |
| expr_31 | ExprNode | (ram, 0x952338, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x366a2c | 16 |
| expr_33 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x366a2c | 17 |
| expr_35 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4), (ram, 0x95233c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x366a2c | 18 |
| expr_37 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4), (ram, 0x952340, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x366a2c | 19 |
| expr_39 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4), (ram, 0x952344, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x366a2c | 20 |
| expr_41 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x366a2c | 21 |
| expr_43 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x366a2c | 22 |
| expr_45 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | — | — |
| stmt_46 | StmtNode | call | 0x366a34 | 23 |
| expr_47 | ExprNode | None (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x10000053, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x366a34 | 24 |
| expr_49 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x366a34 | 25 |
| expr_51 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x366a34 | 26 |
| expr_53 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x366a34 | 27 |
| expr_55 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x366a34 | 28 |
| expr_57 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x366a34 | 29 |
| expr_59 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0x42, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x366a34 | 30 |
| expr_61 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0x42, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x366a38 | 31 |
| expr_63 | ExprNode | (ram, 0x95233c, 4) (unique, 0x10000053, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x366a3c | 32 |
| expr_65 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x366a3c | 33 |
| expr_67 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4), (ram, 0x95233c, 4), (ram, 0x95233c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x366a3c | 34 |
| expr_69 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4), (ram, 0x952340, 4), (ram, 0x952340, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x366a3c | 35 |
| expr_71 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4), (ram, 0x952344, 4), (ram, 0x952344, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x366a3c | 36 |
| expr_73 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x366a3c | 37 |
| expr_75 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x366a3c | 38 |
| expr_77 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x366a3c | 39 |
| expr_79 | ExprNode | (unique, 0x10000057, 4) (ram, 0x99a1e4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x366a40 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a1e4, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x366a40 | 41 |
| expr_83 | ExprNode | None (ram, 0x366a84, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x366a48 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (ram, 0x952340, 4), (ram, 0x99a1e4, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x366a4c | 43 |
| expr_87 | ExprNode | None (ram, 0x366a84, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x366a5c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (ram, 0x952338, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x366a60 | 45 |
| expr_91 | ExprNode | None (ram, 0x366a74, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x366a68 | 46 |
| expr_93 | ExprNode | None (ram, 0x31f6c0, 8), (const, 0x84c1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x366a68 | 47 |
| expr_95 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x366a68 | 48 |
| expr_97 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4), (const, 0x6a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x366a68 | 49 |
| expr_99 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4), (const, 0x6a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x366a68 | 50 |
| expr_101 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x366a68 | 51 |
| expr_103 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x366a68 | 52 |
| expr_105 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0x6a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x366a68 | 53 |
| expr_107 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x366a70 | 54 |
| expr_109 | ExprNode | (ram, 0x952338, 4) (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x366a74 | 55 |
| expr_111 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x366a74 | 56 |
| expr_113 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4), (ram, 0x95233c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x366a74 | 57 |
| expr_115 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4), (ram, 0x952340, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x366a74 | 58 |
| expr_117 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4), (ram, 0x952344, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x366a74 | 59 |
| expr_119 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x366a74 | 60 |
| expr_121 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x366a74 | 61 |
| expr_123 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | — | — |
| stmt_124 | StmtNode | call | 0x366a7c | 62 |
| expr_125 | ExprNode | None (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x10000057, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x366a7c | 63 |
| expr_127 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x71, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x366a7c | 64 |
| expr_129 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4), (const, 0x71, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x366a7c | 65 |
| expr_131 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4), (const, 0x71, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x366a7c | 66 |
| expr_133 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4), (const, 0x71, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x366a7c | 67 |
| expr_135 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0x71, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x366a7c | 68 |
| expr_137 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0x71, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x366a7c | 69 |
| expr_139 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0x71, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x366a80 | 70 |
| expr_141 | ExprNode | (ram, 0x952340, 4) (unique, 0x10000057, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x366a84 | 71 |
| expr_143 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x366a84 | 72 |
| expr_145 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4), (ram, 0x95233c, 4), (ram, 0x95233c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x366a84 | 73 |
| expr_147 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4), (ram, 0x952340, 4), (ram, 0x952340, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x366a84 | 74 |
| expr_149 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4), (ram, 0x952344, 4), (ram, 0x952344, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x366a84 | 75 |
| expr_151 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x366a84 | 76 |
| expr_153 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x366a84 | 77 |
| expr_155 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x366a84 | 78 |
| expr_157 | ExprNode | (unique, 0x1000005b, 4) (ram, 0x99a1e8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x366a88 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a1e8, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x366a88 | 80 |
| expr_161 | ExprNode | None (ram, 0x366acc, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x366a90 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (ram, 0x952344, 4), (ram, 0x99a1e8, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x366a94 | 82 |
| expr_165 | ExprNode | None (ram, 0x366acc, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x366aa4 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (ram, 0x952338, 4), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x366aa8 | 84 |
| expr_169 | ExprNode | None (ram, 0x366abc, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | call | 0x366ab0 | 85 |
| expr_171 | ExprNode | None (ram, 0x31f6c0, 8), (const, 0x84c2, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x366ab0 | 86 |
| expr_173 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0x99, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x366ab0 | 87 |
| expr_175 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4), (const, 0x99, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x366ab0 | 88 |
| expr_177 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4), (const, 0x99, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x366ab0 | 89 |
| expr_179 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4), (const, 0x99, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x366ab0 | 90 |
| expr_181 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0x99, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x366ab0 | 91 |
| expr_183 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0x99, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x366ab0 | 92 |
| expr_185 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0x99, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x366ab8 | 93 |
| expr_187 | ExprNode | (ram, 0x952338, 4) (const, 0x2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x366abc | 94 |
| expr_189 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x366abc | 95 |
| expr_191 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4), (ram, 0x95233c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x366abc | 96 |
| expr_193 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4), (ram, 0x952340, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x366abc | 97 |
| expr_195 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4), (ram, 0x952344, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x366abc | 98 |
| expr_197 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x366abc | 99 |
| expr_199 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x366abc | 100 |
| expr_201 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | — | — |
| stmt_202 | StmtNode | call | 0x366ac4 | 101 |
| expr_203 | ExprNode | None (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x1000005b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x366ac4 | 102 |
| expr_205 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (const, 0xa0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x366ac4 | 103 |
| expr_207 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4), (const, 0xa0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x366ac4 | 104 |
| expr_209 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4), (const, 0xa0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x366ac4 | 105 |
| expr_211 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4), (const, 0xa0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x366ac4 | 106 |
| expr_213 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (const, 0xa0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x366ac4 | 107 |
| expr_215 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (const, 0xa0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x366ac4 | 108 |
| expr_217 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (const, 0xa0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x366ac8 | 109 |
| expr_219 | ExprNode | (ram, 0x952344, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x366acc | 110 |
| expr_221 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x366acc | 111 |
| expr_223 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4), (ram, 0x95233c, 4), (ram, 0x95233c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x366acc | 112 |
| expr_225 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4), (ram, 0x952340, 4), (ram, 0x952340, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x366acc | 113 |
| expr_227 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4), (ram, 0x952344, 4), (ram, 0x952344, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x366acc | 114 |
| expr_229 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x366acc | 115 |
| expr_231 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x366acc | 116 |
| expr_233 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | — | — |
| stmt_234 | StmtNode | return | 0x366ad8 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x366ad8 | 118 |
| expr_237 | ExprNode | (ram, 0x952338, 4) (ram, 0x952338, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x366ad8 | 119 |
| expr_239 | ExprNode | (ram, 0x95233c, 4) (ram, 0x95233c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x366ad8 | 120 |
| expr_241 | ExprNode | (ram, 0x952340, 4) (ram, 0x952340, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x366ad8 | 121 |
| expr_243 | ExprNode | (ram, 0x952344, 4) (ram, 0x952344, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x366ad8 | 122 |
| expr_245 | ExprNode | (ram, 0x99a1e0, 4) (ram, 0x99a1e0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x366ad8 | 123 |
| expr_247 | ExprNode | (ram, 0x99a1e4, 4) (ram, 0x99a1e4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x366ad8 | 124 |
| expr_249 | ExprNode | (ram, 0x99a1e8, 4) (ram, 0x99a1e8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3669dc | (unique, 0x10000053, 4) = copy((ram, 0x99a1e0, 4)) | (unique, 0x10000053, 4) | (ram, 0x99a1e0, 4) | inferred |
| 1 | 0x366a00 | (unique, 0x31500, 1) = int_notequal((ram, 0x99a1e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99a1e0, 4), (const, 0x0, 4) | inferred |
| 2 | 0x366a00 | if ((unique, 0x31500, 1)) goto (ram, 0x366a3c, 1) |  | (ram, 0x366a3c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x366a08 | (register, 0x108, 1) = int_notequal((ram, 0x95233c, 4), (ram, 0x99a1e0, 4)) | (register, 0x108, 1) | (ram, 0x95233c, 4), (ram, 0x99a1e0, 4) | inferred |
| 4 | 0x366a0c | if ((register, 0x108, 1)) goto (ram, 0x366a3c, 1) |  | (ram, 0x366a3c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x366a1c | (unique, 0x31500, 1) = int_notequal((ram, 0x952338, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x952338, 4), (const, 0x0, 4) | inferred |
| 6 | 0x366a1c | if ((unique, 0x31500, 1)) goto (ram, 0x366a2c, 1) |  | (ram, 0x366a2c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x366a24 | (ram, 0x31f6c0, 8)((const, 0x84c0, 8)) |  | (ram, 0x31f6c0, 8), (const, 0x84c0, 8) | inferred |
| 8 | 0x366a24 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x3b, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x366a24 | (ram, 0x95233c, 4) = indirect((ram, 0x95233c, 4), (const, 0x3b, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x366a24 | (ram, 0x952340, 4) = indirect((ram, 0x952340, 4), (const, 0x3b, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4), (const, 0x3b, 4) | inferred |
| 11 | 0x366a24 | (ram, 0x952344, 4) = indirect((ram, 0x952344, 4), (const, 0x3b, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x366a24 | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0x3b, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x366a24 | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0x3b, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x366a24 | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0x3b, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x366a28 | (ram, 0x952338, 4) = copy((const, 0x0, 4)) | (ram, 0x952338, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x366a2c | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 17 | 0x366a2c | (ram, 0x95233c, 4) = phi((ram, 0x95233c, 4), (ram, 0x95233c, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4), (ram, 0x95233c, 4) | inferred |
| 18 | 0x366a2c | (ram, 0x952340, 4) = phi((ram, 0x952340, 4), (ram, 0x952340, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4), (ram, 0x952340, 4) | inferred |
| 19 | 0x366a2c | (ram, 0x952344, 4) = phi((ram, 0x952344, 4), (ram, 0x952344, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4), (ram, 0x952344, 4) | inferred |
| 20 | 0x366a2c | (ram, 0x99a1e0, 4) = phi((ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | inferred |
| 21 | 0x366a2c | (ram, 0x99a1e4, 4) = phi((ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | inferred |
| 22 | 0x366a2c | (ram, 0x99a1e8, 4) = phi((ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | inferred |
| 23 | 0x366a34 | (ram, 0x327be0, 8)((const, 0xde1, 8), (unique, 0x10000053, 4)) |  | (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x10000053, 4) | inferred |
| 24 | 0x366a34 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x42, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x42, 4) | inferred |
| 25 | 0x366a34 | (ram, 0x95233c, 4) = indirect((ram, 0x95233c, 4), (const, 0x42, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4), (const, 0x42, 4) | inferred |
| 26 | 0x366a34 | (ram, 0x952340, 4) = indirect((ram, 0x952340, 4), (const, 0x42, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4), (const, 0x42, 4) | inferred |
| 27 | 0x366a34 | (ram, 0x952344, 4) = indirect((ram, 0x952344, 4), (const, 0x42, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4), (const, 0x42, 4) | inferred |
| 28 | 0x366a34 | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0x42, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0x42, 4) | inferred |
| 29 | 0x366a34 | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0x42, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0x42, 4) | inferred |
| 30 | 0x366a34 | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0x42, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0x42, 4) | inferred |
| 31 | 0x366a38 | (ram, 0x95233c, 4) = copy((unique, 0x10000053, 4)) | (ram, 0x95233c, 4) | (unique, 0x10000053, 4) | inferred |
| 32 | 0x366a3c | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 33 | 0x366a3c | (ram, 0x95233c, 4) = phi((ram, 0x95233c, 4), (ram, 0x95233c, 4), (ram, 0x95233c, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4), (ram, 0x95233c, 4), (ram, 0x95233c, 4) | inferred |
| 34 | 0x366a3c | (ram, 0x952340, 4) = phi((ram, 0x952340, 4), (ram, 0x952340, 4), (ram, 0x952340, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4), (ram, 0x952340, 4), (ram, 0x952340, 4) | inferred |
| 35 | 0x366a3c | (ram, 0x952344, 4) = phi((ram, 0x952344, 4), (ram, 0x952344, 4), (ram, 0x952344, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4), (ram, 0x952344, 4), (ram, 0x952344, 4) | inferred |
| 36 | 0x366a3c | (ram, 0x99a1e0, 4) = phi((ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | inferred |
| 37 | 0x366a3c | (ram, 0x99a1e4, 4) = phi((ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | inferred |
| 38 | 0x366a3c | (ram, 0x99a1e8, 4) = phi((ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | inferred |
| 39 | 0x366a3c | (unique, 0x10000057, 4) = copy((ram, 0x99a1e4, 4)) | (unique, 0x10000057, 4) | (ram, 0x99a1e4, 4) | inferred |
| 40 | 0x366a40 | (unique, 0x31500, 1) = int_notequal((ram, 0x99a1e4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99a1e4, 4), (const, 0x0, 4) | inferred |
| 41 | 0x366a40 | if ((unique, 0x31500, 1)) goto (ram, 0x366a84, 1) |  | (ram, 0x366a84, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x366a48 | (register, 0x108, 1) = int_notequal((ram, 0x952340, 4), (ram, 0x99a1e4, 4)) | (register, 0x108, 1) | (ram, 0x952340, 4), (ram, 0x99a1e4, 4) | inferred |
| 43 | 0x366a4c | if ((register, 0x108, 1)) goto (ram, 0x366a84, 1) |  | (ram, 0x366a84, 1), (register, 0x108, 1) | inferred |
| 44 | 0x366a5c | (register, 0x108, 1) = int_notequal((ram, 0x952338, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x952338, 4), (const, 0x1, 4) | inferred |
| 45 | 0x366a60 | if ((register, 0x108, 1)) goto (ram, 0x366a74, 1) |  | (ram, 0x366a74, 1), (register, 0x108, 1) | inferred |
| 46 | 0x366a68 | (ram, 0x31f6c0, 8)((const, 0x84c1, 8)) |  | (ram, 0x31f6c0, 8), (const, 0x84c1, 8) | inferred |
| 47 | 0x366a68 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x6a, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x6a, 4) | inferred |
| 48 | 0x366a68 | (ram, 0x95233c, 4) = indirect((ram, 0x95233c, 4), (const, 0x6a, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4), (const, 0x6a, 4) | inferred |
| 49 | 0x366a68 | (ram, 0x952340, 4) = indirect((ram, 0x952340, 4), (const, 0x6a, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4), (const, 0x6a, 4) | inferred |
| 50 | 0x366a68 | (ram, 0x952344, 4) = indirect((ram, 0x952344, 4), (const, 0x6a, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4), (const, 0x6a, 4) | inferred |
| 51 | 0x366a68 | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0x6a, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0x6a, 4) | inferred |
| 52 | 0x366a68 | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0x6a, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0x6a, 4) | inferred |
| 53 | 0x366a68 | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0x6a, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0x6a, 4) | inferred |
| 54 | 0x366a70 | (ram, 0x952338, 4) = copy((const, 0x1, 4)) | (ram, 0x952338, 4) | (const, 0x1, 4) | inferred |
| 55 | 0x366a74 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 56 | 0x366a74 | (ram, 0x95233c, 4) = phi((ram, 0x95233c, 4), (ram, 0x95233c, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4), (ram, 0x95233c, 4) | inferred |
| 57 | 0x366a74 | (ram, 0x952340, 4) = phi((ram, 0x952340, 4), (ram, 0x952340, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4), (ram, 0x952340, 4) | inferred |
| 58 | 0x366a74 | (ram, 0x952344, 4) = phi((ram, 0x952344, 4), (ram, 0x952344, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4), (ram, 0x952344, 4) | inferred |
| 59 | 0x366a74 | (ram, 0x99a1e0, 4) = phi((ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | inferred |
| 60 | 0x366a74 | (ram, 0x99a1e4, 4) = phi((ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | inferred |
| 61 | 0x366a74 | (ram, 0x99a1e8, 4) = phi((ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | inferred |
| 62 | 0x366a7c | (ram, 0x327be0, 8)((const, 0xde1, 8), (unique, 0x10000057, 4)) |  | (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x10000057, 4) | inferred |
| 63 | 0x366a7c | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x71, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x71, 4) | inferred |
| 64 | 0x366a7c | (ram, 0x95233c, 4) = indirect((ram, 0x95233c, 4), (const, 0x71, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4), (const, 0x71, 4) | inferred |
| 65 | 0x366a7c | (ram, 0x952340, 4) = indirect((ram, 0x952340, 4), (const, 0x71, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4), (const, 0x71, 4) | inferred |
| 66 | 0x366a7c | (ram, 0x952344, 4) = indirect((ram, 0x952344, 4), (const, 0x71, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4), (const, 0x71, 4) | inferred |
| 67 | 0x366a7c | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0x71, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0x71, 4) | inferred |
| 68 | 0x366a7c | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0x71, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0x71, 4) | inferred |
| 69 | 0x366a7c | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0x71, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0x71, 4) | inferred |
| 70 | 0x366a80 | (ram, 0x952340, 4) = copy((unique, 0x10000057, 4)) | (ram, 0x952340, 4) | (unique, 0x10000057, 4) | inferred |
| 71 | 0x366a84 | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 72 | 0x366a84 | (ram, 0x95233c, 4) = phi((ram, 0x95233c, 4), (ram, 0x95233c, 4), (ram, 0x95233c, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4), (ram, 0x95233c, 4), (ram, 0x95233c, 4) | inferred |
| 73 | 0x366a84 | (ram, 0x952340, 4) = phi((ram, 0x952340, 4), (ram, 0x952340, 4), (ram, 0x952340, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4), (ram, 0x952340, 4), (ram, 0x952340, 4) | inferred |
| 74 | 0x366a84 | (ram, 0x952344, 4) = phi((ram, 0x952344, 4), (ram, 0x952344, 4), (ram, 0x952344, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4), (ram, 0x952344, 4), (ram, 0x952344, 4) | inferred |
| 75 | 0x366a84 | (ram, 0x99a1e0, 4) = phi((ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | inferred |
| 76 | 0x366a84 | (ram, 0x99a1e4, 4) = phi((ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | inferred |
| 77 | 0x366a84 | (ram, 0x99a1e8, 4) = phi((ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | inferred |
| 78 | 0x366a84 | (unique, 0x1000005b, 4) = copy((ram, 0x99a1e8, 4)) | (unique, 0x1000005b, 4) | (ram, 0x99a1e8, 4) | inferred |
| 79 | 0x366a88 | (unique, 0x31500, 1) = int_notequal((ram, 0x99a1e8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99a1e8, 4), (const, 0x0, 4) | inferred |
| 80 | 0x366a88 | if ((unique, 0x31500, 1)) goto (ram, 0x366acc, 1) |  | (ram, 0x366acc, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x366a90 | (register, 0x108, 1) = int_notequal((ram, 0x952344, 4), (ram, 0x99a1e8, 4)) | (register, 0x108, 1) | (ram, 0x952344, 4), (ram, 0x99a1e8, 4) | inferred |
| 82 | 0x366a94 | if ((register, 0x108, 1)) goto (ram, 0x366acc, 1) |  | (ram, 0x366acc, 1), (register, 0x108, 1) | inferred |
| 83 | 0x366aa4 | (register, 0x108, 1) = int_notequal((ram, 0x952338, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x952338, 4), (const, 0x2, 4) | inferred |
| 84 | 0x366aa8 | if ((register, 0x108, 1)) goto (ram, 0x366abc, 1) |  | (ram, 0x366abc, 1), (register, 0x108, 1) | inferred |
| 85 | 0x366ab0 | (ram, 0x31f6c0, 8)((const, 0x84c2, 8)) |  | (ram, 0x31f6c0, 8), (const, 0x84c2, 8) | inferred |
| 86 | 0x366ab0 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0x99, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0x99, 4) | inferred |
| 87 | 0x366ab0 | (ram, 0x95233c, 4) = indirect((ram, 0x95233c, 4), (const, 0x99, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4), (const, 0x99, 4) | inferred |
| 88 | 0x366ab0 | (ram, 0x952340, 4) = indirect((ram, 0x952340, 4), (const, 0x99, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4), (const, 0x99, 4) | inferred |
| 89 | 0x366ab0 | (ram, 0x952344, 4) = indirect((ram, 0x952344, 4), (const, 0x99, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4), (const, 0x99, 4) | inferred |
| 90 | 0x366ab0 | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0x99, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0x99, 4) | inferred |
| 91 | 0x366ab0 | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0x99, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0x99, 4) | inferred |
| 92 | 0x366ab0 | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0x99, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0x99, 4) | inferred |
| 93 | 0x366ab8 | (ram, 0x952338, 4) = copy((const, 0x2, 4)) | (ram, 0x952338, 4) | (const, 0x2, 4) | inferred |
| 94 | 0x366abc | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 95 | 0x366abc | (ram, 0x95233c, 4) = phi((ram, 0x95233c, 4), (ram, 0x95233c, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4), (ram, 0x95233c, 4) | inferred |
| 96 | 0x366abc | (ram, 0x952340, 4) = phi((ram, 0x952340, 4), (ram, 0x952340, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4), (ram, 0x952340, 4) | inferred |
| 97 | 0x366abc | (ram, 0x952344, 4) = phi((ram, 0x952344, 4), (ram, 0x952344, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4), (ram, 0x952344, 4) | inferred |
| 98 | 0x366abc | (ram, 0x99a1e0, 4) = phi((ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | inferred |
| 99 | 0x366abc | (ram, 0x99a1e4, 4) = phi((ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | inferred |
| 100 | 0x366abc | (ram, 0x99a1e8, 4) = phi((ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | inferred |
| 101 | 0x366ac4 | (ram, 0x327be0, 8)((const, 0xde1, 8), (unique, 0x1000005b, 4)) |  | (ram, 0x327be0, 8), (const, 0xde1, 8), (unique, 0x1000005b, 4) | inferred |
| 102 | 0x366ac4 | (ram, 0x952338, 4) = indirect((ram, 0x952338, 4), (const, 0xa0, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (const, 0xa0, 4) | inferred |
| 103 | 0x366ac4 | (ram, 0x95233c, 4) = indirect((ram, 0x95233c, 4), (const, 0xa0, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4), (const, 0xa0, 4) | inferred |
| 104 | 0x366ac4 | (ram, 0x952340, 4) = indirect((ram, 0x952340, 4), (const, 0xa0, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4), (const, 0xa0, 4) | inferred |
| 105 | 0x366ac4 | (ram, 0x952344, 4) = indirect((ram, 0x952344, 4), (const, 0xa0, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4), (const, 0xa0, 4) | inferred |
| 106 | 0x366ac4 | (ram, 0x99a1e0, 4) = indirect((ram, 0x99a1e0, 4), (const, 0xa0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (const, 0xa0, 4) | inferred |
| 107 | 0x366ac4 | (ram, 0x99a1e4, 4) = indirect((ram, 0x99a1e4, 4), (const, 0xa0, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (const, 0xa0, 4) | inferred |
| 108 | 0x366ac4 | (ram, 0x99a1e8, 4) = indirect((ram, 0x99a1e8, 4), (const, 0xa0, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (const, 0xa0, 4) | inferred |
| 109 | 0x366ac8 | (ram, 0x952344, 4) = copy((unique, 0x1000005b, 4)) | (ram, 0x952344, 4) | (unique, 0x1000005b, 4) | inferred |
| 110 | 0x366acc | (ram, 0x952338, 4) = phi((ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4), (ram, 0x952338, 4), (ram, 0x952338, 4) | inferred |
| 111 | 0x366acc | (ram, 0x95233c, 4) = phi((ram, 0x95233c, 4), (ram, 0x95233c, 4), (ram, 0x95233c, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4), (ram, 0x95233c, 4), (ram, 0x95233c, 4) | inferred |
| 112 | 0x366acc | (ram, 0x952340, 4) = phi((ram, 0x952340, 4), (ram, 0x952340, 4), (ram, 0x952340, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4), (ram, 0x952340, 4), (ram, 0x952340, 4) | inferred |
| 113 | 0x366acc | (ram, 0x952344, 4) = phi((ram, 0x952344, 4), (ram, 0x952344, 4), (ram, 0x952344, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4), (ram, 0x952344, 4), (ram, 0x952344, 4) | inferred |
| 114 | 0x366acc | (ram, 0x99a1e0, 4) = phi((ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4), (ram, 0x99a1e0, 4) | inferred |
| 115 | 0x366acc | (ram, 0x99a1e4, 4) = phi((ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4), (ram, 0x99a1e4, 4) | inferred |
| 116 | 0x366acc | (ram, 0x99a1e8, 4) = phi((ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4), (ram, 0x99a1e8, 4) | inferred |
| 117 | 0x366ad8 | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x366ad8 | (ram, 0x952338, 4) = copy((ram, 0x952338, 4)) | (ram, 0x952338, 4) | (ram, 0x952338, 4) | inferred |
| 119 | 0x366ad8 | (ram, 0x95233c, 4) = copy((ram, 0x95233c, 4)) | (ram, 0x95233c, 4) | (ram, 0x95233c, 4) | inferred |
| 120 | 0x366ad8 | (ram, 0x952340, 4) = copy((ram, 0x952340, 4)) | (ram, 0x952340, 4) | (ram, 0x952340, 4) | inferred |
| 121 | 0x366ad8 | (ram, 0x952344, 4) = copy((ram, 0x952344, 4)) | (ram, 0x952344, 4) | (ram, 0x952344, 4) | inferred |
| 122 | 0x366ad8 | (ram, 0x99a1e0, 4) = copy((ram, 0x99a1e0, 4)) | (ram, 0x99a1e0, 4) | (ram, 0x99a1e0, 4) | inferred |
| 123 | 0x366ad8 | (ram, 0x99a1e4, 4) = copy((ram, 0x99a1e4, 4)) | (ram, 0x99a1e4, 4) | (ram, 0x99a1e4, 4) | inferred |
| 124 | 0x366ad8 | (ram, 0x99a1e8, 4) = copy((ram, 0x99a1e8, 4)) | (ram, 0x99a1e8, 4) | (ram, 0x99a1e8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3669dc\n0x366a00"]
    BB1["Block 1\n0x366a04\n0x366a0c"]
    BB2["Block 2\n0x366a10\n0x366a1c"]
    BB3["Block 3\n0x366a20\n0x366a28"]
    BB4["Block 4\n0x366a2c\n0x366a38"]
    BB5["Block 5\n0x366a3c\n0x366a40"]
    BB6["Block 6\n0x366a44\n0x366a4c"]
    BB7["Block 7\n0x366a50\n0x366a60"]
    BB8["Block 8\n0x366a64\n0x366a70"]
    BB9["Block 9\n0x366a74\n0x366a80"]
    BB10["Block 10\n0x366a84\n0x366a88"]
    BB11["Block 11\n0x366a8c\n0x366a94"]
    BB12["Block 12\n0x366a98\n0x366aa8"]
    BB13["Block 13\n0x366aac\n0x366ab8"]
    BB14["Block 14\n0x366abc\n0x366ac8"]
    BB15["Block 15\n0x366acc\n0x366ad8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3669dc | 0x366a00 | 0 | 2 |
| 1 | 0x366a04 | 0x366a0c | 1 | 2 |
| 2 | 0x366a10 | 0x366a1c | 1 | 2 |
| 3 | 0x366a20 | 0x366a28 | 1 | 1 |
| 4 | 0x366a2c | 0x366a38 | 2 | 1 |
| 5 | 0x366a3c | 0x366a40 | 3 | 2 |
| 6 | 0x366a44 | 0x366a4c | 1 | 2 |
| 7 | 0x366a50 | 0x366a60 | 1 | 2 |
| 8 | 0x366a64 | 0x366a70 | 1 | 1 |
| 9 | 0x366a74 | 0x366a80 | 2 | 1 |
| 10 | 0x366a84 | 0x366a88 | 3 | 2 |
| 11 | 0x366a8c | 0x366a94 | 1 | 2 |
| 12 | 0x366a98 | 0x366aa8 | 1 | 2 |
| 13 | 0x366aac | 0x366ab8 | 1 | 1 |
| 14 | 0x366abc | 0x366ac8 | 2 | 1 |
| 15 | 0x366acc | 0x366ad8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3669dc\n0x366a03"]
    BB1["Block 1\n0x366a04\n0x366a0f"]
    BB2["Block 2\n0x366a10\n0x366a1f"]
    BB3["Block 3\n0x366a20\n0x366a2b"]
    BB4["Block 4\n0x366a2c\n0x366a3b"]
    BB5["Block 5\n0x366a3c\n0x366a43"]
    BB6["Block 6\n0x366a44\n0x366a4f"]
    BB7["Block 7\n0x366a50\n0x366a63"]
    BB8["Block 8\n0x366a64\n0x366a73"]
    BB9["Block 9\n0x366a74\n0x366a83"]
    BB10["Block 10\n0x366a84\n0x366a8b"]
    BB11["Block 11\n0x366a8c\n0x366a97"]
    BB12["Block 12\n0x366a98\n0x366aab"]
    BB13["Block 13\n0x366aac\n0x366abb"]
    BB14["Block 14\n0x366abc\n0x366acb"]
    BB15["Block 15\n0x366acc\n0x366adb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3669dc | 0x366a03 | 10 |
| 1 | 0x366a04 | 0x366a0f | 3 |
| 2 | 0x366a10 | 0x366a1f | 4 |
| 3 | 0x366a20 | 0x366a2b | 3 |
| 4 | 0x366a2c | 0x366a3b | 4 |
| 5 | 0x366a3c | 0x366a43 | 2 |
| 6 | 0x366a44 | 0x366a4f | 3 |
| 7 | 0x366a50 | 0x366a63 | 5 |
| 8 | 0x366a64 | 0x366a73 | 4 |
| 9 | 0x366a74 | 0x366a83 | 4 |
| 10 | 0x366a84 | 0x366a8b | 2 |
| 11 | 0x366a8c | 0x366a97 | 3 |
| 12 | 0x366a98 | 0x366aab | 5 |
| 13 | 0x366aac | 0x366abb | 4 |
| 14 | 0x366abc | 0x366acb | 4 |
| 15 | 0x366acc | 0x366adb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f6c0, 8) |
| call_arg | callee: (ram, 0x327be0, 8) |
| call_arg | callee: (ram, 0x31f6c0, 8) |
| call_arg | callee: (ram, 0x327be0, 8) |
| call_arg | callee: (ram, 0x31f6c0, 8) |
| call_arg | callee: (ram, 0x327be0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BindActiveTextures["BindActiveTextures"]
    BindActiveTextures_caller["BindActiveTextures"]
    BindActiveTextures_caller --> BindActiveTextures
    glActiveTexture_callee["glActiveTexture"]
    BindActiveTextures -->|"call"| glActiveTexture_callee
    glBindTexture_callee["glBindTexture"]
    BindActiveTextures -->|"call"| glBindTexture_callee
    glActiveTexture_callee["glActiveTexture"]
    BindActiveTextures -->|"call"| glActiveTexture_callee
    glBindTexture_callee["glBindTexture"]
    BindActiveTextures -->|"call"| glBindTexture_callee
    glActiveTexture_callee["glActiveTexture"]
    BindActiveTextures -->|"call"| glActiveTexture_callee
    glBindTexture_callee["glBindTexture"]
    BindActiveTextures -->|"call"| glBindTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BindActiveTextures` | `ES2Texture` | `0x3195d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glActiveTexture` | `<EXTERNAL>` | `0x31f6c0` | `0x366a24` | No | Yes | glActiveTexture |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x366a34` | No | Yes | glBindTexture |
| `glActiveTexture` | `<EXTERNAL>` | `0x31f6c0` | `0x366a68` | No | Yes | glActiveTexture |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x366a7c` | No | Yes | glBindTexture |
| `glActiveTexture` | `<EXTERNAL>` | `0x31f6c0` | `0x366ab0` | No | Yes | glActiveTexture |
| `glBindTexture` | `<EXTERNAL>` | `0x327be0` | `0x366ac4` | No | Yes | glBindTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db98` | — | — | DATA | No | Yes |
| `0x3195dc` | ES2Texture::BindActiveTextures | ES2Texture | COMPUTED_CALL | Yes | Yes |
| `0x868578` | — | — | INDIRECTION | No | Yes |
| `0x88ddc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ES2Texture::BindActiveTextures | ES2Texture | WRITE | Yes | Yes |

## Class Context: `ES2Texture`

```mermaid
classDiagram
    class ES2Texture {
        RQTexture super_RQTexture
        GLuint texID
        undefined ?
        undefined ?
        undefined ?
        BindActiveTextures()
        ~ES2Texture()
        BindActiveTextures()
        virtual ~ES2Texture()
        virtual ~ES2Texture()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9221c8`
