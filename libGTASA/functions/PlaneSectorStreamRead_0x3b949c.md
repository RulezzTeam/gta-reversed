# Function: `PlaneSectorStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b949c` |
| **Signature** | `RpPlaneSector * PlaneSectorStreamRead(RwStream * stream, RwUInt8 * * binaryWorldMallocAddr, RpWorld * world, RwUInt32 flags)` |
| **Return Type** | `RpPlaneSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x3b949c` .. `0x3b9757` |

## Function Metadata

**Comment:**

babinwor.cpp:1073
DWARF DIE: 1a7284
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b949c
 * Signature: RpPlaneSector * PlaneSectorStreamRead(RwStream * stream, RwUInt8 * * binaryWorldMallocAddr, RpWorld * world, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * CALLEE: WorldSectorStreamRead @ 0x3b8ff0 | (global)
 * CALLEE: PlaneSectorStreamRead @ 0x3b949c | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwUInt8 * * | RwUInt8
 * TYPE: RpPlaneSector * | RpPlaneSector
 * TYPE: RpWorld * | RpWorld
 * TYPE: RpWorldSector * | RpWorldSector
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
 */

/* babinwor.cpp:1073
   DWARF DIE: 1a7284
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpPlaneSector *
PlaneSectorStreamRead
          (RwStream *stream,RwUInt8 **binaryWorldMallocAddr,RpWorld *world,RwUInt32 flags)

{
  undefined8 uVar1;
  RwBool RVar2;
  RwInt32 RVar3;
  RwUInt32 RVar4;
  RwError *code;
  RpWorldSector *pRVar5;
  RpPlaneSector *pRVar6;
  RwReal RVar7;
  RwError local_70;
  RwError local_68;
  ulonglong local_60;
  ulonglong local_58;
  RwUInt32 local_48;
  RwUInt32 local_44;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RpPlaneSector * planeSector@[???]
                       Unresolved local var: _rpPlaneSector ps@[???] */
  code = &local_70;
  RVar2 = RwStreamFindChunk(stream,1,&local_44,&local_48);
  if (RVar2 == 0) {
    return (RpPlaneSector *)0x0;
  }
  if (0x800 < local_48 - 0x34000 >> 2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_68 = (RwError)((ulong)(uint)local_68.errorCode << 0x20);
    RVar3 = _rwerror(-0x7ffffffc);
    local_68.errorCode = RVar3;
    code = &local_68;
    goto LAB_003b9510;
  }
  local_60 = 0;
  local_58 = 0;
  local_68.pluginID = 0;
  local_68.errorCode = 0;
  RVar4 = RwStreamRead(stream,&local_68,local_44);
  if (RVar4 != local_44) {
    return (RpPlaneSector *)0x0;
  }
  RwMemNative32(&local_68,0x18);
  RwMemFloat32ToReal((void *)((ulong)&local_68 | 4),4);
  RwMemFloat32ToReal(&local_58,4);
  RwMemFloat32ToReal((void *)((long)&local_58 + 4),4);
                    /* Begin: inline void * BinaryWorldMalloc(RwUInt8 * * binaryWorldMallocAddr,
                       RwInt32 size)
                       Unresolved local var: void * pMemory@[???] */
  pRVar6 = (RpPlaneSector *)*binaryWorldMallocAddr;
  *binaryWorldMallocAddr = (RwUInt8 *)(pRVar6 + 1);
  if (pRVar6 == (RpPlaneSector *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_70.pluginID = 0;
    local_70.errorCode = _rwerror(-0x7fffffed,0x20);
    RwErrorSet(&local_70);
    return (RpPlaneSector *)0x0;
  }
  pRVar6->type = local_68.pluginID;
  pRVar6->value = (RwReal)local_68.errorCode;
  if ((flags >> 0x1e & 1) == 0) {
    pRVar6->leftValue = (RwReal)local_68.errorCode;
    RVar7 = (RwReal)local_68.errorCode;
  }
  else {
    pRVar6->leftValue = (RwReal)local_58;
    RVar7 = local_58._4_4_;
  }
  pRVar6->rightValue = RVar7;
  if ((int)local_60 == 0) {
    RVar2 = RwStreamFindChunk(stream,10,(RwUInt32 *)0x0,&local_48);
    if (RVar2 == 0) {
      return (RpPlaneSector *)0x0;
    }
    if (local_48 - 0x34000 >> 2 < 0x801) {
      pRVar5 = (RpWorldSector *)PlaneSectorStreamRead(stream,binaryWorldMallocAddr,world,flags);
      pRVar6->leftSubTree = (RpSector *)pRVar5;
      uVar1 = local_60;
      goto joined_r0x003b9698;
    }
  }
  else {
    RVar2 = RwStreamFindChunk(stream,9,(RwUInt32 *)0x0,&local_48);
    if (RVar2 == 0) {
      return (RpPlaneSector *)0x0;
    }
    if (local_48 - 0x34000 >> 2 < 0x801) {
      pRVar5 = WorldSectorStreamRead(stream,binaryWorldMallocAddr,world,flags);
      pRVar6->leftSubTree = (RpSector *)pRVar5;
      uVar1 = local_60;
joined_r0x003b9698:
      if (pRVar5 == (RpWorldSector *)0x0) {
        return (RpPlaneSector *)0x0;
      }
      local_60._4_4_ = (int)((ulong)uVar1 >> 0x20);
      local_60 = uVar1;
      if (local_60._4_4_ == 0) {
        RVar2 = RwStreamFindChunk(stream,10,(RwUInt32 *)0x0,&local_48);
        if (RVar2 == 0) {
          return (RpPlaneSector *)0x0;
        }
        if (local_48 - 0x34000 >> 2 < 0x801) {
          pRVar5 = (RpWorldSector *)PlaneSectorStreamRead(stream,binaryWorldMallocAddr,world,flags);
          pRVar6->rightSubTree = (RpSector *)pRVar5;
          goto joined_r0x003b9750;
        }
      }
      else {
        RVar2 = RwStreamFindChunk(stream,9,(RwUInt32 *)0x0,&local_48);
        if (RVar2 == 0) {
          return (RpPlaneSector *)0x0;
        }
        if (local_48 - 0x34000 >> 2 < 0x801) {
          pRVar5 = WorldSectorStreamRead(stream,binaryWorldMallocAddr,world,flags);
          pRVar6->rightSubTree = (RpSector *)pRVar5;
joined_r0x003b9750:
          if (pRVar5 == (RpWorldSector *)0x0) {
            return (RpPlaneSector *)0x0;
          }
          return pRVar6;
        }
      }
    }
  }
  local_70.pluginID = 0;
  local_70.errorCode = _rwerror(-0x7ffffffc);
LAB_003b9510:
  RwErrorSet(code);
  return (RpPlaneSector *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b949c` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x3b949c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b949c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b94c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b94cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b94d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 6 | `0x3b94d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3b94d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3b94d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3b94d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3b94d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3b94d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3b94d4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3b94d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x3b94d8` | **CBRANCH** | `` | `(ram, 0x3b9514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3b94e8` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 16 | `0x3b94ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x3b94f0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x800, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 18 | `0x3b94f4` | **CBRANCH** | `` | `(ram, 0x3b9538, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3b9500` | **INT_LEFT** | `(unique, 0x100001f6, 8)` | `(unique, 0x100000c1, 8), (const, 0x20, 4)` | Left bit shift |
| 20 | `0x3b9500` | **INT_ZEXT** | `(unique, 0x100000c1, 8)` | `(unique, 0x100001f2, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x3b9500` | **CAST** | `(unique, 0x100001f2, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 22 | `0x3b9500` | **CAST** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 23 | `0x3b9504` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 24 | `0x3b9504` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3b9504` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3b9504` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3b9504` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3b9504` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3b9508` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x3b9508` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)` | Concatenate two values into a larger one |
| 31 | `0x3b9508` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 32 | `0x3b950c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3b9510` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x3b9510` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3b9510` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3b9510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3b9510` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3b9510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3b9510` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3b9510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3b9510` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3b9510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3b9510` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3b9510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3b9518` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x3b9518` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x3b9518` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 48 | `0x3b9518` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x3b9518` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x3b9518` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x3b9518` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x3b9518` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x3b9518` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x3b9518` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x3b9518` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3b9534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x3b9534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 58 | `0x3b9534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x3b9534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 60 | `0x3b9534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x3b9534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x3b9534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 63 | `0x3b9534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 64 | `0x3b9534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 65 | `0x3b9534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 66 | `0x3b9534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x3b953c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3b9544` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x3b9544` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x3b9548` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)` | Concatenate two values into a larger one |
| 71 | `0x3b9548` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x3b9548` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x3b954c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3b9550` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 75 | `0x3b9550` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3b9550` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3b9550` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3b9550` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3b9550` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3b955c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffbc, 4)` | Integer inequality comparison (!=) |
| 81 | `0x3b9560` | **CBRANCH** | `` | `(ram, 0x3b9518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3b9564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3b956c` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x18, 4)` | Direct function call |
| 84 | `0x3b956c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3b956c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3b956c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3b956c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3b9570` | **INT_OR** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x4, 8)` | Bitwise OR |
| 89 | `0x3b9570` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x3b9570` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000206, 8)` | Type cast without changing bit representation |
| 91 | `0x3b9578` | **CALL** | `` | `(ram, 0x330e70, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 92 | `0x3b9578` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3b9578` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3b9578` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3b9578` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3b957c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3b9584` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 98 | `0x3b9584` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3b9584` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3b9584` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3b9584` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3b9588` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3b9588` | **INT_ADD** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (const, 0x4, 8)` | Integer addition |
| 104 | `0x3b9588` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 105 | `0x3b9588` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 106 | `0x3b9590` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 107 | `0x3b9590` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3b9590` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3b9590` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3b9590` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3b9594` | **LOAD** | `(unique, 0x1000021e, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 112 | `0x3b9594` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 113 | `0x3b9598` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3b959c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000226, 8)` | Store value to memory address |
| 115 | `0x3b959c` | **CAST** | `(unique, 0x10000226, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 116 | `0x3b95a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 117 | `0x3b95a0` | **CBRANCH** | `` | `(ram, 0x3b95c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3b95a4` | **SUBPIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x3b95a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 120 | `0x3b95a8` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3b95ac` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x3b95b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000022e, 4)` | Store value to memory address |
| 123 | `0x3b95b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3b95b0` | **CAST** | `(unique, 0x1000022e, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 125 | `0x3b95b4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4018, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x3b95b4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 127 | `0x3b95b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x3b95b4` | **CBRANCH** | `` | `(ram, 0x3b95e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3b95c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000232, 4)` | Store value to memory address |
| 130 | `0x3b95c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3b95c0` | **CAST** | `(unique, 0x10000232, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 132 | `0x3b95c4` | **BRANCH** | `` | `(ram, 0x3b95f4, 1)` | Unconditional jump to target address |
| 133 | `0x3b95c4` | **COPY** | `(unique, 0x100001c6, 4)` | `(unique, 0x10000236, 4)` | Direct copy/assignment of a value |
| 134 | `0x3b95c4` | **CAST** | `(unique, 0x10000236, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| 135 | `0x3b95d0` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x3b95d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x20, 8)` | Direct function call |
| 137 | `0x3b95d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3b95d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3b95d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3b95d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3b95e0` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x8, 8)` | Direct function call |
| 142 | `0x3b95e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3b95e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4000, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3b95e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3b95e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3b95e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3b95e8` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x3b95ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 149 | `0x3b95ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3b95f0` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x3b95f0` | **COPY** | `(unique, 0x100001c2, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 152 | `0x3b95f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 153 | `0x3b95f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100001c2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3b95f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3b95f8` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x3b9604` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 157 | `0x3b9604` | **CBRANCH** | `` | `(ram, 0x3b9654, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3b960c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3b9618` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x9, 4), (const, 0...` | Direct function call |
| 160 | `0x3b9618` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3b9618` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3b9618` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3b9618` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3b961c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x3b961c` | **CBRANCH** | `` | `(ram, 0x3b9514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3b9624` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 167 | `0x3b9628` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x3b962c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 169 | `0x3b9630` | **CBRANCH** | `` | `(ram, 0x3b971c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3b9644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b8ff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 171 | `0x3b9644` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3b9644` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3b9644` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3b9644` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3b9648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000024a, 8)` | Store value to memory address |
| 176 | `0x3b9648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3b9648` | **CAST** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 178 | `0x3b964c` | **COPY** | `(unique, 0x100001e2, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Direct copy/assignment of a value |
| 179 | `0x3b9658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3b9664` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xa, 4), (const, 0...` | Direct function call |
| 181 | `0x3b9664` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3b9664` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3b9664` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3b9664` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3b9668` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 186 | `0x3b9668` | **CBRANCH** | `` | `(ram, 0x3b9514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3b9670` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 188 | `0x3b9674` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 189 | `0x3b9678` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 190 | `0x3b967c` | **CBRANCH** | `` | `(ram, 0x3b971c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3b9690` | **CALL** | `(unique, 0x1000023a, 8)` | `(ram, 0x3b949c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 192 | `0x3b9690` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3b9690` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3b9690` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3b9690` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3b9690` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 197 | `0x3b9694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000242, 8)` | Store value to memory address |
| 198 | `0x3b9694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3b9694` | **CAST** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x3b9698` | **INT_EQUAL** | `(unique, 0x10000191, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 201 | `0x3b9698` | **CBRANCH** | `` | `(ram, 0x3b9514, 1), (unique, 0x10000191, 1)` | Conditional branch based on boolean condition |
| 202 | `0x3b9698` | **MULTIEQUAL** | `(unique, 0x10000192, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3b9698` | **MULTIEQUAL** | `(unique, 0x1000019a, 8)` | `(unique, 0x100001da, 8), (unique, 0x100001e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3b9698` | **MULTIEQUAL** | `(unique, 0x100001a2, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3b9698` | **MULTIEQUAL** | `(unique, 0x100001aa, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3b9698` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3b9698` | **COPY** | `(unique, 0x100001da, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Direct copy/assignment of a value |
| 208 | `0x3b969c` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100001ba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x3b969c` | **INT_RIGHT** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000252, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x3b969c` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 211 | `0x3b96a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 212 | `0x3b96a0` | **CBRANCH** | `` | `(ram, 0x3b96f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3b96a0` | **COPY** | `(unique, 0x100001ea, 8)` | `(unique, 0x1000019a, 8)` | Direct copy/assignment of a value |
| 214 | `0x3b96a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3b96b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x9, 4), (const, 0...` | Direct function call |
| 216 | `0x3b96b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000192, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3b96b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100001ea, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3b96b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100001a2, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3b96b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001aa, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3b96b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 221 | `0x3b96b8` | **CBRANCH** | `` | `(ram, 0x3b9514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3b96c0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 223 | `0x3b96c4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 224 | `0x3b96c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 225 | `0x3b96cc` | **CBRANCH** | `` | `(ram, 0x3b971c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 226 | `0x3b96e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b8ff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 227 | `0x3b96e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3b96e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3b96e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3b96e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000026a, 8)` | Store value to memory address |
| 231 | `0x3b96e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3b96e4` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 233 | `0x3b96f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3b9700` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xa, 4), (const, 0...` | Direct function call |
| 235 | `0x3b9700` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000192, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3b9700` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100001ea, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3b9700` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100001a2, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3b9700` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001aa, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3b9704` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 240 | `0x3b9704` | **CBRANCH** | `` | `(ram, 0x3b9514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3b970c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4)` | Integer subtraction |
| 242 | `0x3b9710` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x3b9714` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 244 | `0x3b9718` | **CBRANCH** | `` | `(ram, 0x3b9738, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 245 | `0x3b971c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3b971c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3b971c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3b9724` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 249 | `0x3b9728` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 250 | `0x3b9728` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3b9728` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3b9728` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3b9728` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3b9734` | **BRANCH** | `` | `(ram, 0x3b9510, 1)` | Unconditional jump to target address |
| 255 | `0x3b9748` | **CALL** | `(unique, 0x1000025a, 8)` | `(ram, 0x3b949c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 256 | `0x3b9748` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3b9748` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3b9748` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3b9748` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000025a, 8)` | Type cast without changing bit representation |
| 260 | `0x3b974c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000262, 8)` | Store value to memory address |
| 261 | `0x3b974c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x3b974c` | **CAST** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 263 | `0x3b9750` | **INT_EQUAL** | `(unique, 0x100001ae, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 264 | `0x3b9750` | **CBRANCH** | `` | `(ram, 0x3b9518, 1), (unique, 0x100001ae, 1)` | Conditional branch based on boolean condition |
| 265 | `0x3b9750` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (unique, 0x100001aa, 4) | ? | — | 1489 | 1757 | 268 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1477 | 1477 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 65 | 1478 | 1413 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1478 | 1479 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1479 | 1480 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1480 | 1481 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1481 | 1482 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1482 | 1487 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 290 | 1488 | 1198 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1488 | 1757 | 269 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 453 | 1486 | 1033 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1486 | 1757 | 271 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 343 | 1491 | 1148 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 404 | 1489 | 1085 |
| local_58 | (unique, 0x100001a2, 8) | ? | — | 1441 | 1756 | 315 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1429 | 1429 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1429 | 1446 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1446 | 1452 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1447 | 1447 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1447 | 1452 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 156 | 1430 | 1274 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1430 | 1431 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1431 | 1432 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1432 | 1433 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1433 | 1434 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1427 | 1439 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1435 | 1436 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1436 | 1436 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1439 | 1451 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1440 | 1756 | 316 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1437 | 1451 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1438 | 1756 | 318 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1443 | 1451 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1445 | 1445 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1441 | 1451 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1444 | 1451 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1444 | 1452 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1442 | 1442 | 0 |
| RVar4 | (register, 0x4000, 4) | ? | — | 168 | 177 | 9 |
| RVar3 | (register, 0x4000, 4) | ? | — | 89 | 1795 | 1706 |
| RVar2 | (register, 0x4000, 4) | ? | — | 54 | 55 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 444 | 445 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 281 | 282 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 395 | 396 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 334 | 335 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1501 | 1501 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 168 | 1502 | 1334 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 177 | 1502 | 1325 |
| stream | (register, 0x4000, 8) | ? | — | 54 | 475 | 421 |
| uVar1 | (unique, 0x1000019a, 8) | ? | — | 1755 | 1821 | 66 |
| uVar1 | (unique, 0x100001da, 8) | ? | — | 1755 | 1804 | 49 |
| uVar1 | (unique, 0x100001e2, 8) | ? | — | 1755 | 1805 | 50 |
| RVar7 | (unique, 0x100001c2, 4) | ? | — | 1170 | 1800 | 630 |
| RVar7 | (unique, 0x100001c6, 4) | ? | — | 1170 | 1801 | 631 |
| RVar7 | (register, 0x5000, 4) | ? | — | 260 | 1170 | 910 |
| binaryWorldMallocAddr | (register, 0x4008, 8) | ? | — | 221 | 475 | 254 |
| pRVar6 | (register, 0x40b8, 8) | ? | — | 231 | 1813 | 1582 |
| world | (register, 0x4010, 8) | ? | — | 312 | 475 | 163 |
| flags | (register, 0x4018, 4) | ? | — | 243 | 475 | 232 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 478 | 1759 | 1281 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 1759 | 1819 | 60 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 312 | 1820 | 1508 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 430 | 1760 | 1330 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 1760 | 1823 | 63 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 365 | 1824 | 1459 |
| local_68 | (unique, 0x10000192, 8) | ? | — | 1389 | 1754 | 365 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1719 | 1719 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1394 | 1808 | 414 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1375 | 1394 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1376 | 1400 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1395 | 1395 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1395 | 1400 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1378 | 1796 | 418 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1378 | 1379 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1379 | 1380 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1380 | 1381 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1381 | 1382 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1370 | 1387 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1383 | 1384 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1384 | 1384 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1387 | 1399 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1388 | 1754 | 366 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1385 | 1399 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1386 | 1754 | 368 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1391 | 1399 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1393 | 1393 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1389 | 1399 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1392 | 1399 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1392 | 1400 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1390 | 1390 | 0 |
| local_60 | (unique, 0x100001ea, 8) | ? | — | 1415 | 1806 | 391 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1403 | 1403 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1403 | 1420 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1420 | 1426 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1421 | 1421 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1421 | 1426 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 154 | 1404 | 1250 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1404 | 1405 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1405 | 1406 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1406 | 1407 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1407 | 1408 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1401 | 1413 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1409 | 1410 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1410 | 1410 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1413 | 1425 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1414 | 1805 | 391 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1411 | 1425 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1412 | 1804 | 392 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1417 | 1425 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1419 | 1419 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1415 | 1425 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1418 | 1425 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1418 | 1426 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1416 | 1416 | 0 |
| local_70 | (register, 0x4000, 4) | ? | — | 503 | 1353 | 850 |
| local_70 | (register, 0x4000, 4) | ? | — | 379 | 1369 | 990 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1346 | 1346 | 0 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1346 | 1363 | 17 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1363 | 1369 | 6 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1364 | 1364 | 0 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1364 | 1369 | 5 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1353 | 1353 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| binaryWorldMallocAddr | RwUInt8 * * | 1 |
| world | RpWorld * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar5 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar5 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar5 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar5 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar5 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar5 | RpWorldSector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (unique, 0x100001aa, 4) | 0x3b9698 | INDIRECT@0x3b9700, INDIRECT@0x3b96b4 |
| local_58 | (unique, 0x100001a2, 8) | 0x3b9698 | INDIRECT@0x3b9700, INDIRECT@0x3b96b4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3b9510 | INDIRECT@0x3b9510 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3b971c | INDIRECT@0x3b9728 |
| uVar1 | (unique, 0x1000019a, 8) | 0x3b9698 | CAST@0x3b969c, COPY@0x3b96a0 |
| RVar7 | (register, 0x5000, 4) | 0x3b95f4 | STORE@0x3b95f4 |
| pRVar5 | (register, 0x4000, 8) | 0x3b9698 | INT_EQUAL@0x3b9698 |
| pRVar5 | (register, 0x4000, 8) | 0x3b9750 | INT_EQUAL@0x3b9750 |
| local_68 | (unique, 0x10000192, 8) | 0x3b9698 | INDIRECT@0x3b9700, INDIRECT@0x3b96b4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3b9510 | INDIRECT@0x3b9510 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3b971c | INDIRECT@0x3b9728 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3b9510 | INDIRECT@0x3b9510 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3b971c | INDIRECT@0x3b9728 |
| local_70 | (stack, 0xffffffffffffff94, 4) | 0x3b9510 | INDIRECT@0x3b9510 |

### SSA Def-Use Graph

Nodes: 122 | Edges: 289

## Decompiler AST

Nodes: 569 | Edges: 568

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b949c | — |
| block_1 | BlockNode | B1 | 0x3b9514 | — |
| block_2 | BlockNode | B2 | 0x3b94dc | — |
| block_3 | BlockNode | B3 | 0x3b94f8 | — |
| block_4 | BlockNode | B4 | 0x3b9538 | — |
| block_5 | BlockNode | B5 | 0x3b9518 | — |
| block_6 | BlockNode | B6 | 0x3b9564 | — |
| block_7 | BlockNode | B7 | 0x3b9518 | — |
| block_8 | BlockNode | B8 | 0x3b95a4 | — |
| block_9 | BlockNode | B9 | 0x3b95e8 | — |
| block_10 | BlockNode | B10 | 0x3b95b8 | — |
| block_11 | BlockNode | B11 | 0x3b95f4 | — |
| block_12 | BlockNode | B12 | 0x3b9654 | — |
| block_13 | BlockNode | B13 | 0x3b9514 | — |
| block_14 | BlockNode | B14 | 0x3b966c | — |
| block_15 | BlockNode | B15 | 0x3b9680 | — |
| block_16 | BlockNode | B16 | 0x3b9608 | — |
| block_17 | BlockNode | B17 | 0x3b9514 | — |
| block_18 | BlockNode | B18 | 0x3b9620 | — |
| block_19 | BlockNode | B19 | 0x3b9634 | — |
| block_20 | BlockNode | B20 | 0x3b9698 | — |
| block_21 | BlockNode | B21 | 0x3b9514 | — |
| block_22 | BlockNode | B22 | 0x3b969c | — |
| block_23 | BlockNode | B23 | 0x3b96f0 | — |
| block_24 | BlockNode | B24 | 0x3b9514 | — |
| block_25 | BlockNode | B25 | 0x3b9708 | — |
| block_26 | BlockNode | B26 | 0x3b9738 | — |
| block_27 | BlockNode | B27 | 0x3b96a4 | — |
| block_28 | BlockNode | B28 | 0x3b9514 | — |
| block_29 | BlockNode | B29 | 0x3b96bc | — |
| block_30 | BlockNode | B30 | 0x3b96d0 | — |
| block_31 | BlockNode | B31 | 0x3b9750 | — |
| block_32 | BlockNode | B32 | 0x3b9518 | — |
| block_33 | BlockNode | B33 | 0x3b9514 | — |
| block_34 | BlockNode | B34 | 0x3b971c | — |
| block_35 | BlockNode | B35 | 0x3b9510 | — |
| stmt_0 | StmtNode | assignment | 0x3b949c | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b949c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b949c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b94c8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b94cc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3b94d4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_12 | StmtNode | assignment | 0x3b94d4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b94d4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b94d4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b94d4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b94d4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b94d4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b94d4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b94d8 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3b94d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3b9514, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b94e8 | 15 |
| expr_31 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b94ec | 16 |
| expr_33 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b94f0 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (const, 0x800, 4), (unique, 0x50c00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3b94f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x3b9538, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b9500 | 19 |
| expr_39 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100000c1, 8), (const, 0x20, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b9500 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100001f2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b9500 | 21 |
| expr_43 | ExprNode | (unique, 0x100001f2, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b9500 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3b9504 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b9504 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b9504 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b9504 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x59, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b9504 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x59, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b9504 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x59, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b9508 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b9508 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x3b9508 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b950c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3b9510 | 33 |
| expr_67 | ExprNode | None (ram, 0x31c910, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b9510 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b9510 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x64, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b9510 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x3b9510 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x64, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b9510 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (register, 0x4... | — | — |
| stmt_78 | StmtNode | assignment | 0x3b9510 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x64, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b9510 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x3b9510 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x64, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b9510 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x3b9510 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x64, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b9510 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x3b9518 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b9518 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b9518 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b9518 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b9518 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b9518 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b9518 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b9518 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b9518 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b9518 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b9518 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | return | 0x3b9534 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x3b9534 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | return | 0x3b9534 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | return | 0x3b9534 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | return | 0x3b9534 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | return | 0x3b9534 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | return | 0x3b9534 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | return | 0x3b9534 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | return | 0x3b9534 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x3b9534 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | return | 0x3b9534 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b953c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b9544 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b9544 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b9548 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x3b9548 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b9548 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b954c | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3b9550 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_150 | StmtNode | assignment | 0x3b9550 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b9550 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b9550 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3b9550 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b9550 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3b955c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3b9560 | 81 |
| expr_163 | ExprNode | None (ram, 0x3b9518, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b9564 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_166 | StmtNode | call | 0x3b956c | 83 |
| expr_167 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x18, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b956c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b956c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b956c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b956c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b9570 | 88 |
| expr_177 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b9570 | 89 |
| expr_179 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b9570 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (unique, 0x10000206, 8) | — | — |
| stmt_182 | StmtNode | call | 0x3b9578 | 91 |
| expr_183 | ExprNode | None (ram, 0x330e70, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b9578 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b9578 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b9578 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b9578 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b957c | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x3b9584 | 97 |
| expr_195 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b9584 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b9584 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xd1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b9584 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3b9584 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b9588 | 102 |
| expr_205 | ExprNode | (unique, 0x10000111, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b9588 | 103 |
| expr_207 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000020e, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b9588 | 104 |
| expr_209 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000111, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b9588 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000216, 8) | — | — |
| stmt_212 | StmtNode | call | 0x3b9590 | 106 |
| expr_213 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b9590 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b9590 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b9590 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xdb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b9590 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4) | — | — |
| stmt_222 | StmtNode | load | 0x3b9594 | 111 |
| expr_223 | ExprNode | (unique, 0x1000021e, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3b9594 | 112 |
| expr_225 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b9598 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | store | 0x3b959c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000226, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b959c | 115 |
| expr_231 | ExprNode | (unique, 0x10000226, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b95a0 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x3b95a0 | 117 |
| expr_235 | ExprNode | None (ram, 0x3b95c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b95a4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | store | 0x3b95a8 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b95a8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000129, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b95ac | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff98, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | store | 0x3b95b0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000022e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3b95b0 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3b95b0 | 124 |
| expr_249 | ExprNode | (unique, 0x1000022e, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3b95b4 | 125 |
| expr_251 | ExprNode | (unique, 0x30900, 4) (register, 0x4018, 4), (const, 0x1e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b95b4 | 126 |
| expr_253 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b95b4 | 127 |
| expr_255 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x3b95b4 | 128 |
| expr_257 | ExprNode | None (ram, 0x3b95e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_258 | StmtNode | store | 0x3b95c0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000232, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b95c0 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b95c0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000232, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x3b95c4 | 132 |
| expr_265 | ExprNode | None (ram, 0x3b95f4, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b95c4 | 133 |
| expr_267 | ExprNode | (unique, 0x100001c6, 4) (unique, 0x10000236, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3b95c4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000236, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3b95d0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x3b95d4 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x2... | — | — |
| stmt_274 | StmtNode | assignment | 0x3b95d4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1f7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3b95d4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1f7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3b95d4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1f7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3b95d4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1f7, 4) | — | — |
| stmt_282 | StmtNode | call | 0x3b95e0 | 141 |
| expr_283 | ExprNode | None (ram, 0x31c910, 8), (register, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3b95e0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1fc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3b95e0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x4000, 4), (const, 0x1fc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3b95e0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1fc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3b95e0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1fc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3b95e0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1fc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3b95e8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | store | 0x3b95ec | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3b95ec | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3b95f0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffa8, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3b95f0 | 151 |
| expr_303 | ExprNode | (unique, 0x100001c2, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_304 | StmtNode | store | 0x3b95f4 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3b95f4 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (unique, 0x100001c6, 4), (unique, 0x100001c2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3b95f4 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x1c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3b95f8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3b9604 | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffa0, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x3b9604 | 157 |
| expr_315 | ExprNode | None (ram, 0x3b9654, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3b960c | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_318 | StmtNode | call | 0x3b9618 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x9,... | — | — |
| stmt_320 | StmtNode | assignment | 0x3b9618 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x119, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3b9618 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x119, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3b9618 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x119, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3b9618 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x119, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3b961c | 164 |
| expr_329 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x3b961c | 165 |
| expr_331 | ExprNode | None (ram, 0x3b9514, 1), (unique, 0x31500, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3b9624 | 166 |
| expr_333 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3b9628 | 167 |
| expr_335 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3b962c | 168 |
| expr_337 | ExprNode | (register, 0x105, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x3b9630 | 169 |
| expr_339 | ExprNode | None (ram, 0x3b971c, 1), (register, 0x105, 1) | — | — |
| stmt_340 | StmtNode | call | 0x3b9644 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x3b8ff0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_342 | StmtNode | assignment | 0x3b9644 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x138, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3b9644 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x138, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3b9644 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x138, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3b9644 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x138, 4) | — | — |
| stmt_350 | StmtNode | store | 0x3b9648 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000024a, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3b9648 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3b9648 | 177 |
| expr_355 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3b964c | 178 |
| expr_357 | ExprNode | (unique, 0x100001e2, 8) (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3b9658 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_360 | StmtNode | call | 0x3b9664 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xa,... | — | — |
| stmt_362 | StmtNode | assignment | 0x3b9664 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3b9664 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1bc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3b9664 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1bc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3b9664 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1bc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3b9668 | 185 |
| expr_371 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x3b9668 | 186 |
| expr_373 | ExprNode | None (ram, 0x3b9514, 1), (unique, 0x31500, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3b9670 | 187 |
| expr_375 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3b9674 | 188 |
| expr_377 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3b9678 | 189 |
| expr_379 | ExprNode | (register, 0x105, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x3b967c | 190 |
| expr_381 | ExprNode | None (ram, 0x3b971c, 1), (register, 0x105, 1) | — | — |
| stmt_382 | StmtNode | call | 0x3b9690 | 191 |
| expr_383 | ExprNode | (unique, 0x1000023a, 8) (ram, 0x3b949c, 8), (register, 0x4000, 8), (register,... | — | — |
| stmt_384 | StmtNode | assignment | 0x3b9690 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1db, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3b9690 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x1db, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3b9690 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1db, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3b9690 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1db, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3b9690 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_394 | StmtNode | store | 0x3b9694 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000242, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3b9694 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3b9694 | 199 |
| expr_399 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3b9698 | 200 |
| expr_401 | ExprNode | (unique, 0x10000191, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x3b9698 | 201 |
| expr_403 | ExprNode | None (ram, 0x3b9514, 1), (unique, 0x10000191, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3b9698 | 202 |
| expr_405 | ExprNode | (unique, 0x10000192, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x3b9698 | 203 |
| expr_407 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100001da, 8), (unique, 0x100001e2, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3b9698 | 204 |
| expr_409 | ExprNode | (unique, 0x100001a2, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x3b9698 | 205 |
| expr_411 | ExprNode | (unique, 0x100001aa, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x3b9698 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3b9698 | 207 |
| expr_415 | ExprNode | (unique, 0x100001da, 8) (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3b969c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x100001ba, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3b969c | 209 |
| expr_419 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000252, 8), (const, 0x20, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3b969c | 210 |
| expr_421 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3b96a0 | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffa4, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x3b96a0 | 212 |
| expr_425 | ExprNode | None (ram, 0x3b96f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3b96a0 | 213 |
| expr_427 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3b96a8 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_430 | StmtNode | call | 0x3b96b4 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x9,... | — | — |
| stmt_432 | StmtNode | assignment | 0x3b96b4 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000192, 8), (const, 0x14e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3b96b4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100001ea, 8), (const, 0x14e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3b96b4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x100001a2, 8), (const, 0x14e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3b96b4 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100001aa, 4), (const, 0x14e, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3b96b8 | 220 |
| expr_441 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x3b96b8 | 221 |
| expr_443 | ExprNode | None (ram, 0x3b9514, 1), (unique, 0x31500, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x3b96c0 | 222 |
| expr_445 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3b96c4 | 223 |
| expr_447 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3b96c8 | 224 |
| expr_449 | ExprNode | (register, 0x105, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x3b96cc | 225 |
| expr_451 | ExprNode | None (ram, 0x3b971c, 1), (register, 0x105, 1) | — | — |
| stmt_452 | StmtNode | call | 0x3b96e0 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (ram, 0x3b8ff0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_454 | StmtNode | assignment | 0x3b96e0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x16d, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3b96e0 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x16d, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3b96e0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x16d, 4) | — | — |
| stmt_460 | StmtNode | store | 0x3b96e4 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000026a, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3b96e4 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b949c | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 4) | inferred |
| 1 | 0x3b949c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x3b949c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x3b94c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 4 | 0x3b94cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 5 | 0x3b94d4 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 6 | 0x3b94d4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x36, 4) | inferred |
| 7 | 0x3b94d4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x36, 4) | inferred |
| 8 | 0x3b94d4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x36, 4) | inferred |
| 9 | 0x3b94d4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x36, 4) | inferred |
| 10 | 0x3b94d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x36, 4) | inferred |
| 11 | 0x3b94d4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x36, 4) | inferred |
| 12 | 0x3b94d4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x36, 4) | inferred |
| 13 | 0x3b94d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3b94d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3b9514, 1) |  | (ram, 0x3b9514, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x3b94e8 | (unique, 0x79000, 4) = (stack, 0xffffffffffffffb8, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4) | exact |
| 16 | 0x3b94ec | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 17 | 0x3b94f0 | (register, 0x105, 1) = int_less((const, 0x800, 4), (unique, 0x50c00, 4)) | (register, 0x105, 1) | (const, 0x800, 4), (unique, 0x50c00, 4) | inferred |
| 18 | 0x3b94f4 | if ((register, 0x105, 1)) goto (ram, 0x3b9538, 1) |  | (ram, 0x3b9538, 1), (register, 0x105, 1) | inferred |
| 19 | 0x3b9500 | (unique, 0x100001f6, 8) = int_left((unique, 0x100000c1, 8), (const, 0x20, 4)) | (unique, 0x100001f6, 8) | (unique, 0x100000c1, 8), (const, 0x20, 4) | inferred |
| 20 | 0x3b9500 | (unique, 0x100000c1, 8) = int_zext((unique, 0x100001f2, 4)) | (unique, 0x100000c1, 8) | (unique, 0x100001f2, 4) | inferred |
| 21 | 0x3b9500 | (unique, 0x100001f2, 4) = cast((stack, 0xffffffffffffff9c, 4)) | (unique, 0x100001f2, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 22 | 0x3b9500 | (stack, 0xffffffffffffff98, 8) = cast((unique, 0x100001f6, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100001f6, 8) | inferred |
| 23 | 0x3b9504 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 24 | 0x3b9504 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x59, 4) | inferred |
| 25 | 0x3b9504 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x59, 4) | inferred |
| 26 | 0x3b9504 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x59, 4) | inferred |
| 27 | 0x3b9504 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x59, 4) | inferred |
| 28 | 0x3b9504 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x59, 4) | inferred |
| 29 | 0x3b9508 | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3b9508 | (stack, 0xffffffffffffff98, 8) = piece((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 31 | 0x3b9508 | (stack, 0xffffffffffffff9c, 4) = copy((register, 0x4000, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4) | inferred |
| 32 | 0x3b950c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 33 | 0x3b9510 | (ram, 0x31c910, 8)((register, 0x4000, 8)) |  | (ram, 0x31c910, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x3b9510 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 35 | 0x3b9510 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x64, 4) | inferred |
| 36 | 0x3b9510 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 37 | 0x3b9510 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x64, 4) | inferred |
| 38 | 0x3b9510 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (register, 0x4000, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (register, 0x4000, 4) | inferred |
| 39 | 0x3b9510 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x64, 4) | inferred |
| 40 | 0x3b9510 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 41 | 0x3b9510 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x64, 4) | inferred |
| 42 | 0x3b9510 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 43 | 0x3b9510 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x64, 4) | inferred |
| 44 | 0x3b9510 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 45 | 0x3b9518 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x3b9518 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x3b9518 | (register, 0x4000, 8) = copy((register, 0x40b8, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8) | inferred |
| 48 | 0x3b9518 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x3b9518 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x3b9518 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x3b9518 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x3b9518 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x3b9518 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x3b9518 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x3b9518 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3b9534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x3b9534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x3b9534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x3b9534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x3b9534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x3b9534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x3b9534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x3b9534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x3b9534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x3b9534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x3b9534 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x3b953c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 68 | 0x3b9544 | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x3b9544 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x3b9548 | (stack, 0xffffffffffffff98, 8) = piece((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 71 | 0x3b9548 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x3b9548 | (stack, 0xffffffffffffff9c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x3b954c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 74 | 0x3b9550 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffbc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 75 | 0x3b9550 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | inferred |
| 76 | 0x3b9550 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa8, 4) | inferred |
| 77 | 0x3b9550 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | inferred |
| 78 | 0x3b9550 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | inferred |
| 79 | 0x3b9550 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa8, 4) | inferred |
| 80 | 0x3b955c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0xffffffffffffffbc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 81 | 0x3b9560 | if ((register, 0x108, 1)) goto (ram, 0x3b9518, 1) |  | (ram, 0x3b9518, 1), (register, 0x108, 1) | inferred |
| 82 | 0x3b9564 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 83 | 0x3b956c | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x18, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x18, 4) | inferred |
| 84 | 0x3b956c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc3, 4) | inferred |
| 85 | 0x3b956c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc3, 4) | inferred |
| 86 | 0x3b956c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc3, 4) | inferred |
| 87 | 0x3b956c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4) | inferred |
| 88 | 0x3b9570 | (unique, 0x10000206, 8) = int_or((unique, 0x100001fe, 8), (const, 0x4, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x4, 8) | inferred |
| 89 | 0x3b9570 | (unique, 0x100001fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fe, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x3b9570 | (register, 0x4000, 8) = cast((unique, 0x10000206, 8)) | (register, 0x4000, 8) | (unique, 0x10000206, 8) | inferred |
| 91 | 0x3b9578 | (ram, 0x330e70, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 92 | 0x3b9578 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc7, 4) | inferred |
| 93 | 0x3b9578 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc7, 4) | inferred |
| 94 | 0x3b9578 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc7, 4) | inferred |
| 95 | 0x3b9578 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4) | inferred |
| 96 | 0x3b957c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 97 | 0x3b9584 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 98 | 0x3b9584 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd1, 4) | inferred |
| 99 | 0x3b9584 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xd1, 4) | inferred |
| 100 | 0x3b9584 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd1, 4) | inferred |
| 101 | 0x3b9584 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4) | inferred |
| 102 | 0x3b9588 | (unique, 0x10000111, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x10000111, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 103 | 0x3b9588 | (unique, 0x10000216, 8) = (unique, 0x1000020e, 8) + (const, 0x4, 8) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (const, 0x4, 8) | exact |
| 104 | 0x3b9588 | (unique, 0x1000020e, 8) = cast((unique, 0x10000111, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000111, 8) | inferred |
| 105 | 0x3b9588 | (unique, 0x23700, 8) = cast((unique, 0x10000216, 8)) | (unique, 0x23700, 8) | (unique, 0x10000216, 8) | inferred |
| 106 | 0x3b9590 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 107 | 0x3b9590 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | inferred |
| 108 | 0x3b9590 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xdb, 4) | inferred |
| 109 | 0x3b9590 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xdb, 4) | inferred |
| 110 | 0x3b9590 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdb, 4) | inferred |
| 111 | 0x3b9594 | (unique, 0x1000021e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000021e, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 112 | 0x3b9594 | (register, 0x40b8, 8) = cast((unique, 0x1000021e, 8)) | (register, 0x40b8, 8) | (unique, 0x1000021e, 8) | inferred |
| 113 | 0x3b9598 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 114 | 0x3b959c | *((register, 0x4008, 8)) = (unique, 0x10000226, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000226, 8) | exact |
| 115 | 0x3b959c | (unique, 0x10000226, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000226, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x3b95a0 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x3b95a0 | if ((unique, 0x31600, 1)) goto (ram, 0x3b95c8, 1) |  | (ram, 0x3b95c8, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x3b95a4 | (stack, 0xffffffffffffff98, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 119 | 0x3b95a8 | *((unique, 0x10000129, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (stack, 0xfffffffffffff... | exact |
| 120 | 0x3b95a8 | (unique, 0x10000129, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 121 | 0x3b95ac | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x4, 8) | inferred |
| 122 | 0x3b95b0 | *((unique, 0xc000, 8)) = (unique, 0x1000022e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000022e, 4) | exact |
| 123 | 0x3b95b0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 124 | 0x3b95b0 | (unique, 0x1000022e, 4) = cast((stack, 0xffffffffffffff9c, 4)) | (unique, 0x1000022e, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 125 | 0x3b95b4 | (unique, 0x30900, 4) = int_right((register, 0x4018, 4), (const, 0x1e, 4)) | (unique, 0x30900, 4) | (register, 0x4018, 4), (const, 0x1e, 4) | inferred |
| 126 | 0x3b95b4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 127 | 0x3b95b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 128 | 0x3b95b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b95e8, 1) |  | (ram, 0x3b95e8, 1), (unique, 0x30c00, 1) | inferred |
| 129 | 0x3b95c0 | *((unique, 0xc000, 8)) = (unique, 0x10000232, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000232, 4) | exact |
| 130 | 0x3b95c0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 131 | 0x3b95c0 | (unique, 0x10000232, 4) = cast((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000232, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 132 | 0x3b95c4 | branch((ram, 0x3b95f4, 1)) |  | (ram, 0x3b95f4, 1) | inferred |
| 133 | 0x3b95c4 | (unique, 0x100001c6, 4) = copy((unique, 0x10000236, 4)) | (unique, 0x100001c6, 4) | (unique, 0x10000236, 4) | inferred |
| 134 | 0x3b95c4 | (unique, 0x10000236, 4) = cast((stack, 0xffffffffffffff9c, 4)) | (unique, 0x10000236, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 135 | 0x3b95d0 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x3b95d4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x20, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x20, 8) | inferred |
| 137 | 0x3b95d4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1f7, 4) | inferred |
| 138 | 0x3b95d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f7, 4) | inferred |
| 139 | 0x3b95d4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1f7, 4) | inferred |
| 140 | 0x3b95d4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1f7, 4) | inferred |
| 141 | 0x3b95e0 | (ram, 0x31c910, 8)((register, 0x8, 8)) |  | (ram, 0x31c910, 8), (register, 0x8, 8) | inferred |
| 142 | 0x3b95e0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1fc, 4) | inferred |
| 143 | 0x3b95e0 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x4000, 4), (const, 0x1fc, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x4000, 4), (const, 0x1fc, 4) | inferred |
| 144 | 0x3b95e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1fc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1fc, 4) | inferred |
| 145 | 0x3b95e0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1fc, 4) | inferred |
| 146 | 0x3b95e0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1fc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1fc, 4) | inferred |
| 147 | 0x3b95e8 | (stack, 0xffffffffffffffa8, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x0, 8) | inferred |
| 148 | 0x3b95ec | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 149 | 0x3b95ec | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 150 | 0x3b95f0 | (stack, 0xffffffffffffffac, 4) = subpiece((stack, 0xffffffffffffffa8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffa8, 8), (const, 0x4, 8) | inferred |
| 151 | 0x3b95f0 | (unique, 0x100001c2, 4) = copy((stack, 0xffffffffffffffac, 4)) | (unique, 0x100001c2, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 152 | 0x3b95f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 153 | 0x3b95f4 | (register, 0x5000, 4) = phi((unique, 0x100001c6, 4), (unique, 0x100001c2, 4)) | (register, 0x5000, 4) | (unique, 0x100001c6, 4), (unique, 0x100001c2, 4) | inferred |
| 154 | 0x3b95f4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1c, 8) | inferred |
| 155 | 0x3b95f8 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 156 | 0x3b9604 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffa0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa0, 4), (const, 0x0, 4) | inferred |
| 157 | 0x3b9604 | if ((unique, 0x31500, 1)) goto (ram, 0x3b9654, 1) |  | (ram, 0x3b9654, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x3b960c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 159 | 0x3b9618 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x9, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x9, 4), (const,... | inferred |
| 160 | 0x3b9618 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x119, 4) | inferred |
| 161 | 0x3b9618 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x119, 4) | inferred |
| 162 | 0x3b9618 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x119, 4) | inferred |
| 163 | 0x3b9618 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x119, 4) | inferred |
| 164 | 0x3b961c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 165 | 0x3b961c | if ((unique, 0x31500, 1)) goto (ram, 0x3b9514, 1) |  | (ram, 0x3b9514, 1), (unique, 0x31500, 1) | inferred |
| 166 | 0x3b9624 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffb8, 4) - (const, 0x34000, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4) | exact |
| 167 | 0x3b9628 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 168 | 0x3b962c | (register, 0x105, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (register, 0x105, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 169 | 0x3b9630 | if ((register, 0x105, 1)) goto (ram, 0x3b971c, 1) |  | (ram, 0x3b971c, 1), (register, 0x105, 1) | inferred |
| 170 | 0x3b9644 | (register, 0x4000, 8) = (ram, 0x3b8ff0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x3b8ff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 171 | 0x3b9644 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x138, 4) | inferred |
| 172 | 0x3b9644 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x138, 4) | inferred |
| 173 | 0x3b9644 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x138, 4) | inferred |
| 174 | 0x3b9644 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x138, 4) | inferred |
| 175 | 0x3b9648 | *((unique, 0xc200, 8)) = (unique, 0x1000024a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000024a, 8) | exact |
| 176 | 0x3b9648 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 177 | 0x3b9648 | (unique, 0x1000024a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8) | inferred |
| 178 | 0x3b964c | (unique, 0x100001e2, 8) = copy((stack, 0xffffffffffffffa0, 8)) | (unique, 0x100001e2, 8) | (stack, 0xffffffffffffffa0, 8) | inferred |
| 179 | 0x3b9658 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 180 | 0x3b9664 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0xa, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xa, 4), (const,... | inferred |
| 181 | 0x3b9664 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4) | inferred |
| 182 | 0x3b9664 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1bc, 4) | inferred |
| 183 | 0x3b9664 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1bc, 4) | inferred |
| 184 | 0x3b9664 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1bc, 4) | inferred |
| 185 | 0x3b9668 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 186 | 0x3b9668 | if ((unique, 0x31500, 1)) goto (ram, 0x3b9514, 1) |  | (ram, 0x3b9514, 1), (unique, 0x31500, 1) | inferred |
| 187 | 0x3b9670 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffb8, 4) - (const, 0x34000, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4) | exact |
| 188 | 0x3b9674 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 189 | 0x3b9678 | (register, 0x105, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (register, 0x105, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 190 | 0x3b967c | if ((register, 0x105, 1)) goto (ram, 0x3b971c, 1) |  | (ram, 0x3b971c, 1), (register, 0x105, 1) | inferred |
| 191 | 0x3b9690 | (unique, 0x1000023a, 8) = (ram, 0x3b949c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (unique, 0x1000023a, 8) | (ram, 0x3b949c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 192 | 0x3b9690 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1db, 4) | inferred |
| 193 | 0x3b9690 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1db, 4) | inferred |
| 194 | 0x3b9690 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1db, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1db, 4) | inferred |
| 195 | 0x3b9690 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1db, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1db, 4) | inferred |
| 196 | 0x3b9690 | (register, 0x4000, 8) = cast((unique, 0x1000023a, 8)) | (register, 0x4000, 8) | (unique, 0x1000023a, 8) | inferred |
| 197 | 0x3b9694 | *((unique, 0xc200, 8)) = (unique, 0x10000242, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000242, 8) | exact |
| 198 | 0x3b9694 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 199 | 0x3b9694 | (unique, 0x10000242, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x3b9698 | (unique, 0x10000191, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x3b9698 | if ((unique, 0x10000191, 1)) goto (ram, 0x3b9514, 1) |  | (ram, 0x3b9514, 1), (unique, 0x10000191, 1) | inferred |
| 202 | 0x3b9698 | (unique, 0x10000192, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x10000192, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 203 | 0x3b9698 | (unique, 0x1000019a, 8) = phi((unique, 0x100001da, 8), (unique, 0x100001e2, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100001da, 8), (unique, 0x100001e2, 8) | inferred |
| 204 | 0x3b9698 | (unique, 0x100001a2, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x100001a2, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 205 | 0x3b9698 | (unique, 0x100001aa, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x100001aa, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 206 | 0x3b9698 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x3b9698 | (unique, 0x100001da, 8) = copy((stack, 0xffffffffffffffa0, 8)) | (unique, 0x100001da, 8) | (stack, 0xffffffffffffffa0, 8) | inferred |
| 208 | 0x3b969c | (stack, 0xffffffffffffffa4, 4) = subpiece((unique, 0x100001ba, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100001ba, 8), (const, 0x0, 4) | inferred |
| 209 | 0x3b969c | (unique, 0x100001ba, 8) = int_right((unique, 0x10000252, 8), (const, 0x20, 4)) | (unique, 0x100001ba, 8) | (unique, 0x10000252, 8), (const, 0x20, 4) | inferred |
| 210 | 0x3b969c | (unique, 0x10000252, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000019a, 8) | inferred |
| 211 | 0x3b96a0 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffa4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa4, 4), (const, 0x0, 4) | inferred |
| 212 | 0x3b96a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3b96f0, 1) |  | (ram, 0x3b96f0, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x3b96a0 | (unique, 0x100001ea, 8) = copy((unique, 0x1000019a, 8)) | (unique, 0x100001ea, 8) | (unique, 0x1000019a, 8) | inferred |
| 214 | 0x3b96a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 215 | 0x3b96b4 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x9, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x9, 4), (const,... | inferred |
| 216 | 0x3b96b4 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000192, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000192, 8), (const, 0x14e, 4) | inferred |
| 217 | 0x3b96b4 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100001ea, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100001ea, 8), (const, 0x14e, 4) | inferred |
| 218 | 0x3b96b4 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x100001a2, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100001a2, 8), (const, 0x14e, 4) | inferred |
| 219 | 0x3b96b4 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100001aa, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100001aa, 4), (const, 0x14e, 4) | inferred |
| 220 | 0x3b96b8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 221 | 0x3b96b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3b9514, 1) |  | (ram, 0x3b9514, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x3b96c0 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffb8, 4) - (const, 0x34000, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4) | exact |
| 223 | 0x3b96c4 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 224 | 0x3b96c8 | (register, 0x105, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (register, 0x105, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 225 | 0x3b96cc | if ((register, 0x105, 1)) goto (ram, 0x3b971c, 1) |  | (ram, 0x3b971c, 1), (register, 0x105, 1) | inferred |
| 226 | 0x3b96e0 | (register, 0x4000, 8) = (ram, 0x3b8ff0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x3b8ff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 227 | 0x3b96e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16d, 4) | inferred |
| 228 | 0x3b96e0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x16d, 4) | inferred |
| 229 | 0x3b96e0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x16d, 4) | inferred |
| 230 | 0x3b96e4 | *((unique, 0xc200, 8)) = (unique, 0x1000026a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000026a, 8) | exact |
| 231 | 0x3b96e4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 232 | 0x3b96e4 | (unique, 0x1000026a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8) | inferred |
| 233 | 0x3b96f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 234 | 0x3b9700 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0xa, 4), (const, 0x0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0xa, 4), (const,... | inferred |
| 235 | 0x3b9700 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000192, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000192, 8), (const, 0x18b, 4) | inferred |
| 236 | 0x3b9700 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100001ea, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100001ea, 8), (const, 0x18b, 4) | inferred |
| 237 | 0x3b9700 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x100001a2, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100001a2, 8), (const, 0x18b, 4) | inferred |
| 238 | 0x3b9700 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100001aa, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100001aa, 4), (const, 0x18b, 4) | inferred |
| 239 | 0x3b9704 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 240 | 0x3b9704 | if ((unique, 0x31500, 1)) goto (ram, 0x3b9514, 1) |  | (ram, 0x3b9514, 1), (unique, 0x31500, 1) | inferred |
| 241 | 0x3b970c | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffb8, 4) - (const, 0x34000, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4) | exact |
| 242 | 0x3b9710 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 243 | 0x3b9714 | (register, 0x105, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (register, 0x105, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 244 | 0x3b9718 | if ((register, 0x105, 1)) goto (ram, 0x3b9738, 1) |  | (ram, 0x3b9738, 1), (register, 0x105, 1) | inferred |
| 245 | 0x3b971c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 246 | 0x3b971c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 247 | 0x3b971c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 248 | 0x3b9724 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 249 | 0x3b9728 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 250 | 0x3b9728 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x17b, 4) | inferred |
| 251 | 0x3b9728 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17b, 4) | inferred |
| 252 | 0x3b9728 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x17b, 4) | inferred |
| 253 | 0x3b9728 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x17b, 4) | inferred |
| 254 | 0x3b9734 | branch((ram, 0x3b9510, 1)) |  | (ram, 0x3b9510, 1) | inferred |
| 255 | 0x3b9748 | (unique, 0x1000025a, 8) = (ram, 0x3b949c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (unique, 0x1000025a, 8) | (ram, 0x3b949c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 256 | 0x3b9748 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ab, 4) | inferred |
| 257 | 0x3b9748 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1ab, 4) | inferred |
| 258 | 0x3b9748 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1ab, 4) | inferred |
| 259 | 0x3b9748 | (register, 0x4000, 8) = cast((unique, 0x1000025a, 8)) | (register, 0x4000, 8) | (unique, 0x1000025a, 8) | inferred |
| 260 | 0x3b974c | *((unique, 0xc200, 8)) = (unique, 0x10000262, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000262, 8) | exact |
| 261 | 0x3b974c | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 262 | 0x3b974c | (unique, 0x10000262, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8) | inferred |
| 263 | 0x3b9750 | (unique, 0x100001ae, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x3b9750 | if ((unique, 0x100001ae, 1)) goto (ram, 0x3b9518, 1) |  | (ram, 0x3b9518, 1), (unique, 0x100001ae, 1) | inferred |
| 265 | 0x3b9750 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x3b949c\n0x3b94d8"]
    BB1["Block 1\n0x3b9514\n0x3b9534"]
    BB2["Block 2\n0x3b94dc\n0x3b94f4"]
    BB3["Block 3\n0x3b94f8\n0x3b950c"]
    BB4["Block 4\n0x3b9538\n0x3b9560"]
    BB5["Block 5\n0x3b9518\n0x3b9534"]
    BB6["Block 6\n0x3b9564\n0x3b95a0"]
    BB7["Block 7\n0x3b9518\n0x3b95e4"]
    BB8["Block 8\n0x3b95a4\n0x3b95b4"]
    BB9["Block 9\n0x3b95e8\n0x3b95f0"]
    BB10["Block 10\n0x3b95b8\n0x3b95c4"]
    BB11["Block 11\n0x3b95f4\n0x3b9604"]
    BB12["Block 12\n0x3b9654\n0x3b9668"]
    BB13["Block 13\n0x3b9514\n0x3b9534"]
    BB14["Block 14\n0x3b966c\n0x3b967c"]
    BB15["Block 15\n0x3b9680\n0x3b9698"]
    BB16["Block 16\n0x3b9608\n0x3b961c"]
    BB17["Block 17\n0x3b9514\n0x3b9534"]
    BB18["Block 18\n0x3b9620\n0x3b9630"]
    BB19["Block 19\n0x3b9634\n0x3b964c"]
    BB20["Block 20\n0x3b9698\n0x3b9698"]
    BB21["Block 21\n0x3b9514\n0x3b9534"]
    BB22["Block 22\n0x3b969c\n0x3b96a0"]
    BB23["Block 23\n0x3b96f0\n0x3b9704"]
    BB24["Block 24\n0x3b9514\n0x3b9534"]
    BB25["Block 25\n0x3b9708\n0x3b9718"]
    BB26["Block 26\n0x3b9738\n0x3b9750"]
    BB27["Block 27\n0x3b96a4\n0x3b96b8"]
    BB28["Block 28\n0x3b9514\n0x3b9534"]
    BB29["Block 29\n0x3b96bc\n0x3b96cc"]
    BB30["Block 30\n0x3b96d0\n0x3b96e8"]
    BB31["Block 31\n0x3b9750\n0x3b9750"]
    BB32["Block 32\n0x3b9518\n0x3b9534"]
    BB33["Block 33\n0x3b9514\n0x3b9534"]
    BB34["Block 34\n0x3b971c\n0x3b9734"]
    BB35["Block 35\n0x3b9510\n0x3b9534"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB33
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB35
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB32
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB32
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB33
    BB14 -->|"branch false"| BB34
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB33
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB33
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB33
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b949c | 0x3b94d8 | 0 | 2 |
| 1 | 0x3b9514 | 0x3b9534 | 1 | 0 |
| 2 | 0x3b94dc | 0x3b94f4 | 1 | 2 |
| 3 | 0x3b94f8 | 0x3b950c | 1 | 1 |
| 4 | 0x3b9538 | 0x3b9560 | 1 | 2 |
| 5 | 0x3b9518 | 0x3b9534 | 1 | 0 |
| 6 | 0x3b9564 | 0x3b95a0 | 1 | 2 |
| 7 | 0x3b9518 | 0x3b95e4 | 1 | 0 |
| 8 | 0x3b95a4 | 0x3b95b4 | 1 | 2 |
| 9 | 0x3b95e8 | 0x3b95f0 | 1 | 1 |
| 10 | 0x3b95b8 | 0x3b95c4 | 1 | 1 |
| 11 | 0x3b95f4 | 0x3b9604 | 2 | 2 |
| 12 | 0x3b9654 | 0x3b9668 | 1 | 2 |
| 13 | 0x3b9514 | 0x3b9534 | 1 | 0 |
| 14 | 0x3b966c | 0x3b967c | 1 | 2 |
| 15 | 0x3b9680 | 0x3b9698 | 1 | 1 |
| 16 | 0x3b9608 | 0x3b961c | 1 | 2 |
| 17 | 0x3b9514 | 0x3b9534 | 1 | 0 |
| 18 | 0x3b9620 | 0x3b9630 | 1 | 2 |
| 19 | 0x3b9634 | 0x3b964c | 1 | 1 |
| 20 | 0x3b9698 | 0x3b9698 | 2 | 2 |
| 21 | 0x3b9514 | 0x3b9534 | 1 | 0 |
| 22 | 0x3b969c | 0x3b96a0 | 1 | 2 |
| 23 | 0x3b96f0 | 0x3b9704 | 1 | 2 |
| 24 | 0x3b9514 | 0x3b9534 | 1 | 0 |
| 25 | 0x3b9708 | 0x3b9718 | 1 | 2 |
| 26 | 0x3b9738 | 0x3b9750 | 1 | 1 |
| 27 | 0x3b96a4 | 0x3b96b8 | 1 | 2 |
| 28 | 0x3b9514 | 0x3b9534 | 1 | 0 |
| 29 | 0x3b96bc | 0x3b96cc | 1 | 2 |
| 30 | 0x3b96d0 | 0x3b96e8 | 1 | 1 |
| 31 | 0x3b9750 | 0x3b9750 | 2 | 2 |
| 32 | 0x3b9518 | 0x3b9534 | 1 | 0 |
| 33 | 0x3b9514 | 0x3b9534 | 1 | 0 |
| 34 | 0x3b971c | 0x3b9734 | 4 | 1 |
| 35 | 0x3b9510 | 0x3b9534 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x3b949c\n0x3b94db"]
    BB1["Block 1\n0x3b94dc\n0x3b94f7"]
    BB2["Block 2\n0x3b94f8\n0x3b950f"]
    BB3["Block 3\n0x3b9510\n0x3b9513"]
    BB4["Block 4\n0x3b9514\n0x3b9517"]
    BB5["Block 5\n0x3b9518\n0x3b9537"]
    BB6["Block 6\n0x3b9538\n0x3b9563"]
    BB7["Block 7\n0x3b9564\n0x3b95a3"]
    BB8["Block 8\n0x3b95a4\n0x3b95b7"]
    BB9["Block 9\n0x3b95b8\n0x3b95c7"]
    BB10["Block 10\n0x3b95c8\n0x3b95e7"]
    BB11["Block 11\n0x3b95e8\n0x3b95f3"]
    BB12["Block 12\n0x3b95f4\n0x3b9607"]
    BB13["Block 13\n0x3b9608\n0x3b961f"]
    BB14["Block 14\n0x3b9620\n0x3b9633"]
    BB15["Block 15\n0x3b9634\n0x3b964f"]
    BB16["Block 16\n0x3b9650\n0x3b9653"]
    BB17["Block 17\n0x3b9654\n0x3b966b"]
    BB18["Block 18\n0x3b966c\n0x3b967f"]
    BB19["Block 19\n0x3b9680\n0x3b969b"]
    BB20["Block 20\n0x3b969c\n0x3b96a3"]
    BB21["Block 21\n0x3b96a4\n0x3b96bb"]
    BB22["Block 22\n0x3b96bc\n0x3b96cf"]
    BB23["Block 23\n0x3b96d0\n0x3b96eb"]
    BB24["Block 24\n0x3b96ec\n0x3b96ef"]
    BB25["Block 25\n0x3b96f0\n0x3b9707"]
    BB26["Block 26\n0x3b9708\n0x3b971b"]
    BB27["Block 27\n0x3b971c\n0x3b9737"]
    BB28["Block 28\n0x3b9738\n0x3b9753"]
    BB29["Block 29\n0x3b9754\n0x3b9757"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB4
    BB17 -->|"CONDITIONAL JUMP"| BB4
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL CALL"| BB0
    BB19 -->|"CONDITIONAL JUMP"| BB4
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB4
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB5
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB4
    BB25 -->|"CONDITIONAL JUMP"| BB4
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB3
    BB28 -->|"UNCONDITIONAL CALL"| BB0
    BB28 -->|"CONDITIONAL JUMP"| BB5
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b949c | 0x3b94db | 16 |
| 1 | 0x3b94dc | 0x3b94f7 | 7 |
| 2 | 0x3b94f8 | 0x3b950f | 6 |
| 3 | 0x3b9510 | 0x3b9513 | 1 |
| 4 | 0x3b9514 | 0x3b9517 | 1 |
| 5 | 0x3b9518 | 0x3b9537 | 8 |
| 6 | 0x3b9538 | 0x3b9563 | 11 |
| 7 | 0x3b9564 | 0x3b95a3 | 16 |
| 8 | 0x3b95a4 | 0x3b95b7 | 5 |
| 9 | 0x3b95b8 | 0x3b95c7 | 4 |
| 10 | 0x3b95c8 | 0x3b95e7 | 8 |
| 11 | 0x3b95e8 | 0x3b95f3 | 3 |
| 12 | 0x3b95f4 | 0x3b9607 | 5 |
| 13 | 0x3b9608 | 0x3b961f | 6 |
| 14 | 0x3b9620 | 0x3b9633 | 5 |
| 15 | 0x3b9634 | 0x3b964f | 7 |
| 16 | 0x3b9650 | 0x3b9653 | 1 |
| 17 | 0x3b9654 | 0x3b966b | 6 |
| 18 | 0x3b966c | 0x3b967f | 5 |
| 19 | 0x3b9680 | 0x3b969b | 7 |
| 20 | 0x3b969c | 0x3b96a3 | 2 |
| 21 | 0x3b96a4 | 0x3b96bb | 6 |
| 22 | 0x3b96bc | 0x3b96cf | 5 |
| 23 | 0x3b96d0 | 0x3b96eb | 7 |
| 24 | 0x3b96ec | 0x3b96ef | 1 |
| 25 | 0x3b96f0 | 0x3b9707 | 6 |
| 26 | 0x3b9708 | 0x3b971b | 5 |
| 27 | 0x3b971c | 0x3b9737 | 7 |
| 28 | 0x3b9738 | 0x3b9753 | 7 |
| 29 | 0x3b9754 | 0x3b9757 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 14 |
| 14 | 15 |
| 11 | 16 |
| 16 | 18 |
| 18 | 19 |
| 11 | 20 |
| 20 | 22 |
| 22 | 23 |
| 23 | 25 |
| 25 | 26 |
| 22 | 27 |
| 27 | 29 |
| 29 | 30 |
| 22 | 31 |
| 4 | 32 |
| 0 | 33 |
| 11 | 34 |
| 2 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | binaryWorldMallocAddr | RwUInt8 * * |
| parameter | world | RpWorld * |
| parameter | flags | typedef RwUInt32 dword |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3b8ff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    PlaneSectorStreamRead["PlaneSectorStreamRead"]
    PlaneSectorStreamRead_caller["PlaneSectorStreamRead"]
    PlaneSectorStreamRead_caller --> PlaneSectorStreamRead
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> PlaneSectorStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    PlaneSectorStreamRead -->|"call"| RwStreamFindChunk_callee
    _rwerror_callee["_rwerror"]
    PlaneSectorStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    PlaneSectorStreamRead -->|"call"| RwErrorSet_callee
    RwStreamRead_callee["RwStreamRead"]
    PlaneSectorStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    PlaneSectorStreamRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    PlaneSectorStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    PlaneSectorStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    PlaneSectorStreamRead -->|"call"| RwMemFloat32ToReal_callee
    _rwerror_callee["_rwerror"]
    PlaneSectorStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    PlaneSectorStreamRead -->|"call"| RwErrorSet_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    PlaneSectorStreamRead -->|"call"| RwStreamFindChunk_callee
    WorldSectorStreamRead_callee["WorldSectorStreamRead"]
    PlaneSectorStreamRead -->|"call"| WorldSectorStreamRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    PlaneSectorStreamRead -->|"call"| RwStreamFindChunk_callee
    PlaneSectorStreamRead_callee["PlaneSectorStreamRead"]
    PlaneSectorStreamRead -->|"call"| PlaneSectorStreamRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    PlaneSectorStreamRead -->|"call"| RwStreamFindChunk_callee
    WorldSectorStreamRead_callee["WorldSectorStreamRead"]
    PlaneSectorStreamRead -->|"call"| WorldSectorStreamRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    PlaneSectorStreamRead -->|"call"| RwStreamFindChunk_callee
    _rwerror_callee["_rwerror"]
    PlaneSectorStreamRead -->|"call"| _rwerror_callee
    PlaneSectorStreamRead_callee["PlaneSectorStreamRead"]
    PlaneSectorStreamRead -->|"call"| PlaneSectorStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaneSectorStreamRead` | `—` | `0x3b949c` |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b94d4` | No | Yes | RwStreamFindChunk |
| `_rwerror` | `—` | `0x32c620` | `0x3b9504` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3b9510` | No | Yes | RwErrorSet |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3b9550` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3b956c` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b9578` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b9584` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3b9590` | No | Yes | RwMemFloat32ToReal |
| `_rwerror` | `—` | `0x32c620` | `0x3b95d4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3b95e0` | No | Yes | RwErrorSet |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b9618` | No | Yes | RwStreamFindChunk |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` | `0x3b9644` | No | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b9664` | No | Yes | RwStreamFindChunk |
| `PlaneSectorStreamRead` | `—` | `0x3b949c` | `0x3b9690` | No | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b96b4` | No | Yes | RwStreamFindChunk |
| `WorldSectorStreamRead` | `—` | `0x3b8ff0` | `0x3b96e0` | No | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3b9700` | No | Yes | RwStreamFindChunk |
| `_rwerror` | `—` | `0x32c620` | `0x3b9728` | No | Yes | _rwerror |
| `PlaneSectorStreamRead` | `—` | `0x3b949c` | `0x3b9748` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ac98` | — | — | INDIRECTION | No | Yes |
| `0x897d98` | — | — | DATA | No | Yes |
| `0x3b8ed8` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9690` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b9748` | PlaneSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
