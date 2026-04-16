# Function: `RwCameraClone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36e18c` |
| **Signature** | `RwCamera * RwCameraClone(RwCamera * camera)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x36e18c` .. `0x36e2bf` |

## Function Metadata

**Comment:**

bacamera.cpp:2362
DWARF DIE: d43c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36e18c
 * Signature: RwCamera * RwCameraClone(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwCameraCreate @ 0x36d454 | (global)
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwIm2DGetFarScreenZ @ 0x31cdb0 | (global)
 * CALLEE: _rwPluginRegistryCopyObject @ 0x31fa70 | (global)
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwCamera * | RwCamera
 */

/* bacamera.cpp:2362
   DWARF DIE: d43c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * RwCameraClone(RwCamera *camera)

{
  RwCamera *object;
  RwReal RVar1;
  RwReal RVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: RwCamera * oldCamera@[???]
                       Unresolved local var: RwCamera * newCamera@[???] */
  object = RwCameraCreate();
  if (object != (RwCamera *)0x0) {
    _rwObjectHasFrameSetFrame(object,(camera->object).object.parent);
    object->beginUpdate = camera->beginUpdate;
    object->endUpdate = camera->endUpdate;
    (object->viewWindow).x = (camera->viewWindow).x;
    (object->viewWindow).y = (camera->viewWindow).y;
    (object->recipViewWindow).x = (camera->recipViewWindow).x;
    (object->recipViewWindow).y = (camera->recipViewWindow).y;
    (object->viewOffset).x = (camera->viewOffset).x;
    (object->viewOffset).y = (camera->viewOffset).y;
    object->nearPlane = camera->nearPlane;
    object->farPlane = camera->farPlane;
    object->fogPlane = camera->fogPlane;
    object->frameBuffer = camera->frameBuffer;
    object->zBuffer = camera->zBuffer;
    object->projectionType = camera->projectionType;
                    /* Begin: inline RwCamera * CameraUpdateZShiftScale(RwCamera * camera)
                       Unresolved local var: RwReal zOutInf@[???]
                       Unresolved local var: RwReal zInSup@[???]
                       Unresolved local var: RwReal zOutSup@[???]
                       Unresolved local var: RwReal zInInf@[???] */
    RVar1 = RwIm2DGetNearScreenZ();
    RVar2 = RwIm2DGetFarScreenZ();
    fVar4 = object->farPlane;
    if (object->projectionType == rwPARALLEL) {
      fVar5 = object->nearPlane;
    }
    else {
      fVar4 = 1.0 / fVar4;
      fVar5 = 1.0 / object->nearPlane;
    }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwSplitBits zInWid@[???]
                       Unresolved local var: RwReal zOutWid@[???]
                       Unresolved local var: RwReal zDelta@[???]
                       Unresolved local var: RwReal zScale@[???]
                       Unresolved local var: RwReal zShift@[???] */
    fVar6 = (RVar2 - RVar1) * 0.0001;
    fVar3 = RVar2 - fVar6;
    fVar6 = RVar1 + fVar6;
    fVar7 = (fVar3 - fVar6) / (fVar4 - fVar5);
    object->zScale = fVar7;
    object->zShift = ((fVar3 + fVar6) - fVar7 * (fVar4 + fVar5)) * 0.5;
    _rwPluginRegistryCopyObject(&cameraTKList,object,camera);
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36e1a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36d454, 8)` | Direct function call |
| 1 | `0x36e1a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x36e1a8` | **CBRANCH** | `` | `(ram, 0x36e2ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x36e1ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x36e1ac` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36e1ac` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36e1ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36e1b4` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x36e1b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x36e1b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x36e1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 11 | `0x36e1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36e1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x36e1c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x36e1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 15 | `0x36e1c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36e1c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 17 | `0x36e1c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36e1c8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36e1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x36e1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36e1cc` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36e1d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x36e1d0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x36e1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x36e1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x36e1d4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x36e1d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36e1d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 29 | `0x36e1d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x36e1d8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36e1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x36e1dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x36e1dc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x36e1e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x36e1e0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x36e1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36e1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x36e1e4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36e1e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x36e1e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 41 | `0x36e1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x36e1e8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x36e1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x36e1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36e1ec` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x36e1f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x36e1f0` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x36e1f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x36e1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x36e1f4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x36e1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x36e1f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x36e1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36e1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 55 | `0x36e1fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x36e200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x36e200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x36e204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 59 | `0x36e204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x36e208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x36e208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x36e20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x36e20c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x36e210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x36e210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x36e214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 67 | `0x36e214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x36e218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x36e218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x36e21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 71 | `0x36e21c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x36e220` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x36e220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x36e224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x36e224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x36e228` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 77 | `0x36e230` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31cdb0, 8)` | Direct function call |
| 78 | `0x36e234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x36e234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x36e238` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x36e238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x36e23c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 83 | `0x36e240` | **CBRANCH** | `` | `(ram, 0x36e24c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x36e244` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x36e244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x36e248` | **BRANCH** | `` | `(ram, 0x36e25c, 1)` | Unconditional jump to target address |
| 87 | `0x36e24c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x36e24c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x36e254` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 90 | `0x36e258` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 91 | `0x36e25c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x36e25c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x36e264` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 94 | `0x36e268` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 95 | `0x36e26c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 96 | `0x36e270` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 97 | `0x36e274` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 98 | `0x36e278` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 99 | `0x36e27c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 100 | `0x36e280` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 101 | `0x36e284` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point division |
| 102 | `0x36e28c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 103 | `0x36e28c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 104 | `0x36e290` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 105 | `0x36e294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 106 | `0x36e294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 107 | `0x36e294` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x36e294` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x36e2a8` | **CALL** | `` | `(ram, 0x31fa70, 8), (unique, 0x1000003a, 8), (register, 0x4000, 8), (...` | Direct function call |
| 110 | `0x36e2a8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x9524e0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x36e2ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 112 | `0x36e2bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5040, 4) | ? | — | 180 | 198 | 18 |
| fVar5 | (register, 0x5040, 4) | ? | — | 140 | 432 | 292 |
| fVar5 | (register, 0x5040, 4) | ? | — | 127 | 432 | 305 |
| fVar5 | (register, 0x5040, 4) | ? | — | 245 | 432 | 187 |
| fVar6 | (register, 0x5040, 4) | ? | — | 165 | 175 | 10 |
| fVar6 | (register, 0x5040, 4) | ? | — | 155 | 165 | 10 |
| fVar3 | (register, 0x5000, 4) | ? | — | 160 | 175 | 15 |
| fVar4 | (register, 0x5020, 4) | ? | — | 140 | 397 | 257 |
| fVar4 | (register, 0x5020, 4) | ? | — | 109 | 397 | 288 |
| fVar4 | (register, 0x5020, 4) | ? | — | 240 | 397 | 157 |
| RVar1 | (register, 0x5000, 4) | ? | — | 99 | 165 | 66 |
| RVar2 | (register, 0x5000, 4) | ? | — | 104 | 160 | 56 |
| object | (register, 0x4000, 8) | ? | — | 23 | 670 | 647 |
| camera | (register, 0x4000, 8) | ? | — | 207 | 663 | 456 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RwCamera * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5040, 4) | 0x36e25c | FLOAT_SUB@0x36e264, FLOAT_ADD@0x36e268 |
| fVar4 | (register, 0x5020, 4) | 0x36e25c | FLOAT_SUB@0x36e264, FLOAT_ADD@0x36e268 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 74

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36e18c | — |
| block_1 | BlockNode | B1 | 0x36e1ac | — |
| block_2 | BlockNode | B2 | 0x36e24c | — |
| block_3 | BlockNode | B3 | 0x36e244 | — |
| block_4 | BlockNode | B4 | 0x36e25c | — |
| block_5 | BlockNode | B5 | 0x36e2ac | — |
| stmt_0 | StmtNode | call | 0x36e1a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36d454, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36e1a8 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x36e1a8 | 2 |
| expr_5 | ExprNode | None (ram, 0x36e2ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x36e1ac | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36e1ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36e1ac | 5 |
| expr_11 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36e1ac | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x36e1b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | load | 0x36e1b8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36e1b8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | store | 0x36e1bc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36e1bc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | load | 0x36e1c0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36e1c0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | store | 0x36e1c4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36e1c4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | load | 0x36e1c8 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36e1c8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36e1c8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x36e1cc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36e1cc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36e1cc | 21 |
| expr_43 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x36e1d0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36e1d0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36e1d0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x36e1d4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36e1d4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36e1d4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x36e1d8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36e1d8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36e1d8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x36e1dc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36e1dc | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36e1dc | 33 |
| expr_67 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x36e1e0 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36e1e0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x36e1e0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d2, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x36e1e4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36e1e4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36e1e4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x36e1e8 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x36e1e8 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36e1e8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000fa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x36e1ec | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36e1ec | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36e1ec | 45 |
| expr_91 | ExprNode | (unique, 0x1000010a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x36e1f0 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36e1f0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36e1f0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x36e1f4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x36e1f4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36e1f4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x36e1f8 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36e1f8 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x36e1fc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36e1fc | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x36e200 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36e200 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_116 | StmtNode | store | 0x36e204 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x36e204 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_120 | StmtNode | load | 0x36e208 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x36e208 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_124 | StmtNode | store | 0x36e20c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36e20c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x36e210 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x36e210 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_132 | StmtNode | store | 0x36e214 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x36e214 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_136 | StmtNode | load | 0x36e218 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x36e218 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_140 | StmtNode | store | 0x36e21c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36e21c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_144 | StmtNode | load | 0x36e220 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x36e220 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | store | 0x36e224 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x36e224 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | call | 0x36e228 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_154 | StmtNode | call | 0x36e230 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (ram, 0x31cdb0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x36e234 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x36e234 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | load | 0x36e238 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x36e238 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x36e23c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x36e240 | 83 |
| expr_167 | ExprNode | None (ram, 0x36e24c, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x36e244 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x36e244 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x36e248 | 86 |
| expr_173 | ExprNode | None (ram, 0x36e25c, 1) | — | — |
| stmt_174 | StmtNode | load | 0x36e24c | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x36e24c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x36e254 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36e258 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36e25c | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x36e25c | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x36e264 | 93 |
| expr_187 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x36e268 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x36e26c | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x36e270 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x36e274 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x36e278 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36e27c | 99 |
| expr_199 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x36e280 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x36e284 | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x36e28c | 102 |
| expr_205 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x36e28c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x36e290 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_210 | StmtNode | store | 0x36e294 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | store | 0x36e294 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x36e294 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x36e294 | 108 |
| expr_217 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x36e2a8 | 109 |
| expr_219 | ExprNode | None (ram, 0x31fa70, 8), (unique, 0x1000003a, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_220 | StmtNode | assignment | 0x36e2a8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x9524e0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x36e2ac | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | return | 0x36e2bc | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36e1a0 | (register, 0x4000, 8) = (ram, 0x36d454, 8)() | (register, 0x4000, 8) | (ram, 0x36d454, 8) | inferred |
| 1 | 0x36e1a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x36e1a8 | if ((unique, 0x31600, 1)) goto (ram, 0x36e2ac, 1) |  | (ram, 0x36e2ac, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x36e1ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x36e1ac | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x36e1ac | (unique, 0x100001c2, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 6 | 0x36e1ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x8, 8) | inferred |
| 7 | 0x36e1b4 | (ram, 0x330330, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x36e1b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x36e1b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x36e1bc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 11 | 0x36e1bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x36e1c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x36e1c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x36e1c4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 15 | 0x36e1c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 16 | 0x36e1c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 17 | 0x36e1c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 18 | 0x36e1c8 | (unique, 0x1000007a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x36e1cc | *((unique, 0x1000008a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x36e1cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 21 | 0x36e1cc | (unique, 0x1000008a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x36e1d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x36e1d0 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 24 | 0x36e1d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x4, 8) | inferred |
| 25 | 0x36e1d4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x36e1d4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 27 | 0x36e1d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 28 | 0x36e1d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 29 | 0x36e1d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 30 | 0x36e1d8 | (unique, 0x100000ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x36e1dc | *((unique, 0x100000ca, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x36e1dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 33 | 0x36e1dc | (unique, 0x100000ca, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x36e1e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x36e1e0 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 36 | 0x36e1e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d2, 8), (const, 0x4, 8) | inferred |
| 37 | 0x36e1e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x36e1e4 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 39 | 0x36e1e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | inferred |
| 40 | 0x36e1e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 41 | 0x36e1e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 42 | 0x36e1e8 | (unique, 0x100000fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x36e1ec | *((unique, 0x1000010a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x36e1ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 45 | 0x36e1ec | (unique, 0x1000010a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x36e1f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x36e1f0 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 48 | 0x36e1f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x4, 8) | inferred |
| 49 | 0x36e1f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x36e1f4 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 51 | 0x36e1f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | inferred |
| 52 | 0x36e1f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x36e1f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 54 | 0x36e1fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 55 | 0x36e1fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 56 | 0x36e200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x36e200 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 58 | 0x36e204 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 59 | 0x36e204 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 60 | 0x36e208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x36e208 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 62 | 0x36e20c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x36e20c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 64 | 0x36e210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x36e210 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 66 | 0x36e214 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 67 | 0x36e214 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 68 | 0x36e218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x36e218 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 70 | 0x36e21c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 71 | 0x36e21c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 72 | 0x36e220 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x36e220 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 74 | 0x36e224 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x36e224 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 76 | 0x36e228 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 77 | 0x36e230 | (register, 0x5000, 4) = (ram, 0x31cdb0, 8)() | (register, 0x5000, 4) | (ram, 0x31cdb0, 8) | inferred |
| 78 | 0x36e234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x36e234 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 80 | 0x36e238 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x36e238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 82 | 0x36e23c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 83 | 0x36e240 | if ((register, 0x108, 1)) goto (ram, 0x36e24c, 1) |  | (ram, 0x36e24c, 1), (register, 0x108, 1) | inferred |
| 84 | 0x36e244 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x36e244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 86 | 0x36e248 | branch((ram, 0x36e25c, 1)) |  | (ram, 0x36e25c, 1) | inferred |
| 87 | 0x36e24c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x36e24c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 89 | 0x36e254 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x36e258 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x36e25c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x36e25c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x36e264 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x36e268 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x36e26c | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x36e270 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x38d1b717, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x38d1b717, 4) | inferred |
| 97 | 0x36e274 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 98 | 0x36e278 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x36e27c | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 100 | 0x36e280 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x36e284 | (register, 0x5040, 4) = float_div((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 102 | 0x36e28c | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x36e28c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 104 | 0x36e290 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 105 | 0x36e294 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 106 | 0x36e294 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 107 | 0x36e294 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 108 | 0x36e294 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 109 | 0x36e2a8 | (ram, 0x31fa70, 8)((unique, 0x1000003a, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31fa70, 8), (unique, 0x1000003a, 8), (register, 0x4000, 8),... | inferred |
| 110 | 0x36e2a8 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x9524e0, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x9524e0, 8) | inferred |
| 111 | 0x36e2ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x36e2bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x36e18c\n0x36e1a8"]
    BB1["Block 1\n0x36e1ac\n0x36e240"]
    BB2["Block 2\n0x36e24c\n0x36e258"]
    BB3["Block 3\n0x36e244\n0x36e248"]
    BB4["Block 4\n0x36e25c\n0x36e2a8"]
    BB5["Block 5\n0x36e2ac\n0x36e2bc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36e18c | 0x36e1a8 | 0 | 2 |
| 1 | 0x36e1ac | 0x36e240 | 1 | 2 |
| 2 | 0x36e24c | 0x36e258 | 1 | 1 |
| 3 | 0x36e244 | 0x36e248 | 1 | 1 |
| 4 | 0x36e25c | 0x36e2a8 | 2 | 1 |
| 5 | 0x36e2ac | 0x36e2bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x36e18c\n0x36e1ab"]
    BB1["Block 1\n0x36e1ac\n0x36e243"]
    BB2["Block 2\n0x36e244\n0x36e24b"]
    BB3["Block 3\n0x36e24c\n0x36e25b"]
    BB4["Block 4\n0x36e25c\n0x36e2ab"]
    BB5["Block 5\n0x36e2ac\n0x36e2bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36e18c | 0x36e1ab | 8 |
| 1 | 0x36e1ac | 0x36e243 | 38 |
| 2 | 0x36e244 | 0x36e24b | 2 |
| 3 | 0x36e24c | 0x36e25b | 4 |
| 4 | 0x36e25c | 0x36e2ab | 20 |
| 5 | 0x36e2ac | 0x36e2bf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36d454, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x31cdb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31fa70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraClone["RwCameraClone"]
    RwCameraCreate_callee["RwCameraCreate"]
    RwCameraClone -->|"call"| RwCameraCreate_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    RwCameraClone -->|"call"| _rwObjectHasFrameSetFrame_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    RwCameraClone -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetFarScreenZ_callee["RwIm2DGetFarScreenZ"]
    RwCameraClone -->|"call"| RwIm2DGetFarScreenZ_callee
    _rwPluginRegistryCopyObject_callee["_rwPluginRegistryCopyObject"]
    RwCameraClone -->|"call"| _rwPluginRegistryCopyObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwCameraCreate` | `—` | `0x36d454` | `0x36e1a0` | No | No |  |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x36e1b4` | No | Yes | _rwObjectHasFrameSetFrame |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x36e228` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetFarScreenZ` | `—` | `0x31cdb0` | `0x36e230` | No | Yes | RwIm2DGetFarScreenZ |
| `_rwPluginRegistryCopyObject` | `—` | `0x31fa70` | `0x36e2a8` | No | Yes | _rwPluginRegistryCopyObject |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8688d0` | — | — | INDIRECTION | No | Yes |
| `0x88eda0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwCameraClone | — | WRITE | Yes | Yes |
