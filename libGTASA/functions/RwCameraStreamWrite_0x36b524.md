# Function: `RwCameraStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36b524` |
| **Signature** | `RwCamera * RwCameraStreamWrite(RwCamera * camera, RwStream * stream)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x36b524` .. `0x36b667` |

## Function Metadata

**Comment:**

babincam.cpp:184
DWARF DIE: c9d56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36b524
 * Signature: RwCamera * RwCameraStreamWrite(RwCamera * camera, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemRealToFloat32 @ 0x31dfe0 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x32dfa0 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: RwCameraProjection | RwCameraProjection
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 */

/* babincam.cpp:184
   DWARF DIE: c9d56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * RwCameraStreamWrite(RwCamera *camera,RwStream *stream)

{
  RwInt32 RVar1;
  RwStream *pRVar2;
  RwPluginRegistry *pRVar3;
  RwCamera *pRVar4;
  RwV2d local_60;
  RwV2d local_58;
  RwReal local_50;
  RwReal local_4c;
  RwReal local_48;
  RwCameraProjection local_44;
  
                    /* Unresolved local var: RwCameraProjection projection@[???]
                       Unresolved local var: rwStreamCamera cam@[???]
                       Unresolved local var: RwV2d * v2d@[???] */
                    /* Begin: inline RwUInt32 RwCameraStreamGetSize(RwCamera * camera)
                       Unresolved local var: RwUInt32 size@[???] */
  RVar1 = _rwPluginRegistryGetSize(&cameraTKList,camera);
  pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,5,RVar1 + 0x38,0x36003,0xffff);
  pRVar4 = (RwCamera *)0x0;
  if (pRVar2 != (RwStream *)0x0) {
    pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,1,0x20,0x36003,0xffff);
    pRVar4 = (RwCamera *)0x0;
    if (pRVar2 != (RwStream *)0x0) {
      local_60 = camera->viewWindow;
      local_58 = camera->viewOffset;
      local_50 = camera->nearPlane;
      local_4c = camera->farPlane;
      local_48 = camera->fogPlane;
      local_44 = camera->projectionType;
      RwMemRealToFloat32(&local_60,8);
      RwMemRealToFloat32(&local_58,8);
      RwMemRealToFloat32(&local_50,4);
      RwMemRealToFloat32(&local_4c,4);
      RwMemRealToFloat32(&local_48,4);
      RwMemLittleEndian32(&local_60,0x20);
      pRVar2 = RwStreamWrite(stream,&local_60,0x20);
      pRVar4 = (RwCamera *)0x0;
      if (pRVar2 != (RwStream *)0x0) {
        pRVar3 = _rwPluginRegistryWriteDataChunks(&cameraTKList,stream,camera);
        pRVar4 = (RwCamera *)0x0;
        if (pRVar3 != (RwPluginRegistry *)0x0) {
          pRVar4 = camera;
        }
      }
    }
  }
  return pRVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36b524` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36b524` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36b524` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36b550` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x1000008f, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x36b550` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x9524e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36b558` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x38, 4)` | Integer addition |
| 6 | `0x36b56c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x5, 4), (unique, ...` | Direct function call |
| 7 | `0x36b570` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x36b570` | **CBRANCH** | `` | `(ram, 0x36b650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x36b570` | **COPY** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x36b570` | **COPY** | `(unique, 0x10000107, 8)` | `(unique, 0x10000077, 8)` | Direct copy/assignment of a value |
| 11 | `0x36b58c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 12 | `0x36b590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x36b590` | **CBRANCH** | `` | `(ram, 0x36b650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x36b590` | **COPY** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x36b590` | **COPY** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000007f, 8)` | Direct copy/assignment of a value |
| 16 | `0x36b594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x36b594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36b5a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x36b5a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36b5ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36b5b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36b5b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x36b5bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x36b5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x36b5c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x36b5c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x36b5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36b5d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x36b5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x36b5d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x36b5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x36b5e0` | **CALL** | `` | `(ram, 0x31dfe0, 8), (register, 0x8, 8), (const, 0x8, 4)` | Direct function call |
| 33 | `0x36b5e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36b5e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x36b5e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x48f00, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36b5e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x48f00, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x36b5e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x36b5e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x48f00, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x36b5ec` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x8, 4)` | Direct function call |
| 40 | `0x36b5ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36b5ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36b5ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36b5ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36b5ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x36b5ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x36b5f8` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x36b5f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x36b5f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x36b5f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x36b5f8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x36b5f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x36b5f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x36b604` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 54 | `0x36b604` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x36b604` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x36b604` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x36b604` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x36b604` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x36b604` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x36b610` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 61 | `0x36b610` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x36b610` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x36b610` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x36b610` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x36b610` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x36b610` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x36b61c` | **CALL** | `` | `(ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x20, 4)` | Direct function call |
| 68 | `0x36b61c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x36b61c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x36b61c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x36b61c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x36b61c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x36b61c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x36b62c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (const...` | Direct function call |
| 75 | `0x36b62c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x36b62c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x36b62c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x36b62c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x36b62c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x36b62c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x36b630` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x36b630` | **CBRANCH** | `` | `(ram, 0x36b650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x36b630` | **COPY** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x36b630` | **COPY** | `(unique, 0x10000117, 8)` | `(unique, 0x10000087, 8)` | Direct copy/assignment of a value |
| 85 | `0x36b644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dfa0, 8), (unique, 0x10000097, 8), (register, 0x4008, 8), (...` | Direct function call |
| 86 | `0x36b644` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x36b644` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x36b644` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x36b644` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x36b644` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x36b644` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x36b644` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0x9524e0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x36b648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x36b64c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x36b64c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x36b64c` | **COPY** | `(unique, 0x1000011f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 97 | `0x36b64c` | **COPY** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x36b650` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000107, 8), (unique, 0x1000010f, 8), (unique, 0x10000117...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x36b664` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (unique, 0x48f00, 4) | ? | — | 107 | 509 | 402 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 509 | 510 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 510 | 511 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 511 | 512 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 512 | 513 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 513 | 514 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 514 | 515 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 515 | 516 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 516 | 516 | 0 |
| local_4c | (unique, 0x48f00, 4) | ? | — | 119 | 521 | 402 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 521 | 522 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 522 | 523 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 523 | 524 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 524 | 525 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 525 | 526 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 526 | 527 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 527 | 528 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 528 | 528 | 0 |
| local_60 | (register, 0x4040, 8) | ? | — | 75 | 485 | 410 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 485 | 486 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 486 | 487 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 487 | 488 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 488 | 489 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 489 | 490 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 490 | 491 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 491 | 492 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 492 | 492 | 0 |
| local_58 | (register, 0x4040, 8) | ? | — | 82 | 497 | 415 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 497 | 498 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 498 | 499 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 499 | 500 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 500 | 501 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 501 | 502 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 502 | 503 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 503 | 504 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 504 | 504 | 0 |
| local_48 | (unique, 0x48f00, 4) | ? | — | 124 | 533 | 409 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 533 | 534 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 534 | 535 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 535 | 536 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 536 | 537 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 537 | 538 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 538 | 539 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 539 | 540 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 540 | 540 | 0 |
| local_44 | (unique, 0x48f00, 4) | ? | — | 129 | 545 | 416 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 545 | 546 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 546 | 547 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 547 | 548 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 548 | 549 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 549 | 550 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 550 | 551 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 551 | 552 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 552 | 552 | 0 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 57 | 58 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 71 | 72 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 159 | 160 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 39 | 44 | 5 |
| camera | (register, 0x4000, 8) | ? | — | 39 | 679 | 640 |
| pRVar4 | (unique, 0x10000107, 8) | ? | — | 370 | 675 | 305 |
| pRVar4 | (unique, 0x1000010f, 8) | ? | — | 370 | 676 | 306 |
| pRVar4 | (unique, 0x10000117, 8) | ? | — | 370 | 677 | 307 |
| pRVar4 | (unique, 0x1000011f, 8) | ? | — | 370 | 678 | 308 |
| pRVar4 | (unique, 0x10000127, 8) | ? | — | 370 | 679 | 309 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 216 | 370 | 154 |
| stream | (register, 0x4008, 8) | ? | — | 57 | 168 | 111 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 168 | 174 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| camera | RwCamera * | (register, 0x4000, 8) |
| pRVar4 | RwCamera * | (register, 0x4000, 8) |
| pRVar3 | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x4000, 8) | 0x36b650 | RETURN@0x36b664 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 137

## Decompiler AST

Nodes: 207 | Edges: 206

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36b524 | — |
| block_1 | BlockNode | B1 | 0x36b574 | — |
| block_2 | BlockNode | B2 | 0x36b594 | — |
| block_3 | BlockNode | B3 | 0x36b634 | — |
| block_4 | BlockNode | B4 | 0x36b64c | — |
| block_5 | BlockNode | B5 | 0x36b650 | — |
| stmt_0 | StmtNode | assignment | 0x36b524 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36b524 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36b524 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x36b550 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x1000008f, 8), (register,... | — | — |
| stmt_8 | StmtNode | assignment | 0x36b550 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0x9524e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36b558 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | call | 0x36b56c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x5,... | — | — |
| stmt_14 | StmtNode | assignment | 0x36b570 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x36b570 | 8 |
| expr_17 | ExprNode | None (ram, 0x36b650, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x36b570 | 9 |
| expr_19 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36b570 | 10 |
| expr_21 | ExprNode | (unique, 0x10000107, 8) (unique, 0x10000077, 8) | — | — |
| stmt_22 | StmtNode | call | 0x36b58c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_24 | StmtNode | assignment | 0x36b590 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x36b590 | 13 |
| expr_27 | ExprNode | None (ram, 0x36b650, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x36b590 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36b590 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_32 | StmtNode | load | 0x36b594 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36b594 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_36 | StmtNode | load | 0x36b5a8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36b5a8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36b5ac | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36b5b0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36b5b4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x36b5bc | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36b5bc | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36b5c0 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x36b5c8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36b5c8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_56 | StmtNode | load | 0x36b5d0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36b5d0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x36b5d8 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36b5d8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | call | 0x36b5e0 | 32 |
| expr_65 | ExprNode | None (ram, 0x31dfe0, 8), (register, 0x8, 8), (const, 0x8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36b5e0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4040, 8), (const, 0x86, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36b5e0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x86, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36b5e0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x48f00, 4), (const, 0x86, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36b5e0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x48f00, 4), (const, 0x86, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36b5e0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x86, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36b5e0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x48f00, 4), (const, 0x86, 4) | — | — |
| stmt_78 | StmtNode | call | 0x36b5ec | 39 |
| expr_79 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36b5ec | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36b5ec | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36b5ec | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36b5ec | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36b5ec | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36b5ec | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4) | — | — |
| stmt_92 | StmtNode | call | 0x36b5f8 | 46 |
| expr_93 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x36b5f8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x36b5f8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x36b5f8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x36b5f8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36b5f8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36b5f8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4) | — | — |
| stmt_106 | StmtNode | call | 0x36b604 | 53 |
| expr_107 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x36b604 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x92, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36b604 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x36b604 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x92, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x36b604 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x92, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x36b604 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x92, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x36b604 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x92, 4) | — | — |
| stmt_120 | StmtNode | call | 0x36b610 | 60 |
| expr_121 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36b610 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x96, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36b610 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x96, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36b610 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x96, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36b610 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x96, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36b610 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x96, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x36b610 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x96, 4) | — | — |
| stmt_134 | StmtNode | call | 0x36b61c | 67 |
| expr_135 | ExprNode | None (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x20, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x36b61c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x9a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x36b61c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x36b61c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x36b61c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36b61c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36b61c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4) | — | — |
| stmt_148 | StmtNode | call | 0x36b62c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x36b62c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x9f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x36b62c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x36b62c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x36b62c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x36b62c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x36b62c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x36b630 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x36b630 | 82 |
| expr_165 | ExprNode | None (ram, 0x36b650, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x36b630 | 83 |
| expr_167 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36b630 | 84 |
| expr_169 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000087, 8) | — | — |
| stmt_170 | StmtNode | call | 0x36b644 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x32dfa0, 8), (unique, 0x10000097, 8), (register,... | — | — |
| stmt_172 | StmtNode | assignment | 0x36b644 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36b644 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x36b644 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x36b644 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36b644 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36b644 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x36b644 | 92 |
| expr_185 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0x9524e0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x36b648 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x36b64c | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x36b64c | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x36b64c | 96 |
| expr_193 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36b64c | 97 |
| expr_195 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36b650 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (unique, 0x10000107, 8), (unique, 0x1000010f, 8), (uniq... | — | — |
| stmt_198 | StmtNode | return | 0x36b664 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36b524 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x36b524 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x36b524 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x36b550 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x1000008f, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x1000008f, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x36b550 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x9524e0, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x9524e0, 8) | inferred |
| 5 | 0x36b558 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x38, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x38, 4) | exact |
| 6 | 0x36b56c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x5, 4), (unique, 0x22f00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x5, 4), (unique... | inferred |
| 7 | 0x36b570 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x36b570 | if ((unique, 0x31600, 1)) goto (ram, 0x36b650, 1) |  | (ram, 0x36b650, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x36b570 | (unique, 0x10000077, 8) = copy((const, 0x0, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x36b570 | (unique, 0x10000107, 8) = copy((unique, 0x10000077, 8)) | (unique, 0x10000107, 8) | (unique, 0x10000077, 8) | inferred |
| 11 | 0x36b58c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x20, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 12 | 0x36b590 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x36b590 | if ((unique, 0x31600, 1)) goto (ram, 0x36b650, 1) |  | (ram, 0x36b650, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x36b590 | (unique, 0x1000007f, 8) = copy((const, 0x0, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x36b590 | (unique, 0x1000010f, 8) = copy((unique, 0x1000007f, 8)) | (unique, 0x1000010f, 8) | (unique, 0x1000007f, 8) | inferred |
| 16 | 0x36b594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x36b594 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 18 | 0x36b5a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x36b5a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 20 | 0x36b5ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 21 | 0x36b5b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 22 | 0x36b5b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 23 | 0x36b5bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x36b5bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 25 | 0x36b5c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 26 | 0x36b5c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x36b5c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 28 | 0x36b5d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x36b5d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 30 | 0x36b5d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x36b5d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x36b5e0 | (ram, 0x31dfe0, 8)((register, 0x8, 8), (const, 0x8, 4)) |  | (ram, 0x31dfe0, 8), (register, 0x8, 8), (const, 0x8, 4) | inferred |
| 33 | 0x36b5e0 | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x4040, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (const, 0x86, 4) | inferred |
| 34 | 0x36b5e0 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x86, 4) | inferred |
| 35 | 0x36b5e0 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x48f00, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x48f00, 4), (const, 0x86, 4) | inferred |
| 36 | 0x36b5e0 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x48f00, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x48f00, 4), (const, 0x86, 4) | inferred |
| 37 | 0x36b5e0 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x86, 4) | inferred |
| 38 | 0x36b5e0 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x48f00, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x48f00, 4), (const, 0x86, 4) | inferred |
| 39 | 0x36b5ec | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0x8, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x8, 4) | inferred |
| 40 | 0x36b5ec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8a, 4) | inferred |
| 41 | 0x36b5ec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8a, 4) | inferred |
| 42 | 0x36b5ec | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4) | inferred |
| 43 | 0x36b5ec | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4) | inferred |
| 44 | 0x36b5ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4) | inferred |
| 45 | 0x36b5ec | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4) | inferred |
| 46 | 0x36b5f8 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 47 | 0x36b5f8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8e, 4) | inferred |
| 48 | 0x36b5f8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4) | inferred |
| 49 | 0x36b5f8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8e, 4) | inferred |
| 50 | 0x36b5f8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8e, 4) | inferred |
| 51 | 0x36b5f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8e, 4) | inferred |
| 52 | 0x36b5f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8e, 4) | inferred |
| 53 | 0x36b604 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 54 | 0x36b604 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x92, 4) | inferred |
| 55 | 0x36b604 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | inferred |
| 56 | 0x36b604 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x92, 4) | inferred |
| 57 | 0x36b604 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x92, 4) | inferred |
| 58 | 0x36b604 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x92, 4) | inferred |
| 59 | 0x36b604 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x92, 4) | inferred |
| 60 | 0x36b610 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 61 | 0x36b610 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x96, 4) | inferred |
| 62 | 0x36b610 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x96, 4) | inferred |
| 63 | 0x36b610 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x96, 4) | inferred |
| 64 | 0x36b610 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x96, 4) | inferred |
| 65 | 0x36b610 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x96, 4) | inferred |
| 66 | 0x36b610 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x96, 4) | inferred |
| 67 | 0x36b61c | (ram, 0x32e430, 8)((register, 0x8, 8), (const, 0x20, 4)) |  | (ram, 0x32e430, 8), (register, 0x8, 8), (const, 0x20, 4) | inferred |
| 68 | 0x36b61c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x9a, 4) | inferred |
| 69 | 0x36b61c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9a, 4) | inferred |
| 70 | 0x36b61c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9a, 4) | inferred |
| 71 | 0x36b61c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9a, 4) | inferred |
| 72 | 0x36b61c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9a, 4) | inferred |
| 73 | 0x36b61c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9a, 4) | inferred |
| 74 | 0x36b62c | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x8, 8), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x8, 8), (con... | inferred |
| 75 | 0x36b62c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x9f, 4) | inferred |
| 76 | 0x36b62c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9f, 4) | inferred |
| 77 | 0x36b62c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9f, 4) | inferred |
| 78 | 0x36b62c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9f, 4) | inferred |
| 79 | 0x36b62c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4) | inferred |
| 80 | 0x36b62c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9f, 4) | inferred |
| 81 | 0x36b630 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x36b630 | if ((unique, 0x31600, 1)) goto (ram, 0x36b650, 1) |  | (ram, 0x36b650, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x36b630 | (unique, 0x10000087, 8) = copy((const, 0x0, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x36b630 | (unique, 0x10000117, 8) = copy((unique, 0x10000087, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000087, 8) | inferred |
| 85 | 0x36b644 | (register, 0x4000, 8) = (ram, 0x32dfa0, 8)((unique, 0x10000097, 8), (register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32dfa0, 8), (unique, 0x10000097, 8), (register, 0x4008, 8),... | inferred |
| 86 | 0x36b644 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4) | inferred |
| 87 | 0x36b644 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | inferred |
| 88 | 0x36b644 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa8, 4) | inferred |
| 89 | 0x36b644 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa8, 4) | inferred |
| 90 | 0x36b644 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | inferred |
| 91 | 0x36b644 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4) | inferred |
| 92 | 0x36b644 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0x9524e0, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0x9524e0, 8) | inferred |
| 93 | 0x36b648 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x36b64c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x36b64c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x36b64c | (unique, 0x1000011f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000011f, 8) | (unique, 0x3b500, 8) | inferred |
| 97 | 0x36b64c | (unique, 0x10000127, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x36b650 | (register, 0x4000, 8) = phi((unique, 0x10000107, 8), (unique, 0x1000010f, 8), (unique, 0x10000117, 8), (unique, 0x1000011f, 8), (unique, 0x10000127, 8)) | (register, 0x4000, 8) | (unique, 0x10000107, 8), (unique, 0x1000010f, 8), (unique, 0x100001... | inferred |
| 99 | 0x36b664 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x36b524\n0x36b570"]
    BB1["Block 1\n0x36b574\n0x36b590"]
    BB2["Block 2\n0x36b594\n0x36b630"]
    BB3["Block 3\n0x36b634\n0x36b64c"]
    BB4["Block 4\n0x36b64c\n0x36b64c"]
    BB5["Block 5\n0x36b650\n0x36b664"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36b524 | 0x36b570 | 0 | 2 |
| 1 | 0x36b574 | 0x36b590 | 1 | 2 |
| 2 | 0x36b594 | 0x36b630 | 1 | 2 |
| 3 | 0x36b634 | 0x36b64c | 1 | 2 |
| 4 | 0x36b64c | 0x36b64c | 1 | 1 |
| 5 | 0x36b650 | 0x36b664 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x36b524\n0x36b573"]
    BB1["Block 1\n0x36b574\n0x36b593"]
    BB2["Block 2\n0x36b594\n0x36b633"]
    BB3["Block 3\n0x36b634\n0x36b64f"]
    BB4["Block 4\n0x36b650\n0x36b667"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36b524 | 0x36b573 | 20 |
| 1 | 0x36b574 | 0x36b593 | 8 |
| 2 | 0x36b594 | 0x36b633 | 40 |
| 3 | 0x36b634 | 0x36b64f | 7 |
| 4 | 0x36b650 | 0x36b667 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32dfa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraStreamWrite["RwCameraStreamWrite"]
    RwCameraStreamWrite_caller["RwCameraStreamWrite"]
    RwCameraStreamWrite_caller --> RwCameraStreamWrite
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RwCameraStreamWrite -->|"call"| _rwPluginRegistryGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RwCameraStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    RwCameraStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RwCameraStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RwCameraStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RwCameraStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RwCameraStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    RwCameraStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    RwCameraStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    RwCameraStreamWrite -->|"call"| RwStreamWrite_callee
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    RwCameraStreamWrite -->|"call"| _rwPluginRegistryWriteDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraStreamWrite` | `—` | `0x330160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x36b550` | No | Yes | _rwPluginRegistryGetSize |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x36b56c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x36b58c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x36b5e0` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x36b5ec` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x36b5f8` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x36b604` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x36b610` | No | Yes | RwMemRealToFloat32 |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x36b61c` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x36b62c` | No | Yes | RwStreamWrite |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` | `0x36b644` | No | Yes | _rwPluginRegistryWriteDataChunks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949160` | — | — | DATA | No | Yes |
| `0x33016c` | RwCameraStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x868730` | — | — | INDIRECTION | No | Yes |
| `0x88e728` | — | — | DATA | No | Yes |
