# Function: `RwCameraCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36d454` |
| **Signature** | `RwCamera * RwCameraCreate(void)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x36d454` .. `0x36d57b` |

## Function Metadata

**Comment:**

bacamera.cpp:2277
DWARF DIE: d3e7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36d454
 * Signature: RwCamera * RwCameraCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: RwIm2DGetFarScreenZ @ 0x31cdb0 | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bacamera.cpp:2277
   DWARF DIE: d3e7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * RwCameraCreate(void)

{
  RwCamera *object;
  RwReal RVar1;
  RwReal RVar2;
  float fVar3;
  float fVar4;
  undefined1[16] auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: RwCamera * camera@[???] */
  object = (RwCamera *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL12cameraModule_0));
  if (object != (RwCamera *)0x0) {
    (object->object).object.type = '\x04';
    (object->object).object.subType = '\0';
    (object->object).object.flags = '\0';
    (object->object).object.privateFlags = '\0';
    (object->object).sync = CameraSync;
    object->endUpdate = CameraEndUpdate;
    object->beginUpdate = CameraBeginUpdate;
    auVar5 = NEON_fmov(0x3f800000,4);
    object->fogPlane = 5.0;
    (object->object).object.parent = (void *)0x0;
    object->frameBuffer = (RwRaster *)0x0;
    object->zBuffer = (RwRaster *)0x0;
    object->recipViewWindow = auVar5._8_8_;
    object->viewWindow = auVar5._0_8_;
    object->nearPlane = 0.05;
    object->farPlane = 10.0;
    (object->viewOffset).x = 0.0;
    (object->viewOffset).y = 0.0;
    object->projectionType = rwPERSPECTIVE;
                    /* Begin: inline RwCamera * CameraUpdateZShiftScale(RwCamera * camera)
                       Unresolved local var: RwReal zOutInf@[???]
                       Unresolved local var: RwReal zInSup@[???]
                       Unresolved local var: RwReal zOutSup@[???]
                       Unresolved local var: RwReal zInInf@[???] */
    RVar1 = RwIm2DGetNearScreenZ();
    RVar2 = RwIm2DGetFarScreenZ();
    fVar4 = object->farPlane;
    if (object->projectionType == rwPARALLEL) {
      fVar6 = object->nearPlane;
    }
    else {
      fVar4 = 1.0 / fVar4;
      fVar6 = 1.0 / object->nearPlane;
    }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwSplitBits zInWid@[???]
                       Unresolved local var: RwReal zOutWid@[???]
                       Unresolved local var: RwReal zDelta@[???]
                       Unresolved local var: RwReal zScale@[???]
                       Unresolved local var: RwReal zShift@[???] */
    fVar7 = (RVar2 - RVar1) * 0.0001;
    fVar3 = RVar2 - fVar7;
    fVar7 = RVar1 + fVar7;
    fVar8 = (fVar3 - fVar7) / (fVar4 - fVar6);
    object->zScale = fVar8;
    object->zShift = ((fVar3 + fVar7) - fVar8 * (fVar4 + fVar6)) * 0.5;
    (object->viewMatrix).flags = 0;
    _rwPluginRegistryInitObject(&cameraTKList,object);
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36d470` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a348, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x36d478` | **INT_ADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x36d478` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36d478` | **CAST** | `(unique, 0x100001ed, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x36d478` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 5 | `0x36d47c` | **INT_ADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x36d47c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x36d47c` | **CAST** | `(unique, 0x100001fd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x36d47c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 9 | `0x36d480` | **CALLIND** | `(unique, 0x1000020d, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x36d480` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36d480` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36d480` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 13 | `0x36d488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x36d488` | **CBRANCH** | `` | `(ram, 0x36d568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x36d490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x4, 1)` | Store value to memory address |
| 16 | `0x36d490` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36d490` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36d490` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36d490` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36d490` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36d490` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36d490` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x36d490` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x36d490` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x36d490` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x36d490` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x36d490` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36d490` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36d490` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100001ad, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x36d490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x36d490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x36d490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x36d49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000055, 8)` | Store value to memory address |
| 34 | `0x36d49c` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x36d49c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36d49c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x36d57c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36d49c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x36d49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36d4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (unique, 0x10000065, 8)` | Store value to memory address |
| 40 | `0x36d4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1000005d, 8)` | Store value to memory address |
| 41 | `0x36d4bc` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36d4bc` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36d4bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36d4bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x36d4bc` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x36e0d8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x36d4bc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x36e138, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x36d4bc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x36d4bc` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x36d4c8` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x36d4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 51 | `0x36d4cc` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x36d4cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x36d4cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36d4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x36d4d4` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x36d4d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x36d4d4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x36d4d4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x36d4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x36d4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x36d4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x36d4d8` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x36d4d8` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x36d4d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x36d4d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x36d4d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x36d4d8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x36d4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 69 | `0x36d4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x36d4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5028, 8)` | Store value to memory address |
| 71 | `0x36d4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 72 | `0x36d4dc` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x36d4dc` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x36d4dc` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x36d4dc` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x36d4dc` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x36d4dc` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x36d4dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x36d4dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x36d4dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x36d4dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x36d4dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x36d4dc` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x36d4dc` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x36d4dc` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x36d4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 87 | `0x36d4dc` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x36d4dc` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x36d4dc` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x36d4dc` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100001dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x36d4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x36d4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 93 | `0x36d4e0` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x36d4e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x36d4e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x36d4e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 97 | `0x36d4e4` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x36d4e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x36d4ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31cdb0, 8)` | Direct function call |
| 100 | `0x36d4ec` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x36d4ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x36d4f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x36d4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x36d4f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x36d4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x36d4f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 107 | `0x36d4fc` | **CBRANCH** | `` | `(ram, 0x36d508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x36d500` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x36d500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x36d504` | **BRANCH** | `` | `(ram, 0x36d518, 1)` | Unconditional jump to target address |
| 111 | `0x36d508` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x36d508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x36d510` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 114 | `0x36d514` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 115 | `0x36d518` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x36d518` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x36d520` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 118 | `0x36d524` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 119 | `0x36d528` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 120 | `0x36d52c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 121 | `0x36d530` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 122 | `0x36d534` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 123 | `0x36d538` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 124 | `0x36d53c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 125 | `0x36d540` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point division |
| 126 | `0x36d548` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 127 | `0x36d548` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 128 | `0x36d54c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 129 | `0x36d550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 130 | `0x36d550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 131 | `0x36d550` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x36d550` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x36d550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x36d550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x36d550` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x36d550` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x36d554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x36d554` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x36d554` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x36d554` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x36d554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x36d564` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x1000006d, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x36d564` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x36d564` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x36d564` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x9524e0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x36d568` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 147 | `0x36d568` | **MULTIEQUAL** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (ram, 0x99a348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x36d568` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x36d578` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 150 | `0x36d578` | **COPY** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4)` | Direct copy/assignment of a value |
| 151 | `0x36d578` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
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
| fVar4 | (register, 0x5020, 4) | ? | — | 149 | 618 | 469 |
| fVar4 | (register, 0x5020, 4) | ? | — | 118 | 618 | 500 |
| fVar4 | (register, 0x5020, 4) | ? | — | 247 | 618 | 371 |
| auVar5 | (register, 0x5020, 16) | ? | — | 86 | 429 | 343 |
| fVar6 | (register, 0x5040, 4) | ? | — | 149 | 477 | 328 |
| fVar6 | (register, 0x5040, 4) | ? | — | 136 | 477 | 341 |
| fVar6 | (register, 0x5040, 4) | ? | — | 252 | 477 | 225 |
| fVar7 | (register, 0x5040, 4) | ? | — | 174 | 184 | 10 |
| fVar7 | (register, 0x5040, 4) | ? | — | 164 | 174 | 10 |
| fVar8 | (register, 0x5040, 4) | ? | — | 189 | 207 | 18 |
| object | (register, 0x4000, 8) | ? | — | 37 | 744 | 707 |
| RVar1 | (register, 0x5000, 4) | ? | — | 108 | 174 | 66 |
| RVar2 | (register, 0x5000, 4) | ? | — | 113 | 169 | 56 |
| fVar3 | (register, 0x5000, 4) | ? | — | 169 | 184 | 15 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RwCamera * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | 0x36d518 | FLOAT_SUB@0x36d520, FLOAT_ADD@0x36d524 |
| fVar6 | (register, 0x5040, 4) | 0x36d518 | FLOAT_SUB@0x36d520, FLOAT_ADD@0x36d524 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 65

## Decompiler AST

Nodes: 311 | Edges: 310

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36d454 | — |
| block_1 | BlockNode | B1 | 0x36d48c | — |
| block_2 | BlockNode | B2 | 0x36d508 | — |
| block_3 | BlockNode | B3 | 0x36d500 | — |
| block_4 | BlockNode | B4 | 0x36d518 | — |
| block_5 | BlockNode | B5 | 0x36d568 | — |
| stmt_0 | StmtNode | assignment | 0x36d470 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a348, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36d478 | 1 |
| expr_3 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36d478 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36d478 | 3 |
| expr_7 | ExprNode | (unique, 0x100001ed, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36d478 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36d47c | 5 |
| expr_11 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x36d47c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36d47c | 7 |
| expr_15 | ExprNode | (unique, 0x100001fd, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36d47c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000205, 8) | — | — |
| stmt_18 | StmtNode | call | 0x36d480 | 9 |
| expr_19 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36d480 | 10 |
| expr_21 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36d480 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36d480 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36d488 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x36d488 | 14 |
| expr_29 | ExprNode | None (ram, 0x36d568, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x36d490 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x4, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x36d490 | 16 |
| expr_33 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36d490 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36d490 | 18 |
| expr_37 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36d490 | 19 |
| expr_39 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36d490 | 20 |
| expr_41 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36d490 | 21 |
| expr_43 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36d490 | 22 |
| expr_45 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36d490 | 23 |
| expr_47 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36d490 | 24 |
| expr_49 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36d490 | 25 |
| expr_51 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36d490 | 26 |
| expr_53 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36d490 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36d490 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36d490 | 29 |
| expr_59 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100001ad, 8), (const, 0x3, 8) | — | — |
| stmt_60 | StmtNode | store | 0x36d490 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x36d490 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x36d490 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x36d49c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000055, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36d49c | 34 |
| expr_69 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x33, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36d49c | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36d49c | 36 |
| expr_73 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x36d57c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36d49c | 37 |
| expr_75 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36d49c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | store | 0x36d4bc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (unique, 0x10000065, 8) | — | — |
| stmt_80 | StmtNode | store | 0x36d4bc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x36d4bc | 41 |
| expr_83 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x10c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36d4bc | 42 |
| expr_85 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x10d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36d4bc | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36d4bc | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36d4bc | 45 |
| expr_91 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x36e0d8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36d4bc | 46 |
| expr_93 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x36e138, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36d4bc | 47 |
| expr_95 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36d4bc | 48 |
| expr_97 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | call | 0x36d4c8 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_100 | StmtNode | store | 0x36d4cc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36d4cc | 51 |
| expr_103 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x58, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36d4cc | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36d4cc | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x36d4d4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36d4d4 | 55 |
| expr_111 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x5c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x36d4d4 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x36d4d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36d4d4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36d4d4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x36d4d8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | store | 0x36d4d8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x36d4d8 | 62 |
| expr_125 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36d4d8 | 63 |
| expr_127 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x64, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36d4d8 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36d4d8 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x36d4d8 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x36d4d8 | 67 |
| expr_135 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_136 | StmtNode | store | 0x36d4dc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x3d4ccccd, 4) | — | — |
| stmt_138 | StmtNode | store | 0x36d4dc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | store | 0x36d4dc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5028, 8) | — | — |
| stmt_142 | StmtNode | store | 0x36d4dc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36d4dc | 72 |
| expr_145 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36d4dc | 73 |
| expr_147 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x36d4dc | 74 |
| expr_149 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x10f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x36d4dc | 75 |
| expr_151 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x110, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x36d4dc | 76 |
| expr_153 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x114, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x36d4dc | 77 |
| expr_155 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x115, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x36d4dc | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x36d4dc | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x110, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x36d4dc | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x114, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x36d4dc | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x115, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x36d4dc | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x36d4dc | 83 |
| expr_167 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36d4dc | 84 |
| expr_169 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x36d4dc | 85 |
| expr_171 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_172 | StmtNode | store | 0x36d4dc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x41200000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36d4dc | 87 |
| expr_175 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x36d4dc | 88 |
| expr_177 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x36d4dc | 89 |
| expr_179 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x36d4dc | 90 |
| expr_181 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100001dd, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | store | 0x36d4dc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | store | 0x36d4e0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x36d4e0 | 93 |
| expr_187 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x6a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x36d4e0 | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x36d4e0 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | call | 0x36d4e4 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36d4e4 | 97 |
| expr_195 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x6c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x36d4e4 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_198 | StmtNode | call | 0x36d4ec | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (ram, 0x31cdb0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36d4ec | 100 |
| expr_201 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x71, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x36d4ec | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x71, 4) | — | — |
| stmt_204 | StmtNode | load | 0x36d4f0 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x36d4f0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | load | 0x36d4f4 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36d4f4 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x36d4f8 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x36d4fc | 107 |
| expr_215 | ExprNode | None (ram, 0x36d508, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x36d500 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x36d500 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x36d504 | 110 |
| expr_221 | ExprNode | None (ram, 0x36d518, 1) | — | — |
| stmt_222 | StmtNode | load | 0x36d508 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36d508 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x36d510 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x36d514 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x36d518 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x36d518 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x36d520 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x36d524 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x36d528 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x36d52c | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x36d530 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x36d534 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x36d538 | 123 |
| expr_247 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x36d53c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x36d540 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x36d548 | 126 |
| expr_253 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x36d548 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x36d54c | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_258 | StmtNode | store | 0x36d550 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | store | 0x36d550 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x36d550 | 131 |
| expr_263 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0xcf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x36d550 | 132 |
| expr_265 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0xd1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x36d550 | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x36d550 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x36d550 | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x36d550 | 136 |
| expr_273 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_274 | StmtNode | store | 0x36d554 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x36d554 | 138 |
| expr_277 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0xd4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x36d554 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x36d554 | 140 |
| expr_281 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x36d554 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8), (const, 0xc, 8) | — | — |
| stmt_284 | StmtNode | call | 0x36d564 | 142 |
| expr_285 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x1000006d, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x36d564 | 143 |
| expr_287 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0xda, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x36d564 | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xda, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x36d564 | 145 |
| expr_291 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0x9524e0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x36d568 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x36d568 | 147 |
| expr_295 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (ram, 0x99a348, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x36d568 | 148 |
| expr_297 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_298 | StmtNode | return | 0x36d578 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x36d578 | 150 |
| expr_301 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x36d578 | 151 |
| expr_303 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36d470 | (register, 0x4048, 8) = int_sext((ram, 0x99a348, 4)) | (register, 0x4048, 8) | (ram, 0x99a348, 4) | inferred |
| 1 | 0x36d478 | (unique, 0x100001f5, 8) = (unique, 0x100001ed, 8) + (const, 0x268, 8) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x268, 8) | exact |
| 2 | 0x36d478 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36d478 | (unique, 0x100001ed, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ed, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x36d478 | (unique, 0xc200, 8) = cast((unique, 0x100001f5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8) | inferred |
| 5 | 0x36d47c | (unique, 0x10000205, 8) = (unique, 0x100001fd, 8) + (register, 0x4048, 8) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (register, 0x4048, 8) | exact |
| 6 | 0x36d47c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x36d47c | (unique, 0x100001fd, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001fd, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x36d47c | (unique, 0xe300, 8) = cast((unique, 0x10000205, 8)) | (unique, 0xe300, 8) | (unique, 0x10000205, 8) | inferred |
| 9 | 0x36d480 | (unique, 0x1000020d, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x1000020d, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x36d480 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x23, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x23, 4) | inferred |
| 11 | 0x36d480 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23, 4) | inferred |
| 12 | 0x36d480 | (register, 0x4000, 8) = cast((unique, 0x1000020d, 8)) | (register, 0x4000, 8) | (unique, 0x1000020d, 8) | inferred |
| 13 | 0x36d488 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x36d488 | if ((unique, 0x31600, 1)) goto (ram, 0x36d568, 1) |  | (ram, 0x36d568, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x36d490 | *((unique, 0x1000016d, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x4, 1) | exact |
| 16 | 0x36d490 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x29, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x29, 4) | inferred |
| 17 | 0x36d490 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 18 | 0x36d490 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x36d490 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x36d490 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 21 | 0x36d490 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x36d490 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 23 | 0x36d490 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x1, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x1, 8) | inferred |
| 24 | 0x36d490 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x36d490 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 26 | 0x36d490 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x2, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0x2, 8) | inferred |
| 27 | 0x36d490 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x36d490 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 29 | 0x36d490 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x3, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100001ad, 8), (const, 0x3, 8) | inferred |
| 30 | 0x36d490 | *((unique, 0x10000185, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 1) | exact |
| 31 | 0x36d490 | *((unique, 0x1000019d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 1) | exact |
| 32 | 0x36d490 | *((unique, 0x100001b5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b5, 8), (const, 0x0, 1) | exact |
| 33 | 0x36d49c | *((unique, 0xc200, 8)) = (unique, 0x10000055, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000055, 8) | exact |
| 34 | 0x36d49c | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x33, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x33, 4) | inferred |
| 35 | 0x36d49c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 36 | 0x36d49c | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x36d57c, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x36d57c, 8) | inferred |
| 37 | 0x36d49c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x36d49c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x20, 8) | inferred |
| 39 | 0x36d4bc | *((unique, 0x1000002c, 8)) = (unique, 0x10000065, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (unique, 0x10000065, 8) | exact |
| 40 | 0x36d4bc | *((unique, 0xc400, 8)) = (unique, 0x1000005d, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x1000005d, 8) | exact |
| 41 | 0x36d4bc | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x10c, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x10c, 4) | inferred |
| 42 | 0x36d4bc | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x10d, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x10d, 4) | inferred |
| 43 | 0x36d4bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10c, 4) | inferred |
| 44 | 0x36d4bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10d, 4) | inferred |
| 45 | 0x36d4bc | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x36e0d8, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x36e0d8, 8) | inferred |
| 46 | 0x36d4bc | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x36e138, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x36e138, 8) | inferred |
| 47 | 0x36d4bc | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 48 | 0x36d4bc | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 49 | 0x36d4c8 | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 50 | 0x36d4cc | *((unique, 0xc000, 8)) = (const, 0x40a00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a00000, 4) | exact |
| 51 | 0x36d4cc | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x58, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x58, 4) | inferred |
| 52 | 0x36d4cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 53 | 0x36d4cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 54 | 0x36d4d4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 55 | 0x36d4d4 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x5c, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x5c, 4) | inferred |
| 56 | 0x36d4d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 57 | 0x36d4d4 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x36d4d4 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 59 | 0x36d4d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 60 | 0x36d4d8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 61 | 0x36d4d8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 62 | 0x36d4d8 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x62, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x62, 4) | inferred |
| 63 | 0x36d4d8 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x64, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x64, 4) | inferred |
| 64 | 0x36d4d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 65 | 0x36d4d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 66 | 0x36d4d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 67 | 0x36d4d8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 68 | 0x36d4dc | *((unique, 0x100001bd, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x3d4ccccd, 4) | exact |
| 69 | 0x36d4dc | *((unique, 0x100001d5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x0, 4) | exact |
| 70 | 0x36d4dc | *((unique, 0x1000003c, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5028, 8) | exact |
| 71 | 0x36d4dc | *((unique, 0xef00, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8) | exact |
| 72 | 0x36d4dc | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 73 | 0x36d4dc | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 74 | 0x36d4dc | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x10f, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x10f, 4) | inferred |
| 75 | 0x36d4dc | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x110, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x110, 4) | inferred |
| 76 | 0x36d4dc | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x114, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x114, 4) | inferred |
| 77 | 0x36d4dc | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x115, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x115, 4) | inferred |
| 78 | 0x36d4dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10f, 4) | inferred |
| 79 | 0x36d4dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x110, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x110, 4) | inferred |
| 80 | 0x36d4dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x114, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x114, 4) | inferred |
| 81 | 0x36d4dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x115, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x115, 4) | inferred |
| 82 | 0x36d4dc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 83 | 0x36d4dc | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 84 | 0x36d4dc | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 85 | 0x36d4dc | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 86 | 0x36d4dc | *((unique, 0x100001c5, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x41200000, 4) | exact |
| 87 | 0x36d4dc | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 88 | 0x36d4dc | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 89 | 0x36d4dc | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 90 | 0x36d4dc | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x4, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100001dd, 8), (const, 0x4, 8) | inferred |
| 91 | 0x36d4dc | *((unique, 0x100001e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x0, 4) | exact |
| 92 | 0x36d4e0 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 93 | 0x36d4e0 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x6a, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x6a, 4) | inferred |
| 94 | 0x36d4e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 95 | 0x36d4e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 96 | 0x36d4e4 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 97 | 0x36d4e4 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x6c, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x6c, 4) | inferred |
| 98 | 0x36d4e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 99 | 0x36d4ec | (register, 0x5000, 4) = (ram, 0x31cdb0, 8)() | (register, 0x5000, 4) | (ram, 0x31cdb0, 8) | inferred |
| 100 | 0x36d4ec | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x71, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x71, 4) | inferred |
| 101 | 0x36d4ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x71, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x71, 4) | inferred |
| 102 | 0x36d4f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x36d4f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 104 | 0x36d4f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x36d4f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 106 | 0x36d4f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 107 | 0x36d4fc | if ((register, 0x108, 1)) goto (ram, 0x36d508, 1) |  | (ram, 0x36d508, 1), (register, 0x108, 1) | inferred |
| 108 | 0x36d500 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x36d500 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 110 | 0x36d504 | branch((ram, 0x36d518, 1)) |  | (ram, 0x36d518, 1) | inferred |
| 111 | 0x36d508 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x36d508 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 113 | 0x36d510 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x36d514 | (register, 0x5040, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 115 | 0x36d518 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x36d518 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x36d520 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 118 | 0x36d524 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 119 | 0x36d528 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x36d52c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x38d1b717, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x38d1b717, 4) | inferred |
| 121 | 0x36d530 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 122 | 0x36d534 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 123 | 0x36d538 | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x36d53c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 125 | 0x36d540 | (register, 0x5040, 4) = float_div((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 126 | 0x36d548 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 127 | 0x36d548 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 128 | 0x36d54c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 129 | 0x36d550 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 130 | 0x36d550 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 131 | 0x36d550 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0xcf, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0xcf, 4) | inferred |
| 132 | 0x36d550 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0xd1, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0xd1, 4) | inferred |
| 133 | 0x36d550 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcf, 4) | inferred |
| 134 | 0x36d550 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd1, 4) | inferred |
| 135 | 0x36d550 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 136 | 0x36d550 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 137 | 0x36d554 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 138 | 0x36d554 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0xd4, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0xd4, 4) | inferred |
| 139 | 0x36d554 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4, 4) | inferred |
| 140 | 0x36d554 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 141 | 0x36d554 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8), (const, 0xc, 8) | inferred |
| 142 | 0x36d564 | (ram, 0x32ece0, 8)((unique, 0x1000006d, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x1000006d, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x36d564 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0xda, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0xda, 4) | inferred |
| 144 | 0x36d564 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xda, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xda, 4) | inferred |
| 145 | 0x36d564 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x9524e0, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x9524e0, 8) | inferred |
| 146 | 0x36d568 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 147 | 0x36d568 | (ram, 0x99a348, 4) = phi((ram, 0x99a348, 4), (ram, 0x99a348, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (ram, 0x99a348, 4) | inferred |
| 148 | 0x36d568 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 149 | 0x36d578 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x36d578 | (ram, 0x99a348, 4) = copy((ram, 0x99a348, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4) | inferred |
| 151 | 0x36d578 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x36d454\n0x36d488"]
    BB1["Block 1\n0x36d48c\n0x36d4fc"]
    BB2["Block 2\n0x36d508\n0x36d514"]
    BB3["Block 3\n0x36d500\n0x36d504"]
    BB4["Block 4\n0x36d518\n0x36d564"]
    BB5["Block 5\n0x36d568\n0x36d578"]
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
| 0 | 0x36d454 | 0x36d488 | 0 | 2 |
| 1 | 0x36d48c | 0x36d4fc | 1 | 2 |
| 2 | 0x36d508 | 0x36d514 | 1 | 1 |
| 3 | 0x36d500 | 0x36d504 | 1 | 1 |
| 4 | 0x36d518 | 0x36d564 | 2 | 1 |
| 5 | 0x36d568 | 0x36d578 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x36d454\n0x36d48b"]
    BB1["Block 1\n0x36d48c\n0x36d4ff"]
    BB2["Block 2\n0x36d500\n0x36d507"]
    BB3["Block 3\n0x36d508\n0x36d517"]
    BB4["Block 4\n0x36d518\n0x36d567"]
    BB5["Block 5\n0x36d568\n0x36d57b"]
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
| 0 | 0x36d454 | 0x36d48b | 14 |
| 1 | 0x36d48c | 0x36d4ff | 29 |
| 2 | 0x36d500 | 0x36d507 | 2 |
| 3 | 0x36d508 | 0x36d517 | 4 |
| 4 | 0x36d518 | 0x36d567 | 20 |
| 5 | 0x36d568 | 0x36d57b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0x100001b5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000002c, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001bd, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001c5, 8) |
| global_write | addr: (unique, 0x100001e5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x31cdb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraCreate["RwCameraCreate"]
    RwCameraClone_caller["RwCameraClone"]
    RwCameraClone_caller --> RwCameraCreate
    RwCameraCreate_caller["RwCameraCreate"]
    RwCameraCreate_caller --> RwCameraCreate
    None_callee[""]
    RwCameraCreate --->|"indirect"| None_callee
    None_callee[""]
    RwCameraCreate -->|"call"| None_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    RwCameraCreate -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetFarScreenZ_callee["RwIm2DGetFarScreenZ"]
    RwCameraCreate -->|"call"| RwIm2DGetFarScreenZ_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RwCameraCreate -->|"call"| _rwPluginRegistryInitObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraClone` | `—` | `0x36e18c` |
| `RwCameraCreate` | `—` | `0x31f5b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x36d480` | Yes | No |  |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x36d4c8` | No | No |  |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x36d4e4` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetFarScreenZ` | `—` | `0x31cdb0` | `0x36d4ec` | No | Yes | RwIm2DGetFarScreenZ |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x36d564` | No | Yes | _rwPluginRegistryInitObject |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b88` | — | — | DATA | No | Yes |
| `0x31f5bc` | RwCameraCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x8688b0` | — | — | INDIRECTION | No | Yes |
| `0x88ed10` | — | — | DATA | No | Yes |
| `0x36e1a0` | RwCameraClone | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwCameraCreate | — | WRITE | Yes | Yes |
