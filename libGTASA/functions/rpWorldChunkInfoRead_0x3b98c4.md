# Function: `_rpWorldChunkInfoRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b98c4` |
| **Signature** | `RpWorldChunkInfo * _rpWorldChunkInfoRead(RwStream * stream, RpWorldChunkInfo * worldChunkInfo, RwInt32 * bytesRead)` |
| **Return Type** | `RpWorldChunkInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x3b98c4` .. `0x3b9a13` |

## Function Metadata

**Comment:**

babinwor.cpp:1914
DWARF DIE: 1a745c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b98c4
 * Signature: RpWorldChunkInfo * _rpWorldChunkInfoRead(RwStream * stream, RpWorldChunkInfo * worldChunkInfo, RwInt32 * bytesRead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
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
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: uint | uint
 * TYPE: RwStream * | RwStream
 * TYPE: RpWorldChunkInfo * | RpWorldChunkInfo
 * TYPE: RwInt32 * | RwInt32
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* babinwor.cpp:1914
   DWARF DIE: 1a745c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorldChunkInfo *
_rpWorldChunkInfoRead(RwStream *stream,RpWorldChunkInfo *worldChunkInfo,RwInt32 *bytesRead)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RwError local_68;
  undefined4 uStack_60;
  RwReal RStack_5c;
  undefined1[16] local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1[16] local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  RwInt32 RStack_3c;
  RwInt32 local_38;
  uint local_28;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&local_24,&local_28);
  if (RVar1 != 0) {
    if (local_28 - 0x34000 >> 2 < 0x801) {
      (worldChunkInfo->boundingBox).sup.x = 0.0;
      (worldChunkInfo->boundingBox).sup.y = 0.0;
      worldChunkInfo->colSectorSize = 0;
      worldChunkInfo->format = 0;
      (worldChunkInfo->boundingBox).inf.y = 0.0;
      (worldChunkInfo->boundingBox).inf.z = 0.0;
      *(undefined8 *)&(worldChunkInfo->boundingBox).sup.z = 0;
      (worldChunkInfo->invWorldOrigin).y = 0.0;
      (worldChunkInfo->invWorldOrigin).z = 0.0;
      worldChunkInfo->rootIsWorldSector = 0;
      (worldChunkInfo->invWorldOrigin).x = 0.0;
      worldChunkInfo->numPlaneSectors = 0;
      worldChunkInfo->numWorldSectors = 0;
      worldChunkInfo->numPolygons = 0;
      worldChunkInfo->numVertices = 0;
      if (local_28 < 0x34001) {
                    /* Begin: lexical_block_1
                       Unresolved local var: rpWorldChunkInfo34000 tmpWorld34000@[???] */
        uStack_60 = 0;
        RStack_5c = 0.0;
        local_68.pluginID = 0;
        local_68.errorCode = 0;
        local_38 = 0;
        uStack_40 = 0;
        RStack_3c = 0;
        local_48 = 0;
        uStack_44 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        local_58 = 0;
        RVar2 = RwStreamRead(stream,&local_68,local_24);
        if (RVar2 == local_24) {
          worldChunkInfo->rootIsWorldSector = local_68.pluginID;
          (worldChunkInfo->invWorldOrigin).z = RStack_5c;
          (worldChunkInfo->invWorldOrigin).x = (RwReal)local_68.errorCode;
          (worldChunkInfo->invWorldOrigin).y = (RwReal)uStack_60;
          worldChunkInfo->numPlaneSectors = uStack_44;
          worldChunkInfo->numWorldSectors = uStack_40;
          worldChunkInfo->numPolygons = uStack_4c;
          worldChunkInfo->numVertices = local_48;
          worldChunkInfo->colSectorSize = RStack_3c;
          worldChunkInfo->format = local_38;
LAB_003b99c4:
          RwMemNative32(worldChunkInfo,0x40);
          RwMemFloat32ToReal(&worldChunkInfo->boundingBox,0x18);
          RwMemFloat32ToReal(&worldChunkInfo->invWorldOrigin,0xc);
          *bytesRead = local_24 + 0xc;
          return worldChunkInfo;
        }
      }
      else {
        RVar2 = RwStreamRead(stream,worldChunkInfo,local_24);
        if (RVar2 == local_24) goto LAB_003b99c4;
      }
    }
    else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_68.pluginID = 0;
      local_68.errorCode = _rwerror(-0x7ffffffc);
      RwErrorSet(&local_68);
    }
  }
  return (RpWorldChunkInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b98e4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3b98e8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b98f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 3 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3b98f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3b98f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x3b98f4` | **CBRANCH** | `` | `(ram, 0x3b99f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3b98fc` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 20 | `0x3b9900` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x3b9904` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 22 | `0x3b9908` | **CBRANCH** | `` | `(ram, 0x3b992c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3b9914` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x3b9918` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 25 | `0x3b9918` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3b9920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b9924` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 28 | `0x3b9924` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3b9924` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3b9928` | **BRANCH** | `` | `(ram, 0x3b99f8, 1)` | Unconditional jump to target address |
| 31 | `0x3b9934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x3b9934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x3b9934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x3b9934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x3b9934` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b9934` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3b9934` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x100001c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3b9934` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b9934` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3b9934` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b9934` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3b9934` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3b9934` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3b9934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x3b9934` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b9934` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3b9934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x3b9934` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3b9934` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b9934` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3b9934` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b9934` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3b9934` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3b9934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x3b9934` | **CAST** | `(unique, 0x1000030b, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 56 | `0x3b9938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x3b9938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x3b9938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x3b9938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x3b9938` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3b9938` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3b9938` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3b9938` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b9938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x3b9938` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3b9938` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3b9938` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3b9938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x3b9938` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3b9938` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3b9938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x3b9938` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3b9938` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3b9938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x3b993c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34001, 4)` | Unsigned integer less-than (<) |
| 76 | `0x3b993c` | **CBRANCH** | `` | `(ram, 0x3b99a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3b9944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3b994c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x3b994c` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x3b994c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x3b994c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x3b9950` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x3b9954` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x3b9954` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x3b9954` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x3b9954` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x3b9958` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x3b9958` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x3b9958` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x3b995c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 91 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3b995c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3b9964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)` | Integer equality comparison (==) |
| 105 | `0x3b9968` | **CBRANCH** | `` | `(ram, 0x3b99f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3b9970` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3b9974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 108 | `0x3b9974` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b997c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4)` | Store value to memory address |
| 110 | `0x3b997c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3b997c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000183, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3b9984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8), (unique, 0x10000313, 4)` | Store value to memory address |
| 113 | `0x3b9984` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b9984` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3b9984` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3b9984` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3b9984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8), (unique, 0x10000317, 4)` | Store value to memory address |
| 118 | `0x3b9984` | **CAST** | `(unique, 0x10000313, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 119 | `0x3b9984` | **CAST** | `(unique, 0x10000317, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 120 | `0x3b998c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 121 | `0x3b998c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 122 | `0x3b998c` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3b998c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3b998c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 125 | `0x3b998c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3b998c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3b998c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000303, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 128 | `0x3b9994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc4, 4)` | Store value to memory address |
| 129 | `0x3b9994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3b999c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 131 | `0x3b999c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3b99a0` | **BRANCH** | `` | `(ram, 0x3b99c4, 1)` | Unconditional jump to target address |
| 133 | `0x3b99b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (st...` | Direct function call |
| 134 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3b99b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3b99b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)` | Integer equality comparison (==) |
| 148 | `0x3b99bc` | **CBRANCH** | `` | `(ram, 0x3b99f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3b99c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3b99cc` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x40, 4)` | Direct function call |
| 163 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3b99cc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3b99d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3b99d8` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x18, 4)` | Direct function call |
| 178 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3b99d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3b99e4` | **CALL** | `` | `(ram, 0x330e70, 8), (register, 0x40a8, 8), (const, 0xc, 4)` | Direct function call |
| 192 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3b99e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3b99ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Integer addition |
| 206 | `0x3b99f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 207 | `0x3b99fc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 208 | `0x3b99fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 209 | `0x3b9a10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 210 | `0x3b9a10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (register, 0x4000, 4) | ? | — | 60 | 690 | 630 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 683 | 683 | 0 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 683 | 684 | 1 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 690 | 690 | 0 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 669 | 685 | 16 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 685 | 978 | 293 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 684 | 693 | 9 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 686 | 693 | 7 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 686 | 687 | 1 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 687 | 688 | 1 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 688 | 688 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 801 | 801 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 801 | 802 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 140 | 803 | 663 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 198 | 811 | 613 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 802 | 811 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 804 | 811 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 804 | 805 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 805 | 806 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 806 | 806 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 716 | 716 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 716 | 717 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 305 | 718 | 413 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 718 | 726 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 717 | 726 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 719 | 726 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 719 | 720 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 720 | 721 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 721 | 721 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 757 | 757 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 757 | 758 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 731 | 759 | 28 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 759 | 976 | 217 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 758 | 767 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 760 | 767 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 760 | 761 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 761 | 762 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 762 | 762 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 29 | 30 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 241 | 249 | 8 |
| RVar2 | (register, 0x4000, 4) | ? | — | 146 | 154 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 823 | 823 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 36 | 823 | 787 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 834 | 834 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 146 | 836 | 690 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 154 | 844 | 690 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 249 | 844 | 595 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 837 | 844 | 7 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 837 | 838 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 838 | 839 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 228 | 839 | 611 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 790 | 790 | 0 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 790 | 791 | 1 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 734 | 792 | 58 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 193 | 800 | 607 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 791 | 800 | 9 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 793 | 800 | 7 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 793 | 794 | 1 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 794 | 795 | 1 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 795 | 795 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 29 | 241 | 212 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 746 | 746 | 0 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 746 | 747 | 1 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 730 | 748 | 18 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 308 | 756 | 448 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 747 | 756 | 9 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 749 | 756 | 7 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 749 | 750 | 1 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 750 | 751 | 1 |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 751 | 751 | 0 |
| worldChunkInfo | (register, 0x4008, 8) | ? | — | 203 | 975 | 772 |
| bytesRead | (register, 0x4010, 8) | ? | — | 233 | 233 | 0 |
| uStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 768 | 768 | 0 |
| uStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 768 | 769 | 1 |
| uStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 732 | 770 | 38 |
| uStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 307 | 778 | 471 |
| uStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 769 | 778 | 9 |
| uStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 771 | 778 | 7 |
| uStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 771 | 772 | 1 |
| uStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 772 | 773 | 1 |
| uStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 773 | 773 | 0 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 779 | 779 | 0 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 779 | 780 | 1 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 733 | 781 | 48 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 781 | 971 | 190 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 780 | 789 | 9 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 782 | 789 | 7 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 782 | 783 | 1 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 783 | 784 | 1 |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 784 | 784 | 0 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 694 | 694 | 0 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 694 | 695 | 1 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 670 | 696 | 26 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 696 | 979 | 283 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 695 | 704 | 9 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 697 | 704 | 7 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 697 | 698 | 1 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 698 | 699 | 1 |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 699 | 699 | 0 |
| RStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 705 | 705 | 0 |
| RStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 705 | 706 | 1 |
| RStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 671 | 707 | 36 |
| RStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 177 | 715 | 538 |
| RStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 706 | 715 | 9 |
| RStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 708 | 715 | 7 |
| RStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 708 | 709 | 1 |
| RStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 709 | 710 | 1 |
| RStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 710 | 710 | 0 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 735 | 735 | 0 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 735 | 736 | 1 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 729 | 737 | 8 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 737 | 745 | 8 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 736 | 745 | 9 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 738 | 745 | 7 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 738 | 739 | 1 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 739 | 740 | 1 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 740 | 740 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| worldChunkInfo | RpWorldChunkInfo * | 1 |
| bytesRead | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff9c, 4) | 0x3b99c4 | INDIRECT@0x3b99cc |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x3b99c4 | INDIRECT@0x3b99cc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3b99c4 | INDIRECT@0x3b99cc |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3b99c4 | INDIRECT@0x3b99cc |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x3b99c4 | INDIRECT@0x3b99cc |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x3b99c4 | INDIRECT@0x3b99cc |
| uStack_4c | (stack, 0xffffffffffffffb4, 4) | 0x3b99c4 | INDIRECT@0x3b99cc |
| uStack_44 | (stack, 0xffffffffffffffbc, 4) | 0x3b99c4 | INDIRECT@0x3b99cc |
| uStack_40 | (stack, 0xffffffffffffffc0, 4) | 0x3b99c4 | INDIRECT@0x3b99cc |
| uStack_60 | (stack, 0xffffffffffffffa0, 4) | 0x3b99c4 | INDIRECT@0x3b99cc |
| RStack_5c | (stack, 0xffffffffffffffa4, 4) | 0x3b99c4 | INDIRECT@0x3b99cc |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | 0x3b99c4 | INDIRECT@0x3b99cc |

### SSA Def-Use Graph

Nodes: 117 | Edges: 252

## Decompiler AST

Nodes: 432 | Edges: 431

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b98c4 | — |
| block_1 | BlockNode | B1 | 0x3b98f8 | — |
| block_2 | BlockNode | B2 | 0x3b992c | — |
| block_3 | BlockNode | B3 | 0x3b99a4 | — |
| block_4 | BlockNode | B4 | 0x3b9940 | — |
| block_5 | BlockNode | B5 | 0x3b996c | — |
| block_6 | BlockNode | B6 | 0x3b99c4 | — |
| block_7 | BlockNode | B7 | 0x3b990c | — |
| block_8 | BlockNode | B8 | 0x3b99f8 | — |
| stmt_0 | StmtNode | assignment | 0x3b98e4 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b98e8 | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3b98f0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_6 | StmtNode | assignment | 0x3b98f0 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b98f0 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b98f0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b98f0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b98f0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b98f0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b98f0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b98f0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b98f0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b98f0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b98f0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b98f0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b98f0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b98f0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b98f4 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3b98f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x3b99f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b98fc | 19 |
| expr_39 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x34000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b9900 | 20 |
| expr_41 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b9904 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3b9908 | 22 |
| expr_45 | ExprNode | None (ram, 0x3b992c, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b9914 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x3b9918 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b9918 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b9920 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_54 | StmtNode | call | 0x3b9924 | 27 |
| expr_55 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b9924 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b9924 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x4000, 4), (const, 0x47, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3b9928 | 30 |
| expr_61 | ExprNode | None (ram, 0x3b99f8, 1) | — | — |
| stmt_62 | StmtNode | store | 0x3b9934 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | store | 0x3b9934 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x3b9934 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x3b9934 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b9934 | 35 |
| expr_71 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b9934 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b9934 | 37 |
| expr_75 | ExprNode | (unique, 0x282300, 8) (unique, 0x100001c3, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b9934 | 38 |
| expr_77 | ExprNode | (unique, 0x10000203, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b9934 | 39 |
| expr_79 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b9934 | 40 |
| expr_81 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b9934 | 41 |
| expr_83 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b9934 | 42 |
| expr_85 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b9934 | 43 |
| expr_87 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3b9934 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b9934 | 45 |
| expr_91 | ExprNode | (unique, 0x10000233, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b9934 | 46 |
| expr_93 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3b9934 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b9934 | 48 |
| expr_97 | ExprNode | (unique, 0x10000243, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b9934 | 49 |
| expr_99 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b9934 | 50 |
| expr_101 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b9934 | 51 |
| expr_103 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b9934 | 52 |
| expr_105 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b9934 | 53 |
| expr_107 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3b9934 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026b, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b9934 | 55 |
| expr_111 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x282300, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3b9938 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | store | 0x3b9938 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | store | 0x3b9938 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ab, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | store | 0x3b9938 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b9938 | 60 |
| expr_121 | ExprNode | (unique, 0x10000273, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b9938 | 61 |
| expr_123 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000273, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b9938 | 62 |
| expr_125 | ExprNode | (unique, 0x10000283, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b9938 | 63 |
| expr_127 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3b9938 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b9938 | 65 |
| expr_131 | ExprNode | (unique, 0x10000293, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b9938 | 66 |
| expr_133 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b9938 | 67 |
| expr_135 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3b9938 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b9938 | 69 |
| expr_139 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b9938 | 70 |
| expr_141 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_142 | StmtNode | store | 0x3b9938 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b3, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b9938 | 72 |
| expr_145 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b9938 | 73 |
| expr_147 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | store | 0x3b9938 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c3, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b993c | 75 |
| expr_151 | ExprNode | (unique, 0x1d00, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x34001, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3b993c | 76 |
| expr_153 | ExprNode | None (ram, 0x3b99a4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b9944 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b994c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b994c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b994c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b994c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b9950 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b9954 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b9954 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b9954 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b9954 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b9958 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b9958 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b9958 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x3b995c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_182 | StmtNode | assignment | 0x3b995c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b995c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x92, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b995c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x92, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b995c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x92, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b995c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b995c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x92, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b995c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x92, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b995c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x92, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b995c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x92, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b995c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x92, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b995c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x92, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b995c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x92, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b995c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x92, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b9964 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x3b9968 | 105 |
| expr_211 | ExprNode | None (ram, 0x3b99f8, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b9970 | 106 |
| expr_213 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x3b9974 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b9974 | 108 |
| expr_217 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3b997c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b997c | 110 |
| expr_221 | ExprNode | (unique, 0x10000183, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b997c | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000183, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | store | 0x3b9984 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d3, 8), (unique, 0x10000313, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b9984 | 113 |
| expr_227 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b9984 | 114 |
| expr_229 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002cb, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b9984 | 115 |
| expr_231 | ExprNode | (unique, 0x100002db, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b9984 | 116 |
| expr_233 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3b9984 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e3, 8), (unique, 0x10000317, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b9984 | 118 |
| expr_237 | ExprNode | (unique, 0x10000313, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b9984 | 119 |
| expr_239 | ExprNode | (unique, 0x10000317, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_240 | StmtNode | store | 0x3b998c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002eb, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_242 | StmtNode | store | 0x3b998c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fb, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3b998c | 122 |
| expr_245 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b998c | 123 |
| expr_247 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_248 | StmtNode | store | 0x3b998c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f3, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b998c | 125 |
| expr_251 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b998c | 126 |
| expr_253 | ExprNode | (unique, 0x10000303, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3b998c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000303, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_256 | StmtNode | store | 0x3b9994 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b9994 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | store | 0x3b999c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b999c | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3b99a0 | 132 |
| expr_265 | ExprNode | None (ram, 0x3b99c4, 1) | — | — |
| stmt_266 | StmtNode | call | 0x3b99b0 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_268 | StmtNode | assignment | 0x3b99b0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b99b0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3b99b0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xf1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3b99b0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b99b0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xf1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b99b0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xf1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b99b0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xf1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3b99b0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b99b0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b99b0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xf1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b99b0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xf1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b99b0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b99b0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xf1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b99b8 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x3b99bc | 148 |
| expr_297 | ExprNode | None (ram, 0x3b99f8, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b99c4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x3b99c4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x3b99c4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x3b99c4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3b99c4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x3b99c4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x3b99c4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x3b99c4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x3b99c4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x3b99c4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x3b99c4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x3b99c4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x3b99c4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | call | 0x3b99cc | 162 |
| expr_325 | ExprNode | None (ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x40, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b99cc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xcb, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b99cc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3b99cc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xcb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b99cc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xcb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b99cc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b99cc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3b99cc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3b99cc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3b99cc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xcb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b99cc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b99cc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xcb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b99cc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3b99cc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b99d0 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_354 | StmtNode | call | 0x3b99d8 | 177 |
| expr_355 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x18, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b99d8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b99d8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3b99d8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3b99d8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b99d8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b99d8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xd7, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b99d8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd7, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b99d8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3b99d8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b99d8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd7, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b99d8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd7, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b99d8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3b99d8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xd7, 4) | — | — |
| stmt_382 | StmtNode | call | 0x3b99e4 | 191 |
| expr_383 | ExprNode | None (ram, 0x330e70, 8), (register, 0x40a8, 8), (const, 0xc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3b99e4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdd, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b99e4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b99e4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xdd, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b99e4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b99e4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xdd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3b99e4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xdd, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b99e4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xdd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b99e4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xdd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b99e4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xdd, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3b99e4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xdd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b99e4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xdd, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3b99e4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xdd, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b99e4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xdd, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3b99ec | 205 |
| expr_411 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | — | — |
| stmt_412 | StmtNode | store | 0x3b99f0 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b99fc | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b99fc | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_418 | StmtNode | return | 0x3b9a10 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | return | 0x3b9a10 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b98e4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x3b98e8 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 2 | 0x3b98f0 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 3 | 0x3b98f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1d, 4) | inferred |
| 4 | 0x3b98f0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1d, 4) | inferred |
| 5 | 0x3b98f0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1d, 4) | inferred |
| 6 | 0x3b98f0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1d, 4) | inferred |
| 7 | 0x3b98f0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1d, 4) | inferred |
| 8 | 0x3b98f0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1d, 4) | inferred |
| 9 | 0x3b98f0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1d, 4) | inferred |
| 10 | 0x3b98f0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4) | inferred |
| 11 | 0x3b98f0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4) | inferred |
| 12 | 0x3b98f0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4) | inferred |
| 13 | 0x3b98f0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1d, 4) | inferred |
| 14 | 0x3b98f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | inferred |
| 15 | 0x3b98f0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4) | inferred |
| 16 | 0x3b98f0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4) | inferred |
| 17 | 0x3b98f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3b98f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3b99f8, 1) |  | (ram, 0x3b99f8, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x3b98fc | (unique, 0x79000, 4) = (stack, 0xffffffffffffffd8, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x34000, 4) | exact |
| 20 | 0x3b9900 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 21 | 0x3b9904 | (register, 0x105, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (register, 0x105, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 22 | 0x3b9908 | if ((register, 0x105, 1)) goto (ram, 0x3b992c, 1) |  | (ram, 0x3b992c, 1), (register, 0x105, 1) | inferred |
| 23 | 0x3b9914 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x3b9918 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 25 | 0x3b9918 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3c, 4) | inferred |
| 26 | 0x3b9920 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 27 | 0x3b9924 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x3b9924 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x47, 4) | inferred |
| 29 | 0x3b9924 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x4000, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4), (const, 0x47, 4) | inferred |
| 30 | 0x3b9928 | branch((ram, 0x3b99f8, 1)) |  | (ram, 0x3b99f8, 1) | inferred |
| 31 | 0x3b9934 | *((unique, 0x10000213, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 4) | exact |
| 32 | 0x3b9934 | *((unique, 0x10000233, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 4) | exact |
| 33 | 0x3b9934 | *((unique, 0x10000253, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 4) | exact |
| 34 | 0x3b9934 | *((unique, 0x1000030b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 8) | exact |
| 35 | 0x3b9934 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x1000011b, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 36 | 0x3b9934 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3b9934 | (unique, 0x282300, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x100001c3, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3b9934 | (unique, 0x10000203, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x10000203, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 39 | 0x3b9934 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3b9934 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3b9934 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x1000021b, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 42 | 0x3b9934 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3b9934 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x4, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x4, 8) | inferred |
| 44 | 0x3b9934 | *((unique, 0x1000022b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022b, 8), (const, 0x0, 4) | exact |
| 45 | 0x3b9934 | (unique, 0x10000233, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000233, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 46 | 0x3b9934 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0x1000023b, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 47 | 0x3b9934 | *((unique, 0x1000023b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (const, 0x0, 4) | exact |
| 48 | 0x3b9934 | (unique, 0x10000243, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x10000243, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 49 | 0x3b9934 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0xc, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0xc, 8) | inferred |
| 50 | 0x3b9934 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x4, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x4, 8) | inferred |
| 51 | 0x3b9934 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x1000025b, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 52 | 0x3b9934 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0xc, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0xc, 8) | inferred |
| 53 | 0x3b9934 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x8, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3b9934 | *((unique, 0x1000026b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026b, 8), (const, 0x0, 4) | exact |
| 55 | 0x3b9934 | (unique, 0x1000030b, 8) = cast((unique, 0x282300, 8)) | (unique, 0x1000030b, 8) | (unique, 0x282300, 8) | inferred |
| 56 | 0x3b9938 | *((unique, 0x1000027b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0x0, 4) | exact |
| 57 | 0x3b9938 | *((unique, 0x10000293, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 4) | exact |
| 58 | 0x3b9938 | *((unique, 0x100002ab, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ab, 8), (const, 0x0, 4) | exact |
| 59 | 0x3b9938 | *((unique, 0x100002bb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0x0, 4) | exact |
| 60 | 0x3b9938 | (unique, 0x10000273, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000273, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 61 | 0x3b9938 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x4, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (const, 0x4, 8) | inferred |
| 62 | 0x3b9938 | (unique, 0x10000283, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000283, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 63 | 0x3b9938 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x8, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x8, 8) | inferred |
| 64 | 0x3b9938 | *((unique, 0x1000028b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 4) | exact |
| 65 | 0x3b9938 | (unique, 0x10000293, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3b9938 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000029b, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 67 | 0x3b9938 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3b9938 | *((unique, 0x100002a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 4) | exact |
| 69 | 0x3b9938 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100002ab, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 70 | 0x3b9938 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x100002b3, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 71 | 0x3b9938 | *((unique, 0x100002b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b3, 8), (const, 0x0, 4) | exact |
| 72 | 0x3b9938 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002bb, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 73 | 0x3b9938 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x100002c3, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 74 | 0x3b9938 | *((unique, 0x100002c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c3, 8), (const, 0x0, 4) | exact |
| 75 | 0x3b993c | (unique, 0x1d00, 1) = int_less((stack, 0xffffffffffffffd8, 4), (const, 0x34001, 4)) | (unique, 0x1d00, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x34001, 4) | inferred |
| 76 | 0x3b993c | if ((unique, 0x1d00, 1)) goto (ram, 0x3b99a4, 1) |  | (ram, 0x3b99a4, 1), (unique, 0x1d00, 1) | inferred |
| 77 | 0x3b9944 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 78 | 0x3b994c | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x3b994c | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x3b994c | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x3b994c | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x3b9950 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x3b9954 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x3b9954 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x3b9954 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x3b9954 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x3b9958 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x3b9958 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x3b9958 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x3b995c | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 91 | 0x3b995c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | inferred |
| 92 | 0x3b995c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x92, 4) | inferred |
| 93 | 0x3b995c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x92, 4) | inferred |
| 94 | 0x3b995c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x92, 4) | inferred |
| 95 | 0x3b995c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | inferred |
| 96 | 0x3b995c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x92, 4) | inferred |
| 97 | 0x3b995c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x92, 4) | inferred |
| 98 | 0x3b995c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x92, 4) | inferred |
| 99 | 0x3b995c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x92, 4) | inferred |
| 100 | 0x3b995c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x92, 4) | inferred |
| 101 | 0x3b995c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x92, 4) | inferred |
| 102 | 0x3b995c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x92, 4) | inferred |
| 103 | 0x3b995c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x92, 4) | inferred |
| 104 | 0x3b9964 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 105 | 0x3b9968 | if ((register, 0x108, 1)) goto (ram, 0x3b99f8, 1) |  | (ram, 0x3b99f8, 1), (register, 0x108, 1) | inferred |
| 106 | 0x3b9970 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 107 | 0x3b9974 | *((unique, 0x1000017b, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (stack, 0xfffffffffffff... | exact |
| 108 | 0x3b9974 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3b997c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa4, 4) | exact |
| 110 | 0x3b997c | (unique, 0x10000183, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000183, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 111 | 0x3b997c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000183, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3b9984 | *((unique, 0x100002d3, 8)) = (unique, 0x10000313, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d3, 8), (unique, 0x10000313, 4) | exact |
| 113 | 0x3b9984 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100002cb, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 114 | 0x3b9984 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3b9984 | (unique, 0x100002db, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100002db, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 116 | 0x3b9984 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x4, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (const, 0x4, 8) | inferred |
| 117 | 0x3b9984 | *((unique, 0x100002e3, 8)) = (unique, 0x10000317, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e3, 8), (unique, 0x10000317, 4) | exact |
| 118 | 0x3b9984 | (unique, 0x10000313, 4) = cast((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000313, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 119 | 0x3b9984 | (unique, 0x10000317, 4) = cast((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000317, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 120 | 0x3b998c | *((unique, 0x100002eb, 8)) = (stack, 0xffffffffffffffbc, 4) |  | (const, 0x1b1, 4), (unique, 0x100002eb, 8), (stack, 0xfffffffffffff... | exact |
| 121 | 0x3b998c | *((unique, 0x100002fb, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fb, 8), (stack, 0xfffffffffffff... | exact |
| 122 | 0x3b998c | (unique, 0x100002eb, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x100002eb, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 123 | 0x3b998c | (unique, 0x100002f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x100002f3, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 124 | 0x3b998c | *((unique, 0x100002f3, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f3, 8), (stack, 0xfffffffffffff... | exact |
| 125 | 0x3b998c | (unique, 0x100002fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002fb, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 126 | 0x3b998c | (unique, 0x10000303, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x10000303, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 127 | 0x3b998c | *((unique, 0x10000303, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000303, 8), (stack, 0xfffffffffffff... | exact |
| 128 | 0x3b9994 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc4, 4) | exact |
| 129 | 0x3b9994 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 130 | 0x3b999c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | exact |
| 131 | 0x3b999c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 132 | 0x3b99a0 | branch((ram, 0x3b99c4, 1)) |  | (ram, 0x3b99c4, 1) | inferred |
| 133 | 0x3b99b0 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 134 | 0x3b99b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf1, 4) | inferred |
| 135 | 0x3b99b0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf1, 4) | inferred |
| 136 | 0x3b99b0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf1, 4) | inferred |
| 137 | 0x3b99b0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf1, 4) | inferred |
| 138 | 0x3b99b0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf1, 4) | inferred |
| 139 | 0x3b99b0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xf1, 4) | inferred |
| 140 | 0x3b99b0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xf1, 4) | inferred |
| 141 | 0x3b99b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf1, 4) | inferred |
| 142 | 0x3b99b0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf1, 4) | inferred |
| 143 | 0x3b99b0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xf1, 4) | inferred |
| 144 | 0x3b99b0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xf1, 4) | inferred |
| 145 | 0x3b99b0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf1, 4) | inferred |
| 146 | 0x3b99b0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xf1, 4) | inferred |
| 147 | 0x3b99b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 148 | 0x3b99bc | if ((register, 0x108, 1)) goto (ram, 0x3b99f8, 1) |  | (ram, 0x3b99f8, 1), (register, 0x108, 1) | inferred |
| 149 | 0x3b99c4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 150 | 0x3b99c4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 151 | 0x3b99c4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 152 | 0x3b99c4 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 153 | 0x3b99c4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 154 | 0x3b99c4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 155 | 0x3b99c4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 156 | 0x3b99c4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 157 | 0x3b99c4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 158 | 0x3b99c4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 159 | 0x3b99c4 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 160 | 0x3b99c4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 161 | 0x3b99c4 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 162 | 0x3b99cc | (ram, 0x324250, 8)((register, 0x4008, 8), (const, 0x40, 4)) |  | (ram, 0x324250, 8), (register, 0x4008, 8), (const, 0x40, 4) | inferred |
| 163 | 0x3b99cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcb, 4) | inferred |
| 164 | 0x3b99cc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xcb, 4) | inferred |
| 165 | 0x3b99cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xcb, 4) | inferred |
| 166 | 0x3b99cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xcb, 4) | inferred |
| 167 | 0x3b99cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xcb, 4) | inferred |
| 168 | 0x3b99cc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4) | inferred |
| 169 | 0x3b99cc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4) | inferred |
| 170 | 0x3b99cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4) | inferred |
| 171 | 0x3b99cc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xcb, 4) | inferred |
| 172 | 0x3b99cc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xcb, 4) | inferred |
| 173 | 0x3b99cc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xcb, 4) | inferred |
| 174 | 0x3b99cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xcb, 4) | inferred |
| 175 | 0x3b99cc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xcb, 4) | inferred |
| 176 | 0x3b99d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 177 | 0x3b99d8 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x18, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x18, 4) | inferred |
| 178 | 0x3b99d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | inferred |
| 179 | 0x3b99d8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4) | inferred |
| 180 | 0x3b99d8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4) | inferred |
| 181 | 0x3b99d8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4) | inferred |
| 182 | 0x3b99d8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd7, 4) | inferred |
| 183 | 0x3b99d8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd7, 4) | inferred |
| 184 | 0x3b99d8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd7, 4) | inferred |
| 185 | 0x3b99d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4) | inferred |
| 186 | 0x3b99d8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4) | inferred |
| 187 | 0x3b99d8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd7, 4) | inferred |
| 188 | 0x3b99d8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd7, 4) | inferred |
| 189 | 0x3b99d8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4) | inferred |
| 190 | 0x3b99d8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xd7, 4) | inferred |
| 191 | 0x3b99e4 | (ram, 0x330e70, 8)((register, 0x40a8, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (register, 0x40a8, 8), (const, 0xc, 4) | inferred |
| 192 | 0x3b99e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdd, 4) | inferred |
| 193 | 0x3b99e4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xdd, 4) | inferred |
| 194 | 0x3b99e4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xdd, 4) | inferred |
| 195 | 0x3b99e4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xdd, 4) | inferred |
| 196 | 0x3b99e4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xdd, 4) | inferred |
| 197 | 0x3b99e4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xdd, 4) | inferred |
| 198 | 0x3b99e4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xdd, 4) | inferred |
| 199 | 0x3b99e4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdd, 4) | inferred |
| 200 | 0x3b99e4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xdd, 4) | inferred |
| 201 | 0x3b99e4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xdd, 4) | inferred |
| 202 | 0x3b99e4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xdd, 4) | inferred |
| 203 | 0x3b99e4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xdd, 4) | inferred |
| 204 | 0x3b99e4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xdd, 4) | inferred |
| 205 | 0x3b99ec | (unique, 0x22f00, 4) = (stack, 0xffffffffffffffdc, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc, 4) | exact |
| 206 | 0x3b99f0 | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 207 | 0x3b99fc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 208 | 0x3b99fc | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 209 | 0x3b9a10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x3b9a10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined1[16] | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1[16] | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1[16] | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3b98c4\n0x3b98f4"]
    BB1["Block 1\n0x3b98f8\n0x3b9908"]
    BB2["Block 2\n0x3b992c\n0x3b993c"]
    BB3["Block 3\n0x3b99a4\n0x3b99bc"]
    BB4["Block 4\n0x3b9940\n0x3b9968"]
    BB5["Block 5\n0x3b996c\n0x3b99a0"]
    BB6["Block 6\n0x3b99c4\n0x3b9a10"]
    BB7["Block 7\n0x3b990c\n0x3b9928"]
    BB8["Block 8\n0x3b99f8\n0x3b9a10"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b98c4 | 0x3b98f4 | 0 | 2 |
| 1 | 0x3b98f8 | 0x3b9908 | 1 | 2 |
| 2 | 0x3b992c | 0x3b993c | 1 | 2 |
| 3 | 0x3b99a4 | 0x3b99bc | 1 | 2 |
| 4 | 0x3b9940 | 0x3b9968 | 1 | 2 |
| 5 | 0x3b996c | 0x3b99a0 | 1 | 1 |
| 6 | 0x3b99c4 | 0x3b9a10 | 2 | 0 |
| 7 | 0x3b990c | 0x3b9928 | 1 | 1 |
| 8 | 0x3b99f8 | 0x3b9a10 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3b98c4\n0x3b98f7"]
    BB1["Block 1\n0x3b98f8\n0x3b990b"]
    BB2["Block 2\n0x3b990c\n0x3b992b"]
    BB3["Block 3\n0x3b992c\n0x3b993f"]
    BB4["Block 4\n0x3b9940\n0x3b996b"]
    BB5["Block 5\n0x3b996c\n0x3b99a3"]
    BB6["Block 6\n0x3b99a4\n0x3b99bf"]
    BB7["Block 7\n0x3b99c0\n0x3b99c3"]
    BB8["Block 8\n0x3b99c4\n0x3b99f7"]
    BB9["Block 9\n0x3b99f8\n0x3b99fb"]
    BB10["Block 10\n0x3b99fc\n0x3b9a13"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b98c4 | 0x3b98f7 | 13 |
| 1 | 0x3b98f8 | 0x3b990b | 5 |
| 2 | 0x3b990c | 0x3b992b | 8 |
| 3 | 0x3b992c | 0x3b993f | 5 |
| 4 | 0x3b9940 | 0x3b996b | 11 |
| 5 | 0x3b996c | 0x3b99a3 | 14 |
| 6 | 0x3b99a4 | 0x3b99bf | 7 |
| 7 | 0x3b99c0 | 0x3b99c3 | 1 |
| 8 | 0x3b99c4 | 0x3b99f7 | 13 |
| 9 | 0x3b99f8 | 0x3b99fb | 1 |
| 10 | 0x3b99fc | 0x3b9a13 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | worldChunkInfo | RpWorldChunkInfo * |
| parameter | bytesRead | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0x1000030b, 8) |
| global_write | addr: (unique, 0x1000022b, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0x1000026b, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| global_write | addr: (unique, 0x10000293, 8) |
| global_write | addr: (unique, 0x100002ab, 8) |
| global_write | addr: (unique, 0x100002bb, 8) |
| global_write | addr: (unique, 0x1000028b, 8) |
| global_write | addr: (unique, 0x100002a3, 8) |
| global_write | addr: (unique, 0x100002b3, 8) |
| global_write | addr: (unique, 0x100002c3, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002d3, 8) |
| global_write | addr: (unique, 0x100002e3, 8) |
| global_write | addr: (unique, 0x100002eb, 8) |
| global_write | addr: (unique, 0x100002fb, 8) |
| global_write | addr: (unique, 0x100002f3, 8) |
| global_write | addr: (unique, 0x10000303, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |

## Call Graph

```mermaid
flowchart LR
    _rpWorldChunkInfoRead["_rpWorldChunkInfoRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rpWorldChunkInfoRead -->|"call"| RwStreamFindChunk_callee
    _rwerror_callee["_rwerror"]
    _rpWorldChunkInfoRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rpWorldChunkInfoRead -->|"call"| RwErrorSet_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpWorldChunkInfoRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpWorldChunkInfoRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    _rpWorldChunkInfoRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpWorldChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpWorldChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b98f0` | No | Yes | RwStreamFindChunk |
| `_rwerror` | `—` | `0x32c620` | `0x3b9918` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3b9924` | No | Yes | RwErrorSet |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3b995c` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3b99b0` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3b99cc` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b99d8` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b99e4` | No | Yes | RwMemFloat32ToReal |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86acb0` | — | — | INDIRECTION | No | Yes |
| `0x897e00` | — | — | DATA | No | Yes |
