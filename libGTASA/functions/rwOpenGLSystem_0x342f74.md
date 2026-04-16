# Function: `_rwOpenGLSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x342f74` |
| **Signature** | `RwBool _rwOpenGLSystem(RwInt32 request, void * pOut, void * pInOut, RwInt32 nIn)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x342f74` .. `0x3430af` |

## Function Metadata

**Comment:**

bawines2.cpp:169
DWARF DIE: 26ad0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x342f74
 * Signature: RwBool _rwOpenGLSystem(RwInt32 request, void * pOut, void * pInOut, RwInt32 nIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLOpen @ 0x31cc80 | (global)
 * CALLEE: _rwOpenGLClose @ 0x318f30 | (global)
 * CALLEE: _rwSetES2TextureType @ 0x32b9a0 | (global)
 * CALLEE: _rwOpenGLSetInitialRenderState @ 0x31af20 | (global)
 * CALLEE: _rwOpenGLRenderStateClose @ 0x321940 | (global)
 * CALLEE: _rwDeviceGetHandle @ 0x31e750 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _rwOpenGLIm2DOpen @ 0x323c50 | (global)
 * CALLEE: _rwOpenGLSetStandards @ 0x32c880 | (global)
 * CALLEE: _rwOpenGLGetMaxSupportedTextureSize @ 0x321680 | (global)
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: RwDevice * | RwDevice
 * TYPE: void * | void
 */

/* bawines2.cpp:169
   DWARF DIE: 26ad0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLSystem(RwInt32 request,void *pOut,void *pInOut,RwInt32 nIn)

{
  RwBool RVar1;
  RwInt32 RVar2;
  uint uVar3;
  RwDevice *__src;
  
  switch(request) {
  case 0:
    RVar1 = _rwOpenGLOpen();
    return (uint)(RVar1 != 0);
  case 1:
    _rwOpenGLClose();
    break;
  case 2:
                    /* Begin: inline RwBool OpenGLLoadExtensions(void)
                       Begin: inline bool RQHasCap(RQCapability cap) */
    if (RQCaps[5]) {
      _rwSetES2TextureType(rwID_ES2_PVR);
    }
    if (RQCaps[4] != false) {
      _rwSetES2TextureType(rwID_ES2_ATC);
    }
    if (RQCaps[3] != false) {
      _rwSetES2TextureType(rwID_ES2_DXT);
    }
    _rwOpenGLSetInitialRenderState();
    break;
  case 3:
    _rwOpenGLRenderStateClose();
    break;
  case 4:
                    /* Begin: lexical_block_1
                       Unresolved local var: RwMemoryFunctions * memFuncs@[???]
                       Unresolved local var: RwDevice * device@[???] */
    __src = _rwDeviceGetHandle();
    memcpy(pOut,__src,0x68);
    _rwOpenGLIm2DOpen(pOut);
    dgGGlobals.memFuncs = pInOut;
    return 1;
  case 5:
                    /* Begin: lexical_block_2
                       Unresolved local var: RwInt32 * npOut@[???] */
    *(undefined4 *)pOut = 1;
    return 1;
  case 6:
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RwVideoMode * mode@[???] */
    if (nIn != 0) {
      return 0;
    }
    uVar3 = OS_ScreenGetWidth();
    *(uint *)pOut = uVar3;
    uVar3 = OS_ScreenGetHeight();
    *(uint *)((long)pOut + 4) = uVar3;
    *(undefined8 *)((long)pOut + 8) = 0x100000020;
    break;
  case 7:
  case 8:
  case 9:
  case 0x12:
    break;
  case 10:
  case 0xf:
    *(undefined4 *)pOut = 0;
    break;
  case 0xb:
    _rwOpenGLSetStandards(pOut,nIn);
    break;
  default:
    return 0;
  case 0x13:
    RVar2 = _rwOpenGLGetMaxSupportedTextureSize();
    *(RwInt32 *)pOut = RVar2;
    break;
  case 0x16:
    *(undefined2 *)pOut = 2;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x342fa8` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x342fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x342fac` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x342fac` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x342fac` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x342fac` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x342fac` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x342fb0` | **BRANCH** | `` | `(ram, 0x3430a0, 1)` | Unconditional jump to target address |
| 8 | `0x342fb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cc80, 8)` | Direct function call |
| 9 | `0x342fb4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x342fb4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x342fb4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x342fb4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x342fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x342fbc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x342fc4` | **CALL** | `` | `(ram, 0x318f30, 8)` | Direct function call |
| 16 | `0x342fc4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x342fc4` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x342fc4` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x342fc4` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x342fc8` | **BRANCH** | `` | `(ram, 0x3430a0, 1)` | Unconditional jump to target address |
| 21 | `0x342fd8` | **CBRANCH** | `` | `(ram, 0x342fe4, 1), (ram, 0x996135, 1)` | Conditional branch based on boolean condition |
| 22 | `0x342fe0` | **CALL** | `` | `(ram, 0x32b9a0, 8), (const, 0xb, 4)` | Direct function call |
| 23 | `0x342fe0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x342fe0` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x342fe0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x342fe0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x342fe4` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x342fe4` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x342fe4` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x342fe4` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x342fe8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996134, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x342fe8` | **CBRANCH** | `` | `(ram, 0x342ff4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x342ff0` | **CALL** | `` | `(ram, 0x32b9a0, 8), (const, 0xc, 4)` | Direct function call |
| 34 | `0x342ff0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x342ff0` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x342ff0` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x342ff0` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x342ff4` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x342ff4` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x342ff4` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x342ff4` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x342ff8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x996133, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x342ff8` | **CBRANCH** | `` | `(ram, 0x343004, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x343000` | **CALL** | `` | `(ram, 0x32b9a0, 8), (const, 0xa, 4)` | Direct function call |
| 45 | `0x343000` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x343000` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x343000` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x343000` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x343004` | **CALL** | `` | `(ram, 0x31af20, 8)` | Direct function call |
| 50 | `0x343004` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x343004` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x343004` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x343004` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x343004` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x343004` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x343004` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x343004` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x343008` | **BRANCH** | `` | `(ram, 0x3430a0, 1)` | Unconditional jump to target address |
| 59 | `0x34300c` | **CALL** | `` | `(ram, 0x321940, 8)` | Direct function call |
| 60 | `0x34300c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x34300c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x34300c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x34300c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x343010` | **BRANCH** | `` | `(ram, 0x3430a0, 1)` | Unconditional jump to target address |
| 65 | `0x343014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e750, 8)` | Direct function call |
| 66 | `0x343014` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x343014` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x343014` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x343014` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x343024` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 71 | `0x343024` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x343024` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x343024` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x343024` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34302c` | **CALL** | `` | `(ram, 0x323c50, 8), (register, 0x4008, 8)` | Direct function call |
| 76 | `0x34302c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34302c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34302c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34302c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x343048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x1, 4)` | Store value to memory address |
| 81 | `0x343048` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x343048` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x343048` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x343048` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x343048` | **CAST** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 86 | `0x343050` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x343050` | **CBRANCH** | `` | `(ram, 0x343084, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x343064` | **CALL** | `` | `(ram, 0x32c880, 8), (register, 0x4008, 8), (register, 0x4018, 4)` | Direct function call |
| 89 | `0x343064` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x343064` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x343064` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x343064` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x343068` | **BRANCH** | `` | `(ram, 0x3430a0, 1)` | Unconditional jump to target address |
| 94 | `0x34306c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321680, 8)` | Direct function call |
| 95 | `0x34306c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x34306c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x34306c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x34306c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x343070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x4000, 4)` | Store value to memory address |
| 100 | `0x343070` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x343070` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x343070` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x343070` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x343070` | **CAST** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 105 | `0x343074` | **BRANCH** | `` | `(ram, 0x3430a0, 1)` | Unconditional jump to target address |
| 106 | `0x34307c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x2, 2)` | Store value to memory address |
| 107 | `0x34307c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x34307c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x34307c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x34307c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x34307c` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 112 | `0x343080` | **BRANCH** | `` | `(ram, 0x3430a0, 1)` | Unconditional jump to target address |
| 113 | `0x343084` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 114 | `0x343084` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x343084` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x343084` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x343084` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x343088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x4000, 4)` | Store value to memory address |
| 119 | `0x343088` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x343088` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x343088` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x343088` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x343088` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 124 | `0x34308c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 125 | `0x34308c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x34308c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x34308c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x34308c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x343098` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8)` | Integer addition |
| 130 | `0x343098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 131 | `0x343098` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x343098` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x343098` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x343098` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x343098` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 136 | `0x343098` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 137 | `0x34309c` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Integer addition |
| 138 | `0x34309c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x100000020, 8)` | Store value to memory address |
| 139 | `0x34309c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x34309c` | **INDIRECT** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x34309c` | **INDIRECT** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x34309c` | **INDIRECT** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x34309c` | **CAST** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 144 | `0x34309c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 145 | `0x3430a4` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3430a4` | **MULTIEQUAL** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3430a4` | **MULTIEQUAL** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3430a4` | **MULTIEQUAL** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3430ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 150 | `0x3430ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 151 | `0x3430ac` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 152 | `0x3430ac` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 153 | `0x3430ac` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 154 | `0x3430ac` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 155 | `0x3430ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 156 | `0x3430ac` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 157 | `0x3430ac` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 158 | `0x3430ac` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 159 | `0x3430ac` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 160 | `0x3430ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 161 | `0x3430ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 162 | `0x3430ac` | **COPY** | `(ram, 0x990100, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 163 | `0x3430ac` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 164 | `0x3430ac` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 165 | `0x3430ac` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 166 | `0x3430ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 167 | `0x3430ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 168 | `0x3430ac` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 169 | `0x3430ac` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 170 | `0x3430ac` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 171 | `0x3430ac` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 172 | `0x3430ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 173 | `0x3430ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x3430ac` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 175 | `0x3430ac` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 176 | `0x3430ac` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 177 | `0x3430ac` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 178 | `0x3430ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 179 | `0x3430ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x3430ac` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 181 | `0x3430ac` | **COPY** | `(ram, 0x996133, 1)` | `(ram, 0x996133, 1)` | Direct copy/assignment of a value |
| 182 | `0x3430ac` | **COPY** | `(ram, 0x996134, 1)` | `(ram, 0x996134, 1)` | Direct copy/assignment of a value |
| 183 | `0x3430ac` | **COPY** | `(ram, 0x996135, 1)` | `(ram, 0x996135, 1)` | Direct copy/assignment of a value |
| 184 | `0x3430ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 172 | 178 | 6 |
| RVar2 | (register, 0x4000, 4) | ? | — | 84 | 86 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 100 | 102 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 104 | 109 | 5 |
| __src | (register, 0x4000, 8) | ? | — | 117 | 122 | 5 |
| request | (register, 0x4000, 4) | ? | — | 58 | 58 | 0 |
| pOut | (register, 0x4008, 8) | ? | — | 95 | 869 | 774 |
| pInOut | (register, 0x4010, 8) | ? | — | 828 | 828 | 0 |
| nIn | (register, 0x4018, 4) | ? | — | 95 | 97 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| request | typedef RwInt32 sdword | 1 |
| pOut | void * | 1 |
| pInOut | void * | 1 |
| nIn | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| request | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 393 | Edges: 392

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x342f74 | — |
| block_1 | BlockNode | B1 | 0x343078 | — |
| block_2 | BlockNode | B2 | 0x34306c | — |
| block_3 | BlockNode | B3 | 0x343054 | — |
| block_4 | BlockNode | B4 | 0x34305c | — |
| block_5 | BlockNode | B5 | 0x342fac | — |
| block_6 | BlockNode | B6 | 0x343050 | — |
| block_7 | BlockNode | B7 | 0x343054 | — |
| block_8 | BlockNode | B8 | 0x343084 | — |
| block_9 | BlockNode | B9 | 0x343044 | — |
| block_10 | BlockNode | B10 | 0x343014 | — |
| block_11 | BlockNode | B11 | 0x34300c | — |
| block_12 | BlockNode | B12 | 0x342fcc | — |
| block_13 | BlockNode | B13 | 0x342fdc | — |
| block_14 | BlockNode | B14 | 0x342fe4 | — |
| block_15 | BlockNode | B15 | 0x342fec | — |
| block_16 | BlockNode | B16 | 0x342ff4 | — |
| block_17 | BlockNode | B17 | 0x342ffc | — |
| block_18 | BlockNode | B18 | 0x343004 | — |
| block_19 | BlockNode | B19 | 0x342fc4 | — |
| block_20 | BlockNode | B20 | 0x3430a4 | — |
| block_21 | BlockNode | B21 | 0x342fb4 | — |
| stmt_0 | StmtNode | branch | 0x342fa8 | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x342fac | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x342fac | 2 |
| expr_5 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x5a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x342fac | 3 |
| expr_7 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x5a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x342fac | 4 |
| expr_9 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x5a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x342fac | 5 |
| expr_11 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x5a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x342fac | 6 |
| expr_13 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x342fb0 | 7 |
| expr_15 | ExprNode | None (ram, 0x3430a0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x342fb4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x31cc80, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x342fb4 | 9 |
| expr_19 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xac, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x342fb4 | 10 |
| expr_21 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0xac, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x342fb4 | 11 |
| expr_23 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xac, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x342fb4 | 12 |
| expr_25 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0xac, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x342fb8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x342fbc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x342fc4 | 15 |
| expr_31 | ExprNode | None (ram, 0x318f30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x342fc4 | 16 |
| expr_33 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xa9, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x342fc4 | 17 |
| expr_35 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0xa9, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x342fc4 | 18 |
| expr_37 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xa9, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x342fc4 | 19 |
| expr_39 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0xa9, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x342fc8 | 20 |
| expr_41 | ExprNode | None (ram, 0x3430a0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x342fd8 | 21 |
| expr_43 | ExprNode | None (ram, 0x342fe4, 1), (ram, 0x996135, 1) | — | — |
| stmt_44 | StmtNode | call | 0x342fe0 | 22 |
| expr_45 | ExprNode | None (ram, 0x32b9a0, 8), (const, 0xb, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x342fe0 | 23 |
| expr_47 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x92, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x342fe0 | 24 |
| expr_49 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x92, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x342fe0 | 25 |
| expr_51 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x92, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x342fe0 | 26 |
| expr_53 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x92, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x342fe4 | 27 |
| expr_55 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x342fe4 | 28 |
| expr_57 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (ram, 0x996133, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x342fe4 | 29 |
| expr_59 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x342fe4 | 30 |
| expr_61 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x342fe8 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0x996134, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x342fe8 | 32 |
| expr_65 | ExprNode | None (ram, 0x342ff4, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x342ff0 | 33 |
| expr_67 | ExprNode | None (ram, 0x32b9a0, 8), (const, 0xc, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x342ff0 | 34 |
| expr_69 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x9c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x342ff0 | 35 |
| expr_71 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x9c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x342ff0 | 36 |
| expr_73 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x9c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x342ff0 | 37 |
| expr_75 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x9c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x342ff4 | 38 |
| expr_77 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x342ff4 | 39 |
| expr_79 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (ram, 0x996133, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x342ff4 | 40 |
| expr_81 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x342ff4 | 41 |
| expr_83 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x342ff8 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0x996133, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x342ff8 | 43 |
| expr_87 | ExprNode | None (ram, 0x343004, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | call | 0x343000 | 44 |
| expr_89 | ExprNode | None (ram, 0x32b9a0, 8), (const, 0xa, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x343000 | 45 |
| expr_91 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xa4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x343000 | 46 |
| expr_93 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0xa4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x343000 | 47 |
| expr_95 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xa4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x343000 | 48 |
| expr_97 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0xa4, 4) | — | — |
| stmt_98 | StmtNode | call | 0x343004 | 49 |
| expr_99 | ExprNode | None (ram, 0x31af20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x343004 | 50 |
| expr_101 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xa6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x343004 | 51 |
| expr_103 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x343004 | 52 |
| expr_105 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0xa6, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x343004 | 53 |
| expr_107 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (ram, 0x996133, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x343004 | 54 |
| expr_109 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0xa6, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x343004 | 55 |
| expr_111 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x343004 | 56 |
| expr_113 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0xa6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x343004 | 57 |
| expr_115 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x343008 | 58 |
| expr_117 | ExprNode | None (ram, 0x3430a0, 1) | — | — |
| stmt_118 | StmtNode | call | 0x34300c | 59 |
| expr_119 | ExprNode | None (ram, 0x321940, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34300c | 60 |
| expr_121 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34300c | 61 |
| expr_123 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34300c | 62 |
| expr_125 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34300c | 63 |
| expr_127 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x343010 | 64 |
| expr_129 | ExprNode | None (ram, 0x3430a0, 1) | — | — |
| stmt_130 | StmtNode | call | 0x343014 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x31e750, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x343014 | 66 |
| expr_133 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x75, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x343014 | 67 |
| expr_135 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x75, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x343014 | 68 |
| expr_137 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x75, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x343014 | 69 |
| expr_139 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x75, 4) | — | — |
| stmt_140 | StmtNode | call | 0x343024 | 70 |
| expr_141 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_142 | StmtNode | assignment | 0x343024 | 71 |
| expr_143 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x7a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x343024 | 72 |
| expr_145 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x7a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x343024 | 73 |
| expr_147 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x7a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x343024 | 74 |
| expr_149 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x7a, 4) | — | — |
| stmt_150 | StmtNode | call | 0x34302c | 75 |
| expr_151 | ExprNode | None (ram, 0x323c50, 8), (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x34302c | 76 |
| expr_153 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x7d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34302c | 77 |
| expr_155 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x7d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34302c | 78 |
| expr_157 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x7d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34302c | 79 |
| expr_159 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x7d, 4) | — | — |
| stmt_160 | StmtNode | store | 0x343048 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x343048 | 81 |
| expr_163 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x72, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x343048 | 82 |
| expr_165 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x72, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x343048 | 83 |
| expr_167 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x72, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x343048 | 84 |
| expr_169 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x72, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x343048 | 85 |
| expr_171 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x343050 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x343050 | 87 |
| expr_175 | ExprNode | None (ram, 0x343084, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | call | 0x343064 | 88 |
| expr_177 | ExprNode | None (ram, 0x32c880, 8), (register, 0x4008, 8), (register, 0x4018, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x343064 | 89 |
| expr_179 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x5f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x343064 | 90 |
| expr_181 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x5f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x343064 | 91 |
| expr_183 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x5f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x343064 | 92 |
| expr_185 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x5f, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x343068 | 93 |
| expr_187 | ExprNode | None (ram, 0x3430a0, 1) | — | — |
| stmt_188 | StmtNode | call | 0x34306c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (ram, 0x321680, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x34306c | 95 |
| expr_191 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x54, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34306c | 96 |
| expr_193 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x54, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34306c | 97 |
| expr_195 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x54, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34306c | 98 |
| expr_197 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x54, 4) | — | — |
| stmt_198 | StmtNode | store | 0x343070 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x343070 | 100 |
| expr_201 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x56, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x343070 | 101 |
| expr_203 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x56, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x343070 | 102 |
| expr_205 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x56, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x343070 | 103 |
| expr_207 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x56, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x343070 | 104 |
| expr_209 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x343074 | 105 |
| expr_211 | ExprNode | None (ram, 0x3430a0, 1) | — | — |
| stmt_212 | StmtNode | store | 0x34307c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x2, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x34307c | 107 |
| expr_215 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x50, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x34307c | 108 |
| expr_217 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x50, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x34307c | 109 |
| expr_219 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x50, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x34307c | 110 |
| expr_221 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x50, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x34307c | 111 |
| expr_223 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x343080 | 112 |
| expr_225 | ExprNode | None (ram, 0x3430a0, 1) | — | — |
| stmt_226 | StmtNode | call | 0x343084 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x343084 | 114 |
| expr_229 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x64, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x343084 | 115 |
| expr_231 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x64, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x343084 | 116 |
| expr_233 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x64, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x343084 | 117 |
| expr_235 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x64, 4) | — | — |
| stmt_236 | StmtNode | store | 0x343088 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x343088 | 119 |
| expr_239 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x66, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x343088 | 120 |
| expr_241 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x66, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x343088 | 121 |
| expr_243 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x66, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x343088 | 122 |
| expr_245 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x66, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x343088 | 123 |
| expr_247 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8) | — | — |
| stmt_248 | StmtNode | call | 0x34308c | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x34308c | 125 |
| expr_251 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x68, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x34308c | 126 |
| expr_253 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x68, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x34308c | 127 |
| expr_255 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x68, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x34308c | 128 |
| expr_257 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x68, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x343098 | 129 |
| expr_259 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | store | 0x343098 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x343098 | 131 |
| expr_263 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x6d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x343098 | 132 |
| expr_265 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x6d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x343098 | 133 |
| expr_267 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x6d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x343098 | 134 |
| expr_269 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x6d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x343098 | 135 |
| expr_271 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x343098 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x34309c | 137 |
| expr_275 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | store | 0x34309c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x100000020, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x34309c | 139 |
| expr_279 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x6f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x34309c | 140 |
| expr_281 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (const, 0x6f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x34309c | 141 |
| expr_283 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (const, 0x6f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x34309c | 142 |
| expr_285 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (const, 0x6f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x34309c | 143 |
| expr_287 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x34309c | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3430a4 | 145 |
| expr_291 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)... | — | — |
| stmt_292 | StmtNode | assignment | 0x3430a4 | 146 |
| expr_293 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1)... | — | — |
| stmt_294 | StmtNode | assignment | 0x3430a4 | 147 |
| expr_295 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1)... | — | — |
| stmt_296 | StmtNode | assignment | 0x3430a4 | 148 |
| expr_297 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1)... | — | — |
| stmt_298 | StmtNode | return | 0x3430ac | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3430ac | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3430ac | 151 |
| expr_303 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3430ac | 152 |
| expr_305 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3430ac | 153 |
| expr_307 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3430ac | 154 |
| expr_309 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3430ac | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3430ac | 156 |
| expr_313 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3430ac | 157 |
| expr_315 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3430ac | 158 |
| expr_317 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3430ac | 159 |
| expr_319 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1) | — | — |
| stmt_320 | StmtNode | return | 0x3430ac | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3430ac | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3430ac | 162 |
| expr_325 | ExprNode | (ram, 0x990100, 8) (register, 0x4010, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3430ac | 163 |
| expr_327 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3430ac | 164 |
| expr_329 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3430ac | 165 |
| expr_331 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1) | — | — |
| stmt_332 | StmtNode | return | 0x3430ac | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3430ac | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3430ac | 168 |
| expr_337 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3430ac | 169 |
| expr_339 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3430ac | 170 |
| expr_341 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3430ac | 171 |
| expr_343 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1) | — | — |
| stmt_344 | StmtNode | return | 0x3430ac | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3430ac | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3430ac | 174 |
| expr_349 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3430ac | 175 |
| expr_351 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3430ac | 176 |
| expr_353 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3430ac | 177 |
| expr_355 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1) | — | — |
| stmt_356 | StmtNode | return | 0x3430ac | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3430ac | 179 |
| expr_359 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3430ac | 180 |
| expr_361 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3430ac | 181 |
| expr_363 | ExprNode | (ram, 0x996133, 1) (ram, 0x996133, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3430ac | 182 |
| expr_365 | ExprNode | (ram, 0x996134, 1) (ram, 0x996134, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3430ac | 183 |
| expr_367 | ExprNode | (ram, 0x996135, 1) (ram, 0x996135, 1) | — | — |
| stmt_368 | StmtNode | return | 0x3430ac | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x342fa8 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 1 | 0x342fac | *((unique, 0x1000009a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 4) | exact |
| 2 | 0x342fac | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x5a, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x5a, 4) | inferred |
| 3 | 0x342fac | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x5a, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x5a, 4) | inferred |
| 4 | 0x342fac | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x5a, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x5a, 4) | inferred |
| 5 | 0x342fac | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x5a, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x5a, 4) | inferred |
| 6 | 0x342fac | (unique, 0x1000009a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x342fb0 | branch((ram, 0x3430a0, 1)) |  | (ram, 0x3430a0, 1) | inferred |
| 8 | 0x342fb4 | (register, 0x4000, 4) = (ram, 0x31cc80, 8)() | (register, 0x4000, 4) | (ram, 0x31cc80, 8) | inferred |
| 9 | 0x342fb4 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xac, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xac, 4) | inferred |
| 10 | 0x342fb4 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xac, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xac, 4) | inferred |
| 11 | 0x342fb4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xac, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xac, 4) | inferred |
| 12 | 0x342fb4 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xac, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xac, 4) | inferred |
| 13 | 0x342fb8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x342fbc | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 15 | 0x342fc4 | (ram, 0x318f30, 8)() |  | (ram, 0x318f30, 8) | inferred |
| 16 | 0x342fc4 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xa9, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xa9, 4) | inferred |
| 17 | 0x342fc4 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xa9, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xa9, 4) | inferred |
| 18 | 0x342fc4 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xa9, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xa9, 4) | inferred |
| 19 | 0x342fc4 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xa9, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xa9, 4) | inferred |
| 20 | 0x342fc8 | branch((ram, 0x3430a0, 1)) |  | (ram, 0x3430a0, 1) | inferred |
| 21 | 0x342fd8 | if ((ram, 0x996135, 1)) goto (ram, 0x342fe4, 1) |  | (ram, 0x342fe4, 1), (ram, 0x996135, 1) | inferred |
| 22 | 0x342fe0 | (ram, 0x32b9a0, 8)((const, 0xb, 4)) |  | (ram, 0x32b9a0, 8), (const, 0xb, 4) | inferred |
| 23 | 0x342fe0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x92, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x92, 4) | inferred |
| 24 | 0x342fe0 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x92, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x92, 4) | inferred |
| 25 | 0x342fe0 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x92, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x92, 4) | inferred |
| 26 | 0x342fe0 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x92, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x92, 4) | inferred |
| 27 | 0x342fe4 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 28 | 0x342fe4 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 29 | 0x342fe4 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 30 | 0x342fe4 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 31 | 0x342fe8 | (unique, 0x31500, 1) = int_notequal((ram, 0x996134, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x996134, 1), (const, 0x0, 1) | inferred |
| 32 | 0x342fe8 | if ((unique, 0x31500, 1)) goto (ram, 0x342ff4, 1) |  | (ram, 0x342ff4, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x342ff0 | (ram, 0x32b9a0, 8)((const, 0xc, 4)) |  | (ram, 0x32b9a0, 8), (const, 0xc, 4) | inferred |
| 34 | 0x342ff0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x9c, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x9c, 4) | inferred |
| 35 | 0x342ff0 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x9c, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x9c, 4) | inferred |
| 36 | 0x342ff0 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x9c, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x9c, 4) | inferred |
| 37 | 0x342ff0 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x9c, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x9c, 4) | inferred |
| 38 | 0x342ff4 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 39 | 0x342ff4 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 40 | 0x342ff4 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 41 | 0x342ff4 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 42 | 0x342ff8 | (unique, 0x31500, 1) = int_notequal((ram, 0x996133, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x996133, 1), (const, 0x0, 1) | inferred |
| 43 | 0x342ff8 | if ((unique, 0x31500, 1)) goto (ram, 0x343004, 1) |  | (ram, 0x343004, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x343000 | (ram, 0x32b9a0, 8)((const, 0xa, 4)) |  | (ram, 0x32b9a0, 8), (const, 0xa, 4) | inferred |
| 45 | 0x343000 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xa4, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xa4, 4) | inferred |
| 46 | 0x343000 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xa4, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xa4, 4) | inferred |
| 47 | 0x343000 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xa4, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xa4, 4) | inferred |
| 48 | 0x343000 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xa4, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xa4, 4) | inferred |
| 49 | 0x343004 | (ram, 0x31af20, 8)() |  | (ram, 0x31af20, 8) | inferred |
| 50 | 0x343004 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xa6, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xa6, 4) | inferred |
| 51 | 0x343004 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 52 | 0x343004 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0xa6, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0xa6, 4) | inferred |
| 53 | 0x343004 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1) | inferred |
| 54 | 0x343004 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0xa6, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0xa6, 4) | inferred |
| 55 | 0x343004 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1) | inferred |
| 56 | 0x343004 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0xa6, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0xa6, 4) | inferred |
| 57 | 0x343004 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1) | inferred |
| 58 | 0x343008 | branch((ram, 0x3430a0, 1)) |  | (ram, 0x3430a0, 1) | inferred |
| 59 | 0x34300c | (ram, 0x321940, 8)() |  | (ram, 0x321940, 8) | inferred |
| 60 | 0x34300c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x86, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x86, 4) | inferred |
| 61 | 0x34300c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x86, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x86, 4) | inferred |
| 62 | 0x34300c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x86, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x86, 4) | inferred |
| 63 | 0x34300c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x86, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x86, 4) | inferred |
| 64 | 0x343010 | branch((ram, 0x3430a0, 1)) |  | (ram, 0x3430a0, 1) | inferred |
| 65 | 0x343014 | (register, 0x4000, 8) = (ram, 0x31e750, 8)() | (register, 0x4000, 8) | (ram, 0x31e750, 8) | inferred |
| 66 | 0x343014 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x75, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x75, 4) | inferred |
| 67 | 0x343014 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x75, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x75, 4) | inferred |
| 68 | 0x343014 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x75, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x75, 4) | inferred |
| 69 | 0x343014 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x75, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x75, 4) | inferred |
| 70 | 0x343024 | (ram, 0x31bd80, 8)((register, 0x4008, 8), (register, 0x4000, 8), (const, 0x68, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 71 | 0x343024 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x7a, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x7a, 4) | inferred |
| 72 | 0x343024 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x7a, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x7a, 4) | inferred |
| 73 | 0x343024 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x7a, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x7a, 4) | inferred |
| 74 | 0x343024 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x7a, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x7a, 4) | inferred |
| 75 | 0x34302c | (ram, 0x323c50, 8)((register, 0x4008, 8)) |  | (ram, 0x323c50, 8), (register, 0x4008, 8) | inferred |
| 76 | 0x34302c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x7d, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x7d, 4) | inferred |
| 77 | 0x34302c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x7d, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x7d, 4) | inferred |
| 78 | 0x34302c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x7d, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x7d, 4) | inferred |
| 79 | 0x34302c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x7d, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x7d, 4) | inferred |
| 80 | 0x343048 | *((unique, 0x100000ca, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x1, 4) | exact |
| 81 | 0x343048 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x72, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x72, 4) | inferred |
| 82 | 0x343048 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x72, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x72, 4) | inferred |
| 83 | 0x343048 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x72, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x72, 4) | inferred |
| 84 | 0x343048 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x72, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x72, 4) | inferred |
| 85 | 0x343048 | (unique, 0x100000ca, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8) | inferred |
| 86 | 0x343050 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 87 | 0x343050 | if ((unique, 0x31500, 1)) goto (ram, 0x343084, 1) |  | (ram, 0x343084, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x343064 | (ram, 0x32c880, 8)((register, 0x4008, 8), (register, 0x4018, 4)) |  | (ram, 0x32c880, 8), (register, 0x4008, 8), (register, 0x4018, 4) | inferred |
| 89 | 0x343064 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x5f, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x5f, 4) | inferred |
| 90 | 0x343064 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x5f, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x5f, 4) | inferred |
| 91 | 0x343064 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x5f, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x5f, 4) | inferred |
| 92 | 0x343064 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x5f, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x5f, 4) | inferred |
| 93 | 0x343068 | branch((ram, 0x3430a0, 1)) |  | (ram, 0x3430a0, 1) | inferred |
| 94 | 0x34306c | (register, 0x4000, 4) = (ram, 0x321680, 8)() | (register, 0x4000, 4) | (ram, 0x321680, 8) | inferred |
| 95 | 0x34306c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x54, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x54, 4) | inferred |
| 96 | 0x34306c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x54, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x54, 4) | inferred |
| 97 | 0x34306c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x54, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x54, 4) | inferred |
| 98 | 0x34306c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x54, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x54, 4) | inferred |
| 99 | 0x343070 | *((unique, 0x10000092, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x4000, 4) | exact |
| 100 | 0x343070 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x56, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x56, 4) | inferred |
| 101 | 0x343070 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x56, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x56, 4) | inferred |
| 102 | 0x343070 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x56, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x56, 4) | inferred |
| 103 | 0x343070 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x56, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x56, 4) | inferred |
| 104 | 0x343070 | (unique, 0x10000092, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8) | inferred |
| 105 | 0x343074 | branch((ram, 0x3430a0, 1)) |  | (ram, 0x3430a0, 1) | inferred |
| 106 | 0x34307c | *((unique, 0x1000008a, 8)) = (const, 0x2, 2) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x2, 2) | exact |
| 107 | 0x34307c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x50, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x50, 4) | inferred |
| 108 | 0x34307c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x50, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x50, 4) | inferred |
| 109 | 0x34307c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x50, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x50, 4) | inferred |
| 110 | 0x34307c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x50, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x50, 4) | inferred |
| 111 | 0x34307c | (unique, 0x1000008a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8) | inferred |
| 112 | 0x343080 | branch((ram, 0x3430a0, 1)) |  | (ram, 0x3430a0, 1) | inferred |
| 113 | 0x343084 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 114 | 0x343084 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x64, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x64, 4) | inferred |
| 115 | 0x343084 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x64, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x64, 4) | inferred |
| 116 | 0x343084 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x64, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x64, 4) | inferred |
| 117 | 0x343084 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x64, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x64, 4) | inferred |
| 118 | 0x343088 | *((unique, 0x100000a2, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (register, 0x4000, 4) | exact |
| 119 | 0x343088 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x66, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x66, 4) | inferred |
| 120 | 0x343088 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x66, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x66, 4) | inferred |
| 121 | 0x343088 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x66, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x66, 4) | inferred |
| 122 | 0x343088 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x66, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x66, 4) | inferred |
| 123 | 0x343088 | (unique, 0x100000a2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8) | inferred |
| 124 | 0x34308c | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 125 | 0x34308c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x68, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x68, 4) | inferred |
| 126 | 0x34308c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x68, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x68, 4) | inferred |
| 127 | 0x34308c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x68, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x68, 4) | inferred |
| 128 | 0x34308c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x68, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x68, 4) | inferred |
| 129 | 0x343098 | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (const, 0x4, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8) | exact |
| 130 | 0x343098 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 131 | 0x343098 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x6d, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x6d, 4) | inferred |
| 132 | 0x343098 | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x6d, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x6d, 4) | inferred |
| 133 | 0x343098 | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x6d, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x6d, 4) | inferred |
| 134 | 0x343098 | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x6d, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x6d, 4) | inferred |
| 135 | 0x343098 | (unique, 0x100000aa, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8) | inferred |
| 136 | 0x343098 | (unique, 0xc000, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8) | inferred |
| 137 | 0x34309c | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (const, 0x8, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | exact |
| 138 | 0x34309c | *((unique, 0xc200, 8)) = (const, 0x100000020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x100000020, 8) | exact |
| 139 | 0x34309c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x6f, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x6f, 4) | inferred |
| 140 | 0x34309c | (ram, 0x996133, 1) = indirect((ram, 0x996133, 1), (const, 0x6f, 4)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (const, 0x6f, 4) | inferred |
| 141 | 0x34309c | (ram, 0x996134, 1) = indirect((ram, 0x996134, 1), (const, 0x6f, 4)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (const, 0x6f, 4) | inferred |
| 142 | 0x34309c | (ram, 0x996135, 1) = indirect((ram, 0x996135, 1), (const, 0x6f, 4)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (const, 0x6f, 4) | inferred |
| 143 | 0x34309c | (unique, 0x100000ba, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8) | inferred |
| 144 | 0x34309c | (unique, 0xc200, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c2, 8) | inferred |
| 145 | 0x3430a4 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0... | inferred |
| 146 | 0x3430a4 | (ram, 0x996133, 1) = phi((ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0x996133, 1), (ram, 0... | inferred |
| 147 | 0x3430a4 | (ram, 0x996134, 1) = phi((ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0x996134, 1), (ram, 0... | inferred |
| 148 | 0x3430a4 | (ram, 0x996135, 1) = phi((ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0x996135, 1), (ram, 0... | inferred |
| 149 | 0x3430ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 150 | 0x3430ac | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 151 | 0x3430ac | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 152 | 0x3430ac | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 153 | 0x3430ac | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 154 | 0x3430ac | (ram, 0x996135, 1) = copy((ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1) | inferred |
| 155 | 0x3430ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 156 | 0x3430ac | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 157 | 0x3430ac | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 158 | 0x3430ac | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 159 | 0x3430ac | (ram, 0x996135, 1) = copy((ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1) | inferred |
| 160 | 0x3430ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 161 | 0x3430ac | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 162 | 0x3430ac | (ram, 0x990100, 8) = copy((register, 0x4010, 8)) | (ram, 0x990100, 8) | (register, 0x4010, 8) | inferred |
| 163 | 0x3430ac | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 164 | 0x3430ac | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 165 | 0x3430ac | (ram, 0x996135, 1) = copy((ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1) | inferred |
| 166 | 0x3430ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 167 | 0x3430ac | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 168 | 0x3430ac | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 169 | 0x3430ac | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 170 | 0x3430ac | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 171 | 0x3430ac | (ram, 0x996135, 1) = copy((ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1) | inferred |
| 172 | 0x3430ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 173 | 0x3430ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 174 | 0x3430ac | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 175 | 0x3430ac | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 176 | 0x3430ac | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 177 | 0x3430ac | (ram, 0x996135, 1) = copy((ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1) | inferred |
| 178 | 0x3430ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 179 | 0x3430ac | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x3430ac | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 181 | 0x3430ac | (ram, 0x996133, 1) = copy((ram, 0x996133, 1)) | (ram, 0x996133, 1) | (ram, 0x996133, 1) | inferred |
| 182 | 0x3430ac | (ram, 0x996134, 1) = copy((ram, 0x996134, 1)) | (ram, 0x996134, 1) | (ram, 0x996134, 1) | inferred |
| 183 | 0x3430ac | (ram, 0x996135, 1) = copy((ram, 0x996135, 1)) | (ram, 0x996135, 1) | (ram, 0x996135, 1) | inferred |
| 184 | 0x3430ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x342f74\n0x342fa8"]
    BB1["Block 1\n0x343078\n0x343080"]
    BB2["Block 2\n0x34306c\n0x343074"]
    BB3["Block 3\n0x343054\n0x3430ac"]
    BB4["Block 4\n0x34305c\n0x343068"]
    BB5["Block 5\n0x342fac\n0x342fb0"]
    BB6["Block 6\n0x343050\n0x343050"]
    BB7["Block 7\n0x343054\n0x3430ac"]
    BB8["Block 8\n0x343084\n0x34309c"]
    BB9["Block 9\n0x343044\n0x3430ac"]
    BB10["Block 10\n0x343014\n0x3430ac"]
    BB11["Block 11\n0x34300c\n0x343010"]
    BB12["Block 12\n0x342fcc\n0x342fd8"]
    BB13["Block 13\n0x342fdc\n0x342fe0"]
    BB14["Block 14\n0x342fe4\n0x342fe8"]
    BB15["Block 15\n0x342fec\n0x342ff0"]
    BB16["Block 16\n0x342ff4\n0x342ff8"]
    BB17["Block 17\n0x342ffc\n0x343000"]
    BB18["Block 18\n0x343004\n0x343008"]
    BB19["Block 19\n0x342fc4\n0x342fc8"]
    BB20["Block 20\n0x3430a4\n0x3430ac"]
    BB21["Block 21\n0x342fb4\n0x3430ac"]
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB20
    BB2 -->|"fallthrough"| BB20
    BB4 -->|"fallthrough"| BB20
    BB5 -->|"fallthrough"| BB20
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB20
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x342f74 | 0x342fa8 | 0 | 13 |
| 1 | 0x343078 | 0x343080 | 1 | 1 |
| 2 | 0x34306c | 0x343074 | 1 | 1 |
| 3 | 0x343054 | 0x3430ac | 1 | 0 |
| 4 | 0x34305c | 0x343068 | 1 | 1 |
| 5 | 0x342fac | 0x342fb0 | 1 | 1 |
| 6 | 0x343050 | 0x343050 | 1 | 2 |
| 7 | 0x343054 | 0x3430ac | 1 | 0 |
| 8 | 0x343084 | 0x34309c | 1 | 1 |
| 9 | 0x343044 | 0x3430ac | 1 | 0 |
| 10 | 0x343014 | 0x3430ac | 1 | 0 |
| 11 | 0x34300c | 0x343010 | 1 | 1 |
| 12 | 0x342fcc | 0x342fd8 | 1 | 2 |
| 13 | 0x342fdc | 0x342fe0 | 1 | 1 |
| 14 | 0x342fe4 | 0x342fe8 | 2 | 2 |
| 15 | 0x342fec | 0x342ff0 | 1 | 1 |
| 16 | 0x342ff4 | 0x342ff8 | 2 | 2 |
| 17 | 0x342ffc | 0x343000 | 1 | 1 |
| 18 | 0x343004 | 0x343008 | 2 | 1 |
| 19 | 0x342fc4 | 0x342fc8 | 1 | 1 |
| 20 | 0x3430a4 | 0x3430ac | 9 | 0 |
| 21 | 0x342fb4 | 0x3430ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x342f74\n0x342f8f"]
    BB1["Block 1\n0x342f90\n0x342fa7"]
    BB2["Block 2\n0x342fa8\n0x342fab"]
    BB3["Block 3\n0x342fac\n0x342fb3"]
    BB4["Block 4\n0x342fb4\n0x342fc3"]
    BB5["Block 5\n0x342fc4\n0x342fcb"]
    BB6["Block 6\n0x342fcc\n0x342fdb"]
    BB7["Block 7\n0x342fdc\n0x342fe3"]
    BB8["Block 8\n0x342fe4\n0x342feb"]
    BB9["Block 9\n0x342fec\n0x342ff3"]
    BB10["Block 10\n0x342ff4\n0x342ffb"]
    BB11["Block 11\n0x342ffc\n0x343003"]
    BB12["Block 12\n0x343004\n0x34300b"]
    BB13["Block 13\n0x34300c\n0x343013"]
    BB14["Block 14\n0x343014\n0x343043"]
    BB15["Block 15\n0x343044\n0x34304f"]
    BB16["Block 16\n0x343050\n0x343053"]
    BB17["Block 17\n0x343054\n0x34305b"]
    BB18["Block 18\n0x34305c\n0x34306b"]
    BB19["Block 19\n0x34306c\n0x343077"]
    BB20["Block 20\n0x343078\n0x343083"]
    BB21["Block 21\n0x343084\n0x34309f"]
    BB22["Block 22\n0x3430a0\n0x3430a3"]
    BB23["Block 23\n0x3430a4\n0x3430af"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB19
    BB2 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"UNCONDITIONAL JUMP"| BB22
    BB4 -->|"UNCONDITIONAL JUMP"| BB23
    BB5 -->|"UNCONDITIONAL JUMP"| BB22
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"UNCONDITIONAL JUMP"| BB22
    BB14 -->|"UNCONDITIONAL JUMP"| BB23
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x342f74 | 0x342f8f | 7 |
| 1 | 0x342f90 | 0x342fa7 | 6 |
| 2 | 0x342fa8 | 0x342fab | 1 |
| 3 | 0x342fac | 0x342fb3 | 2 |
| 4 | 0x342fb4 | 0x342fc3 | 4 |
| 5 | 0x342fc4 | 0x342fcb | 2 |
| 6 | 0x342fcc | 0x342fdb | 4 |
| 7 | 0x342fdc | 0x342fe3 | 2 |
| 8 | 0x342fe4 | 0x342feb | 2 |
| 9 | 0x342fec | 0x342ff3 | 2 |
| 10 | 0x342ff4 | 0x342ffb | 2 |
| 11 | 0x342ffc | 0x343003 | 2 |
| 12 | 0x343004 | 0x34300b | 2 |
| 13 | 0x34300c | 0x343013 | 2 |
| 14 | 0x343014 | 0x343043 | 12 |
| 15 | 0x343044 | 0x34304f | 3 |
| 16 | 0x343050 | 0x343053 | 1 |
| 17 | 0x343054 | 0x34305b | 2 |
| 18 | 0x34305c | 0x34306b | 4 |
| 19 | 0x34306c | 0x343077 | 3 |
| 20 | 0x343078 | 0x343083 | 3 |
| 21 | 0x343084 | 0x34309f | 7 |
| 22 | 0x3430a0 | 0x3430a3 | 1 |
| 23 | 0x3430a4 | 0x3430af | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 6 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 13 | 0..12 | 21, 19, 12, 11, 10, 9, 6, 20, 5, 4, 7, 2, 1 | out_edges=13 |
| indirect_branch | 0 | 0x342fa8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | request | typedef RwInt32 sdword |
| parameter | pOut | void * |
| parameter | pInOut | void * |
| parameter | nIn | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000009a, 8) |
| call_arg | callee: (ram, 0x31cc80, 8) |
| call_arg | callee: (ram, 0x318f30, 8) |
| call_arg | callee: (ram, 0x32b9a0, 8) |
| call_arg | callee: (ram, 0x32b9a0, 8) |
| call_arg | callee: (ram, 0x32b9a0, 8) |
| call_arg | callee: (ram, 0x31af20, 8) |
| call_arg | callee: (ram, 0x321940, 8) |
| call_arg | callee: (ram, 0x31e750, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x323c50, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| call_arg | callee: (ram, 0x32c880, 8) |
| call_arg | callee: (ram, 0x321680, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLSystem["_rwOpenGLSystem"]
    _rwOpenGLOpen_callee["_rwOpenGLOpen"]
    _rwOpenGLSystem -->|"call"| _rwOpenGLOpen_callee
    _rwOpenGLClose_callee["_rwOpenGLClose"]
    _rwOpenGLSystem -->|"call"| _rwOpenGLClose_callee
    _rwSetES2TextureType_callee["_rwSetES2TextureType"]
    _rwOpenGLSystem -->|"call"| _rwSetES2TextureType_callee
    _rwSetES2TextureType_callee["_rwSetES2TextureType"]
    _rwOpenGLSystem -->|"call"| _rwSetES2TextureType_callee
    _rwSetES2TextureType_callee["_rwSetES2TextureType"]
    _rwOpenGLSystem -->|"call"| _rwSetES2TextureType_callee
    _rwOpenGLSetInitialRenderState_callee["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSystem -->|"call"| _rwOpenGLSetInitialRenderState_callee
    _rwOpenGLRenderStateClose_callee["_rwOpenGLRenderStateClose"]
    _rwOpenGLSystem -->|"call"| _rwOpenGLRenderStateClose_callee
    _rwDeviceGetHandle_callee["_rwDeviceGetHandle"]
    _rwOpenGLSystem -->|"call"| _rwDeviceGetHandle_callee
    memcpy_callee["memcpy"]
    _rwOpenGLSystem -->|"call"| memcpy_callee
    _rwOpenGLIm2DOpen_callee["_rwOpenGLIm2DOpen"]
    _rwOpenGLSystem -->|"call"| _rwOpenGLIm2DOpen_callee
    _rwOpenGLSetStandards_callee["_rwOpenGLSetStandards"]
    _rwOpenGLSystem -->|"call"| _rwOpenGLSetStandards_callee
    _rwOpenGLGetMaxSupportedTextureSize_callee["_rwOpenGLGetMaxSupportedTextureSize"]
    _rwOpenGLSystem -->|"call"| _rwOpenGLGetMaxSupportedTextureSize_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    _rwOpenGLSystem -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    _rwOpenGLSystem -->|"call"| OS_ScreenGetHeight_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLOpen` | `—` | `0x31cc80` | `0x342fb4` | No | Yes | _rwOpenGLOpen |
| `_rwOpenGLClose` | `—` | `0x318f30` | `0x342fc4` | No | Yes | _rwOpenGLClose |
| `_rwSetES2TextureType` | `—` | `0x32b9a0` | `0x342fe0` | No | Yes | _rwSetES2TextureType |
| `_rwSetES2TextureType` | `—` | `0x32b9a0` | `0x342ff0` | No | Yes | _rwSetES2TextureType |
| `_rwSetES2TextureType` | `—` | `0x32b9a0` | `0x343000` | No | Yes | _rwSetES2TextureType |
| `_rwOpenGLSetInitialRenderState` | `—` | `0x31af20` | `0x343004` | No | Yes | _rwOpenGLSetInitialRenderState |
| `_rwOpenGLRenderStateClose` | `—` | `0x321940` | `0x34300c` | No | Yes | _rwOpenGLRenderStateClose |
| `_rwDeviceGetHandle` | `—` | `0x31e750` | `0x343014` | No | Yes | _rwDeviceGetHandle |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x343024` | No | Yes | memcpy |
| `_rwOpenGLIm2DOpen` | `—` | `0x323c50` | `0x34302c` | No | Yes | _rwOpenGLIm2DOpen |
| `_rwOpenGLSetStandards` | `—` | `0x32c880` | `0x343064` | No | Yes | _rwOpenGLSetStandards |
| `_rwOpenGLGetMaxSupportedTextureSize` | `—` | `0x321680` | `0x34306c` | No | Yes | _rwOpenGLGetMaxSupportedTextureSize |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x343084` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x34308c` | No | Yes | OS_ScreenGetHeight |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x952070` | — | — | DATA | No | Yes |
| `0x8670a8` | — | — | INDIRECTION | No | Yes |
| `0x888c00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwOpenGLSystem | — | WRITE | Yes | Yes |
