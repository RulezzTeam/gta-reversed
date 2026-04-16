# Function: `RwCameraStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b668` |
| **Signature** | `RwCamera * RwCameraStreamRead(RwStream * stream)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x36b668` .. `0x36b7bb` |

## Function Metadata

**Comment:**

babincam.cpp:281
DWARF DIE: c9dd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b668
 * Signature: RwCamera * RwCameraStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * CALLEE: RwCameraCreate @ 0x31f5b0 | (global)
 * CALLEE: _rwPluginRegistryReadDataChunks @ 0x330430 | (global)
 * CALLEE: RwCameraSetViewWindow @ 0x31f8e0 | (global)
 * CALLEE: RwCameraSetViewOffset @ 0x320140 | (global)
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: RwCameraSetFarClipPlane @ 0x32b960 | (global)
 * CALLEE: RwCameraSetProjection @ 0x320ff0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwStream * | RwStream
 * TYPE: undefined8 | undefined8
 * TYPE: RwPluginRegistry * | RwPluginRegistry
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
 * TYPE: RwCamera * | RwCamera
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* babincam.cpp:281
   DWARF DIE: c9dd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * RwCameraStreamRead(RwStream *stream)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RwInt32 RVar3;
  RwCamera *camera;
  RwPluginRegistry *pRVar4;
  RwError local_50;
  RwV2d RStack_48;
  ulonglong local_40;
  ulonglong local_38;
  RwUInt32 local_28;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwCamera * camera@[???]
                       Unresolved local var: rwStreamCamera cam@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&local_24,&local_28);
  if (RVar1 != 0) {
    if (local_28 - 0x34000 >> 2 < 0x801) {
      RStack_48.x = 0.0;
      RStack_48.y = 0.0;
      local_50.pluginID = 0;
      local_50.errorCode = 0;
      local_38 = 0;
      local_40 = 0;
      RVar2 = RwStreamRead(stream,&local_50,local_24);
      if (RVar2 == local_24) {
        RwMemNative32(&local_50,0x20);
        RwMemFloat32ToReal(&local_50,8);
        RwMemFloat32ToReal(&RStack_48,8);
        RwMemFloat32ToReal(&local_40,4);
        RwMemFloat32ToReal((void *)((long)&local_40 + 4),4);
        RwMemFloat32ToReal(&local_38,4);
        camera = RwCameraCreate();
        if (camera == (RwCamera *)0x0) {
          return (RwCamera *)0x0;
        }
        pRVar4 = _rwPluginRegistryReadDataChunks(&cameraTKList,stream,camera);
        if (pRVar4 != (RwPluginRegistry *)0x0) {
          RwCameraSetViewWindow(camera,(RwV2d *)&local_50);
          RwCameraSetViewOffset(camera,&RStack_48);
          RwCameraSetNearClipPlane(camera,(RwReal)local_40);
          RwCameraSetFarClipPlane(camera,local_40._4_4_);
          camera->fogPlane = (RwReal)local_38;
          RwCameraSetProjection(camera,local_38._4_4_);
          return camera;
        }
      }
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_50 = (RwError)((ulong)(uint)local_50.errorCode << 0x20);
      RVar3 = _rwerror(-0x7ffffffc);
      local_50.errorCode = RVar3;
      RwErrorSet(&local_50);
    }
  }
  return (RwCamera *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b668` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x36b668` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36b668` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36b668` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x36b668` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36b668` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36b680` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36b684` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36b68c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 9 | `0x36b68c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x36b68c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36b68c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36b690` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x36b690` | **CBRANCH** | `` | `(ram, 0x36b7a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x36b698` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 15 | `0x36b69c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x36b6a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 17 | `0x36b6a4` | **CBRANCH** | `` | `(ram, 0x36b784, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x36b6b8` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x36b6b8` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x36b6b8` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 21 | `0x36b6b8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x36b6b8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x36b6b8` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 24 | `0x36b6b8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x36b6b8` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x36b6c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (stack...` | Direct function call |
| 27 | `0x36b6c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x36b6c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x36b6c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x36b6c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x36b6c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36b6c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)` | Integer equality comparison (==) |
| 33 | `0x36b6cc` | **CBRANCH** | `` | `(ram, 0x36b7a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x36b6d8` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x8, 8), (const, 0x20, 4)` | Direct function call |
| 35 | `0x36b6d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36b6d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x36b6d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x36b6d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x36b6e4` | **CALL** | `` | `(ram, 0x330e70, 8), (register, 0x8, 8), (const, 0x8, 4)` | Direct function call |
| 40 | `0x36b6e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36b6e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36b6e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36b6e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36b6e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36b6f4` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x8, 4)` | Direct function call |
| 46 | `0x36b6f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x36b6f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x36b6f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x36b6f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x36b6f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x36b700` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 52 | `0x36b700` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x36b700` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x36b700` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x36b700` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x36b704` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x36b704` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x36b704` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 59 | `0x36b704` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 60 | `0x36b70c` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 61 | `0x36b70c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x36b70c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x36b70c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x36b70c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x36b710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x36b718` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 67 | `0x36b718` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x36b718` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x36b718` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x36b718` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x36b71c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5b0, 8)` | Direct function call |
| 72 | `0x36b71c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x36b71c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x36b71c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x36b71c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x36b724` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x36b724` | **CBRANCH** | `` | `(ram, 0x36b7a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x36b738` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330430, 8), (unique, 0x100000d8, 8), (register, 0x4000, 8), (...` | Direct function call |
| 79 | `0x36b738` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x36b738` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x36b738` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x36b738` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x36b738` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0x9524e0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x36b73c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x36b73c` | **CBRANCH** | `` | `(ram, 0x36b7a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x36b748` | **CALL** | `` | `(ram, 0x31f8e0, 8), (register, 0x4000, 8), (unique, 0x10000164, 8)` | Direct function call |
| 87 | `0x36b748` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x36b748` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x36b748` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x36b748` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x36b748` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 92 | `0x36b754` | **CALL** | `` | `(ram, 0x320140, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 93 | `0x36b754` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x36b754` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x36b754` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x36b754` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x36b758` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x36b760` | **CALL** | `` | `(ram, 0x320f10, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffc0...` | Direct function call |
| 99 | `0x36b760` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x36b760` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x36b760` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x36b760` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x36b764` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x36b76c` | **CALL** | `` | `(ram, 0x32b960, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffc4...` | Direct function call |
| 105 | `0x36b76c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x36b76c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x36b76c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x36b76c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x36b770` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x36b770` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x36b778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 112 | `0x36b778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x36b77c` | **CALL** | `` | `(ram, 0x320ff0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffcc...` | Direct function call |
| 114 | `0x36b77c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x36b77c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x36b77c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x36b77c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x36b78c` | **INT_LEFT** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000d0, 8), (const, 0x20, 4)` | Left bit shift |
| 119 | `0x36b78c` | **INT_ZEXT** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000148, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x36b78c` | **CAST** | `(unique, 0x10000148, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| 121 | `0x36b78c` | **CAST** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 122 | `0x36b790` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 123 | `0x36b790` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x36b794` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x36b794` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 126 | `0x36b794` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 127 | `0x36b79c` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x8, 8)` | Direct function call |
| 128 | `0x36b79c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x36b7a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 130 | `0x36b7a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 131 | `0x36b7a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 132 | `0x36b7b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 133 | `0x36b7b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 134 | `0x36b7b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 823 | 823 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 34 | 823 | 789 |
| stream | (register, 0x4000, 8) | ? | — | 27 | 142 | 115 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 264 | 788 | 524 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 788 | 789 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 789 | 790 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 790 | 791 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 791 | 792 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 792 | 793 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 793 | 794 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 794 | 795 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 795 | 796 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 796 | 797 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 797 | 798 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 798 | 799 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 799 | 800 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 783 | 801 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 801 | 801 | 0 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 142 | 143 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 746 | 968 | 222 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 746 | 747 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 747 | 748 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 748 | 749 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 749 | 750 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 750 | 751 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 751 | 752 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 752 | 753 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 753 | 754 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 754 | 755 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 755 | 756 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 756 | 757 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 757 | 758 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 758 | 759 | 1 |
| RStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 759 | 759 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 842 | 842 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 67 | 845 | 778 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 75 | 845 | 770 |
| camera | (register, 0x4000, 8) | ? | — | 132 | 967 | 835 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 945 | 945 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 727 | 971 | 244 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 727 | 728 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 728 | 729 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 729 | 730 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 730 | 731 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 731 | 732 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 732 | 733 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 733 | 734 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 734 | 735 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 735 | 736 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 736 | 737 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 737 | 738 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 738 | 739 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 739 | 740 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 740 | 740 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 725 | 976 | 251 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 722 | 725 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 723 | 726 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 726 | 726 | 0 |
| RVar3 | (register, 0x4000, 4) | ? | — | 218 | 974 | 756 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 265 | 767 | 502 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 767 | 768 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 768 | 769 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 769 | 770 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 770 | 771 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 771 | 772 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 772 | 773 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 773 | 774 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 774 | 775 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 775 | 776 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 776 | 777 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 762 | 778 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 763 | 779 | 16 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 779 | 780 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 780 | 780 | 0 |
| RVar2 | (register, 0x4000, 4) | ? | — | 67 | 75 | 8 |
| RVar1 | (register, 0x4000, 4) | ? | — | 27 | 28 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwPluginRegistry * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 76 | Edges: 158

## Decompiler AST

Nodes: 280 | Edges: 279

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b668 | — |
| block_1 | BlockNode | B1 | 0x36b694 | — |
| block_2 | BlockNode | B2 | 0x36b784 | — |
| block_3 | BlockNode | B3 | 0x36b6a8 | — |
| block_4 | BlockNode | B4 | 0x36b6d0 | — |
| block_5 | BlockNode | B5 | 0x36b7a4 | — |
| block_6 | BlockNode | B6 | 0x36b728 | — |
| block_7 | BlockNode | B7 | 0x36b740 | — |
| block_8 | BlockNode | B8 | 0x36b7a0 | — |
| stmt_0 | StmtNode | assignment | 0x36b668 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36b668 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36b668 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36b668 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36b668 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36b668 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36b680 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36b684 | 7 |
| expr_15 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x36b68c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_18 | StmtNode | assignment | 0x36b68c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36b68c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36b68c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36b690 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x36b690 | 13 |
| expr_27 | ExprNode | None (ram, 0x36b7a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x36b698 | 14 |
| expr_29 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x34000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36b69c | 15 |
| expr_31 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36b6a4 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x36b6a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x36b784, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x36b6b8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36b6b8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36b6b8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x36b6b8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36b6b8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36b6b8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x36b6b8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36b6b8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x36b6c0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x36b6c0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36b6c0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x43, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x36b6c0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36b6c0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36b6c0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36b6c8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x36b6cc | 33 |
| expr_67 | ExprNode | None (ram, 0x36b7a0, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x36b6d8 | 34 |
| expr_69 | ExprNode | None (ram, 0x324250, 8), (register, 0x8, 8), (const, 0x20, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36b6d8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x55, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36b6d8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36b6d8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36b6d8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x55, 4) | — | — |
| stmt_78 | StmtNode | call | 0x36b6e4 | 39 |
| expr_79 | ExprNode | None (ram, 0x330e70, 8), (register, 0x8, 8), (const, 0x8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36b6e4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36b6e4 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x59, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36b6e4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x59, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36b6e4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x59, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36b6e8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x36b6f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36b6f4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x64, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x36b6f4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x64, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x36b6f4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x36b6f4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x64, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x36b6f8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x36b700 | 51 |
| expr_103 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36b700 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x6e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36b700 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x36b700 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36b700 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x36b704 | 56 |
| expr_113 | ExprNode | (unique, 0x10000128, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36b704 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36b704 | 58 |
| expr_117 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000128, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36b704 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_120 | StmtNode | call | 0x36b70c | 60 |
| expr_121 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36b70c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36b70c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x78, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36b70c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x78, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36b70c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x78, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36b710 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x36b718 | 66 |
| expr_133 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x36b718 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x82, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x36b718 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x82, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x36b718 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x82, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x36b718 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x82, 4) | — | — |
| stmt_142 | StmtNode | call | 0x36b71c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5b0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36b71c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x84, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36b71c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x84, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x36b71c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x84, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x36b71c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x84, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x36b724 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x36b724 | 77 |
| expr_155 | ExprNode | None (ram, 0x36b7a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x36b738 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x330430, 8), (unique, 0x100000d8, 8), (register,... | — | — |
| stmt_158 | StmtNode | assignment | 0x36b738 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x36b738 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x36b738 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x36b738 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x36b738 | 83 |
| expr_167 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0x9524e0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36b73c | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x36b73c | 85 |
| expr_171 | ExprNode | None (ram, 0x36b7a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | call | 0x36b748 | 86 |
| expr_173 | ExprNode | None (ram, 0x31f8e0, 8), (register, 0x4000, 8), (unique, 0x10000164, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x36b748 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x94, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x36b748 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x94, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x36b748 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x94, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36b748 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x94, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36b748 | 91 |
| expr_183 | ExprNode | (unique, 0x10000164, 8) (register, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x36b754 | 92 |
| expr_185 | ExprNode | None (ram, 0x320140, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x36b754 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x98, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x36b754 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x98, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x36b754 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x98, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x36b754 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x98, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x36b758 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | call | 0x36b760 | 98 |
| expr_197 | ExprNode | None (ram, 0x320f10, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36b760 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x36b760 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x36b760 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x36b760 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x36b764 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | call | 0x36b76c | 104 |
| expr_209 | ExprNode | None (ram, 0x32b960, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x36b76c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xaa, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x36b76c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x36b76c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xaa, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x36b76c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xaa, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x36b770 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x36b770 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | store | 0x36b778 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x36b778 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x36b77c | 113 |
| expr_227 | ExprNode | None (ram, 0x320ff0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x36b77c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x36b77c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x36b77c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x36b77c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xb7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x36b78c | 118 |
| expr_237 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000d0, 8), (const, 0x20, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x36b78c | 119 |
| expr_239 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000148, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x36b78c | 120 |
| expr_241 | ExprNode | (unique, 0x10000148, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x36b78c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_244 | StmtNode | call | 0x36b790 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x36b790 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xda, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x36b794 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x36b794 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x36b794 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x4000, 4) | — | — |
| stmt_254 | StmtNode | call | 0x36b79c | 127 |
| expr_255 | ExprNode | None (ram, 0x31c910, 8), (register, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36b79c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xdf, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x36b7a4 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x36b7a4 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x36b7a4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | return | 0x36b7b8 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | return | 0x36b7b8 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | return | 0x36b7b8 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b668 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x36b668 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x36b668 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x36b668 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x36b668 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 5 | 0x36b668 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 6 | 0x36b680 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 7 | 0x36b684 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 8 | 0x36b68c | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 9 | 0x36b68c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1b, 4) | inferred |
| 10 | 0x36b68c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1b, 4) | inferred |
| 11 | 0x36b68c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1b, 4) | inferred |
| 12 | 0x36b690 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x36b690 | if ((unique, 0x31500, 1)) goto (ram, 0x36b7a0, 1) |  | (ram, 0x36b7a0, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x36b698 | (unique, 0x79000, 4) = (stack, 0xffffffffffffffd8, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x34000, 4) | exact |
| 15 | 0x36b69c | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 16 | 0x36b6a4 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 17 | 0x36b6a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x36b784, 1) |  | (ram, 0x36b784, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x36b6b8 | (stack, 0xffffffffffffffc8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x36b6b8 | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x36b6b8 | (stack, 0xffffffffffffffb8, 8) = piece((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 21 | 0x36b6b8 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x36b6b8 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x36b6b8 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 24 | 0x36b6b8 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x36b6b8 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x36b6c0 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x8, 8), (stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (sta... | inferred |
| 27 | 0x36b6c0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x43, 4) | inferred |
| 28 | 0x36b6c0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x43, 4) | inferred |
| 29 | 0x36b6c0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x43, 4) | inferred |
| 30 | 0x36b6c0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x43, 4) | inferred |
| 31 | 0x36b6c0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x43, 4) | inferred |
| 32 | 0x36b6c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 33 | 0x36b6cc | if ((register, 0x108, 1)) goto (ram, 0x36b7a0, 1) |  | (ram, 0x36b7a0, 1), (register, 0x108, 1) | inferred |
| 34 | 0x36b6d8 | (ram, 0x324250, 8)((register, 0x8, 8), (const, 0x20, 4)) |  | (ram, 0x324250, 8), (register, 0x8, 8), (const, 0x20, 4) | inferred |
| 35 | 0x36b6d8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x55, 4) | inferred |
| 36 | 0x36b6d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x55, 4) | inferred |
| 37 | 0x36b6d8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x55, 4) | inferred |
| 38 | 0x36b6d8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x55, 4) | inferred |
| 39 | 0x36b6e4 | (ram, 0x330e70, 8)((register, 0x8, 8), (const, 0x8, 4)) |  | (ram, 0x330e70, 8), (register, 0x8, 8), (const, 0x8, 4) | inferred |
| 40 | 0x36b6e4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x59, 4) | inferred |
| 41 | 0x36b6e4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x59, 4) | inferred |
| 42 | 0x36b6e4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x59, 4) | inferred |
| 43 | 0x36b6e4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x59, 4) | inferred |
| 44 | 0x36b6e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 45 | 0x36b6f4 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x8, 4) | inferred |
| 46 | 0x36b6f4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x64, 4) | inferred |
| 47 | 0x36b6f4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x64, 4) | inferred |
| 48 | 0x36b6f4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x64, 4) | inferred |
| 49 | 0x36b6f4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x64, 4) | inferred |
| 50 | 0x36b6f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 51 | 0x36b700 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 52 | 0x36b700 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x6e, 4) | inferred |
| 53 | 0x36b700 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6e, 4) | inferred |
| 54 | 0x36b700 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6e, 4) | inferred |
| 55 | 0x36b700 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6e, 4) | inferred |
| 56 | 0x36b704 | (unique, 0x10000128, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x10000128, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 57 | 0x36b704 | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (const, 0x4, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x4, 8) | exact |
| 58 | 0x36b704 | (unique, 0x10000154, 8) = cast((unique, 0x10000128, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000128, 8) | inferred |
| 59 | 0x36b704 | (unique, 0x23700, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015c, 8) | inferred |
| 60 | 0x36b70c | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 61 | 0x36b70c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x78, 4) | inferred |
| 62 | 0x36b70c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x78, 4) | inferred |
| 63 | 0x36b70c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x78, 4) | inferred |
| 64 | 0x36b70c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x78, 4) | inferred |
| 65 | 0x36b710 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 66 | 0x36b718 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 67 | 0x36b718 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x82, 4) | inferred |
| 68 | 0x36b718 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x82, 4) | inferred |
| 69 | 0x36b718 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x82, 4) | inferred |
| 70 | 0x36b718 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x82, 4) | inferred |
| 71 | 0x36b71c | (register, 0x4000, 8) = (ram, 0x31f5b0, 8)() | (register, 0x4000, 8) | (ram, 0x31f5b0, 8) | inferred |
| 72 | 0x36b71c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x84, 4) | inferred |
| 73 | 0x36b71c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x84, 4) | inferred |
| 74 | 0x36b71c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x84, 4) | inferred |
| 75 | 0x36b71c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x84, 4) | inferred |
| 76 | 0x36b724 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x36b724 | if ((unique, 0x31600, 1)) goto (ram, 0x36b7a4, 1) |  | (ram, 0x36b7a4, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x36b738 | (register, 0x4000, 8) = (ram, 0x330430, 8)((unique, 0x100000d8, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330430, 8), (unique, 0x100000d8, 8), (register, 0x4000, 8),... | inferred |
| 79 | 0x36b738 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8e, 4) | inferred |
| 80 | 0x36b738 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8e, 4) | inferred |
| 81 | 0x36b738 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4) | inferred |
| 82 | 0x36b738 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8e, 4) | inferred |
| 83 | 0x36b738 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0x9524e0, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0x9524e0, 8) | inferred |
| 84 | 0x36b73c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x36b73c | if ((unique, 0x31600, 1)) goto (ram, 0x36b7a0, 1) |  | (ram, 0x36b7a0, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x36b748 | (ram, 0x31f8e0, 8)((register, 0x4000, 8), (unique, 0x10000164, 8)) |  | (ram, 0x31f8e0, 8), (register, 0x4000, 8), (unique, 0x10000164, 8) | inferred |
| 87 | 0x36b748 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x94, 4) | inferred |
| 88 | 0x36b748 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x94, 4) | inferred |
| 89 | 0x36b748 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x94, 4) | inferred |
| 90 | 0x36b748 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x94, 4) | inferred |
| 91 | 0x36b748 | (unique, 0x10000164, 8) = cast((register, 0x8, 8)) | (unique, 0x10000164, 8) | (register, 0x8, 8) | inferred |
| 92 | 0x36b754 | (ram, 0x320140, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x320140, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x36b754 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x98, 4) | inferred |
| 94 | 0x36b754 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x98, 4) | inferred |
| 95 | 0x36b754 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x98, 4) | inferred |
| 96 | 0x36b754 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x98, 4) | inferred |
| 97 | 0x36b758 | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 8) | inferred |
| 98 | 0x36b760 | (ram, 0x320f10, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffc0, 4)) |  | (ram, 0x320f10, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 99 | 0x36b760 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa1, 4) | inferred |
| 100 | 0x36b760 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa1, 4) | inferred |
| 101 | 0x36b760 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa1, 4) | inferred |
| 102 | 0x36b760 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4) | inferred |
| 103 | 0x36b764 | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 8) | inferred |
| 104 | 0x36b76c | (ram, 0x32b960, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffc4, 4)) |  | (ram, 0x32b960, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 105 | 0x36b76c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xaa, 4) | inferred |
| 106 | 0x36b76c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xaa, 4) | inferred |
| 107 | 0x36b76c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xaa, 4) | inferred |
| 108 | 0x36b76c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xaa, 4) | inferred |
| 109 | 0x36b770 | (stack, 0xffffffffffffffc8, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x0, 8) | inferred |
| 110 | 0x36b770 | (stack, 0xffffffffffffffcc, 4) = subpiece((stack, 0xffffffffffffffc8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffc8, 8), (const, 0x4, 8) | inferred |
| 111 | 0x36b778 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | exact |
| 112 | 0x36b778 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 113 | 0x36b77c | (ram, 0x320ff0, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffcc, 4)) |  | (ram, 0x320ff0, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 114 | 0x36b77c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb7, 4) | inferred |
| 115 | 0x36b77c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb7, 4) | inferred |
| 116 | 0x36b77c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb7, 4) | inferred |
| 117 | 0x36b77c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xb7, 4) | inferred |
| 118 | 0x36b78c | (unique, 0x1000014c, 8) = int_left((unique, 0x100000d0, 8), (const, 0x20, 4)) | (unique, 0x1000014c, 8) | (unique, 0x100000d0, 8), (const, 0x20, 4) | inferred |
| 119 | 0x36b78c | (unique, 0x100000d0, 8) = int_zext((unique, 0x10000148, 4)) | (unique, 0x100000d0, 8) | (unique, 0x10000148, 4) | inferred |
| 120 | 0x36b78c | (unique, 0x10000148, 4) = cast((stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000148, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 121 | 0x36b78c | (stack, 0xffffffffffffffb0, 8) = cast((unique, 0x1000014c, 8)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x1000014c, 8) | inferred |
| 122 | 0x36b790 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 123 | 0x36b790 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xda, 4) | inferred |
| 124 | 0x36b794 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 125 | 0x36b794 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 126 | 0x36b794 | (stack, 0xffffffffffffffb4, 4) = copy((register, 0x4000, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x4000, 4) | inferred |
| 127 | 0x36b79c | (ram, 0x31c910, 8)((register, 0x8, 8)) |  | (ram, 0x31c910, 8), (register, 0x8, 8) | inferred |
| 128 | 0x36b79c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xdf, 4) | inferred |
| 129 | 0x36b7a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 130 | 0x36b7a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x36b7a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 132 | 0x36b7b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x36b7b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x36b7b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x36b668\n0x36b690"]
    BB1["Block 1\n0x36b694\n0x36b6a4"]
    BB2["Block 2\n0x36b784\n0x36b79c"]
    BB3["Block 3\n0x36b6a8\n0x36b6cc"]
    BB4["Block 4\n0x36b6d0\n0x36b724"]
    BB5["Block 5\n0x36b7a4\n0x36b7b8"]
    BB6["Block 6\n0x36b728\n0x36b73c"]
    BB7["Block 7\n0x36b740\n0x36b7b8"]
    BB8["Block 8\n0x36b7a0\n0x36b7b8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b668 | 0x36b690 | 0 | 2 |
| 1 | 0x36b694 | 0x36b6a4 | 1 | 2 |
| 2 | 0x36b784 | 0x36b79c | 1 | 1 |
| 3 | 0x36b6a8 | 0x36b6cc | 1 | 2 |
| 4 | 0x36b6d0 | 0x36b724 | 1 | 2 |
| 5 | 0x36b7a4 | 0x36b7b8 | 1 | 0 |
| 6 | 0x36b728 | 0x36b73c | 1 | 2 |
| 7 | 0x36b740 | 0x36b7b8 | 1 | 0 |
| 8 | 0x36b7a0 | 0x36b7b8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x36b668\n0x36b693"]
    BB1["Block 1\n0x36b694\n0x36b6a7"]
    BB2["Block 2\n0x36b6a8\n0x36b6cf"]
    BB3["Block 3\n0x36b6d0\n0x36b727"]
    BB4["Block 4\n0x36b728\n0x36b73f"]
    BB5["Block 5\n0x36b740\n0x36b783"]
    BB6["Block 6\n0x36b784\n0x36b79f"]
    BB7["Block 7\n0x36b7a0\n0x36b7a3"]
    BB8["Block 8\n0x36b7a4\n0x36b7bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b668 | 0x36b693 | 11 |
| 1 | 0x36b694 | 0x36b6a7 | 5 |
| 2 | 0x36b6a8 | 0x36b6cf | 10 |
| 3 | 0x36b6d0 | 0x36b727 | 22 |
| 4 | 0x36b728 | 0x36b73f | 6 |
| 5 | 0x36b740 | 0x36b783 | 17 |
| 6 | 0x36b784 | 0x36b79f | 7 |
| 7 | 0x36b7a0 | 0x36b7a3 | 1 |
| 8 | 0x36b7a4 | 0x36b7bb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x31f5b0, 8) |
| call_arg | callee: (ram, 0x330430, 8) |
| call_arg | callee: (ram, 0x31f8e0, 8) |
| call_arg | callee: (ram, 0x320140, 8) |
| call_arg | callee: (ram, 0x320f10, 8) |
| call_arg | callee: (ram, 0x32b960, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320ff0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraStreamRead["RwCameraStreamRead"]
    RwCameraStreamRead_caller["RwCameraStreamRead"]
    RwCameraStreamRead_caller --> RwCameraStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RwCameraStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RwCameraStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RwCameraStreamRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwCameraStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwCameraStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwCameraStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwCameraStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    RwCameraStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwCameraCreate_callee["RwCameraCreate"]
    RwCameraStreamRead -->|"call"| RwCameraCreate_callee
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    RwCameraStreamRead -->|"call"| _rwPluginRegistryReadDataChunks_callee
    RwCameraSetViewWindow_callee["RwCameraSetViewWindow"]
    RwCameraStreamRead -->|"call"| RwCameraSetViewWindow_callee
    RwCameraSetViewOffset_callee["RwCameraSetViewOffset"]
    RwCameraStreamRead -->|"call"| RwCameraSetViewOffset_callee
    RwCameraSetNearClipPlane_callee["RwCameraSetNearClipPlane"]
    RwCameraStreamRead -->|"call"| RwCameraSetNearClipPlane_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    RwCameraStreamRead -->|"call"| RwCameraSetFarClipPlane_callee
    RwCameraSetProjection_callee["RwCameraSetProjection"]
    RwCameraStreamRead -->|"call"| RwCameraSetProjection_callee
    _rwerror_callee["_rwerror"]
    RwCameraStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwCameraStreamRead -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraStreamRead` | `—` | `0x323910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x36b68c` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x36b6c0` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x36b6d8` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36b6e4` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36b6f4` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36b700` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36b70c` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36b718` | No | Yes | RwMemFloat32ToReal |
| `RwCameraCreate` | `—` | `0x31f5b0` | `0x36b71c` | No | Yes | RwCameraCreate |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` | `0x36b738` | No | Yes | _rwPluginRegistryReadDataChunks |
| `RwCameraSetViewWindow` | `—` | `0x31f8e0` | `0x36b748` | No | Yes | RwCameraSetViewWindow |
| `RwCameraSetViewOffset` | `—` | `0x320140` | `0x36b754` | No | Yes | RwCameraSetViewOffset |
| `RwCameraSetNearClipPlane` | `—` | `0x320f10` | `0x36b760` | No | Yes | RwCameraSetNearClipPlane |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x36b76c` | No | Yes | RwCameraSetFarClipPlane |
| `RwCameraSetProjection` | `—` | `0x320ff0` | `0x36b77c` | No | Yes | RwCameraSetProjection |
| `_rwerror` | `—` | `0x32c620` | `0x36b790` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36b79c` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942d38` | — | — | DATA | No | Yes |
| `0x32391c` | RwCameraStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x868738` | — | — | INDIRECTION | No | Yes |
| `0x88e750` | — | — | DATA | No | Yes |
