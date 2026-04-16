# Function: `_rwFrameListStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36bac4` |
| **Signature** | `rwFrameList * _rwFrameListStreamWrite(rwFrameList * frameList, RwStream * stream)` |
| **Return Type** | `rwFrameList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x36bac4` .. `0x36bd1b` |

## Function Metadata

**Comment:**

babinfrm.cpp:347
DWARF DIE: ccd0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36bac4
 * Signature: rwFrameList * _rwFrameListStreamWrite(rwFrameList * frameList, RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: RwMemRealToFloat32 @ 0x31dfe0 | (global)
 * CALLEE: _rwPluginRegistryWriteDataChunks @ 0x32dfa0 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwFrame * | RwFrame
 * TYPE: long | long
 * TYPE: RwInt32[2] | RwInt32[2
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int | int
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: ulong | ulong
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: rwFrameList * | rwFrameList
 */

/* WARNING: Type propagation algorithm not settling */
/* babinfrm.cpp:347
   DWARF DIE: ccd0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

rwFrameList * _rwFrameListStreamWrite(rwFrameList *frameList,RwStream *stream)

{
  RwInt32 RVar1;
  RwStream *pRVar2;
  RwPluginRegistry *pRVar3;
  ulong uVar4;
  long lVar5;
  RwFrame *pRVar6;
  int size;
  long lVar7;
  RwFrame *pRVar8;
  ulonglong local_88;
  RwReal local_80;
  ulonglong local_7c;
  RwReal local_74;
  ulonglong local_70;
  RwReal local_68;
  ulonglong local_64;
  RwReal local_5c;
  uint local_58;
  RwUInt32 local_54;
  RwInt32 local_48 [2];
  
                    /* Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: rwStreamFrameList fl@[???] */
                    /* Begin: inline RwUInt32 _rwFrameListStreamGetSize(rwFrameList * frameList)
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Begin: inline RwUInt32 FrameListStreamGetSizeActual(rwFrameList * frameList)
                        */
  size = (frameList->numFrames * 0x38 | 4U) + 0xc;
  if (0 < frameList->numFrames) {
    lVar7 = 0;
    do {
      RVar1 = _rwPluginRegistryGetSize(&frameTKList,frameList->frames[lVar7]);
      lVar7 = lVar7 + 1;
      size = size + RVar1 + 0xc;
    } while (lVar7 < frameList->numFrames);
  }
  pRVar2 = _rwStreamWriteVersionedChunkHeader(stream,0xe,size,0x36003,0xffff);
                    /* Begin: inline RwUInt32 FrameListStreamGetSizeActual(rwFrameList * frameList)
                       Unresolved local var: RwUInt32 size@[???] */
  if ((pRVar2 != (RwStream *)0x0) &&
     (pRVar2 = _rwStreamWriteVersionedChunkHeader
                         (stream,1,frameList->numFrames * 0x38 | 4,0x36003,0xffff),
     pRVar2 != (RwStream *)0x0)) {
    local_48[0] = frameList->numFrames;
    RwMemLittleEndian32(local_48,4);
    pRVar2 = RwStreamWrite(stream,local_48,4);
    if (pRVar2 != (RwStream *)0x0) {
      uVar4 = (ulong)(uint)frameList->numFrames;
      if (frameList->numFrames < 1) {
        return frameList;
      }
      lVar7 = 0;
      do {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RwFrame * parent@[???]
                       Unresolved local var: rwStreamFrame f@[???]
                       Unresolved local var: RwMatrix * mat@[???] */
        pRVar8 = frameList->frames[lVar7];
        local_80 = (pRVar8->modelling).right.z;
        local_88._0_4_ = (pRVar8->modelling).right.x;
        local_88._4_4_ = (pRVar8->modelling).right.y;
        local_74 = (pRVar8->modelling).up.z;
        local_7c._0_4_ = (pRVar8->modelling).up.x;
        local_7c._4_4_ = (pRVar8->modelling).up.y;
        local_68 = (pRVar8->modelling).at.z;
        local_70._0_4_ = (pRVar8->modelling).at.x;
        local_70._4_4_ = (pRVar8->modelling).at.y;
        local_5c = (pRVar8->modelling).pos.z;
        local_64._0_4_ = (pRVar8->modelling).pos.x;
        local_64._4_4_ = (pRVar8->modelling).pos.y;
        pRVar6 = (pRVar8->object).parent;
        if (pRVar6 == (RwFrame *)0x0) {
          lVar5 = 0xffffffff;
        }
        else {
                    /* Begin: inline RwBool _rwFrameListFindFrame(rwFrameList * frameList, RwFrame *
                       frame, RwInt32 * npIndex)
                       Unresolved local var: RwInt32 i@[???] */
          if ((int)uVar4 < 1) {
            return (rwFrameList *)0x0;
          }
          lVar5 = 0;
          while (frameList->frames[lVar5] != pRVar6) {
            lVar5 = lVar5 + 1;
            if ((int)uVar4 <= lVar5) {
              return (rwFrameList *)0x0;
            }
          }
        }
        local_58 = (undefined4)lVar5;
        RwMemRealToFloat32(&local_88,0xc);
        RwMemRealToFloat32(&local_7c,0xc);
        RwMemRealToFloat32(&local_70,0xc);
        RwMemRealToFloat32(&local_64,0xc);
        local_54 = (pRVar8->modelling).flags;
        RwMemLittleEndian32(&local_88,0x38);
        pRVar2 = RwStreamWrite(stream,&local_88,0x38);
        if (pRVar2 == (RwStream *)0x0) {
          return (rwFrameList *)0x0;
        }
        uVar4 = (ulong)frameList->numFrames;
        lVar7 = lVar7 + 1;
      } while (lVar7 < (long)uVar4);
      if (frameList->numFrames < 1) {
        return frameList;
      }
      lVar7 = 0;
                    /* Begin: lexical_block_3
                       Unresolved local var: RwFrame * frame@[???] */
      while (pRVar3 = _rwPluginRegistryWriteDataChunks(&frameTKList,stream,frameList->frames[lVar7])
            , pRVar3 != (RwPluginRegistry *)0x0) {
        lVar7 = lVar7 + 1;
        if (frameList->numFrames <= lVar7) {
          return frameList;
        }
      }
    }
  }
  return (rwFrameList *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36bae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x36bae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36baf0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0x38, 4)` | Integer multiplication |
| 3 | `0x36baf4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Bitwise OR |
| 4 | `0x36bafc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x59b00, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x36bb00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 6 | `0x36bb00` | **CBRANCH** | `` | `(ram, 0x36bb38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x36bb0c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x36bb10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 9 | `0x36bb10` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x36bb10` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x36bb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x36bb10` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36bb18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x36bb18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x36bb1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x100000c4, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x36bb1c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36bb1c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x95a628, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36bb20` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x36bb20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x36bb20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36bb24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | Integer addition |
| 22 | `0x36bb28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x36bb2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x36bb34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 25 | `0x36bb34` | **CBRANCH** | `` | `(ram, 0x36bb10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x36bb38` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x36bb38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x36bb50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xe, 4), (register...` | Direct function call |
| 29 | `0x36bb50` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x36bb54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x36bb54` | **CBRANCH** | `` | `(ram, 0x36bcf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x36bb58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x36bb58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x36bb68` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0x38, 4)` | Integer multiplication |
| 35 | `0x36bb6c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Bitwise OR |
| 36 | `0x36bb7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 37 | `0x36bb7c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x36bb80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x36bb80` | **CBRANCH** | `` | `(ram, 0x36bcf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x36bb84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x36bb84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x36bb88` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x36bb94` | **CALL** | `` | `(ram, 0x32e430, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 44 | `0x36bb94` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x36bb94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x36bb98` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x36bba4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 48 | `0x36bba4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x36bba4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x36bba8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x36bba8` | **CBRANCH** | `` | `(ram, 0x36bcf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x36bbac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x36bbac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000370, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x36bbac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x36bbac` | **CAST** | `(unique, 0x10000370, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 56 | `0x36bbb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 57 | `0x36bbb4` | **CBRANCH** | `` | `(ram, 0x36bcfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x36bbbc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x36bbc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x36bbc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x36bbc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x36bbcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 63 | `0x36bbcc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x36bbcc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x36bbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x36bbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x36bbcc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x36bbd0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x36bbd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x36bbd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x36bbd4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x36bbd4` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x36bbd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x36bbdc` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x36bbdc` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x36bbdc` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x36bbdc` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x36bbdc` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x36bbdc` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x36bbdc` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 81 | `0x36bbdc` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 82 | `0x36bbdc` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 83 | `0x36bbe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x36bbe4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x36bbe4` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x10000194, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x36bbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000234, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x36bbec` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x36bbec` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x36bbec` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x36bbec` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x36bbec` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x36bbec` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x36bbec` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 94 | `0x36bbec` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 95 | `0x36bbec` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10000308, 8)` | Load value from memory address |
| 96 | `0x36bbf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x36bbf4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x36bbf4` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x100001b4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x36bbf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x36bbfc` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x36bbfc` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x36bbfc` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x36bbfc` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x36bbfc` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x36bbfc` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x36bbfc` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 107 | `0x36bbfc` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 108 | `0x36bbfc` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10000338, 8)` | Load value from memory address |
| 109 | `0x36bc04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x36bc04` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x36bc04` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x100001d4, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x36bc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000264, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x36bc0c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x36bc0c` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x36bc0c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x36bc0c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x36bc0c` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000358, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x36bc0c` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000360, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x36bc0c` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 120 | `0x36bc0c` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 121 | `0x36bc0c` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10000368, 8)` | Load value from memory address |
| 122 | `0x36bc14` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x36bc14` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x36bc14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x36bc18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x36bc18` | **CBRANCH** | `` | `(ram, 0x36bc48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x36bc1c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x36bc20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 129 | `0x36bc20` | **CBRANCH** | `` | `(ram, 0x36bcf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 130 | `0x36bc24` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 131 | `0x36bc28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x36bc2c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 133 | `0x36bc2c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x36bc2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x36bc30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 136 | `0x36bc34` | **CBRANCH** | `` | `(ram, 0x36bc4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x36bc38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 138 | `0x36bc40` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 139 | `0x36bc40` | **CBRANCH** | `` | `(ram, 0x36bc2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 140 | `0x36bc48` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 141 | `0x36bc4c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x36bc4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x36bc54` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x36bc58` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 145 | `0x36bc58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4050, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x36bc58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x48f00, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x36bc58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(register, 0x4050, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x36bc58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x48f00, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x36bc58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4050, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x36bc58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x36bc58` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(register, 0x4050, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x36bc58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x48f00, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x36bc58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x4050, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x36bc58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x36bc58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x36bc64` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 157 | `0x36bc64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x36bc64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x36bc64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x36bc64` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x36bc64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x36bc64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x36bc64` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x36bc64` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x36bc64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x36bc64` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x36bc64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x36bc70` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 169 | `0x36bc70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x36bc70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x36bc70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x36bc70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x36bc70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x36bc70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x36bc70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x36bc70` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x36bc70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x36bc70` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x36bc70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x36bc7c` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 181 | `0x36bc7c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x36bc7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x36bc7c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x36bc7c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x36bc7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x36bc7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x36bc7c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x36bc7c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x36bc7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x36bc7c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x36bc7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x36bc80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x36bc80` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x36bc80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x36bc84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x36bc90` | **CALL** | `` | `(ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x38, 4)` | Direct function call |
| 197 | `0x36bc90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x36bc90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x36bc90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x36bc90` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x36bc90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x36bc90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x36bc90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x36bc90` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x36bc90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x36bc90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x48f00, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x36bc90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x36bc94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x36bca0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 210 | `0x36bca0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x36bca0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x36bca0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x36bca0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x36bca0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x36bca0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x36bca0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x36bca0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x36bca0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x36bca0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x36bca0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x36bca4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 222 | `0x36bca4` | **CBRANCH** | `` | `(ram, 0x36bcf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 223 | `0x36bca8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x36bca8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 225 | `0x36bca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x36bcac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 227 | `0x36bcb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000374, 8)` | Signed integer less-than (<) |
| 228 | `0x36bcb4` | **CBRANCH** | `` | `(ram, 0x36bbcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 229 | `0x36bcb4` | **CAST** | `(unique, 0x10000374, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 230 | `0x36bcbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 231 | `0x36bcbc` | **CBRANCH** | `` | `(ram, 0x36bcfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x36bcc8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 233 | `0x36bccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 234 | `0x36bccc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x36bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x36bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x36bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x36bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x36bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x36bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x36bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x36bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x36bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x36bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x36bccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x36bccc` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x36bcd8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 248 | `0x36bcd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x36bcdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dfa0, 8), (unique, 0x100000cc, 8), (register, 0x4008, 8), (...` | Direct function call |
| 250 | `0x36bcdc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x36bcdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x36bcdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x36bcdc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x36bcdc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x36bcdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x36bcdc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x36bcdc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x36bcdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x36bcdc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x36bcdc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x36bcdc` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x95a628, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x36bce0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 263 | `0x36bce0` | **CBRANCH** | `` | `(ram, 0x36bcf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 264 | `0x36bce4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x36bce4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 266 | `0x36bce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x36bce8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 268 | `0x36bcf0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 269 | `0x36bcf0` | **CBRANCH** | `` | `(ram, 0x36bccc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 270 | `0x36bcfc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 271 | `0x36bcfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 272 | `0x36bcfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 273 | `0x36bcfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 274 | `0x36bcfc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 275 | `0x36bcfc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 276 | `0x36bcfc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 277 | `0x36bd18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 278 | `0x36bd18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 279 | `0x36bd18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 280 | `0x36bd18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 281 | `0x36bd18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 282 | `0x36bd18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 283 | `0x36bd18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_64 | (register, 0x4050, 8) | ? | — | 1215 | 1583 | 368 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1215 | 1216 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1216 | 1217 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1217 | 1218 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1218 | 1219 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1219 | 1220 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1220 | 1223 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1221 | 1223 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 1221 | 1223 | 2 |
| local_5c | (unique, 0x48f00, 4) | ? | — | 249 | 1233 | 984 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1233 | 1234 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1234 | 1235 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1235 | 1236 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1236 | 1237 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1237 | 1238 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1238 | 1241 | 3 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1239 | 1241 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1239 | 1241 | 2 |
| pRVar8 | (register, 0x40c8, 8) | ? | — | 220 | 1580 | 1360 |
| local_70 | (register, 0x4050, 8) | ? | — | 1179 | 1574 | 395 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1179 | 1180 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1180 | 1181 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1181 | 1182 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1182 | 1183 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1183 | 1184 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1184 | 1187 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1185 | 1187 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1185 | 1187 | 2 |
| local_68 | (unique, 0x48f00, 4) | ? | — | 240 | 1197 | 957 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1197 | 1198 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1198 | 1199 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1199 | 1200 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1200 | 1201 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1201 | 1202 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1202 | 1205 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1203 | 1205 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1203 | 1205 | 2 |
| pRVar6 | (register, 0x4058, 8) | ? | — | 258 | 284 | 26 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 293 | 986 | 693 |
| lVar5 | (register, 0x4050, 8) | ? | — | 970 | 987 | 17 |
| lVar5 | (register, 0x4050, 8) | ? | — | 293 | 1510 | 1217 |
| lVar5 | (register, 0x4050, 8) | ? | — | 273 | 986 | 713 |
| lVar5 | (register, 0x4050, 8) | ? | — | 482 | 987 | 505 |
| local_48 | (unique, 0x48f00, 4) | ? | — | 154 | 1303 | 1149 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1303 | 1304 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1304 | 1315 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1305 | 1315 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1305 | 1306 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1306 | 1307 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1307 | 1308 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1308 | 1309 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1309 | 1310 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1310 | 1315 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1311 | 1313 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1311 | 1313 | 2 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 92 | 1045 | 953 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 416 | 1046 | 630 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 466 | 1038 | 572 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 466 | 1513 | 1047 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 446 | 1038 | 592 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 92 | 1490 | 1398 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 68 | 1045 | 977 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 416 | 1491 | 1075 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 192 | 1046 | 854 |
| local_58 | (register, 0x4050, 4) | ? | — | 970 | 1251 | 281 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1251 | 1252 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1252 | 1253 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1253 | 1254 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1254 | 1255 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1255 | 1256 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1256 | 1259 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1257 | 1259 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1257 | 1259 | 2 |
| local_54 | (unique, 0x48f00, 4) | ? | — | 379 | 1273 | 894 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1280 | 1281 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1264 | 1281 | 17 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1264 | 1281 | 17 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1265 | 1280 | 15 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1265 | 1266 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1266 | 1267 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1267 | 1268 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1268 | 1279 | 11 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1269 | 1279 | 10 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1269 | 1270 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1270 | 1271 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1271 | 1272 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1272 | 1272 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1273 | 1274 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1274 | 1279 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1275 | 1277 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1275 | 1277 | 2 |
| size | (unique, 0x22f00, 4) | ? | — | 59 | 1066 | 1007 |
| size | (unique, 0x22f00, 4) | ? | — | 99 | 1066 | 967 |
| size | (register, 0x40a8, 4) | ? | — | 85 | 1066 | 981 |
| size | (register, 0x40a8, 4) | ? | — | 127 | 1065 | 938 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 127 | 128 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 150 | 151 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 167 | 168 | 1 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 407 | 408 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 78 | 85 | 7 |
| uVar4 | (register, 0x4040, 8) | ? | — | 913 | 935 | 22 |
| uVar4 | (register, 0x4040, 8) | ? | — | 172 | 935 | 763 |
| uVar4 | (register, 0x4040, 8) | ? | — | 412 | 1587 | 1175 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 457 | 458 | 1 |
| frameList | (register, 0x4000, 8) | ? | — | 1472 | 1538 | 66 |
| stream | (register, 0x4008, 8) | ? | — | 127 | 457 | 330 |
| local_7c | (register, 0x4050, 8) | ? | — | 1143 | 1565 | 422 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1143 | 1144 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1144 | 1145 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1145 | 1146 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1146 | 1147 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1147 | 1148 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1148 | 1151 | 3 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1149 | 1151 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 1149 | 1151 | 2 |
| local_74 | (unique, 0x48f00, 4) | ? | — | 231 | 1161 | 930 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1161 | 1162 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1162 | 1163 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1163 | 1164 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1164 | 1165 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1165 | 1166 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1166 | 1169 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1167 | 1169 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1167 | 1169 | 2 |
| local_88 | (register, 0x4050, 8) | ? | — | 1107 | 1556 | 449 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1107 | 1108 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1108 | 1109 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1109 | 1110 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1110 | 1111 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1111 | 1112 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1112 | 1115 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1113 | 1115 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 1113 | 1115 | 2 |
| local_80 | (unique, 0x48f00, 4) | ? | — | 222 | 1125 | 903 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1125 | 1126 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1126 | 1127 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1127 | 1128 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1128 | 1129 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1129 | 1130 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1130 | 1133 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1131 | 1133 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1131 | 1133 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frameList | rwFrameList * | 1 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RwPluginRegistry * | (register, 0x4000, 8) |
| frameList | rwFrameList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_64 | (stack, 0xffffffffffffff9c, 8) | 0x36bccc | INDIRECT@0x36bcdc |
| local_5c | (stack, 0xffffffffffffffa4, 4) | 0x36bccc | INDIRECT@0x36bcdc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x36bccc | INDIRECT@0x36bcdc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x36bccc | INDIRECT@0x36bcdc |
| lVar5 | (register, 0x4050, 8) | 0x36bc4c | SUBPIECE@0x36bc54 |
| lVar5 | (register, 0x4050, 8) | 0x36bc2c | PTRADD@0x36bc2c, INT_ADD@0x36bc38, MULTIEQUAL@0x36bc4c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x36bbcc | INDIRECT@0x36bc58 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x36bccc | INDIRECT@0x36bcdc |
| lVar7 | (register, 0x40b0, 8) | 0x36bccc | PTRADD@0x36bcd8, INT_ADD@0x36bce8 |
| lVar7 | (register, 0x40b8, 8) | 0x36bb10 | PTRADD@0x36bb18, INT_ADD@0x36bb28 |
| lVar7 | (register, 0x40c0, 8) | 0x36bbcc | PTRADD@0x36bbd0, INT_ADD@0x36bcac |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x36bccc | INDIRECT@0x36bcdc |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x36bb10 | INDIRECT@0x36bb1c |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x36bb38 | INDIRECT@0x36bb50 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x36bbcc | INDIRECT@0x36bc58 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x36bccc | INDIRECT@0x36bcdc |
| size | (register, 0x40a8, 4) | 0x36bb10 | INT_ADD@0x36bb24 |
| size | (register, 0x40a8, 4) | 0x36bb38 | CALL@0x36bb50 |
| uVar4 | (register, 0x4040, 8) | 0x36bbcc | SUBPIECE@0x36bc1c |
| local_7c | (stack, 0xffffffffffffff84, 8) | 0x36bccc | INDIRECT@0x36bcdc |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x36bccc | INDIRECT@0x36bcdc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x36bccc | INDIRECT@0x36bcdc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x36bccc | INDIRECT@0x36bcdc |

### SSA Def-Use Graph

Nodes: 142 | Edges: 326

## Decompiler AST

Nodes: 596 | Edges: 595

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36bac4 | — |
| block_1 | BlockNode | B1 | 0x36bb04 | — |
| block_2 | BlockNode | B2 | 0x36bb10 | — |
| block_3 | BlockNode | B3 | 0x36bb38 | — |
| block_4 | BlockNode | B4 | 0x36bb58 | — |
| block_5 | BlockNode | B5 | 0x36bb84 | — |
| block_6 | BlockNode | B6 | 0x36bbac | — |
| block_7 | BlockNode | B7 | 0x36bcfc | — |
| block_8 | BlockNode | B8 | 0x36bbb8 | — |
| block_9 | BlockNode | B9 | 0x36bbcc | — |
| block_10 | BlockNode | B10 | 0x36bc48 | — |
| block_11 | BlockNode | B11 | 0x36bc1c | — |
| block_12 | BlockNode | B12 | 0x36bcf8 | — |
| block_13 | BlockNode | B13 | 0x36bc24 | — |
| block_14 | BlockNode | B14 | 0x36bc2c | — |
| block_15 | BlockNode | B15 | 0x36bc38 | — |
| block_16 | BlockNode | B16 | 0x36bcf8 | — |
| block_17 | BlockNode | B17 | 0x36bc4c | — |
| block_18 | BlockNode | B18 | 0x36bcf8 | — |
| block_19 | BlockNode | B19 | 0x36bca8 | — |
| block_20 | BlockNode | B20 | 0x36bcb8 | — |
| block_21 | BlockNode | B21 | 0x36bcfc | — |
| block_22 | BlockNode | B22 | 0x36bcc0 | — |
| block_23 | BlockNode | B23 | 0x36bccc | — |
| block_24 | BlockNode | B24 | 0x36bce4 | — |
| block_25 | BlockNode | B25 | 0x36bcfc | — |
| block_26 | BlockNode | B26 | 0x36bcf8 | — |
| stmt_0 | StmtNode | load | 0x36bae4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36bae4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36baf0 | 2 |
| expr_5 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (const, 0x38, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36baf4 | 3 |
| expr_7 | ExprNode | (unique, 0x59b00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36bafc | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x59b00, 4), (const, 0xc, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36bb00 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x36bb00 | 6 |
| expr_13 | ExprNode | None (ram, 0x36bb38, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x36bb0c | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x36bb10 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36bb10 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36bb10 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36bb10 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x36bb10 | 12 |
| expr_25 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x36bb18 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36bb18 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_30 | StmtNode | call | 0x36bb1c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x100000c4, 8), (register,... | — | — |
| stmt_32 | StmtNode | assignment | 0x36bb1c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36bb1c | 17 |
| expr_35 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x95a628, 8) | — | — |
| stmt_36 | StmtNode | load | 0x36bb20 | 18 |
| expr_37 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36bb20 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36bb20 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36bb24 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36bb28 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36bb2c | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36bb34 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x36bb34 | 25 |
| expr_51 | ExprNode | None (ram, 0x36bb10, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x36bb38 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36bb38 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | call | 0x36bb50 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xe,... | — | — |
| stmt_58 | StmtNode | assignment | 0x36bb50 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x7f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36bb54 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x36bb54 | 31 |
| expr_63 | ExprNode | None (ram, 0x36bcf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x36bb58 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36bb58 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36bb68 | 34 |
| expr_69 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (const, 0x38, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36bb6c | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | call | 0x36bb7c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_74 | StmtNode | assignment | 0x36bb7c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x96, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36bb80 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x36bb80 | 39 |
| expr_79 | ExprNode | None (ram, 0x36bcf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x36bb84 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x36bb84 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36bb88 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x36bb94 | 43 |
| expr_87 | ExprNode | None (ram, 0x32e430, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36bb94 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36bb94 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0xa2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36bb98 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x36bba4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x36bba4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x36bba4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x36bba8 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x36bba8 | 51 |
| expr_103 | ExprNode | None (ram, 0x36bcf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x36bbac | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36bbac | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x10000370, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x36bbac | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36bbac | 55 |
| expr_111 | ExprNode | (unique, 0x10000370, 4) (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x36bbb4 | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x36bbb4 | 57 |
| expr_115 | ExprNode | None (ram, 0x36bcfc, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x36bbbc | 58 |
| expr_117 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36bbc0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36bbc4 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x36bbc8 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_124 | StmtNode | load | 0x36bbcc | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x36bbcc | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x36bbcc | 64 |
| expr_129 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x36bbcc | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x36bbcc | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x36bbcc | 67 |
| expr_135 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x36bbd0 | 68 |
| expr_137 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x36bbd0 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x8... | — | — |
| stmt_140 | StmtNode | load | 0x36bbd4 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36bbd4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000174, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36bbd4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x36bbd4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x36bbdc | 74 |
| expr_149 | ExprNode | (unique, 0x100002b0, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36bbdc | 75 |
| expr_151 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x36bbdc | 76 |
| expr_153 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x36bbdc | 77 |
| expr_155 | ExprNode | (unique, 0x100002c8, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36bbdc | 78 |
| expr_157 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x36bbdc | 79 |
| expr_159 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x36bbdc | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_162 | StmtNode | load | 0x36bbdc | 81 |
| expr_163 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x36bbdc | 82 |
| expr_165 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x100002d8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x36bbe4 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36bbe4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000194, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x36bbe4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000194, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x36bbe4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000234, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x36bbec | 87 |
| expr_175 | ExprNode | (unique, 0x100002e0, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x36bbec | 88 |
| expr_177 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x36bbec | 89 |
| expr_179 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x36bbec | 90 |
| expr_181 | ExprNode | (unique, 0x100002f8, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x36bbec | 91 |
| expr_183 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36bbec | 92 |
| expr_185 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x36bbec | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_188 | StmtNode | load | 0x36bbec | 94 |
| expr_189 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x100002f0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x36bbec | 95 |
| expr_191 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x10000308, 8) | — | — |
| stmt_192 | StmtNode | load | 0x36bbf4 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36bbf4 | 97 |
| expr_195 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36bbf4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100001b4, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x36bbf4 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024c, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36bbfc | 100 |
| expr_201 | ExprNode | (unique, 0x10000310, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x36bbfc | 101 |
| expr_203 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x36bbfc | 102 |
| expr_205 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x36bbfc | 103 |
| expr_207 | ExprNode | (unique, 0x10000328, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x36bbfc | 104 |
| expr_209 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000328, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36bbfc | 105 |
| expr_211 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x36bbfc | 106 |
| expr_213 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_214 | StmtNode | load | 0x36bbfc | 107 |
| expr_215 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_216 | StmtNode | load | 0x36bbfc | 108 |
| expr_217 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x10000338, 8) | — | — |
| stmt_218 | StmtNode | load | 0x36bc04 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x36bc04 | 110 |
| expr_221 | ExprNode | (unique, 0x100001d4, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x36bc04 | 111 |
| expr_223 | ExprNode | (unique, 0x10000264, 8) (unique, 0x100001d4, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36bc04 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000264, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x36bc0c | 113 |
| expr_227 | ExprNode | (unique, 0x10000340, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x36bc0c | 114 |
| expr_229 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x36bc0c | 115 |
| expr_231 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x36bc0c | 116 |
| expr_233 | ExprNode | (unique, 0x10000358, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x36bc0c | 117 |
| expr_235 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000358, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x36bc0c | 118 |
| expr_237 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000360, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x36bc0c | 119 |
| expr_239 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_240 | StmtNode | load | 0x36bc0c | 120 |
| expr_241 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x10000350, 8) | — | — |
| stmt_242 | StmtNode | load | 0x36bc0c | 121 |
| expr_243 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x10000368, 8) | — | — |
| stmt_244 | StmtNode | load | 0x36bc14 | 122 |
| expr_245 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x36bc14 | 123 |
| expr_247 | ExprNode | (unique, 0x100001f4, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x36bc14 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f4, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x36bc18 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x36bc18 | 126 |
| expr_253 | ExprNode | None (ram, 0x36bc48, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x36bc1c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x36bc20 | 128 |
| expr_257 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x36bc20 | 129 |
| expr_259 | ExprNode | None (ram, 0x36bcf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x36bc24 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x36bc28 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_264 | StmtNode | load | 0x36bc2c | 132 |
| expr_265 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x36bc2c | 133 |
| expr_267 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x36bc2c | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_270 | StmtNode | assignment | 0x36bc30 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x36bc34 | 136 |
| expr_273 | ExprNode | None (ram, 0x36bc4c, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x36bc38 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x36bc40 | 138 |
| expr_277 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x36bc40 | 139 |
| expr_279 | ExprNode | None (ram, 0x36bc2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x36bc48 | 140 |
| expr_281 | ExprNode | (register, 0x4050, 8) (const, 0xffffffff, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x36bc4c | 141 |
| expr_283 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x36bc4c | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x36bc54 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x36bc58 | 144 |
| expr_289 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x36bc58 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4050, 8), (const, 0x167, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x36bc58 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x48f00, 4), (const, 0x167, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x36bc58 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff84, 8) (register, 0x4050, 8), (const, 0x167, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x36bc58 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x48f00, 4), (const, 0x167, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x36bc58 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4050, 8), (const, 0x167, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x36bc58 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x167, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x36bc58 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff9c, 8) (register, 0x4050, 8), (const, 0x167, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x36bc58 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x48f00, 4), (const, 0x167, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x36bc58 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x4050, 4), (const, 0x167, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x36bc58 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x167, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x36bc58 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x167, 4) | — | — |
| stmt_312 | StmtNode | call | 0x36bc64 | 156 |
| expr_313 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x36bc64 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x16d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x36bc64 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x16d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x36bc64 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x16d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x36bc64 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x16d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x36bc64 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x16d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x36bc64 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x16d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x36bc64 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x16d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x36bc64 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x16d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x36bc64 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x36bc64 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x16d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x36bc64 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x16d, 4) | — | — |
| stmt_336 | StmtNode | call | 0x36bc70 | 168 |
| expr_337 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x36bc70 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x173, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x36bc70 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x173, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x36bc70 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x173, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x36bc70 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x173, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x36bc70 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x173, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x36bc70 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x173, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x36bc70 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x173, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x36bc70 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x173, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x36bc70 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x173, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x36bc70 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x173, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x36bc70 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x173, 4) | — | — |
| stmt_360 | StmtNode | call | 0x36bc7c | 180 |
| expr_361 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x36bc7c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x179, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x36bc7c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x179, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x36bc7c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x179, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x36bc7c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x179, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x36bc7c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x179, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x36bc7c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x179, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x36bc7c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x179, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x36bc7c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x179, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x36bc7c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x179, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x36bc7c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x179, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x36bc7c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x179, 4) | — | — |
| stmt_384 | StmtNode | load | 0x36bc80 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x36bc80 | 193 |
| expr_387 | ExprNode | (unique, 0x1000020c, 8) (register, 0x40c8, 8), (const, 0x20, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x36bc80 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020c, 8), (const, 0xc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x36bc84 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_392 | StmtNode | call | 0x36bc90 | 196 |
| expr_393 | ExprNode | None (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x38, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x36bc90 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x18a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x36bc90 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x18a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x36bc90 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x18a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x36bc90 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x18a, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x36bc90 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x18a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x36bc90 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x18a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x36bc90 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x18a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x36bc90 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x18a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x36bc90 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x18a, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x36bc90 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x48f00, 4), (const, 0x18a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x36bc90 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x18a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x36bc94 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_418 | StmtNode | call | 0x36bca0 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_420 | StmtNode | assignment | 0x36bca0 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x197, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x36bca0 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x197, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x36bca0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x197, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x36bca0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x197, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x36bca0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x197, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x36bca0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x197, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x36bca0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x197, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x36bca0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x197, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x36bca0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x197, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x36bca0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x197, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x36bca0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x197, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x36bca4 | 221 |
| expr_443 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x36bca4 | 222 |
| expr_445 | ExprNode | None (ram, 0x36bcf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_446 | StmtNode | load | 0x36bca8 | 223 |
| expr_447 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x36bca8 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x36bca8 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x36bcac | 226 |
| expr_453 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x36bcb4 | 227 |
| expr_455 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000374, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x36bcb4 | 228 |
| expr_457 | ExprNode | None (ram, 0x36bbcc, 1), (unique, 0x2400, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x36bcb4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000374, 8) (register, 0x4040, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x36bcbc | 230 |
| expr_461 | ExprNode | (unique, 0x2400, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x36bcbc | 231 |
| expr_463 | ExprNode | None (ram, 0x36bcfc, 1), (unique, 0x2400, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x36bcc8 | 232 |
| expr_465 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | load | 0x36bccc | 233 |
| expr_467 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x36bccc | 234 |
| expr_469 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x36bccc | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36bae4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x36bae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x36baf0 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x38, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0x38, 4) | inferred |
| 3 | 0x36baf4 | (unique, 0x59b00, 4) = int_or((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 4 | 0x36bafc | (unique, 0x22f00, 4) = (unique, 0x59b00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x59b00, 4), (const, 0xc, 4) | exact |
| 5 | 0x36bb00 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x36bb00 | if ((unique, 0x2400, 1)) goto (ram, 0x36bb38, 1) |  | (ram, 0x36bb38, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x36bb0c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x36bb10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 9 | 0x36bb10 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x36bb10 | (register, 0x40a8, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x36bb10 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 12 | 0x36bb10 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x36bb18 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x36bb18 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 15 | 0x36bb1c | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x100000c4, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x100000c4, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x36bb1c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x4e, 4) | inferred |
| 17 | 0x36bb1c | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x95a628, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x95a628, 8) | inferred |
| 18 | 0x36bb20 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x36bb20 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 20 | 0x36bb20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x36bb24 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | exact |
| 22 | 0x36bb28 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 23 | 0x36bb2c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 24 | 0x36bb34 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x36bb34 | if ((unique, 0x2400, 1)) goto (ram, 0x36bb10, 1) |  | (ram, 0x36bb10, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x36bb38 | (register, 0x40a8, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 27 | 0x36bb38 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 28 | 0x36bb50 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0xe, 4), (register, 0x40a8, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xe, 4), (regist... | inferred |
| 29 | 0x36bb50 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x7f, 4) | inferred |
| 30 | 0x36bb54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x36bb54 | if ((unique, 0x31600, 1)) goto (ram, 0x36bcf8, 1) |  | (ram, 0x36bcf8, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x36bb58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x36bb58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x36bb68 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x38, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0x38, 4) | inferred |
| 35 | 0x36bb6c | (unique, 0x59b00, 4) = int_or((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 36 | 0x36bb7c | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (unique, 0x59b00, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (unique... | inferred |
| 37 | 0x36bb7c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x96, 4) | inferred |
| 38 | 0x36bb80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x36bb80 | if ((unique, 0x31600, 1)) goto (ram, 0x36bcf8, 1) |  | (ram, 0x36bcf8, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x36bb84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x36bb84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 42 | 0x36bb88 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 43 | 0x36bb94 | (ram, 0x32e430, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32e430, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 44 | 0x36bb94 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa2, 4) | inferred |
| 45 | 0x36bb94 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0xa2, 4) | inferred |
| 46 | 0x36bb98 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 47 | 0x36bba4 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (register, 0x4008, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 48 | 0x36bba4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa7, 4) | inferred |
| 49 | 0x36bba4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4) | inferred |
| 50 | 0x36bba8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x36bba8 | if ((unique, 0x31600, 1)) goto (ram, 0x36bcf8, 1) |  | (ram, 0x36bcf8, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x36bbac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x36bbac | (register, 0x4040, 8) = int_zext((unique, 0x10000370, 4)) | (register, 0x4040, 8) | (unique, 0x10000370, 4) | inferred |
| 54 | 0x36bbac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x36bbac | (unique, 0x10000370, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000370, 4) | (unique, 0x48f00, 4) | inferred |
| 56 | 0x36bbb4 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 57 | 0x36bbb4 | if ((unique, 0x2400, 1)) goto (ram, 0x36bcfc, 1) |  | (ram, 0x36bcfc, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x36bbbc | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x36bbc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 60 | 0x36bbc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 61 | 0x36bbc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 62 | 0x36bbcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 63 | 0x36bbcc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 64 | 0x36bbcc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x36bbcc | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 66 | 0x36bbcc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 67 | 0x36bbcc | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x36bbd0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x36bbd0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 70 | 0x36bbd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x36bbd4 | (unique, 0x10000174, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x10000174, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 72 | 0x36bbd4 | (unique, 0x10000224, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 73 | 0x36bbd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 74 | 0x36bbdc | (unique, 0x100002b0, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x100002b0, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 75 | 0x36bbdc | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x36bbdc | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x36bbdc | (unique, 0x100002c8, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x100002c8, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 78 | 0x36bbdc | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 79 | 0x36bbdc | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x4, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (const, 0x4, 8) | inferred |
| 80 | 0x36bbdc | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 81 | 0x36bbdc | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 82 | 0x36bbdc | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 83 | 0x36bbe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x36bbe4 | (unique, 0x10000194, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x10000194, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 85 | 0x36bbe4 | (unique, 0x10000234, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x10, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000194, 8), (const, 0x10, 8) | inferred |
| 86 | 0x36bbe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000234, 8), (const, 0x8, 8) | inferred |
| 87 | 0x36bbec | (unique, 0x100002e0, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x100002e0, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 88 | 0x36bbec | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x10, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (const, 0x10, 8) | inferred |
| 89 | 0x36bbec | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x36bbec | (unique, 0x100002f8, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x100002f8, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 91 | 0x36bbec | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x10, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x10, 8) | inferred |
| 92 | 0x36bbec | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x4, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (const, 0x4, 8) | inferred |
| 93 | 0x36bbec | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 94 | 0x36bbec | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 95 | 0x36bbec | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x10000308, 8) | exact |
| 96 | 0x36bbf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x36bbf4 | (unique, 0x100001b4, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x100001b4, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 98 | 0x36bbf4 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x20, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100001b4, 8), (const, 0x20, 8) | inferred |
| 99 | 0x36bbf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024c, 8), (const, 0x8, 8) | inferred |
| 100 | 0x36bbfc | (unique, 0x10000310, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x10000310, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 101 | 0x36bbfc | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x20, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (const, 0x20, 8) | inferred |
| 102 | 0x36bbfc | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 103 | 0x36bbfc | (unique, 0x10000328, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x10000328, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 104 | 0x36bbfc | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x20, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0x20, 8) | inferred |
| 105 | 0x36bbfc | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x4, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x4, 8) | inferred |
| 106 | 0x36bbfc | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 107 | 0x36bbfc | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 108 | 0x36bbfc | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x10000338, 8) | exact |
| 109 | 0x36bc04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x36bc04 | (unique, 0x100001d4, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x100001d4, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 111 | 0x36bc04 | (unique, 0x10000264, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x30, 8)) | (unique, 0x10000264, 8) | (unique, 0x100001d4, 8), (const, 0x30, 8) | inferred |
| 112 | 0x36bc04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000264, 8), (const, 0x8, 8) | inferred |
| 113 | 0x36bc0c | (unique, 0x10000340, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x10000340, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 114 | 0x36bc0c | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x30, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x30, 8) | inferred |
| 115 | 0x36bc0c | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 116 | 0x36bc0c | (unique, 0x10000358, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x10000358, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 117 | 0x36bc0c | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x30, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000358, 8), (const, 0x30, 8) | inferred |
| 118 | 0x36bc0c | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x4, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000360, 8), (const, 0x4, 8) | inferred |
| 119 | 0x36bc0c | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 120 | 0x36bc0c | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 121 | 0x36bc0c | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x10000368, 8) | exact |
| 122 | 0x36bc14 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x36bc14 | (unique, 0x100001f4, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 124 | 0x36bc14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | inferred |
| 125 | 0x36bc18 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 126 | 0x36bc18 | if ((unique, 0x31600, 1)) goto (ram, 0x36bc48, 1) |  | (ram, 0x36bc48, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x36bc1c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 128 | 0x36bc20 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 129 | 0x36bc20 | if ((unique, 0x2400, 1)) goto (ram, 0x36bcf8, 1) |  | (ram, 0x36bcf8, 1), (unique, 0x2400, 1) | inferred |
| 130 | 0x36bc24 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 131 | 0x36bc28 | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 132 | 0x36bc2c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 133 | 0x36bc2c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 134 | 0x36bc2c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 135 | 0x36bc30 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 136 | 0x36bc34 | if ((register, 0x108, 1)) goto (ram, 0x36bc4c, 1) |  | (ram, 0x36bc4c, 1), (register, 0x108, 1) | inferred |
| 137 | 0x36bc38 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 138 | 0x36bc40 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x36bc40 | if ((unique, 0x2400, 1)) goto (ram, 0x36bc2c, 1) |  | (ram, 0x36bc2c, 1), (unique, 0x2400, 1) | inferred |
| 140 | 0x36bc48 | (register, 0x4050, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffff, 8) | inferred |
| 141 | 0x36bc4c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 142 | 0x36bc4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 143 | 0x36bc54 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 144 | 0x36bc58 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 145 | 0x36bc58 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4050, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4050, 8), (const, 0x167, 4) | inferred |
| 146 | 0x36bc58 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x48f00, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x48f00, 4), (const, 0x167, 4) | inferred |
| 147 | 0x36bc58 | (stack, 0xffffffffffffff84, 8) = indirect((register, 0x4050, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff84, 8) | (register, 0x4050, 8), (const, 0x167, 4) | inferred |
| 148 | 0x36bc58 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x48f00, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x48f00, 4), (const, 0x167, 4) | inferred |
| 149 | 0x36bc58 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4050, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4050, 8), (const, 0x167, 4) | inferred |
| 150 | 0x36bc58 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x167, 4) | inferred |
| 151 | 0x36bc58 | (stack, 0xffffffffffffff9c, 8) = indirect((register, 0x4050, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff9c, 8) | (register, 0x4050, 8), (const, 0x167, 4) | inferred |
| 152 | 0x36bc58 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x48f00, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x48f00, 4), (const, 0x167, 4) | inferred |
| 153 | 0x36bc58 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x4050, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x4050, 4), (const, 0x167, 4) | inferred |
| 154 | 0x36bc58 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x167, 4) | inferred |
| 155 | 0x36bc58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x167, 4) | inferred |
| 156 | 0x36bc64 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 157 | 0x36bc64 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x16d, 4) | inferred |
| 158 | 0x36bc64 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x16d, 4) | inferred |
| 159 | 0x36bc64 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x16d, 4) | inferred |
| 160 | 0x36bc64 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x16d, 4) | inferred |
| 161 | 0x36bc64 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x16d, 4) | inferred |
| 162 | 0x36bc64 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16d, 4) | inferred |
| 163 | 0x36bc64 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x16d, 4) | inferred |
| 164 | 0x36bc64 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x16d, 4) | inferred |
| 165 | 0x36bc64 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x16d, 4) | inferred |
| 166 | 0x36bc64 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x16d, 4) | inferred |
| 167 | 0x36bc64 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x16d, 4) | inferred |
| 168 | 0x36bc70 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 169 | 0x36bc70 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x173, 4) | inferred |
| 170 | 0x36bc70 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x173, 4) | inferred |
| 171 | 0x36bc70 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x173, 4) | inferred |
| 172 | 0x36bc70 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x173, 4) | inferred |
| 173 | 0x36bc70 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x173, 4) | inferred |
| 174 | 0x36bc70 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x173, 4) | inferred |
| 175 | 0x36bc70 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x173, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x173, 4) | inferred |
| 176 | 0x36bc70 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x173, 4) | inferred |
| 177 | 0x36bc70 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x173, 4) | inferred |
| 178 | 0x36bc70 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x173, 4) | inferred |
| 179 | 0x36bc70 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x173, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x173, 4) | inferred |
| 180 | 0x36bc7c | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 181 | 0x36bc7c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x179, 4) | inferred |
| 182 | 0x36bc7c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x179, 4) | inferred |
| 183 | 0x36bc7c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x179, 4) | inferred |
| 184 | 0x36bc7c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x179, 4) | inferred |
| 185 | 0x36bc7c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x179, 4) | inferred |
| 186 | 0x36bc7c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x179, 4) | inferred |
| 187 | 0x36bc7c | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x179, 4) | inferred |
| 188 | 0x36bc7c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x179, 4) | inferred |
| 189 | 0x36bc7c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x179, 4) | inferred |
| 190 | 0x36bc7c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x179, 4) | inferred |
| 191 | 0x36bc7c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x179, 4) | inferred |
| 192 | 0x36bc80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x36bc80 | (unique, 0x1000020c, 8) = ptrsub((register, 0x40c8, 8), (const, 0x20, 8)) | (unique, 0x1000020c, 8) | (register, 0x40c8, 8), (const, 0x20, 8) | inferred |
| 194 | 0x36bc80 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020c, 8), (const, 0xc, 8) | inferred |
| 195 | 0x36bc84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 196 | 0x36bc90 | (ram, 0x32e430, 8)((unique, 0x23700, 8), (const, 0x38, 4)) |  | (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x38, 4) | inferred |
| 197 | 0x36bc90 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x18a, 4) | inferred |
| 198 | 0x36bc90 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x18a, 4) | inferred |
| 199 | 0x36bc90 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x18a, 4) | inferred |
| 200 | 0x36bc90 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x18a, 4) | inferred |
| 201 | 0x36bc90 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x18a, 4) | inferred |
| 202 | 0x36bc90 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18a, 4) | inferred |
| 203 | 0x36bc90 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x18a, 4) | inferred |
| 204 | 0x36bc90 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x18a, 4) | inferred |
| 205 | 0x36bc90 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x18a, 4) | inferred |
| 206 | 0x36bc90 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x48f00, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x48f00, 4), (const, 0x18a, 4) | inferred |
| 207 | 0x36bc90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x18a, 4) | inferred |
| 208 | 0x36bc94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 209 | 0x36bca0 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x38, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 210 | 0x36bca0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x197, 4) | inferred |
| 211 | 0x36bca0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x197, 4) | inferred |
| 212 | 0x36bca0 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x197, 4) | inferred |
| 213 | 0x36bca0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x197, 4) | inferred |
| 214 | 0x36bca0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x197, 4) | inferred |
| 215 | 0x36bca0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x197, 4) | inferred |
| 216 | 0x36bca0 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x197, 4) | inferred |
| 217 | 0x36bca0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x197, 4) | inferred |
| 218 | 0x36bca0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x197, 4) | inferred |
| 219 | 0x36bca0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x197, 4) | inferred |
| 220 | 0x36bca0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x197, 4) | inferred |
| 221 | 0x36bca4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x36bca4 | if ((unique, 0x31600, 1)) goto (ram, 0x36bcf8, 1) |  | (ram, 0x36bcf8, 1), (unique, 0x31600, 1) | inferred |
| 223 | 0x36bca8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x36bca8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 225 | 0x36bca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 226 | 0x36bcac | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 227 | 0x36bcb4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000374, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000374, 8) | inferred |
| 228 | 0x36bcb4 | if ((unique, 0x2400, 1)) goto (ram, 0x36bbcc, 1) |  | (ram, 0x36bbcc, 1), (unique, 0x2400, 1) | inferred |
| 229 | 0x36bcb4 | (unique, 0x10000374, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000374, 8) | (register, 0x4040, 8) | inferred |
| 230 | 0x36bcbc | (unique, 0x2400, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 231 | 0x36bcbc | if ((unique, 0x2400, 1)) goto (ram, 0x36bcfc, 1) |  | (ram, 0x36bcfc, 1), (unique, 0x2400, 1) | inferred |
| 232 | 0x36bcc8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 233 | 0x36bccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 234 | 0x36bccc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 235 | 0x36bccc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 236 | 0x36bccc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 237 | 0x36bccc | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8) | inferred |
| 238 | 0x36bccc | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 239 | 0x36bccc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 240 | 0x36bccc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 241 | 0x36bccc | (stack, 0xffffffffffffff9c, 8) = phi((stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (stack, 0xffffffffffffff9c, 8) | inferred |
| 242 | 0x36bccc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 243 | 0x36bccc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 244 | 0x36bccc | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 245 | 0x36bccc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 246 | 0x36bccc | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x36bcd8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 248 | 0x36bcd8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 249 | 0x36bcdc | (register, 0x4000, 8) = (ram, 0x32dfa0, 8)((unique, 0x100000cc, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x32dfa0, 8), (unique, 0x100000cc, 8), (register, 0x4008, 8),... | inferred |
| 250 | 0x36bcdc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1c9, 4) | inferred |
| 251 | 0x36bcdc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c9, 4) | inferred |
| 252 | 0x36bcdc | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x1c9, 4) | inferred |
| 253 | 0x36bcdc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1c9, 4) | inferred |
| 254 | 0x36bcdc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1c9, 4) | inferred |
| 255 | 0x36bcdc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c9, 4) | inferred |
| 256 | 0x36bcdc | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x1c9, 4) | inferred |
| 257 | 0x36bcdc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1c9, 4) | inferred |
| 258 | 0x36bcdc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4) | inferred |
| 259 | 0x36bcdc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1c9, 4) | inferred |
| 260 | 0x36bcdc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c9, 4) | inferred |
| 261 | 0x36bcdc | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x95a628, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x95a628, 8) | inferred |
| 262 | 0x36bce0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x36bce0 | if ((unique, 0x31600, 1)) goto (ram, 0x36bcf8, 1) |  | (ram, 0x36bcf8, 1), (unique, 0x31600, 1) | inferred |
| 264 | 0x36bce4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x36bce4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 266 | 0x36bce4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 267 | 0x36bce8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 268 | 0x36bcf0 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 269 | 0x36bcf0 | if ((unique, 0x2400, 1)) goto (ram, 0x36bccc, 1) |  | (ram, 0x36bccc, 1), (unique, 0x2400, 1) | inferred |
| 270 | 0x36bcfc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 271 | 0x36bcfc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 272 | 0x36bcfc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 273 | 0x36bcfc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 274 | 0x36bcfc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 275 | 0x36bcfc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 276 | 0x36bcfc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 277 | 0x36bd18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 278 | 0x36bd18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x36bd18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 280 | 0x36bd18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 281 | 0x36bd18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 282 | 0x36bd18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x36bd18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined8 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x36bac4\n0x36bb00"]
    BB1["Block 1\n0x36bb04\n0x36bb0c"]
    BB2["Block 2\n0x36bb10\n0x36bb34"]
    BB3["Block 3\n0x36bb38\n0x36bb54"]
    BB4["Block 4\n0x36bb58\n0x36bb80"]
    BB5["Block 5\n0x36bb84\n0x36bba8"]
    BB6["Block 6\n0x36bbac\n0x36bbb4"]
    BB7["Block 7\n0x36bcfc\n0x36bd18"]
    BB8["Block 8\n0x36bbb8\n0x36bbc8"]
    BB9["Block 9\n0x36bbcc\n0x36bc18"]
    BB10["Block 10\n0x36bc48\n0x36bc48"]
    BB11["Block 11\n0x36bc1c\n0x36bc20"]
    BB12["Block 12\n0x36bcf8\n0x36bd18"]
    BB13["Block 13\n0x36bc24\n0x36bc28"]
    BB14["Block 14\n0x36bc2c\n0x36bc34"]
    BB15["Block 15\n0x36bc38\n0x36bc40"]
    BB16["Block 16\n0x36bcf8\n0x36bd18"]
    BB17["Block 17\n0x36bc4c\n0x36bca4"]
    BB18["Block 18\n0x36bcf8\n0x36bd18"]
    BB19["Block 19\n0x36bca8\n0x36bcb4"]
    BB20["Block 20\n0x36bcb8\n0x36bcbc"]
    BB21["Block 21\n0x36bcfc\n0x36bd18"]
    BB22["Block 22\n0x36bcc0\n0x36bcc8"]
    BB23["Block 23\n0x36bccc\n0x36bce0"]
    BB24["Block 24\n0x36bce4\n0x36bcf0"]
    BB25["Block 25\n0x36bcfc\n0x36bd18"]
    BB26["Block 26\n0x36bcf8\n0x36bd18"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB26
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB26
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB25
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB26
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB14
    BB15 -->|"branch true"| BB26
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB9
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB23
    BB24 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36bac4 | 0x36bb00 | 0 | 2 |
| 1 | 0x36bb04 | 0x36bb0c | 1 | 1 |
| 2 | 0x36bb10 | 0x36bb34 | 2 | 2 |
| 3 | 0x36bb38 | 0x36bb54 | 2 | 2 |
| 4 | 0x36bb58 | 0x36bb80 | 1 | 2 |
| 5 | 0x36bb84 | 0x36bba8 | 1 | 2 |
| 6 | 0x36bbac | 0x36bbb4 | 1 | 2 |
| 7 | 0x36bcfc | 0x36bd18 | 1 | 0 |
| 8 | 0x36bbb8 | 0x36bbc8 | 1 | 1 |
| 9 | 0x36bbcc | 0x36bc18 | 2 | 2 |
| 10 | 0x36bc48 | 0x36bc48 | 1 | 1 |
| 11 | 0x36bc1c | 0x36bc20 | 1 | 2 |
| 12 | 0x36bcf8 | 0x36bd18 | 1 | 0 |
| 13 | 0x36bc24 | 0x36bc28 | 1 | 1 |
| 14 | 0x36bc2c | 0x36bc34 | 2 | 2 |
| 15 | 0x36bc38 | 0x36bc40 | 1 | 2 |
| 16 | 0x36bcf8 | 0x36bd18 | 1 | 0 |
| 17 | 0x36bc4c | 0x36bca4 | 2 | 2 |
| 18 | 0x36bcf8 | 0x36bd18 | 1 | 0 |
| 19 | 0x36bca8 | 0x36bcb4 | 1 | 2 |
| 20 | 0x36bcb8 | 0x36bcbc | 1 | 2 |
| 21 | 0x36bcfc | 0x36bd18 | 1 | 0 |
| 22 | 0x36bcc0 | 0x36bcc8 | 1 | 1 |
| 23 | 0x36bccc | 0x36bce0 | 2 | 2 |
| 24 | 0x36bce4 | 0x36bcf0 | 1 | 2 |
| 25 | 0x36bcfc | 0x36bd18 | 1 | 0 |
| 26 | 0x36bcf8 | 0x36bd18 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x36bac4\n0x36bb03"]
    BB1["Block 1\n0x36bb04\n0x36bb0f"]
    BB2["Block 2\n0x36bb10\n0x36bb37"]
    BB3["Block 3\n0x36bb38\n0x36bb57"]
    BB4["Block 4\n0x36bb58\n0x36bb83"]
    BB5["Block 5\n0x36bb84\n0x36bbab"]
    BB6["Block 6\n0x36bbac\n0x36bbb7"]
    BB7["Block 7\n0x36bbb8\n0x36bbcb"]
    BB8["Block 8\n0x36bbcc\n0x36bc1b"]
    BB9["Block 9\n0x36bc1c\n0x36bc23"]
    BB10["Block 10\n0x36bc24\n0x36bc2b"]
    BB11["Block 11\n0x36bc2c\n0x36bc37"]
    BB12["Block 12\n0x36bc38\n0x36bc43"]
    BB13["Block 13\n0x36bc44\n0x36bc47"]
    BB14["Block 14\n0x36bc48\n0x36bc4b"]
    BB15["Block 15\n0x36bc4c\n0x36bca7"]
    BB16["Block 16\n0x36bca8\n0x36bcb7"]
    BB17["Block 17\n0x36bcb8\n0x36bcbf"]
    BB18["Block 18\n0x36bcc0\n0x36bccb"]
    BB19["Block 19\n0x36bccc\n0x36bce3"]
    BB20["Block 20\n0x36bce4\n0x36bcf3"]
    BB21["Block 21\n0x36bcf4\n0x36bcf7"]
    BB22["Block 22\n0x36bcf8\n0x36bcfb"]
    BB23["Block 23\n0x36bcfc\n0x36bd1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB8
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36bac4 | 0x36bb03 | 16 |
| 1 | 0x36bb04 | 0x36bb0f | 3 |
| 2 | 0x36bb10 | 0x36bb37 | 10 |
| 3 | 0x36bb38 | 0x36bb57 | 8 |
| 4 | 0x36bb58 | 0x36bb83 | 11 |
| 5 | 0x36bb84 | 0x36bbab | 10 |
| 6 | 0x36bbac | 0x36bbb7 | 3 |
| 7 | 0x36bbb8 | 0x36bbcb | 5 |
| 8 | 0x36bbcc | 0x36bc1b | 20 |
| 9 | 0x36bc1c | 0x36bc23 | 2 |
| 10 | 0x36bc24 | 0x36bc2b | 2 |
| 11 | 0x36bc2c | 0x36bc37 | 3 |
| 12 | 0x36bc38 | 0x36bc43 | 3 |
| 13 | 0x36bc44 | 0x36bc47 | 1 |
| 14 | 0x36bc48 | 0x36bc4b | 1 |
| 15 | 0x36bc4c | 0x36bca7 | 23 |
| 16 | 0x36bca8 | 0x36bcb7 | 4 |
| 17 | 0x36bcb8 | 0x36bcbf | 2 |
| 18 | 0x36bcc0 | 0x36bccb | 3 |
| 19 | 0x36bccc | 0x36bce3 | 6 |
| 20 | 0x36bce4 | 0x36bcf3 | 4 |
| 21 | 0x36bcf4 | 0x36bcf7 | 1 |
| 22 | 0x36bcf8 | 0x36bcfb | 1 |
| 23 | 0x36bcfc | 0x36bd1b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 9 | 17 |
| 17 | 19 |
| 19 | 20 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 6 | 25 |
| 3 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frameList | rwFrameList * |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x32dfa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameListStreamWrite["_rwFrameListStreamWrite"]
    _rwFrameListStreamWrite_caller["_rwFrameListStreamWrite"]
    _rwFrameListStreamWrite_caller --> _rwFrameListStreamWrite
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    _rwFrameListStreamWrite -->|"call"| _rwPluginRegistryGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    _rwFrameListStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    _rwFrameListStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    _rwFrameListStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    _rwFrameListStreamWrite -->|"call"| RwStreamWrite_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    _rwFrameListStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    _rwFrameListStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    _rwFrameListStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    _rwFrameListStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    _rwFrameListStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    _rwFrameListStreamWrite -->|"call"| RwStreamWrite_callee
    _rwPluginRegistryWriteDataChunks_callee["_rwPluginRegistryWriteDataChunks"]
    _rwFrameListStreamWrite -->|"call"| _rwPluginRegistryWriteDataChunks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameListStreamWrite` | `—` | `0x32f820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x36bb1c` | No | Yes | _rwPluginRegistryGetSize |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x36bb50` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x36bb7c` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x36bb94` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x36bba4` | No | Yes | RwStreamWrite |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x36bc58` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x36bc64` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x36bc70` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x36bc7c` | No | Yes | RwMemRealToFloat32 |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x36bc90` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x36bca0` | No | Yes | RwStreamWrite |
| `_rwPluginRegistryWriteDataChunks` | `—` | `0x32dfa0` | `0x36bcdc` | No | Yes | _rwPluginRegistryWriteDataChunks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948cc0` | — | — | DATA | No | Yes |
| `0x32f82c` | _rwFrameListStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x868780` | — | — | INDIRECTION | No | Yes |
| `0x88e868` | — | — | DATA | No | Yes |
