# Function: `_rxOpenGLAllInOnePipelineInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cd92c` |
| **Signature** | `RwBool _rxOpenGLAllInOnePipelineInit(RxPipelineNode * node)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3cd92c` .. `0x3cda23` |

## Function Metadata

**Comment:**

openglpipe.cpp:602
DWARF DIE: 1e8a31
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cd92c
 * Signature: RwBool _rxOpenGLAllInOnePipelineInit(RxPipelineNode * node)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_glIsEnabled @ 0x324330 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwOpenGLSetActiveTextureUnit @ 0x32be90 | (global)
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: RxPipelineNode * | RxPipelineNode
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x99b348 | _rwOpenGLTexCoordArrayEnabled | write | type:../types_typedefs/RwBool.md | doc:../global_variables/rwOpenGLTexCoordArrayEnabled.md
 */

/* openglpipe.cpp:602
   DWARF DIE: 1e8a31
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rxOpenGLAllInOnePipelineInit(RxPipelineNode *node)

{
  GLboolean GVar1;
  
  if (openglAllInOneInitRefCount == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt8 texUnit@[???] */
    _rwOpenGLPrimConvTbl[5] = 6;
    _rwOpenGLPrimConvTbl[6] = 0;
    _rwOpenGLPrimConvTbl[0] = 0;
    _rwOpenGLPrimConvTbl[3] = 4;
    _rwOpenGLPrimConvTbl[4] = 5;
    _rwOpenGLPrimConvTbl[1] = 1;
    _rwOpenGLPrimConvTbl[2] = 3;
    GVar1 = emu_glIsEnabled(0x8074);
    _rwOpenGLVertexArrayEnabled = (RwBool)(GVar1 != '\0');
    GVar1 = emu_glIsEnabled(0x8075);
    _rwOpenGLNormalArrayEnabled = (RwBool)(GVar1 != '\0');
    GVar1 = emu_glIsEnabled(0x8076);
    _rwOpenGLColorArrayEnabled = (RwBool)(GVar1 != '\0');
    _rwOpenGLTexCoordArrayEnabled = (RwBool *)(**(code **)((long)RwEngineInstance + 0x248))(0x20);
    _rwOpenGLSetActiveTextureUnit('\0');
    GVar1 = emu_glIsEnabled(0x8078);
    *_rwOpenGLTexCoordArrayEnabled = (uint)(GVar1 != '\0');
    _rwOpenGLSetActiveTextureUnit('\0');
  }
  openglAllInOneInitRefCount = openglAllInOneInitRefCount + 1;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cd940` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99b354, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x3cd940` | **CBRANCH** | `` | `(ram, 0x3cda0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cd960` | **COPY** | `(ram, 0x99b334, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 3 | `0x3cd960` | **COPY** | `(ram, 0x99b338, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x3cd964` | **COPY** | `(ram, 0x99b320, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x3cd968` | **COPY** | `(ram, 0x99b324, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x3cd968` | **COPY** | `(ram, 0x99b328, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 7 | `0x3cd968` | **COPY** | `(ram, 0x99b32c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 8 | `0x3cd968` | **COPY** | `(ram, 0x99b330, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 9 | `0x3cd96c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324330, 8), (const, 0x8074, 4)` | Direct function call |
| 10 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99b320, 4)` | `(ram, 0x99b320, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99b324, 4)` | `(ram, 0x99b324, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99b328, 4)` | `(ram, 0x99b328, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99b32c, 4)` | `(ram, 0x99b32c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99b330, 4)` | `(ram, 0x99b330, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99b334, 4)` | `(ram, 0x99b334, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99b338, 4)` | `(ram, 0x99b338, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99b33c, 4)` | `(ram, 0x99b33c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99b340, 4)` | `(ram, 0x99b340, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99b344, 4)` | `(ram, 0x99b344, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3cd96c` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3cd978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x3cd984` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3cd988` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324330, 8), (const, 0x8075, 4)` | Direct function call |
| 26 | `0x3cd988` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3cd988` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3cd988` | **INDIRECT** | `(ram, 0x99b320, 4)` | `(ram, 0x99b320, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3cd988` | **INDIRECT** | `(ram, 0x99b324, 4)` | `(ram, 0x99b324, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3cd988` | **INDIRECT** | `(ram, 0x99b328, 4)` | `(ram, 0x99b328, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3cd988` | **INDIRECT** | `(ram, 0x99b32c, 4)` | `(ram, 0x99b32c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3cd988` | **INDIRECT** | `(ram, 0x99b330, 4)` | `(ram, 0x99b330, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3cd988` | **INDIRECT** | `(ram, 0x99b334, 4)` | `(ram, 0x99b334, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3cd988` | **INDIRECT** | `(ram, 0x99b338, 4)` | `(ram, 0x99b338, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3cd988` | **INDIRECT** | `(ram, 0x99b33c, 4)` | `(register, 0x4040, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3cd988` | **INDIRECT** | `(ram, 0x99b340, 4)` | `(ram, 0x99b340, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3cd988` | **INDIRECT** | `(ram, 0x99b344, 4)` | `(ram, 0x99b344, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3cd988` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3cd994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x3cd9a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x3cd9a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324330, 8), (const, 0x8076, 4)` | Direct function call |
| 42 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99b320, 4)` | `(ram, 0x99b320, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99b324, 4)` | `(ram, 0x99b324, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99b328, 4)` | `(ram, 0x99b328, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99b32c, 4)` | `(ram, 0x99b32c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99b330, 4)` | `(ram, 0x99b330, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99b334, 4)` | `(ram, 0x99b334, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99b338, 4)` | `(ram, 0x99b338, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99b33c, 4)` | `(ram, 0x99b33c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99b340, 4)` | `(register, 0x4040, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99b344, 4)` | `(ram, 0x99b344, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3cd9a4` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3cd9b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x3cd9c8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x3cd9cc` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x248, 8)` | Integer addition |
| 58 | `0x3cd9cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x3cd9cc` | **CAST** | `(unique, 0x10000078, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 60 | `0x3cd9cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 61 | `0x3cd9d0` | **CALLIND** | `(unique, 0x10000088, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99b320, 4)` | `(ram, 0x99b320, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99b324, 4)` | `(ram, 0x99b324, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99b328, 4)` | `(ram, 0x99b328, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99b32c, 4)` | `(ram, 0x99b32c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99b330, 4)` | `(ram, 0x99b330, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99b334, 4)` | `(ram, 0x99b334, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99b338, 4)` | `(ram, 0x99b338, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99b33c, 4)` | `(ram, 0x99b33c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99b340, 4)` | `(ram, 0x99b340, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99b344, 4)` | `(register, 0x4048, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3cd9d0` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3cd9d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 76 | `0x3cd9e4` | **CALL** | `` | `(ram, 0x32be90, 8), (const, 0x0, 1)` | Direct function call |
| 77 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99b320, 4)` | `(ram, 0x99b320, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99b324, 4)` | `(ram, 0x99b324, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99b328, 4)` | `(ram, 0x99b328, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99b32c, 4)` | `(ram, 0x99b32c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99b330, 4)` | `(ram, 0x99b330, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99b334, 4)` | `(ram, 0x99b334, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99b338, 4)` | `(ram, 0x99b338, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99b33c, 4)` | `(ram, 0x99b33c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99b340, 4)` | `(ram, 0x99b340, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99b344, 4)` | `(ram, 0x99b344, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3cd9e4` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(register, 0x4000, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3cd9ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324330, 8), (const, 0x8078, 4)` | Direct function call |
| 91 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99b320, 4)` | `(ram, 0x99b320, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99b324, 4)` | `(ram, 0x99b324, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99b328, 4)` | `(ram, 0x99b328, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99b32c, 4)` | `(ram, 0x99b32c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99b330, 4)` | `(ram, 0x99b330, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99b334, 4)` | `(ram, 0x99b334, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99b338, 4)` | `(ram, 0x99b338, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99b33c, 4)` | `(ram, 0x99b33c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99b340, 4)` | `(ram, 0x99b340, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99b344, 4)` | `(ram, 0x99b344, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3cd9ec` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3cd9f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x3cda00` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0x99b348, 8), (register, 0x4048, 4)` | Store value to memory address |
| 106 | `0x3cda00` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3cda00` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3cda00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3cda00` | **INDIRECT** | `(ram, 0x99b320, 4)` | `(ram, 0x99b320, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3cda00` | **INDIRECT** | `(ram, 0x99b324, 4)` | `(ram, 0x99b324, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3cda00` | **INDIRECT** | `(ram, 0x99b328, 4)` | `(ram, 0x99b328, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3cda00` | **INDIRECT** | `(ram, 0x99b32c, 4)` | `(ram, 0x99b32c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3cda00` | **INDIRECT** | `(ram, 0x99b330, 4)` | `(ram, 0x99b330, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3cda00` | **INDIRECT** | `(ram, 0x99b334, 4)` | `(ram, 0x99b334, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3cda00` | **INDIRECT** | `(ram, 0x99b338, 4)` | `(ram, 0x99b338, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3cda00` | **INDIRECT** | `(ram, 0x99b33c, 4)` | `(ram, 0x99b33c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3cda00` | **INDIRECT** | `(ram, 0x99b340, 4)` | `(ram, 0x99b340, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3cda00` | **INDIRECT** | `(ram, 0x99b344, 4)` | `(ram, 0x99b344, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3cda00` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3cda04` | **CALL** | `` | `(ram, 0x32be90, 8), (const, 0x0, 1)` | Direct function call |
| 121 | `0x3cda04` | **INDIRECT** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3cda04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3cda04` | **INDIRECT** | `(ram, 0x99b320, 4)` | `(ram, 0x99b320, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3cda04` | **INDIRECT** | `(ram, 0x99b324, 4)` | `(ram, 0x99b324, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3cda04` | **INDIRECT** | `(ram, 0x99b328, 4)` | `(ram, 0x99b328, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3cda04` | **INDIRECT** | `(ram, 0x99b32c, 4)` | `(ram, 0x99b32c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3cda04` | **INDIRECT** | `(ram, 0x99b330, 4)` | `(ram, 0x99b330, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3cda04` | **INDIRECT** | `(ram, 0x99b334, 4)` | `(ram, 0x99b334, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3cda04` | **INDIRECT** | `(ram, 0x99b338, 4)` | `(ram, 0x99b338, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3cda04` | **INDIRECT** | `(ram, 0x99b33c, 4)` | `(ram, 0x99b33c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3cda04` | **INDIRECT** | `(ram, 0x99b340, 4)` | `(ram, 0x99b340, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3cda04` | **INDIRECT** | `(ram, 0x99b344, 4)` | `(ram, 0x99b344, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3cda04` | **INDIRECT** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3cda0c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99b354, 4), (ram, 0x99b354, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3cda0c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3cda0c` | **MULTIEQUAL** | `(ram, 0x99b320, 4)` | `(ram, 0x99b320, 4), (ram, 0x99b320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3cda0c` | **MULTIEQUAL** | `(ram, 0x99b324, 4)` | `(ram, 0x99b324, 4), (ram, 0x99b324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3cda0c` | **MULTIEQUAL** | `(ram, 0x99b328, 4)` | `(ram, 0x99b328, 4), (ram, 0x99b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3cda0c` | **MULTIEQUAL** | `(ram, 0x99b32c, 4)` | `(ram, 0x99b32c, 4), (ram, 0x99b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3cda0c` | **MULTIEQUAL** | `(ram, 0x99b330, 4)` | `(ram, 0x99b330, 4), (ram, 0x99b330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3cda0c` | **MULTIEQUAL** | `(ram, 0x99b334, 4)` | `(ram, 0x99b334, 4), (ram, 0x99b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3cda0c` | **MULTIEQUAL** | `(ram, 0x99b338, 4)` | `(ram, 0x99b338, 4), (ram, 0x99b338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3cda0c` | **MULTIEQUAL** | `(ram, 0x99b33c, 4)` | `(ram, 0x99b33c, 4), (ram, 0x99b33c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3cda0c` | **MULTIEQUAL** | `(ram, 0x99b340, 4)` | `(ram, 0x99b340, 4), (ram, 0x99b340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3cda0c` | **MULTIEQUAL** | `(ram, 0x99b344, 4)` | `(ram, 0x99b344, 4), (ram, 0x99b344, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3cda0c` | **MULTIEQUAL** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8), (ram, 0x99b348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3cda10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x3cda18` | **COPY** | `(ram, 0x99b354, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 149 | `0x3cda20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 150 | `0x3cda20` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 151 | `0x3cda20` | **COPY** | `(ram, 0x99b354, 4)` | `(ram, 0x99b354, 4)` | Direct copy/assignment of a value |
| 152 | `0x3cda20` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 153 | `0x3cda20` | **COPY** | `(ram, 0x99b320, 4)` | `(ram, 0x99b320, 4)` | Direct copy/assignment of a value |
| 154 | `0x3cda20` | **COPY** | `(ram, 0x99b324, 4)` | `(ram, 0x99b324, 4)` | Direct copy/assignment of a value |
| 155 | `0x3cda20` | **COPY** | `(ram, 0x99b328, 4)` | `(ram, 0x99b328, 4)` | Direct copy/assignment of a value |
| 156 | `0x3cda20` | **COPY** | `(ram, 0x99b32c, 4)` | `(ram, 0x99b32c, 4)` | Direct copy/assignment of a value |
| 157 | `0x3cda20` | **COPY** | `(ram, 0x99b330, 4)` | `(ram, 0x99b330, 4)` | Direct copy/assignment of a value |
| 158 | `0x3cda20` | **COPY** | `(ram, 0x99b334, 4)` | `(ram, 0x99b334, 4)` | Direct copy/assignment of a value |
| 159 | `0x3cda20` | **COPY** | `(ram, 0x99b338, 4)` | `(ram, 0x99b338, 4)` | Direct copy/assignment of a value |
| 160 | `0x3cda20` | **COPY** | `(ram, 0x99b33c, 4)` | `(ram, 0x99b33c, 4)` | Direct copy/assignment of a value |
| 161 | `0x3cda20` | **COPY** | `(ram, 0x99b340, 4)` | `(ram, 0x99b340, 4)` | Direct copy/assignment of a value |
| 162 | `0x3cda20` | **COPY** | `(ram, 0x99b344, 4)` | `(ram, 0x99b344, 4)` | Direct copy/assignment of a value |
| 163 | `0x3cda20` | **COPY** | `(ram, 0x99b348, 8)` | `(ram, 0x99b348, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GVar1 | (register, 0x4000, 1) | ? | — | 58 | 64 | 6 |
| GVar1 | (register, 0x4000, 1) | ? | — | 75 | 81 | 6 |
| GVar1 | (register, 0x4000, 1) | ? | — | 92 | 99 | 7 |
| GVar1 | (register, 0x4000, 1) | ? | — | 129 | 134 | 5 |
| node | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 332 | Edges: 331

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cd92c | — |
| block_1 | BlockNode | B1 | 0x3cd944 | — |
| block_2 | BlockNode | B2 | 0x3cda0c | — |
| stmt_0 | StmtNode | assignment | 0x3cd940 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x99b354, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3cd940 | 1 |
| expr_3 | ExprNode | None (ram, 0x3cda0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cd960 | 2 |
| expr_5 | ExprNode | (ram, 0x99b334, 4) (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cd960 | 3 |
| expr_7 | ExprNode | (ram, 0x99b338, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cd964 | 4 |
| expr_9 | ExprNode | (ram, 0x99b320, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cd968 | 5 |
| expr_11 | ExprNode | (ram, 0x99b324, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cd968 | 6 |
| expr_13 | ExprNode | (ram, 0x99b328, 4) (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cd968 | 7 |
| expr_15 | ExprNode | (ram, 0x99b32c, 4) (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cd968 | 8 |
| expr_17 | ExprNode | (ram, 0x99b330, 4) (const, 0x5, 4) | — | — |
| stmt_18 | StmtNode | call | 0x3cd96c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x324330, 8), (const, 0x8074, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cd96c | 10 |
| expr_21 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (const, 0x3a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cd96c | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cd96c | 12 |
| expr_25 | ExprNode | (ram, 0x99b320, 4) (ram, 0x99b320, 4), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cd96c | 13 |
| expr_27 | ExprNode | (ram, 0x99b324, 4) (ram, 0x99b324, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cd96c | 14 |
| expr_29 | ExprNode | (ram, 0x99b328, 4) (ram, 0x99b328, 4), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cd96c | 15 |
| expr_31 | ExprNode | (ram, 0x99b32c, 4) (ram, 0x99b32c, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cd96c | 16 |
| expr_33 | ExprNode | (ram, 0x99b330, 4) (ram, 0x99b330, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cd96c | 17 |
| expr_35 | ExprNode | (ram, 0x99b334, 4) (ram, 0x99b334, 4), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cd96c | 18 |
| expr_37 | ExprNode | (ram, 0x99b338, 4) (ram, 0x99b338, 4), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cd96c | 19 |
| expr_39 | ExprNode | (ram, 0x99b33c, 4) (ram, 0x99b33c, 4), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cd96c | 20 |
| expr_41 | ExprNode | (ram, 0x99b340, 4) (ram, 0x99b340, 4), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cd96c | 21 |
| expr_43 | ExprNode | (ram, 0x99b344, 4) (ram, 0x99b344, 4), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cd96c | 22 |
| expr_45 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cd978 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cd984 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x3cd988 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x324330, 8), (const, 0x8075, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cd988 | 26 |
| expr_53 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cd988 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cd988 | 28 |
| expr_57 | ExprNode | (ram, 0x99b320, 4) (ram, 0x99b320, 4), (const, 0x4b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cd988 | 29 |
| expr_59 | ExprNode | (ram, 0x99b324, 4) (ram, 0x99b324, 4), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cd988 | 30 |
| expr_61 | ExprNode | (ram, 0x99b328, 4) (ram, 0x99b328, 4), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cd988 | 31 |
| expr_63 | ExprNode | (ram, 0x99b32c, 4) (ram, 0x99b32c, 4), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cd988 | 32 |
| expr_65 | ExprNode | (ram, 0x99b330, 4) (ram, 0x99b330, 4), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cd988 | 33 |
| expr_67 | ExprNode | (ram, 0x99b334, 4) (ram, 0x99b334, 4), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cd988 | 34 |
| expr_69 | ExprNode | (ram, 0x99b338, 4) (ram, 0x99b338, 4), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cd988 | 35 |
| expr_71 | ExprNode | (ram, 0x99b33c, 4) (register, 0x4040, 4), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cd988 | 36 |
| expr_73 | ExprNode | (ram, 0x99b340, 4) (ram, 0x99b340, 4), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cd988 | 37 |
| expr_75 | ExprNode | (ram, 0x99b344, 4) (ram, 0x99b344, 4), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cd988 | 38 |
| expr_77 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cd994 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cd9a0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | call | 0x3cd9a4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x324330, 8), (const, 0x8076, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cd9a4 | 42 |
| expr_85 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (const, 0x5c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cd9a4 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cd9a4 | 44 |
| expr_89 | ExprNode | (ram, 0x99b320, 4) (ram, 0x99b320, 4), (const, 0x5c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cd9a4 | 45 |
| expr_91 | ExprNode | (ram, 0x99b324, 4) (ram, 0x99b324, 4), (const, 0x5c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cd9a4 | 46 |
| expr_93 | ExprNode | (ram, 0x99b328, 4) (ram, 0x99b328, 4), (const, 0x5c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cd9a4 | 47 |
| expr_95 | ExprNode | (ram, 0x99b32c, 4) (ram, 0x99b32c, 4), (const, 0x5c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cd9a4 | 48 |
| expr_97 | ExprNode | (ram, 0x99b330, 4) (ram, 0x99b330, 4), (const, 0x5c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cd9a4 | 49 |
| expr_99 | ExprNode | (ram, 0x99b334, 4) (ram, 0x99b334, 4), (const, 0x5c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cd9a4 | 50 |
| expr_101 | ExprNode | (ram, 0x99b338, 4) (ram, 0x99b338, 4), (const, 0x5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cd9a4 | 51 |
| expr_103 | ExprNode | (ram, 0x99b33c, 4) (ram, 0x99b33c, 4), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cd9a4 | 52 |
| expr_105 | ExprNode | (ram, 0x99b340, 4) (register, 0x4040, 4), (const, 0x5c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cd9a4 | 53 |
| expr_107 | ExprNode | (ram, 0x99b344, 4) (ram, 0x99b344, 4), (const, 0x5c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cd9a4 | 54 |
| expr_109 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (const, 0x5c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cd9b4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cd9c8 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cd9cc | 57 |
| expr_115 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x248, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3cd9cc | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cd9cc | 59 |
| expr_119 | ExprNode | (unique, 0x10000078, 8) (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cd9cc | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8) | — | — |
| stmt_122 | StmtNode | call | 0x3cd9d0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000088, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cd9d0 | 62 |
| expr_125 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (const, 0x75, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cd9d0 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cd9d0 | 64 |
| expr_129 | ExprNode | (ram, 0x99b320, 4) (ram, 0x99b320, 4), (const, 0x75, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cd9d0 | 65 |
| expr_131 | ExprNode | (ram, 0x99b324, 4) (ram, 0x99b324, 4), (const, 0x75, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cd9d0 | 66 |
| expr_133 | ExprNode | (ram, 0x99b328, 4) (ram, 0x99b328, 4), (const, 0x75, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cd9d0 | 67 |
| expr_135 | ExprNode | (ram, 0x99b32c, 4) (ram, 0x99b32c, 4), (const, 0x75, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cd9d0 | 68 |
| expr_137 | ExprNode | (ram, 0x99b330, 4) (ram, 0x99b330, 4), (const, 0x75, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3cd9d0 | 69 |
| expr_139 | ExprNode | (ram, 0x99b334, 4) (ram, 0x99b334, 4), (const, 0x75, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cd9d0 | 70 |
| expr_141 | ExprNode | (ram, 0x99b338, 4) (ram, 0x99b338, 4), (const, 0x75, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3cd9d0 | 71 |
| expr_143 | ExprNode | (ram, 0x99b33c, 4) (ram, 0x99b33c, 4), (const, 0x75, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cd9d0 | 72 |
| expr_145 | ExprNode | (ram, 0x99b340, 4) (ram, 0x99b340, 4), (const, 0x75, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cd9d0 | 73 |
| expr_147 | ExprNode | (ram, 0x99b344, 4) (register, 0x4048, 4), (const, 0x75, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3cd9d0 | 74 |
| expr_149 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (const, 0x75, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3cd9d0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (unique, 0x10000088, 8) | — | — |
| stmt_152 | StmtNode | call | 0x3cd9e4 | 76 |
| expr_153 | ExprNode | None (ram, 0x32be90, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3cd9e4 | 77 |
| expr_155 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (const, 0x7e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cd9e4 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cd9e4 | 79 |
| expr_159 | ExprNode | (ram, 0x99b320, 4) (ram, 0x99b320, 4), (const, 0x7e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3cd9e4 | 80 |
| expr_161 | ExprNode | (ram, 0x99b324, 4) (ram, 0x99b324, 4), (const, 0x7e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3cd9e4 | 81 |
| expr_163 | ExprNode | (ram, 0x99b328, 4) (ram, 0x99b328, 4), (const, 0x7e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cd9e4 | 82 |
| expr_165 | ExprNode | (ram, 0x99b32c, 4) (ram, 0x99b32c, 4), (const, 0x7e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3cd9e4 | 83 |
| expr_167 | ExprNode | (ram, 0x99b330, 4) (ram, 0x99b330, 4), (const, 0x7e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3cd9e4 | 84 |
| expr_169 | ExprNode | (ram, 0x99b334, 4) (ram, 0x99b334, 4), (const, 0x7e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3cd9e4 | 85 |
| expr_171 | ExprNode | (ram, 0x99b338, 4) (ram, 0x99b338, 4), (const, 0x7e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3cd9e4 | 86 |
| expr_173 | ExprNode | (ram, 0x99b33c, 4) (ram, 0x99b33c, 4), (const, 0x7e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cd9e4 | 87 |
| expr_175 | ExprNode | (ram, 0x99b340, 4) (ram, 0x99b340, 4), (const, 0x7e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cd9e4 | 88 |
| expr_177 | ExprNode | (ram, 0x99b344, 4) (ram, 0x99b344, 4), (const, 0x7e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cd9e4 | 89 |
| expr_179 | ExprNode | (ram, 0x99b348, 8) (register, 0x4000, 8), (const, 0x7e, 4) | — | — |
| stmt_180 | StmtNode | call | 0x3cd9ec | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (ram, 0x324330, 8), (const, 0x8078, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cd9ec | 91 |
| expr_183 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (const, 0x81, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cd9ec | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x81, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cd9ec | 93 |
| expr_187 | ExprNode | (ram, 0x99b320, 4) (ram, 0x99b320, 4), (const, 0x81, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cd9ec | 94 |
| expr_189 | ExprNode | (ram, 0x99b324, 4) (ram, 0x99b324, 4), (const, 0x81, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cd9ec | 95 |
| expr_191 | ExprNode | (ram, 0x99b328, 4) (ram, 0x99b328, 4), (const, 0x81, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cd9ec | 96 |
| expr_193 | ExprNode | (ram, 0x99b32c, 4) (ram, 0x99b32c, 4), (const, 0x81, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cd9ec | 97 |
| expr_195 | ExprNode | (ram, 0x99b330, 4) (ram, 0x99b330, 4), (const, 0x81, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3cd9ec | 98 |
| expr_197 | ExprNode | (ram, 0x99b334, 4) (ram, 0x99b334, 4), (const, 0x81, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3cd9ec | 99 |
| expr_199 | ExprNode | (ram, 0x99b338, 4) (ram, 0x99b338, 4), (const, 0x81, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cd9ec | 100 |
| expr_201 | ExprNode | (ram, 0x99b33c, 4) (ram, 0x99b33c, 4), (const, 0x81, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cd9ec | 101 |
| expr_203 | ExprNode | (ram, 0x99b340, 4) (ram, 0x99b340, 4), (const, 0x81, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cd9ec | 102 |
| expr_205 | ExprNode | (ram, 0x99b344, 4) (ram, 0x99b344, 4), (const, 0x81, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cd9ec | 103 |
| expr_207 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (const, 0x81, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cd9f4 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x3cda00 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (ram, 0x99b348, 8), (register, 0x4048, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3cda00 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3cda00 | 107 |
| expr_215 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (const, 0x90, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cda00 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cda00 | 109 |
| expr_219 | ExprNode | (ram, 0x99b320, 4) (ram, 0x99b320, 4), (const, 0x90, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cda00 | 110 |
| expr_221 | ExprNode | (ram, 0x99b324, 4) (ram, 0x99b324, 4), (const, 0x90, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3cda00 | 111 |
| expr_223 | ExprNode | (ram, 0x99b328, 4) (ram, 0x99b328, 4), (const, 0x90, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cda00 | 112 |
| expr_225 | ExprNode | (ram, 0x99b32c, 4) (ram, 0x99b32c, 4), (const, 0x90, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cda00 | 113 |
| expr_227 | ExprNode | (ram, 0x99b330, 4) (ram, 0x99b330, 4), (const, 0x90, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3cda00 | 114 |
| expr_229 | ExprNode | (ram, 0x99b334, 4) (ram, 0x99b334, 4), (const, 0x90, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cda00 | 115 |
| expr_231 | ExprNode | (ram, 0x99b338, 4) (ram, 0x99b338, 4), (const, 0x90, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3cda00 | 116 |
| expr_233 | ExprNode | (ram, 0x99b33c, 4) (ram, 0x99b33c, 4), (const, 0x90, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cda00 | 117 |
| expr_235 | ExprNode | (ram, 0x99b340, 4) (ram, 0x99b340, 4), (const, 0x90, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cda00 | 118 |
| expr_237 | ExprNode | (ram, 0x99b344, 4) (ram, 0x99b344, 4), (const, 0x90, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3cda00 | 119 |
| expr_239 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (const, 0x90, 4) | — | — |
| stmt_240 | StmtNode | call | 0x3cda04 | 120 |
| expr_241 | ExprNode | None (ram, 0x32be90, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3cda04 | 121 |
| expr_243 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4), (const, 0x92, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3cda04 | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x92, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cda04 | 123 |
| expr_247 | ExprNode | (ram, 0x99b320, 4) (ram, 0x99b320, 4), (const, 0x92, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cda04 | 124 |
| expr_249 | ExprNode | (ram, 0x99b324, 4) (ram, 0x99b324, 4), (const, 0x92, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cda04 | 125 |
| expr_251 | ExprNode | (ram, 0x99b328, 4) (ram, 0x99b328, 4), (const, 0x92, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3cda04 | 126 |
| expr_253 | ExprNode | (ram, 0x99b32c, 4) (ram, 0x99b32c, 4), (const, 0x92, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3cda04 | 127 |
| expr_255 | ExprNode | (ram, 0x99b330, 4) (ram, 0x99b330, 4), (const, 0x92, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3cda04 | 128 |
| expr_257 | ExprNode | (ram, 0x99b334, 4) (ram, 0x99b334, 4), (const, 0x92, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cda04 | 129 |
| expr_259 | ExprNode | (ram, 0x99b338, 4) (ram, 0x99b338, 4), (const, 0x92, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3cda04 | 130 |
| expr_261 | ExprNode | (ram, 0x99b33c, 4) (ram, 0x99b33c, 4), (const, 0x92, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cda04 | 131 |
| expr_263 | ExprNode | (ram, 0x99b340, 4) (ram, 0x99b340, 4), (const, 0x92, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3cda04 | 132 |
| expr_265 | ExprNode | (ram, 0x99b344, 4) (ram, 0x99b344, 4), (const, 0x92, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cda04 | 133 |
| expr_267 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (const, 0x92, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3cda0c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (ram, 0x99b354, 4), (ram, 0x99b354, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3cda0c | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cda0c | 136 |
| expr_273 | ExprNode | (ram, 0x99b320, 4) (ram, 0x99b320, 4), (ram, 0x99b320, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3cda0c | 137 |
| expr_275 | ExprNode | (ram, 0x99b324, 4) (ram, 0x99b324, 4), (ram, 0x99b324, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3cda0c | 138 |
| expr_277 | ExprNode | (ram, 0x99b328, 4) (ram, 0x99b328, 4), (ram, 0x99b328, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3cda0c | 139 |
| expr_279 | ExprNode | (ram, 0x99b32c, 4) (ram, 0x99b32c, 4), (ram, 0x99b32c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cda0c | 140 |
| expr_281 | ExprNode | (ram, 0x99b330, 4) (ram, 0x99b330, 4), (ram, 0x99b330, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3cda0c | 141 |
| expr_283 | ExprNode | (ram, 0x99b334, 4) (ram, 0x99b334, 4), (ram, 0x99b334, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cda0c | 142 |
| expr_285 | ExprNode | (ram, 0x99b338, 4) (ram, 0x99b338, 4), (ram, 0x99b338, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cda0c | 143 |
| expr_287 | ExprNode | (ram, 0x99b33c, 4) (ram, 0x99b33c, 4), (ram, 0x99b33c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cda0c | 144 |
| expr_289 | ExprNode | (ram, 0x99b340, 4) (ram, 0x99b340, 4), (ram, 0x99b340, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3cda0c | 145 |
| expr_291 | ExprNode | (ram, 0x99b344, 4) (ram, 0x99b344, 4), (ram, 0x99b344, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cda0c | 146 |
| expr_293 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8), (ram, 0x99b348, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cda10 | 147 |
| expr_295 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3cda18 | 148 |
| expr_297 | ExprNode | (ram, 0x99b354, 4) (unique, 0x22f00, 4) | — | — |
| stmt_298 | StmtNode | return | 0x3cda20 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3cda20 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3cda20 | 151 |
| expr_303 | ExprNode | (ram, 0x99b354, 4) (ram, 0x99b354, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3cda20 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cda20 | 153 |
| expr_307 | ExprNode | (ram, 0x99b320, 4) (ram, 0x99b320, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3cda20 | 154 |
| expr_309 | ExprNode | (ram, 0x99b324, 4) (ram, 0x99b324, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cda20 | 155 |
| expr_311 | ExprNode | (ram, 0x99b328, 4) (ram, 0x99b328, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3cda20 | 156 |
| expr_313 | ExprNode | (ram, 0x99b32c, 4) (ram, 0x99b32c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3cda20 | 157 |
| expr_315 | ExprNode | (ram, 0x99b330, 4) (ram, 0x99b330, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3cda20 | 158 |
| expr_317 | ExprNode | (ram, 0x99b334, 4) (ram, 0x99b334, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3cda20 | 159 |
| expr_319 | ExprNode | (ram, 0x99b338, 4) (ram, 0x99b338, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3cda20 | 160 |
| expr_321 | ExprNode | (ram, 0x99b33c, 4) (ram, 0x99b33c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cda20 | 161 |
| expr_323 | ExprNode | (ram, 0x99b340, 4) (ram, 0x99b340, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cda20 | 162 |
| expr_325 | ExprNode | (ram, 0x99b344, 4) (ram, 0x99b344, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3cda20 | 163 |
| expr_327 | ExprNode | (ram, 0x99b348, 8) (ram, 0x99b348, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cd940 | (unique, 0x31300, 1) = int_equal((ram, 0x99b354, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99b354, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3cd940 | if ((unique, 0x31300, 1)) goto (ram, 0x3cda0c, 1) |  | (ram, 0x3cda0c, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x3cd960 | (ram, 0x99b334, 4) = copy((const, 0x6, 4)) | (ram, 0x99b334, 4) | (const, 0x6, 4) | inferred |
| 3 | 0x3cd960 | (ram, 0x99b338, 4) = copy((const, 0x0, 4)) | (ram, 0x99b338, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x3cd964 | (ram, 0x99b320, 4) = copy((const, 0x0, 4)) | (ram, 0x99b320, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x3cd968 | (ram, 0x99b324, 4) = copy((const, 0x1, 4)) | (ram, 0x99b324, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x3cd968 | (ram, 0x99b328, 4) = copy((const, 0x3, 4)) | (ram, 0x99b328, 4) | (const, 0x3, 4) | inferred |
| 7 | 0x3cd968 | (ram, 0x99b32c, 4) = copy((const, 0x4, 4)) | (ram, 0x99b32c, 4) | (const, 0x4, 4) | inferred |
| 8 | 0x3cd968 | (ram, 0x99b330, 4) = copy((const, 0x5, 4)) | (ram, 0x99b330, 4) | (const, 0x5, 4) | inferred |
| 9 | 0x3cd96c | (register, 0x4000, 1) = (ram, 0x324330, 8)((const, 0x8074, 4)) | (register, 0x4000, 1) | (ram, 0x324330, 8), (const, 0x8074, 4) | inferred |
| 10 | 0x3cd96c | (ram, 0x99b354, 4) = indirect((ram, 0x99b354, 4), (const, 0x3a, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (const, 0x3a, 4) | inferred |
| 11 | 0x3cd96c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 12 | 0x3cd96c | (ram, 0x99b320, 4) = indirect((ram, 0x99b320, 4), (const, 0x3a, 4)) | (ram, 0x99b320, 4) | (ram, 0x99b320, 4), (const, 0x3a, 4) | inferred |
| 13 | 0x3cd96c | (ram, 0x99b324, 4) = indirect((ram, 0x99b324, 4), (const, 0x3a, 4)) | (ram, 0x99b324, 4) | (ram, 0x99b324, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x3cd96c | (ram, 0x99b328, 4) = indirect((ram, 0x99b328, 4), (const, 0x3a, 4)) | (ram, 0x99b328, 4) | (ram, 0x99b328, 4), (const, 0x3a, 4) | inferred |
| 15 | 0x3cd96c | (ram, 0x99b32c, 4) = indirect((ram, 0x99b32c, 4), (const, 0x3a, 4)) | (ram, 0x99b32c, 4) | (ram, 0x99b32c, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x3cd96c | (ram, 0x99b330, 4) = indirect((ram, 0x99b330, 4), (const, 0x3a, 4)) | (ram, 0x99b330, 4) | (ram, 0x99b330, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x3cd96c | (ram, 0x99b334, 4) = indirect((ram, 0x99b334, 4), (const, 0x3a, 4)) | (ram, 0x99b334, 4) | (ram, 0x99b334, 4), (const, 0x3a, 4) | inferred |
| 18 | 0x3cd96c | (ram, 0x99b338, 4) = indirect((ram, 0x99b338, 4), (const, 0x3a, 4)) | (ram, 0x99b338, 4) | (ram, 0x99b338, 4), (const, 0x3a, 4) | inferred |
| 19 | 0x3cd96c | (ram, 0x99b33c, 4) = indirect((ram, 0x99b33c, 4), (const, 0x3a, 4)) | (ram, 0x99b33c, 4) | (ram, 0x99b33c, 4), (const, 0x3a, 4) | inferred |
| 20 | 0x3cd96c | (ram, 0x99b340, 4) = indirect((ram, 0x99b340, 4), (const, 0x3a, 4)) | (ram, 0x99b340, 4) | (ram, 0x99b340, 4), (const, 0x3a, 4) | inferred |
| 21 | 0x3cd96c | (ram, 0x99b344, 4) = indirect((ram, 0x99b344, 4), (const, 0x3a, 4)) | (ram, 0x99b344, 4) | (ram, 0x99b344, 4), (const, 0x3a, 4) | inferred |
| 22 | 0x3cd96c | (ram, 0x99b348, 8) = indirect((ram, 0x99b348, 8), (const, 0x3a, 4)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (const, 0x3a, 4) | inferred |
| 23 | 0x3cd978 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 24 | 0x3cd984 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 25 | 0x3cd988 | (register, 0x4000, 1) = (ram, 0x324330, 8)((const, 0x8075, 4)) | (register, 0x4000, 1) | (ram, 0x324330, 8), (const, 0x8075, 4) | inferred |
| 26 | 0x3cd988 | (ram, 0x99b354, 4) = indirect((ram, 0x99b354, 4), (const, 0x4b, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (const, 0x4b, 4) | inferred |
| 27 | 0x3cd988 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 28 | 0x3cd988 | (ram, 0x99b320, 4) = indirect((ram, 0x99b320, 4), (const, 0x4b, 4)) | (ram, 0x99b320, 4) | (ram, 0x99b320, 4), (const, 0x4b, 4) | inferred |
| 29 | 0x3cd988 | (ram, 0x99b324, 4) = indirect((ram, 0x99b324, 4), (const, 0x4b, 4)) | (ram, 0x99b324, 4) | (ram, 0x99b324, 4), (const, 0x4b, 4) | inferred |
| 30 | 0x3cd988 | (ram, 0x99b328, 4) = indirect((ram, 0x99b328, 4), (const, 0x4b, 4)) | (ram, 0x99b328, 4) | (ram, 0x99b328, 4), (const, 0x4b, 4) | inferred |
| 31 | 0x3cd988 | (ram, 0x99b32c, 4) = indirect((ram, 0x99b32c, 4), (const, 0x4b, 4)) | (ram, 0x99b32c, 4) | (ram, 0x99b32c, 4), (const, 0x4b, 4) | inferred |
| 32 | 0x3cd988 | (ram, 0x99b330, 4) = indirect((ram, 0x99b330, 4), (const, 0x4b, 4)) | (ram, 0x99b330, 4) | (ram, 0x99b330, 4), (const, 0x4b, 4) | inferred |
| 33 | 0x3cd988 | (ram, 0x99b334, 4) = indirect((ram, 0x99b334, 4), (const, 0x4b, 4)) | (ram, 0x99b334, 4) | (ram, 0x99b334, 4), (const, 0x4b, 4) | inferred |
| 34 | 0x3cd988 | (ram, 0x99b338, 4) = indirect((ram, 0x99b338, 4), (const, 0x4b, 4)) | (ram, 0x99b338, 4) | (ram, 0x99b338, 4), (const, 0x4b, 4) | inferred |
| 35 | 0x3cd988 | (ram, 0x99b33c, 4) = indirect((register, 0x4040, 4), (const, 0x4b, 4)) | (ram, 0x99b33c, 4) | (register, 0x4040, 4), (const, 0x4b, 4) | inferred |
| 36 | 0x3cd988 | (ram, 0x99b340, 4) = indirect((ram, 0x99b340, 4), (const, 0x4b, 4)) | (ram, 0x99b340, 4) | (ram, 0x99b340, 4), (const, 0x4b, 4) | inferred |
| 37 | 0x3cd988 | (ram, 0x99b344, 4) = indirect((ram, 0x99b344, 4), (const, 0x4b, 4)) | (ram, 0x99b344, 4) | (ram, 0x99b344, 4), (const, 0x4b, 4) | inferred |
| 38 | 0x3cd988 | (ram, 0x99b348, 8) = indirect((ram, 0x99b348, 8), (const, 0x4b, 4)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (const, 0x4b, 4) | inferred |
| 39 | 0x3cd994 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 40 | 0x3cd9a0 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 41 | 0x3cd9a4 | (register, 0x4000, 1) = (ram, 0x324330, 8)((const, 0x8076, 4)) | (register, 0x4000, 1) | (ram, 0x324330, 8), (const, 0x8076, 4) | inferred |
| 42 | 0x3cd9a4 | (ram, 0x99b354, 4) = indirect((ram, 0x99b354, 4), (const, 0x5c, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (const, 0x5c, 4) | inferred |
| 43 | 0x3cd9a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 44 | 0x3cd9a4 | (ram, 0x99b320, 4) = indirect((ram, 0x99b320, 4), (const, 0x5c, 4)) | (ram, 0x99b320, 4) | (ram, 0x99b320, 4), (const, 0x5c, 4) | inferred |
| 45 | 0x3cd9a4 | (ram, 0x99b324, 4) = indirect((ram, 0x99b324, 4), (const, 0x5c, 4)) | (ram, 0x99b324, 4) | (ram, 0x99b324, 4), (const, 0x5c, 4) | inferred |
| 46 | 0x3cd9a4 | (ram, 0x99b328, 4) = indirect((ram, 0x99b328, 4), (const, 0x5c, 4)) | (ram, 0x99b328, 4) | (ram, 0x99b328, 4), (const, 0x5c, 4) | inferred |
| 47 | 0x3cd9a4 | (ram, 0x99b32c, 4) = indirect((ram, 0x99b32c, 4), (const, 0x5c, 4)) | (ram, 0x99b32c, 4) | (ram, 0x99b32c, 4), (const, 0x5c, 4) | inferred |
| 48 | 0x3cd9a4 | (ram, 0x99b330, 4) = indirect((ram, 0x99b330, 4), (const, 0x5c, 4)) | (ram, 0x99b330, 4) | (ram, 0x99b330, 4), (const, 0x5c, 4) | inferred |
| 49 | 0x3cd9a4 | (ram, 0x99b334, 4) = indirect((ram, 0x99b334, 4), (const, 0x5c, 4)) | (ram, 0x99b334, 4) | (ram, 0x99b334, 4), (const, 0x5c, 4) | inferred |
| 50 | 0x3cd9a4 | (ram, 0x99b338, 4) = indirect((ram, 0x99b338, 4), (const, 0x5c, 4)) | (ram, 0x99b338, 4) | (ram, 0x99b338, 4), (const, 0x5c, 4) | inferred |
| 51 | 0x3cd9a4 | (ram, 0x99b33c, 4) = indirect((ram, 0x99b33c, 4), (const, 0x5c, 4)) | (ram, 0x99b33c, 4) | (ram, 0x99b33c, 4), (const, 0x5c, 4) | inferred |
| 52 | 0x3cd9a4 | (ram, 0x99b340, 4) = indirect((register, 0x4040, 4), (const, 0x5c, 4)) | (ram, 0x99b340, 4) | (register, 0x4040, 4), (const, 0x5c, 4) | inferred |
| 53 | 0x3cd9a4 | (ram, 0x99b344, 4) = indirect((ram, 0x99b344, 4), (const, 0x5c, 4)) | (ram, 0x99b344, 4) | (ram, 0x99b344, 4), (const, 0x5c, 4) | inferred |
| 54 | 0x3cd9a4 | (ram, 0x99b348, 8) = indirect((ram, 0x99b348, 8), (const, 0x5c, 4)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (const, 0x5c, 4) | inferred |
| 55 | 0x3cd9b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 56 | 0x3cd9c8 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 57 | 0x3cd9cc | (unique, 0x10000080, 8) = (unique, 0x10000078, 8) + (const, 0x248, 8) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x248, 8) | exact |
| 58 | 0x3cd9cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x3cd9cc | (unique, 0x10000078, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000078, 8) | (ram, 0x99a358, 8) | inferred |
| 60 | 0x3cd9cc | (unique, 0xc200, 8) = cast((unique, 0x10000080, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8) | inferred |
| 61 | 0x3cd9d0 | (unique, 0x10000088, 8) = (register, 0x4040, 8)((const, 0x20, 8)) | (unique, 0x10000088, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 62 | 0x3cd9d0 | (ram, 0x99b354, 4) = indirect((ram, 0x99b354, 4), (const, 0x75, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (const, 0x75, 4) | inferred |
| 63 | 0x3cd9d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 64 | 0x3cd9d0 | (ram, 0x99b320, 4) = indirect((ram, 0x99b320, 4), (const, 0x75, 4)) | (ram, 0x99b320, 4) | (ram, 0x99b320, 4), (const, 0x75, 4) | inferred |
| 65 | 0x3cd9d0 | (ram, 0x99b324, 4) = indirect((ram, 0x99b324, 4), (const, 0x75, 4)) | (ram, 0x99b324, 4) | (ram, 0x99b324, 4), (const, 0x75, 4) | inferred |
| 66 | 0x3cd9d0 | (ram, 0x99b328, 4) = indirect((ram, 0x99b328, 4), (const, 0x75, 4)) | (ram, 0x99b328, 4) | (ram, 0x99b328, 4), (const, 0x75, 4) | inferred |
| 67 | 0x3cd9d0 | (ram, 0x99b32c, 4) = indirect((ram, 0x99b32c, 4), (const, 0x75, 4)) | (ram, 0x99b32c, 4) | (ram, 0x99b32c, 4), (const, 0x75, 4) | inferred |
| 68 | 0x3cd9d0 | (ram, 0x99b330, 4) = indirect((ram, 0x99b330, 4), (const, 0x75, 4)) | (ram, 0x99b330, 4) | (ram, 0x99b330, 4), (const, 0x75, 4) | inferred |
| 69 | 0x3cd9d0 | (ram, 0x99b334, 4) = indirect((ram, 0x99b334, 4), (const, 0x75, 4)) | (ram, 0x99b334, 4) | (ram, 0x99b334, 4), (const, 0x75, 4) | inferred |
| 70 | 0x3cd9d0 | (ram, 0x99b338, 4) = indirect((ram, 0x99b338, 4), (const, 0x75, 4)) | (ram, 0x99b338, 4) | (ram, 0x99b338, 4), (const, 0x75, 4) | inferred |
| 71 | 0x3cd9d0 | (ram, 0x99b33c, 4) = indirect((ram, 0x99b33c, 4), (const, 0x75, 4)) | (ram, 0x99b33c, 4) | (ram, 0x99b33c, 4), (const, 0x75, 4) | inferred |
| 72 | 0x3cd9d0 | (ram, 0x99b340, 4) = indirect((ram, 0x99b340, 4), (const, 0x75, 4)) | (ram, 0x99b340, 4) | (ram, 0x99b340, 4), (const, 0x75, 4) | inferred |
| 73 | 0x3cd9d0 | (ram, 0x99b344, 4) = indirect((register, 0x4048, 4), (const, 0x75, 4)) | (ram, 0x99b344, 4) | (register, 0x4048, 4), (const, 0x75, 4) | inferred |
| 74 | 0x3cd9d0 | (ram, 0x99b348, 8) = indirect((ram, 0x99b348, 8), (const, 0x75, 4)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (const, 0x75, 4) | inferred |
| 75 | 0x3cd9d0 | (register, 0x4000, 8) = cast((unique, 0x10000088, 8)) | (register, 0x4000, 8) | (unique, 0x10000088, 8) | inferred |
| 76 | 0x3cd9e4 | (ram, 0x32be90, 8)((const, 0x0, 1)) |  | (ram, 0x32be90, 8), (const, 0x0, 1) | inferred |
| 77 | 0x3cd9e4 | (ram, 0x99b354, 4) = indirect((ram, 0x99b354, 4), (const, 0x7e, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (const, 0x7e, 4) | inferred |
| 78 | 0x3cd9e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 79 | 0x3cd9e4 | (ram, 0x99b320, 4) = indirect((ram, 0x99b320, 4), (const, 0x7e, 4)) | (ram, 0x99b320, 4) | (ram, 0x99b320, 4), (const, 0x7e, 4) | inferred |
| 80 | 0x3cd9e4 | (ram, 0x99b324, 4) = indirect((ram, 0x99b324, 4), (const, 0x7e, 4)) | (ram, 0x99b324, 4) | (ram, 0x99b324, 4), (const, 0x7e, 4) | inferred |
| 81 | 0x3cd9e4 | (ram, 0x99b328, 4) = indirect((ram, 0x99b328, 4), (const, 0x7e, 4)) | (ram, 0x99b328, 4) | (ram, 0x99b328, 4), (const, 0x7e, 4) | inferred |
| 82 | 0x3cd9e4 | (ram, 0x99b32c, 4) = indirect((ram, 0x99b32c, 4), (const, 0x7e, 4)) | (ram, 0x99b32c, 4) | (ram, 0x99b32c, 4), (const, 0x7e, 4) | inferred |
| 83 | 0x3cd9e4 | (ram, 0x99b330, 4) = indirect((ram, 0x99b330, 4), (const, 0x7e, 4)) | (ram, 0x99b330, 4) | (ram, 0x99b330, 4), (const, 0x7e, 4) | inferred |
| 84 | 0x3cd9e4 | (ram, 0x99b334, 4) = indirect((ram, 0x99b334, 4), (const, 0x7e, 4)) | (ram, 0x99b334, 4) | (ram, 0x99b334, 4), (const, 0x7e, 4) | inferred |
| 85 | 0x3cd9e4 | (ram, 0x99b338, 4) = indirect((ram, 0x99b338, 4), (const, 0x7e, 4)) | (ram, 0x99b338, 4) | (ram, 0x99b338, 4), (const, 0x7e, 4) | inferred |
| 86 | 0x3cd9e4 | (ram, 0x99b33c, 4) = indirect((ram, 0x99b33c, 4), (const, 0x7e, 4)) | (ram, 0x99b33c, 4) | (ram, 0x99b33c, 4), (const, 0x7e, 4) | inferred |
| 87 | 0x3cd9e4 | (ram, 0x99b340, 4) = indirect((ram, 0x99b340, 4), (const, 0x7e, 4)) | (ram, 0x99b340, 4) | (ram, 0x99b340, 4), (const, 0x7e, 4) | inferred |
| 88 | 0x3cd9e4 | (ram, 0x99b344, 4) = indirect((ram, 0x99b344, 4), (const, 0x7e, 4)) | (ram, 0x99b344, 4) | (ram, 0x99b344, 4), (const, 0x7e, 4) | inferred |
| 89 | 0x3cd9e4 | (ram, 0x99b348, 8) = indirect((register, 0x4000, 8), (const, 0x7e, 4)) | (ram, 0x99b348, 8) | (register, 0x4000, 8), (const, 0x7e, 4) | inferred |
| 90 | 0x3cd9ec | (register, 0x4000, 1) = (ram, 0x324330, 8)((const, 0x8078, 4)) | (register, 0x4000, 1) | (ram, 0x324330, 8), (const, 0x8078, 4) | inferred |
| 91 | 0x3cd9ec | (ram, 0x99b354, 4) = indirect((ram, 0x99b354, 4), (const, 0x81, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (const, 0x81, 4) | inferred |
| 92 | 0x3cd9ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x81, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x81, 4) | inferred |
| 93 | 0x3cd9ec | (ram, 0x99b320, 4) = indirect((ram, 0x99b320, 4), (const, 0x81, 4)) | (ram, 0x99b320, 4) | (ram, 0x99b320, 4), (const, 0x81, 4) | inferred |
| 94 | 0x3cd9ec | (ram, 0x99b324, 4) = indirect((ram, 0x99b324, 4), (const, 0x81, 4)) | (ram, 0x99b324, 4) | (ram, 0x99b324, 4), (const, 0x81, 4) | inferred |
| 95 | 0x3cd9ec | (ram, 0x99b328, 4) = indirect((ram, 0x99b328, 4), (const, 0x81, 4)) | (ram, 0x99b328, 4) | (ram, 0x99b328, 4), (const, 0x81, 4) | inferred |
| 96 | 0x3cd9ec | (ram, 0x99b32c, 4) = indirect((ram, 0x99b32c, 4), (const, 0x81, 4)) | (ram, 0x99b32c, 4) | (ram, 0x99b32c, 4), (const, 0x81, 4) | inferred |
| 97 | 0x3cd9ec | (ram, 0x99b330, 4) = indirect((ram, 0x99b330, 4), (const, 0x81, 4)) | (ram, 0x99b330, 4) | (ram, 0x99b330, 4), (const, 0x81, 4) | inferred |
| 98 | 0x3cd9ec | (ram, 0x99b334, 4) = indirect((ram, 0x99b334, 4), (const, 0x81, 4)) | (ram, 0x99b334, 4) | (ram, 0x99b334, 4), (const, 0x81, 4) | inferred |
| 99 | 0x3cd9ec | (ram, 0x99b338, 4) = indirect((ram, 0x99b338, 4), (const, 0x81, 4)) | (ram, 0x99b338, 4) | (ram, 0x99b338, 4), (const, 0x81, 4) | inferred |
| 100 | 0x3cd9ec | (ram, 0x99b33c, 4) = indirect((ram, 0x99b33c, 4), (const, 0x81, 4)) | (ram, 0x99b33c, 4) | (ram, 0x99b33c, 4), (const, 0x81, 4) | inferred |
| 101 | 0x3cd9ec | (ram, 0x99b340, 4) = indirect((ram, 0x99b340, 4), (const, 0x81, 4)) | (ram, 0x99b340, 4) | (ram, 0x99b340, 4), (const, 0x81, 4) | inferred |
| 102 | 0x3cd9ec | (ram, 0x99b344, 4) = indirect((ram, 0x99b344, 4), (const, 0x81, 4)) | (ram, 0x99b344, 4) | (ram, 0x99b344, 4), (const, 0x81, 4) | inferred |
| 103 | 0x3cd9ec | (ram, 0x99b348, 8) = indirect((ram, 0x99b348, 8), (const, 0x81, 4)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (const, 0x81, 4) | inferred |
| 104 | 0x3cd9f4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 105 | 0x3cda00 | *((ram, 0x99b348, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (ram, 0x99b348, 8), (register, 0x4048, 4) | exact |
| 106 | 0x3cda00 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 107 | 0x3cda00 | (ram, 0x99b354, 4) = indirect((ram, 0x99b354, 4), (const, 0x90, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (const, 0x90, 4) | inferred |
| 108 | 0x3cda00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 109 | 0x3cda00 | (ram, 0x99b320, 4) = indirect((ram, 0x99b320, 4), (const, 0x90, 4)) | (ram, 0x99b320, 4) | (ram, 0x99b320, 4), (const, 0x90, 4) | inferred |
| 110 | 0x3cda00 | (ram, 0x99b324, 4) = indirect((ram, 0x99b324, 4), (const, 0x90, 4)) | (ram, 0x99b324, 4) | (ram, 0x99b324, 4), (const, 0x90, 4) | inferred |
| 111 | 0x3cda00 | (ram, 0x99b328, 4) = indirect((ram, 0x99b328, 4), (const, 0x90, 4)) | (ram, 0x99b328, 4) | (ram, 0x99b328, 4), (const, 0x90, 4) | inferred |
| 112 | 0x3cda00 | (ram, 0x99b32c, 4) = indirect((ram, 0x99b32c, 4), (const, 0x90, 4)) | (ram, 0x99b32c, 4) | (ram, 0x99b32c, 4), (const, 0x90, 4) | inferred |
| 113 | 0x3cda00 | (ram, 0x99b330, 4) = indirect((ram, 0x99b330, 4), (const, 0x90, 4)) | (ram, 0x99b330, 4) | (ram, 0x99b330, 4), (const, 0x90, 4) | inferred |
| 114 | 0x3cda00 | (ram, 0x99b334, 4) = indirect((ram, 0x99b334, 4), (const, 0x90, 4)) | (ram, 0x99b334, 4) | (ram, 0x99b334, 4), (const, 0x90, 4) | inferred |
| 115 | 0x3cda00 | (ram, 0x99b338, 4) = indirect((ram, 0x99b338, 4), (const, 0x90, 4)) | (ram, 0x99b338, 4) | (ram, 0x99b338, 4), (const, 0x90, 4) | inferred |
| 116 | 0x3cda00 | (ram, 0x99b33c, 4) = indirect((ram, 0x99b33c, 4), (const, 0x90, 4)) | (ram, 0x99b33c, 4) | (ram, 0x99b33c, 4), (const, 0x90, 4) | inferred |
| 117 | 0x3cda00 | (ram, 0x99b340, 4) = indirect((ram, 0x99b340, 4), (const, 0x90, 4)) | (ram, 0x99b340, 4) | (ram, 0x99b340, 4), (const, 0x90, 4) | inferred |
| 118 | 0x3cda00 | (ram, 0x99b344, 4) = indirect((ram, 0x99b344, 4), (const, 0x90, 4)) | (ram, 0x99b344, 4) | (ram, 0x99b344, 4), (const, 0x90, 4) | inferred |
| 119 | 0x3cda00 | (ram, 0x99b348, 8) = indirect((ram, 0x99b348, 8), (const, 0x90, 4)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (const, 0x90, 4) | inferred |
| 120 | 0x3cda04 | (ram, 0x32be90, 8)((const, 0x0, 1)) |  | (ram, 0x32be90, 8), (const, 0x0, 1) | inferred |
| 121 | 0x3cda04 | (ram, 0x99b354, 4) = indirect((ram, 0x99b354, 4), (const, 0x92, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4), (const, 0x92, 4) | inferred |
| 122 | 0x3cda04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x92, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x92, 4) | inferred |
| 123 | 0x3cda04 | (ram, 0x99b320, 4) = indirect((ram, 0x99b320, 4), (const, 0x92, 4)) | (ram, 0x99b320, 4) | (ram, 0x99b320, 4), (const, 0x92, 4) | inferred |
| 124 | 0x3cda04 | (ram, 0x99b324, 4) = indirect((ram, 0x99b324, 4), (const, 0x92, 4)) | (ram, 0x99b324, 4) | (ram, 0x99b324, 4), (const, 0x92, 4) | inferred |
| 125 | 0x3cda04 | (ram, 0x99b328, 4) = indirect((ram, 0x99b328, 4), (const, 0x92, 4)) | (ram, 0x99b328, 4) | (ram, 0x99b328, 4), (const, 0x92, 4) | inferred |
| 126 | 0x3cda04 | (ram, 0x99b32c, 4) = indirect((ram, 0x99b32c, 4), (const, 0x92, 4)) | (ram, 0x99b32c, 4) | (ram, 0x99b32c, 4), (const, 0x92, 4) | inferred |
| 127 | 0x3cda04 | (ram, 0x99b330, 4) = indirect((ram, 0x99b330, 4), (const, 0x92, 4)) | (ram, 0x99b330, 4) | (ram, 0x99b330, 4), (const, 0x92, 4) | inferred |
| 128 | 0x3cda04 | (ram, 0x99b334, 4) = indirect((ram, 0x99b334, 4), (const, 0x92, 4)) | (ram, 0x99b334, 4) | (ram, 0x99b334, 4), (const, 0x92, 4) | inferred |
| 129 | 0x3cda04 | (ram, 0x99b338, 4) = indirect((ram, 0x99b338, 4), (const, 0x92, 4)) | (ram, 0x99b338, 4) | (ram, 0x99b338, 4), (const, 0x92, 4) | inferred |
| 130 | 0x3cda04 | (ram, 0x99b33c, 4) = indirect((ram, 0x99b33c, 4), (const, 0x92, 4)) | (ram, 0x99b33c, 4) | (ram, 0x99b33c, 4), (const, 0x92, 4) | inferred |
| 131 | 0x3cda04 | (ram, 0x99b340, 4) = indirect((ram, 0x99b340, 4), (const, 0x92, 4)) | (ram, 0x99b340, 4) | (ram, 0x99b340, 4), (const, 0x92, 4) | inferred |
| 132 | 0x3cda04 | (ram, 0x99b344, 4) = indirect((ram, 0x99b344, 4), (const, 0x92, 4)) | (ram, 0x99b344, 4) | (ram, 0x99b344, 4), (const, 0x92, 4) | inferred |
| 133 | 0x3cda04 | (ram, 0x99b348, 8) = indirect((ram, 0x99b348, 8), (const, 0x92, 4)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (const, 0x92, 4) | inferred |
| 134 | 0x3cda0c | (register, 0x4040, 4) = phi((ram, 0x99b354, 4), (ram, 0x99b354, 4)) | (register, 0x4040, 4) | (ram, 0x99b354, 4), (ram, 0x99b354, 4) | inferred |
| 135 | 0x3cda0c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 136 | 0x3cda0c | (ram, 0x99b320, 4) = phi((ram, 0x99b320, 4), (ram, 0x99b320, 4)) | (ram, 0x99b320, 4) | (ram, 0x99b320, 4), (ram, 0x99b320, 4) | inferred |
| 137 | 0x3cda0c | (ram, 0x99b324, 4) = phi((ram, 0x99b324, 4), (ram, 0x99b324, 4)) | (ram, 0x99b324, 4) | (ram, 0x99b324, 4), (ram, 0x99b324, 4) | inferred |
| 138 | 0x3cda0c | (ram, 0x99b328, 4) = phi((ram, 0x99b328, 4), (ram, 0x99b328, 4)) | (ram, 0x99b328, 4) | (ram, 0x99b328, 4), (ram, 0x99b328, 4) | inferred |
| 139 | 0x3cda0c | (ram, 0x99b32c, 4) = phi((ram, 0x99b32c, 4), (ram, 0x99b32c, 4)) | (ram, 0x99b32c, 4) | (ram, 0x99b32c, 4), (ram, 0x99b32c, 4) | inferred |
| 140 | 0x3cda0c | (ram, 0x99b330, 4) = phi((ram, 0x99b330, 4), (ram, 0x99b330, 4)) | (ram, 0x99b330, 4) | (ram, 0x99b330, 4), (ram, 0x99b330, 4) | inferred |
| 141 | 0x3cda0c | (ram, 0x99b334, 4) = phi((ram, 0x99b334, 4), (ram, 0x99b334, 4)) | (ram, 0x99b334, 4) | (ram, 0x99b334, 4), (ram, 0x99b334, 4) | inferred |
| 142 | 0x3cda0c | (ram, 0x99b338, 4) = phi((ram, 0x99b338, 4), (ram, 0x99b338, 4)) | (ram, 0x99b338, 4) | (ram, 0x99b338, 4), (ram, 0x99b338, 4) | inferred |
| 143 | 0x3cda0c | (ram, 0x99b33c, 4) = phi((ram, 0x99b33c, 4), (ram, 0x99b33c, 4)) | (ram, 0x99b33c, 4) | (ram, 0x99b33c, 4), (ram, 0x99b33c, 4) | inferred |
| 144 | 0x3cda0c | (ram, 0x99b340, 4) = phi((ram, 0x99b340, 4), (ram, 0x99b340, 4)) | (ram, 0x99b340, 4) | (ram, 0x99b340, 4), (ram, 0x99b340, 4) | inferred |
| 145 | 0x3cda0c | (ram, 0x99b344, 4) = phi((ram, 0x99b344, 4), (ram, 0x99b344, 4)) | (ram, 0x99b344, 4) | (ram, 0x99b344, 4), (ram, 0x99b344, 4) | inferred |
| 146 | 0x3cda0c | (ram, 0x99b348, 8) = phi((ram, 0x99b348, 8), (ram, 0x99b348, 8)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8), (ram, 0x99b348, 8) | inferred |
| 147 | 0x3cda10 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 148 | 0x3cda18 | (ram, 0x99b354, 4) = copy((unique, 0x22f00, 4)) | (ram, 0x99b354, 4) | (unique, 0x22f00, 4) | inferred |
| 149 | 0x3cda20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 150 | 0x3cda20 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 151 | 0x3cda20 | (ram, 0x99b354, 4) = copy((ram, 0x99b354, 4)) | (ram, 0x99b354, 4) | (ram, 0x99b354, 4) | inferred |
| 152 | 0x3cda20 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 153 | 0x3cda20 | (ram, 0x99b320, 4) = copy((ram, 0x99b320, 4)) | (ram, 0x99b320, 4) | (ram, 0x99b320, 4) | inferred |
| 154 | 0x3cda20 | (ram, 0x99b324, 4) = copy((ram, 0x99b324, 4)) | (ram, 0x99b324, 4) | (ram, 0x99b324, 4) | inferred |
| 155 | 0x3cda20 | (ram, 0x99b328, 4) = copy((ram, 0x99b328, 4)) | (ram, 0x99b328, 4) | (ram, 0x99b328, 4) | inferred |
| 156 | 0x3cda20 | (ram, 0x99b32c, 4) = copy((ram, 0x99b32c, 4)) | (ram, 0x99b32c, 4) | (ram, 0x99b32c, 4) | inferred |
| 157 | 0x3cda20 | (ram, 0x99b330, 4) = copy((ram, 0x99b330, 4)) | (ram, 0x99b330, 4) | (ram, 0x99b330, 4) | inferred |
| 158 | 0x3cda20 | (ram, 0x99b334, 4) = copy((ram, 0x99b334, 4)) | (ram, 0x99b334, 4) | (ram, 0x99b334, 4) | inferred |
| 159 | 0x3cda20 | (ram, 0x99b338, 4) = copy((ram, 0x99b338, 4)) | (ram, 0x99b338, 4) | (ram, 0x99b338, 4) | inferred |
| 160 | 0x3cda20 | (ram, 0x99b33c, 4) = copy((ram, 0x99b33c, 4)) | (ram, 0x99b33c, 4) | (ram, 0x99b33c, 4) | inferred |
| 161 | 0x3cda20 | (ram, 0x99b340, 4) = copy((ram, 0x99b340, 4)) | (ram, 0x99b340, 4) | (ram, 0x99b340, 4) | inferred |
| 162 | 0x3cda20 | (ram, 0x99b344, 4) = copy((ram, 0x99b344, 4)) | (ram, 0x99b344, 4) | (ram, 0x99b344, 4) | inferred |
| 163 | 0x3cda20 | (ram, 0x99b348, 8) = copy((ram, 0x99b348, 8)) | (ram, 0x99b348, 8) | (ram, 0x99b348, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd92c\n0x3cd940"]
    BB1["Block 1\n0x3cd944\n0x3cda08"]
    BB2["Block 2\n0x3cda0c\n0x3cda20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cd92c | 0x3cd940 | 0 | 2 |
| 1 | 0x3cd944 | 0x3cda08 | 1 | 1 |
| 2 | 0x3cda0c | 0x3cda20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd92c\n0x3cd943"]
    BB1["Block 1\n0x3cd944\n0x3cda0b"]
    BB2["Block 2\n0x3cda0c\n0x3cda23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cd92c | 0x3cd943 | 6 |
| 1 | 0x3cd944 | 0x3cda0b | 50 |
| 2 | 0x3cda0c | 0x3cda23 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324330, 8) |
| call_arg | callee: (ram, 0x324330, 8) |
| call_arg | callee: (ram, 0x324330, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32be90, 8) |
| call_arg | callee: (ram, 0x324330, 8) |
| global_write | addr: (ram, 0x99b348, 8) |
| call_arg | callee: (ram, 0x32be90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rxOpenGLAllInOnePipelineInit["_rxOpenGLAllInOnePipelineInit"]
    _rxOpenGLAllInOnePipelineInit_caller["_rxOpenGLAllInOnePipelineInit"]
    _rxOpenGLAllInOnePipelineInit_caller --> _rxOpenGLAllInOnePipelineInit
    emu_glIsEnabled_callee["emu_glIsEnabled"]
    _rxOpenGLAllInOnePipelineInit -->|"call"| emu_glIsEnabled_callee
    emu_glIsEnabled_callee["emu_glIsEnabled"]
    _rxOpenGLAllInOnePipelineInit -->|"call"| emu_glIsEnabled_callee
    emu_glIsEnabled_callee["emu_glIsEnabled"]
    _rxOpenGLAllInOnePipelineInit -->|"call"| emu_glIsEnabled_callee
    None_callee[""]
    _rxOpenGLAllInOnePipelineInit --->|"indirect"| None_callee
    _rwOpenGLSetActiveTextureUnit_callee["_rwOpenGLSetActiveTextureUnit"]
    _rxOpenGLAllInOnePipelineInit -->|"call"| _rwOpenGLSetActiveTextureUnit_callee
    emu_glIsEnabled_callee["emu_glIsEnabled"]
    _rxOpenGLAllInOnePipelineInit -->|"call"| emu_glIsEnabled_callee
    _rwOpenGLSetActiveTextureUnit_callee["_rwOpenGLSetActiveTextureUnit"]
    _rxOpenGLAllInOnePipelineInit -->|"call"| _rwOpenGLSetActiveTextureUnit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxOpenGLAllInOnePipelineInit` | `—` | `0x328b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_glIsEnabled` | `—` | `0x324330` | `0x3cd96c` | No | Yes | emu_glIsEnabled |
| `emu_glIsEnabled` | `—` | `0x324330` | `0x3cd988` | No | Yes | emu_glIsEnabled |
| `emu_glIsEnabled` | `—` | `0x324330` | `0x3cd9a4` | No | Yes | emu_glIsEnabled |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3cd9d0` | Yes | No |  |
| `_rwOpenGLSetActiveTextureUnit` | `—` | `0x32be90` | `0x3cd9e4` | No | Yes | _rwOpenGLSetActiveTextureUnit |
| `emu_glIsEnabled` | `—` | `0x324330` | `0x3cd9ec` | No | Yes | emu_glIsEnabled |
| `_rwOpenGLSetActiveTextureUnit` | `—` | `0x32be90` | `0x3cda04` | No | Yes | _rwOpenGLSetActiveTextureUnit |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `_rwOpenGLTexCoordArrayEnabled` | `0x99b348` | .bss | 105 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945648` | — | — | DATA | No | Yes |
| `0x328b3c` | _rxOpenGLAllInOnePipelineInit | — | COMPUTED_CALL | Yes | Yes |
| `0x86b7d0` | — | — | INDIRECTION | No | Yes |
| `0x89a9d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rxOpenGLAllInOnePipelineInit | — | WRITE | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 0 | 1 |
