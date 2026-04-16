# Function: `_rpSkinGeometryNativeRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35bddc` |
| **Signature** | `RwStream * _rpSkinGeometryNativeRead(RwStream * stream, RpGeometry * geometry)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x35bddc` .. `0x35bf0f` |

## Function Metadata

**Comment:**

skinmbr.cpp:494
DWARF DIE: 8989b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35bddc
 * Signature: RwStream * _rpSkinGeometryNativeRead(RwStream * stream, RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RpSkinGeometrySetSkin @ 0x322f90 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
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
 * TYPE: RwStream * | RwStream
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpSkin * | RpSkin
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* skinmbr.cpp:494
   DWARF DIE: 8989b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * _rpSkinGeometryNativeRead(RwStream *stream,RpGeometry *geometry)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RwStream *pRVar3;
  RpSkin *skin;
  RwMatrix *buffer;
  RwError local_38;
  RwUInt32 RStack_28;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwPlatformID id@[???]
                       Unresolved local var: RpSkin * skin@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&RStack_28,&local_24);
  if (RVar1 != 0) {
    if (local_24 - 0x34000 >> 2 < 0x801) {
      pRVar3 = RwStreamReadInt32(stream,&local_38.pluginID,4);
      if (pRVar3 == (RwStream *)0x0) {
        return (RwStream *)0x0;
      }
      if (local_38.pluginID != 2) {
        return (RwStream *)0x0;
      }
      skin = (RpSkin *)(**(code **)((long)RwEngineInstance + 0x268))(_rpSkinGlobals.freeList);
      memset(skin,0,0x68);
      pRVar3 = RwStreamReadInt32(stream,(RwInt32 *)skin,4);
      if (pRVar3 == (RwStream *)0x0) {
        return (RwStream *)0x0;
      }
      buffer = malloc((ulong)(skin->boneData).numBones << 6);
      (skin->boneData).invBoneToSkinMat = buffer;
      RVar2 = RwStreamRead(stream,buffer,(skin->boneData).numBones << 6);
      if (RVar2 != 0) {
        RwMemNative32((skin->boneData).invBoneToSkinMat,(skin->boneData).numBones << 6);
        RpSkinGeometrySetSkin(geometry,skin);
        return stream;
      }
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_38.pluginID = 0;
      local_38.errorCode = _rwerror(-0x7ffffffc);
      RwErrorSet(&local_38);
    }
  }
  return (RwStream *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35bdf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35bdfc` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35be04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 3 | `0x35be04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x35be04` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x35be04` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35be04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35be08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x35be08` | **CBRANCH** | `` | `(ram, 0x35be3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x35be10` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34000, 4)` | Integer subtraction |
| 10 | `0x35be14` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x35be18` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 12 | `0x35be1c` | **CBRANCH** | `` | `(ram, 0x35be54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x35be28` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x35be2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 15 | `0x35be2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35be2c` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35be2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35be34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x35be38` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x35be38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x35be38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35be38` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x35be38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x35be3c` | **MULTIEQUAL** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x35be3c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x35be40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x35be40` | **COPY** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8)` | Direct copy/assignment of a value |
| 28 | `0x35be40` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 29 | `0x35be40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x35be40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x35be40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x35be40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x35be50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x35be50` | **COPY** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8)` | Direct copy/assignment of a value |
| 35 | `0x35be50` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 36 | `0x35be50` | **COPY** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8)` | Direct copy/assignment of a value |
| 37 | `0x35be50` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 38 | `0x35be50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x35be50` | **COPY** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8)` | Direct copy/assignment of a value |
| 40 | `0x35be50` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 41 | `0x35be50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x35be50` | **COPY** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8)` | Direct copy/assignment of a value |
| 43 | `0x35be50` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 44 | `0x35be50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 45 | `0x35be50` | **COPY** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8)` | Direct copy/assignment of a value |
| 46 | `0x35be50` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 47 | `0x35be50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 48 | `0x35be54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x35be60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000105, 8), (...` | Direct function call |
| 50 | `0x35be60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x35be60` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35be60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35be60` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x35be6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x35be6c` | **CBRANCH** | `` | `(ram, 0x35be40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x35be74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 57 | `0x35be78` | **CBRANCH** | `` | `(ram, 0x35be40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x35be90` | **INT_ADD** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x268, 8)` | Integer addition |
| 59 | `0x35be90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x35be90` | **CAST** | `(unique, 0x1000010d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 61 | `0x35be90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 62 | `0x35be98` | **CALLIND** | `(unique, 0x1000011d, 8)` | `(register, 0x4040, 8), (ram, 0x9947c0, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x35be98` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35be98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x35be98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 66 | `0x35bea8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 67 | `0x35bea8` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x35bea8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x35beb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000125, 8), (...` | Direct function call |
| 70 | `0x35beb8` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x35beb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x35beb8` | **CAST** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x35bebc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x35bebc` | **CBRANCH** | `` | `(ram, 0x35be40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x35bec0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 76 | `0x35bec0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x35bec0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x35bec0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x35bec4` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Left bit shift |
| 80 | `0x35bec8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x35bec8` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x35bec8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35becc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 84 | `0x35becc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x35becc` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x35bedc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Left bit shift |
| 87 | `0x35bee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 88 | `0x35bee0` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x35bee0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x35bee0` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x35bee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x35bee4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 93 | `0x35bee4` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x35bee4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x35bee8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x35bee8` | **CBRANCH** | `` | `(ram, 0x35be3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x35beec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 98 | `0x35beec` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x35beec` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x35bef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x35bef0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x35bef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x35bef4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Left bit shift |
| 104 | `0x35bef8` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 105 | `0x35bef8` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x35bef8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x35bf04` | **CALL** | `` | `(ram, 0x322f90, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x35bf04` | **INDIRECT** | `(ram, 0x9947c0, 8)` | `(ram, 0x9947c0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x35bf04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 543 | 543 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 41 | 543 | 502 |
| local_38 | (register, 0x4000, 4) | ? | — | 65 | 527 | 462 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 527 | 527 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 34 | 643 | 609 |
| geometry | (register, 0x4008, 8) | ? | — | 191 | 191 | 0 |
| skin | (register, 0x4000, 8) | ? | — | 151 | 685 | 534 |
| buffer | (register, 0x4000, 8) | ? | — | 164 | 176 | 12 |
| RVar2 | (register, 0x4000, 4) | ? | — | 176 | 177 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 111 | 114 | 3 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 156 | 157 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 34 | 35 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| skin | RpSkin * | (register, 0x4000, 8) |
| buffer | RwMatrix * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 32

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35bddc | — |
| block_1 | BlockNode | B1 | 0x35be0c | — |
| block_2 | BlockNode | B2 | 0x35be54 | — |
| block_3 | BlockNode | B3 | 0x35be40 | — |
| block_4 | BlockNode | B4 | 0x35be70 | — |
| block_5 | BlockNode | B5 | 0x35be40 | — |
| block_6 | BlockNode | B6 | 0x35be7c | — |
| block_7 | BlockNode | B7 | 0x35be40 | — |
| block_8 | BlockNode | B8 | 0x35bec0 | — |
| block_9 | BlockNode | B9 | 0x35be40 | — |
| block_10 | BlockNode | B10 | 0x35be20 | — |
| block_11 | BlockNode | B11 | 0x35be3c | — |
| stmt_0 | StmtNode | assignment | 0x35bdf8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35bdfc | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x35be04 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_6 | StmtNode | assignment | 0x35be04 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35be04 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35be04 | 5 |
| expr_11 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35be04 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35be08 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x35be08 | 8 |
| expr_17 | ExprNode | None (ram, 0x35be3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x35be10 | 9 |
| expr_19 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x34000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35be14 | 10 |
| expr_21 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35be18 | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x35be1c | 12 |
| expr_25 | ExprNode | None (ram, 0x35be54, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35be28 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x35be2c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35be2c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35be2c | 16 |
| expr_33 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35be2c | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35be34 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x35be38 | 19 |
| expr_39 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35be38 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35be38 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35be38 | 22 |
| expr_45 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x35be38 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35be3c | 24 |
| expr_49 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35be3c | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35be40 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35be40 | 27 |
| expr_55 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35be40 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35be40 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35be40 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35be40 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35be40 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x35be50 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35be50 | 34 |
| expr_69 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35be50 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35be50 | 36 |
| expr_73 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35be50 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | return | 0x35be50 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35be50 | 39 |
| expr_79 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35be50 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_82 | StmtNode | return | 0x35be50 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35be50 | 42 |
| expr_85 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35be50 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_88 | StmtNode | return | 0x35be50 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35be50 | 45 |
| expr_91 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35be50 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | return | 0x35be50 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x35be54 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x35be60 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x35be60 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35be60 | 51 |
| expr_103 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x6f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35be60 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35be60 | 53 |
| expr_107 | ExprNode | (unique, 0x10000105, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35be6c | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x35be6c | 55 |
| expr_111 | ExprNode | None (ram, 0x35be40, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x35be74 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x35be78 | 57 |
| expr_115 | ExprNode | None (ram, 0x35be40, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x35be90 | 58 |
| expr_117 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x268, 8) | — | — |
| stmt_118 | StmtNode | load | 0x35be90 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35be90 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35be90 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8) | — | — |
| stmt_124 | StmtNode | call | 0x35be98 | 62 |
| expr_125 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4040, 8), (ram, 0x9947c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35be98 | 63 |
| expr_127 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x91, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35be98 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x91, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35be98 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_132 | StmtNode | call | 0x35bea8 | 66 |
| expr_133 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x68... | — | — |
| stmt_134 | StmtNode | assignment | 0x35bea8 | 67 |
| expr_135 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x97, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35bea8 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_138 | StmtNode | call | 0x35beb8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_140 | StmtNode | assignment | 0x35beb8 | 70 |
| expr_141 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0x9c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x35beb8 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x35beb8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35bebc | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x35bebc | 74 |
| expr_149 | ExprNode | None (ram, 0x35be40, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x35bec0 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35bec0 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x35bec0 | 77 |
| expr_155 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35bec0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x35bec4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_160 | StmtNode | call | 0x35bec8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x35bec8 | 81 |
| expr_163 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0xa4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35bec8 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa4, 4) | — | — |
| stmt_166 | StmtNode | load | 0x35becc | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x35becc | 84 |
| expr_169 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35becc | 85 |
| expr_171 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x35bedc | 86 |
| expr_173 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_174 | StmtNode | store | 0x35bee0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35bee0 | 88 |
| expr_177 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0xae, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x35bee0 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xae, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x35bee0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35bee0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b5, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | call | 0x35bee4 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x35bee4 | 93 |
| expr_187 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0xb0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x35bee4 | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x35bee8 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x35bee8 | 96 |
| expr_193 | ExprNode | None (ram, 0x35be3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | load | 0x35beec | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x35beec | 98 |
| expr_197 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35beec | 99 |
| expr_199 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x35bef0 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x35bef0 | 101 |
| expr_203 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x35bef0 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x35bef4 | 103 |
| expr_207 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_208 | StmtNode | call | 0x35bef8 | 104 |
| expr_209 | ExprNode | None (ram, 0x324250, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x35bef8 | 105 |
| expr_211 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0xbb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x35bef8 | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbb, 4) | — | — |
| stmt_214 | StmtNode | call | 0x35bf04 | 107 |
| expr_215 | ExprNode | None (ram, 0x322f90, 8), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x35bf04 | 108 |
| expr_217 | ExprNode | (ram, 0x9947c0, 8) (ram, 0x9947c0, 8), (const, 0xbf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35bf04 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35bdf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 1 | 0x35bdfc | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 2 | 0x35be04 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 3 | 0x35be04 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x22, 4) | inferred |
| 4 | 0x35be04 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x22, 4) | inferred |
| 5 | 0x35be04 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x22, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x22, 4) | inferred |
| 6 | 0x35be04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 7 | 0x35be08 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x35be08 | if ((unique, 0x31500, 1)) goto (ram, 0x35be3c, 1) |  | (ram, 0x35be3c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x35be10 | (unique, 0x79000, 4) = (stack, 0xffffffffffffffdc, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x34000, 4) | exact |
| 10 | 0x35be14 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 11 | 0x35be18 | (register, 0x105, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (register, 0x105, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 12 | 0x35be1c | if ((register, 0x105, 1)) goto (ram, 0x35be54, 1) |  | (ram, 0x35be54, 1), (register, 0x105, 1) | inferred |
| 13 | 0x35be28 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x35be2c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 15 | 0x35be2c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x41, 4) | inferred |
| 16 | 0x35be2c | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x41, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x41, 4) | inferred |
| 17 | 0x35be2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 18 | 0x35be34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 19 | 0x35be38 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x35be38 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4c, 4) | inferred |
| 21 | 0x35be38 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x4c, 4) | inferred |
| 22 | 0x35be38 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x4c, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x4c, 4) | inferred |
| 23 | 0x35be38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 24 | 0x35be3c | (ram, 0x9947c0, 8) = phi((ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (ram, 0x9947c0, 8), (ram, 0x9947c0, 8) | inferred |
| 25 | 0x35be3c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 26 | 0x35be40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x35be40 | (ram, 0x9947c0, 8) = copy((ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8) | inferred |
| 28 | 0x35be40 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x35be40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x35be40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x35be40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x35be40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x35be50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x35be50 | (ram, 0x9947c0, 8) = copy((ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8) | inferred |
| 35 | 0x35be50 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 36 | 0x35be50 | (ram, 0x9947c0, 8) = copy((ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8) | inferred |
| 37 | 0x35be50 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 38 | 0x35be50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x35be50 | (ram, 0x9947c0, 8) = copy((ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8) | inferred |
| 40 | 0x35be50 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 41 | 0x35be50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x35be50 | (ram, 0x9947c0, 8) = copy((ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8) | inferred |
| 43 | 0x35be50 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 44 | 0x35be50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x35be50 | (ram, 0x9947c0, 8) = copy((ram, 0x9947c0, 8)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8) | inferred |
| 46 | 0x35be50 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 47 | 0x35be50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x35be54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 49 | 0x35be60 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x10000105, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000105, 8),... | inferred |
| 50 | 0x35be60 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6f, 4) | inferred |
| 51 | 0x35be60 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x6f, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x6f, 4) | inferred |
| 52 | 0x35be60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 53 | 0x35be60 | (unique, 0x10000105, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000105, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 54 | 0x35be6c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x35be6c | if ((unique, 0x31600, 1)) goto (ram, 0x35be40, 1) |  | (ram, 0x35be40, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x35be74 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | inferred |
| 57 | 0x35be78 | if ((register, 0x108, 1)) goto (ram, 0x35be40, 1) |  | (ram, 0x35be40, 1), (register, 0x108, 1) | inferred |
| 58 | 0x35be90 | (unique, 0x10000115, 8) = (unique, 0x1000010d, 8) + (const, 0x268, 8) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x268, 8) | exact |
| 59 | 0x35be90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x35be90 | (unique, 0x1000010d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000010d, 8) | (ram, 0x99a358, 8) | inferred |
| 61 | 0x35be90 | (unique, 0xc200, 8) = cast((unique, 0x10000115, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8) | inferred |
| 62 | 0x35be98 | (unique, 0x1000011d, 8) = (register, 0x4040, 8)((ram, 0x9947c0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4040, 8), (ram, 0x9947c0, 8) | inferred |
| 63 | 0x35be98 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x91, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x91, 4) | inferred |
| 64 | 0x35be98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x91, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x91, 4) | inferred |
| 65 | 0x35be98 | (register, 0x4000, 8) = cast((unique, 0x1000011d, 8)) | (register, 0x4000, 8) | (unique, 0x1000011d, 8) | inferred |
| 66 | 0x35bea8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x68, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 67 | 0x35bea8 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x97, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x97, 4) | inferred |
| 68 | 0x35bea8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 69 | 0x35beb8 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x10000125, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x10000125, 8),... | inferred |
| 70 | 0x35beb8 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0x9c, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0x9c, 4) | inferred |
| 71 | 0x35beb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9c, 4) | inferred |
| 72 | 0x35beb8 | (unique, 0x10000125, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x35bebc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x35bebc | if ((unique, 0x31600, 1)) goto (ram, 0x35be40, 1) |  | (ram, 0x35be40, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x35bec0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 76 | 0x35bec0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 77 | 0x35bec0 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x35bec0 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 79 | 0x35bec4 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 80 | 0x35bec8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x35bec8 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0xa4, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0xa4, 4) | inferred |
| 82 | 0x35bec8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa4, 4) | inferred |
| 83 | 0x35becc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 84 | 0x35becc | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x35becc | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 86 | 0x35bedc | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 87 | 0x35bee0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 88 | 0x35bee0 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0xae, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0xae, 4) | inferred |
| 89 | 0x35bee0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xae, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xae, 4) | inferred |
| 90 | 0x35bee0 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x35bee0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b5, 8), (const, 0x10, 8) | inferred |
| 92 | 0x35bee4 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 93 | 0x35bee4 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0xb0, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0xb0, 4) | inferred |
| 94 | 0x35bee4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 95 | 0x35bee8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 96 | 0x35bee8 | if ((unique, 0x31500, 1)) goto (ram, 0x35be3c, 1) |  | (ram, 0x35be3c, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x35beec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 98 | 0x35beec | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x35beec | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 100 | 0x35bef0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x35bef0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x35bef0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x10, 8) | inferred |
| 103 | 0x35bef4 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 104 | 0x35bef8 | (ram, 0x324250, 8)((register, 0x4000, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x324250, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4) | inferred |
| 105 | 0x35bef8 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0xbb, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0xbb, 4) | inferred |
| 106 | 0x35bef8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbb, 4) | inferred |
| 107 | 0x35bf04 | (ram, 0x322f90, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x322f90, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x35bf04 | (ram, 0x9947c0, 8) = indirect((ram, 0x9947c0, 8), (const, 0xbf, 4)) | (ram, 0x9947c0, 8) | (ram, 0x9947c0, 8), (const, 0xbf, 4) | inferred |
| 109 | 0x35bf04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbf, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x35bddc\n0x35be08"]
    BB1["Block 1\n0x35be0c\n0x35be1c"]
    BB2["Block 2\n0x35be54\n0x35be6c"]
    BB3["Block 3\n0x35be40\n0x35be50"]
    BB4["Block 4\n0x35be70\n0x35be78"]
    BB5["Block 5\n0x35be40\n0x35be50"]
    BB6["Block 6\n0x35be7c\n0x35bebc"]
    BB7["Block 7\n0x35be40\n0x35be50"]
    BB8["Block 8\n0x35bec0\n0x35bee8"]
    BB9["Block 9\n0x35be40\n0x35bf0c"]
    BB10["Block 10\n0x35be20\n0x35be38"]
    BB11["Block 11\n0x35be3c\n0x35be50"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35bddc | 0x35be08 | 0 | 2 |
| 1 | 0x35be0c | 0x35be1c | 1 | 2 |
| 2 | 0x35be54 | 0x35be6c | 1 | 2 |
| 3 | 0x35be40 | 0x35be50 | 1 | 0 |
| 4 | 0x35be70 | 0x35be78 | 1 | 2 |
| 5 | 0x35be40 | 0x35be50 | 1 | 0 |
| 6 | 0x35be7c | 0x35bebc | 1 | 2 |
| 7 | 0x35be40 | 0x35be50 | 1 | 0 |
| 8 | 0x35bec0 | 0x35bee8 | 1 | 2 |
| 9 | 0x35be40 | 0x35bf0c | 1 | 0 |
| 10 | 0x35be20 | 0x35be38 | 1 | 1 |
| 11 | 0x35be3c | 0x35be50 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x35bddc\n0x35be0b"]
    BB1["Block 1\n0x35be0c\n0x35be1f"]
    BB2["Block 2\n0x35be20\n0x35be3b"]
    BB3["Block 3\n0x35be3c\n0x35be3f"]
    BB4["Block 4\n0x35be40\n0x35be53"]
    BB5["Block 5\n0x35be54\n0x35be6f"]
    BB6["Block 6\n0x35be70\n0x35be7b"]
    BB7["Block 7\n0x35be7c\n0x35bebf"]
    BB8["Block 8\n0x35bec0\n0x35beeb"]
    BB9["Block 9\n0x35beec\n0x35bf0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35bddc | 0x35be0b | 12 |
| 1 | 0x35be0c | 0x35be1f | 5 |
| 2 | 0x35be20 | 0x35be3b | 7 |
| 3 | 0x35be3c | 0x35be3f | 1 |
| 4 | 0x35be40 | 0x35be53 | 5 |
| 5 | 0x35be54 | 0x35be6f | 7 |
| 6 | 0x35be70 | 0x35be7b | 3 |
| 7 | 0x35be7c | 0x35bebf | 17 |
| 8 | 0x35bec0 | 0x35beeb | 11 |
| 9 | 0x35beec | 0x35bf0f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 2 | 9 |
| 1 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x322f90, 8) |

## Call Graph

```mermaid
flowchart LR
    _rpSkinGeometryNativeRead["_rpSkinGeometryNativeRead"]
    _rpSkinGeometryNativeRead_caller["_rpSkinGeometryNativeRead"]
    _rpSkinGeometryNativeRead_caller --> _rpSkinGeometryNativeRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rpSkinGeometryNativeRead -->|"call"| RwStreamFindChunk_callee
    _rwerror_callee["_rwerror"]
    _rpSkinGeometryNativeRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpSkinGeometryNativeRead -->|"call"| RwErrorSet_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpSkinGeometryNativeRead -->|"call"| RwStreamReadInt32_callee
    None_callee[""]
    _rpSkinGeometryNativeRead --->|"indirect"| None_callee
    memset_callee["memset"]
    _rpSkinGeometryNativeRead -->|"call"| memset_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    _rpSkinGeometryNativeRead -->|"call"| RwStreamReadInt32_callee
    malloc_callee["malloc"]
    _rpSkinGeometryNativeRead -->|"call"| malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpSkinGeometryNativeRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    _rpSkinGeometryNativeRead -->|"call"| RwMemNative32_callee
    RpSkinGeometrySetSkin_callee["RpSkinGeometrySetSkin"]
    _rpSkinGeometryNativeRead -->|"call"| RpSkinGeometrySetSkin_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinGeometryNativeRead` | `—` | `0x32d050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x35be04` | No | Yes | RwStreamFindChunk |
| `_rwerror` | `—` | `0x32c620` | `0x35be2c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x35be38` | No | Yes | RwErrorSet |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35be60` | No | Yes | RwStreamReadInt32 |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x35be98` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x35bea8` | No | Yes | memset |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x35beb8` | No | Yes | RwStreamReadInt32 |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x35bec8` | No | Yes | malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x35bee4` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x35bef8` | No | Yes | RwMemNative32 |
| `RpSkinGeometrySetSkin` | `—` | `0x322f90` | `0x35bf04` | No | Yes | RpSkinGeometrySetSkin |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9478d8` | — | — | DATA | No | Yes |
| `0x32d05c` | _rpSkinGeometryNativeRead | — | COMPUTED_CALL | Yes | Yes |
| `0x867f48` | — | — | INDIRECTION | No | Yes |
| `0x88c848` | — | — | DATA | No | Yes |
