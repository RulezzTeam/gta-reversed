# Function: `_rwFrameListStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36bd1c` |
| **Signature** | `rwFrameList * _rwFrameListStreamRead(RwStream * stream, rwFrameList * frameList)` |
| **Return Type** | `rwFrameList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x36bd1c` .. `0x36bfc3` |

## Function Metadata

**Comment:**

babinfrm.cpp:447
DWARF DIE: cce67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36bd1c
 * Signature: rwFrameList * _rwFrameListStreamRead(RwStream * stream, rwFrameList * frameList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: _rwMatrixNormalError @ 0x31c2c0 | (global)
 * CALLEE: _rwMatrixOrthogonalError @ 0x32cfc0 | (global)
 * CALLEE: _rwMatrixDeterminant @ 0x32d9b0 | (global)
 * CALLEE: RwFrameAddChild @ 0x32f970 | (global)
 * CALLEE: _rwPluginRegistryReadDataChunks @ 0x330430 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: uint | uint
 * TYPE: long | long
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
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: int[2] | int[2
 * TYPE: int | int
 */

/* babinfrm.cpp:447
   DWARF DIE: cce67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

rwFrameList * _rwFrameListStreamRead(RwStream *stream,rwFrameList *frameList)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RwFrame **ppRVar3;
  RwFrame *child;
  RwPluginRegistry *pRVar4;
  RwMatrix *matrix;
  long lVar5;
  uint uVar6;
  RwReal RVar7;
  RwError local_b8;
  RwReal local_b0;
  ulonglong local_ac;
  RwReal local_a4;
  ulonglong local_a0;
  RwReal local_98;
  ulonglong local_94;
  RwReal local_8c;
  int local_88;
  RwUInt32 local_80;
  RwUInt32 RStack_7c;
  int local_78 [2];
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: rwStreamFrameList fl@[???] */
  RVar1 = RwStreamFindChunk(stream,1,&RStack_7c,&local_80);
  if (RVar1 == 0) {
    return (rwFrameList *)0x0;
  }
  if (local_80 - 0x34000 >> 2 < 0x801) {
    RVar2 = RwStreamRead(stream,local_78,4);
    if (RVar2 != 4) {
      return (rwFrameList *)0x0;
    }
    RwMemNative32(local_78,4);
    frameList->numFrames = local_78[0];
    ppRVar3 = (RwFrame **)(**(code **)((long)RwEngineInstance + 0x248))((long)local_78[0] << 3);
    frameList->frames = ppRVar3;
    if (ppRVar3 != (RwFrame **)0x0) {
      if (local_78[0] < 1) {
        return frameList;
      }
      lVar5 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RwMatrix * mat@[???]
                       Unresolved local var: rwStreamFrame f@[???] */
      while (RVar2 = RwStreamRead(stream,&local_b8,0x38), RVar2 == 0x38) {
        RwMemNative32(&local_b8,0x38);
        RwMemFloat32ToReal(&local_b8,0xc);
        RwMemFloat32ToReal(&local_ac,0xc);
        RwMemFloat32ToReal(&local_a0,0xc);
        RwMemFloat32ToReal(&local_94,0xc);
        child = RwFrameCreate();
        if (child == (RwFrame *)0x0) break;
        uVar6 = 0xfffdfffc;
        matrix = &child->modelling;
        (matrix->right).x = (RwReal)local_b8.pluginID;
        (matrix->right).y = (RwReal)local_b8.errorCode;
        (child->modelling).right.z = local_b0;
        (child->modelling).up.z = local_a4;
        (child->modelling).up.x = (RwReal)(undefined4)local_ac;
        (child->modelling).up.y = (RwReal)local_ac._4_4_;
        (child->modelling).at.z = local_98;
        (child->modelling).at.x = (RwReal)(undefined4)local_a0;
        (child->modelling).at.y = (RwReal)local_a0._4_4_;
        (child->modelling).pos.z = local_8c;
        (child->modelling).pos.x = (RwReal)(undefined4)local_94;
        (child->modelling).pos.y = (RwReal)local_94._4_4_;
        RVar7 = _rwMatrixNormalError(matrix);
        if (((RVar7 <= 0.01) && (RVar7 = _rwMatrixOrthogonalError(matrix), RVar7 <= 0.01)) &&
           (RVar7 = _rwMatrixDeterminant(matrix), 0.99 <= RVar7)) {
          uVar6 = 0xfffdffff;
        }
        (child->modelling).flags = (child->modelling).flags & uVar6;
        frameList->frames[lVar5] = child;
        if (-1 < local_88) {
          RwFrameAddChild(frameList->frames[local_88],child);
        }
        lVar5 = lVar5 + 1;
        if (local_78[0] <= lVar5) {
          if (local_78[0] < 1) {
            return frameList;
          }
          lVar5 = 0;
          do {
                    /* Begin: lexical_block_3
                       Unresolved local var: RwFrame * frame@[???] */
            pRVar4 = _rwPluginRegistryReadDataChunks(&frameTKList,stream,frameList->frames[lVar5]);
            if (pRVar4 == (RwPluginRegistry *)0x0) {
              return (rwFrameList *)0x0;
            }
            lVar5 = lVar5 + 1;
          } while (lVar5 < local_78[0]);
          return frameList;
        }
      }
      (**(code **)((long)RwEngineInstance + 0x250))(frameList->frames);
      return (rwFrameList *)0x0;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_b8.pluginID = 0;
    local_b8.errorCode = _rwerror(-0x7fffffed,(long)local_78[0] << 3);
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_b8.pluginID = 0;
    local_b8.errorCode = _rwerror(-0x7ffffffc);
  }
  RwErrorSet(&local_b8);
  return (rwFrameList *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36bd48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36bd4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36bd54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 3 | `0x36bd54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x36bd54` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x36bd54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36bd54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36bd54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36bd54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x36bd54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x36bd54` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36bd54` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36bd54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36bd54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36bd54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36bd54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36bd58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x36bd58` | **CBRANCH** | `` | `(ram, 0x36bf6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x36bd68` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x34000, 4)` | Integer subtraction |
| 19 | `0x36bd6c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x36bd74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 21 | `0x36bd74` | **CBRANCH** | `` | `(ram, 0x36bf50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x36bd78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x36bd84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 24 | `0x36bd84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x36bd84` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36bd84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36bd84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x36bd84` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x36bd84` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x36bd84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x36bd84` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36bd84` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x36bd84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36bd84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x36bd84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36bd88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 37 | `0x36bd8c` | **CBRANCH** | `` | `(ram, 0x36bf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x36bd90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36bd98` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 40 | `0x36bd98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36bd98` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36bd98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36bd98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36bd98` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x36bd98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x36bd98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x36bd98` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x36bd98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x36bd98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x36bd98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x36bd98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x36bd9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff88, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x36bda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 54 | `0x36bda4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x36bda4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x36bdac` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 57 | `0x36bdb4` | **INT_ADD** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000399, 8), (const, 0x248, 8)` | Integer addition |
| 58 | `0x36bdb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x36bdb4` | **CAST** | `(unique, 0x10000399, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 60 | `0x36bdb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a1, 8)` | Type cast without changing bit representation |
| 61 | `0x36bdb8` | **CALLIND** | `(unique, 0x100003a9, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x36bdb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x36bdb8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x36bdb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x36bdb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x36bdb8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x36bdb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x36bdb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x36bdb8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x36bdb8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x36bdb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x36bdb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x36bdb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x36bdb8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003a9, 8)` | Type cast without changing bit representation |
| 75 | `0x36bdbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x4000, 8)` | Store value to memory address |
| 76 | `0x36bdbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x36bdbc` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x36bdc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x36bdc0` | **CBRANCH** | `` | `(ram, 0x36bf98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x36bdcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 81 | `0x36bdcc` | **CBRANCH** | `` | `(ram, 0x36bf70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x36bde4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x36bde8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x36bdec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x36bdf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x36bdf4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x36bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x36bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x36bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x36bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x36bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x36bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x36bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x36bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x36bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x36bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x36bdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x36bdf4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x36bdf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x36be00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 101 | `0x36be00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x36be00` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x36be00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x36be00` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x36be00` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x36be00` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x36be00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x36be00` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x36be00` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x36be00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x36be00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x36be00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x36be04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38, 4)` | Integer equality comparison (==) |
| 114 | `0x36be08` | **CBRANCH** | `` | `(ram, 0x36bfb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x36be0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x36be14` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x38, 4)` | Direct function call |
| 117 | `0x36be14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x36be14` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x36be14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x36be14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x36be14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x36be14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x36be14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x36be14` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x36be14` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x36be14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x36be14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x36be14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x36be18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x36be20` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 131 | `0x36be20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x36be20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x36be20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x36be20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x36be20` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x36be20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x36be20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x36be20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x36be20` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x36be20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x36be20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x36be20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x36be2c` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 144 | `0x36be2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x36be2c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x36be2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x36be2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x36be2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x36be2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x36be2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x36be2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x36be2c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x36be2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x36be2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x36be2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x36be38` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 157 | `0x36be38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x36be38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x36be38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x36be38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x36be38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x36be38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x36be38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x36be38` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x36be38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x36be38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x36be38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x36be38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x36be44` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 170 | `0x36be44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x36be44` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x36be44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x36be44` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x36be44` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x36be44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x36be44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x36be44` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x36be44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x36be44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x36be44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x36be44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x36be48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 183 | `0x36be48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x36be48` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x36be48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x36be48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x36be48` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x36be48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x36be48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x36be48` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x36be48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x36be48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x36be48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x36be48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x36be50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 196 | `0x36be50` | **CBRANCH** | `` | `(ram, 0x36bfb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 197 | `0x36be60` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xfffdfffc, 4)` | Direct copy/assignment of a value |
| 198 | `0x36be64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (unique, 0x100003c1, 4)` | Store value to memory address |
| 199 | `0x36be64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x36be64` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x36be64` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x36be64` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x36be64` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x36be64` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x36be64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000301, 8), (unique, 0x100003c5, 4)` | Store value to memory address |
| 206 | `0x36be64` | **CAST** | `(unique, 0x100003c1, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 207 | `0x36be64` | **CAST** | `(unique, 0x100003c5, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| 208 | `0x36be70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 209 | `0x36be70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x36be70` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x36be70` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x36be70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000240, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x36be78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4)` | Store value to memory address |
| 214 | `0x36be78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x36be78` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x36be78` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000198, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x36be78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000250, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x36be80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x100003c9, 4)` | Store value to memory address |
| 219 | `0x36be80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x36be80` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x36be80` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x36be80` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x36be80` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x36be80` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x36be80` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x36be80` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000321, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x36be80` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x36be80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (unique, 0x100003cd, 4)` | Store value to memory address |
| 229 | `0x36be80` | **CAST** | `(unique, 0x100003c9, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| 230 | `0x36be80` | **CAST** | `(unique, 0x100003cd, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 231 | `0x36be88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 232 | `0x36be88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x36be88` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x36be88` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x100001b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x36be88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x36be90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x100003d1, 4)` | Store value to memory address |
| 237 | `0x36be90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x36be90` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x36be90` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x36be90` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x36be90` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x36be90` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x36be90` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x36be90` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x36be90` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000359, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x36be90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x100003d5, 4)` | Store value to memory address |
| 247 | `0x36be90` | **CAST** | `(unique, 0x100003d1, 4)` | `(stack, 0xffffffffffffff60, 4)` | Type cast without changing bit representation |
| 248 | `0x36be90` | **CAST** | `(unique, 0x100003d5, 4)` | `(stack, 0xffffffffffffff64, 4)` | Type cast without changing bit representation |
| 249 | `0x36be98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff74, 4)` | Store value to memory address |
| 250 | `0x36be98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x36be98` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x36be98` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x100001d8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x36be98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000280, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x36bea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x100003d9, 4)` | Store value to memory address |
| 255 | `0x36bea0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x36bea0` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x36bea0` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x36bea0` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x36bea0` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x36bea0` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x36bea0` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x36bea0` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000381, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x36bea0` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x36bea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000391, 8), (unique, 0x100003dd, 4)` | Store value to memory address |
| 265 | `0x36bea0` | **CAST** | `(unique, 0x100003d9, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Type cast without changing bit representation |
| 266 | `0x36bea0` | **CAST** | `(unique, 0x100003dd, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| 267 | `0x36bea4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c2c0, 8), (register, 0x40c8, 8)` | Direct function call |
| 268 | `0x36bea4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x36bea4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x36bea4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x36bea4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x36bea4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x36bea4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x36bea4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x36bea4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x36bea4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x36bea4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x36bea4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x36bea4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x36beac` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 281 | `0x36beac` | **CBRANCH** | `` | `(ram, 0x36bed4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 282 | `0x36beb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32cfc0, 8), (register, 0x40c8, 8)` | Direct function call |
| 283 | `0x36beb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x36beb4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x36beb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x36beb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x36beb4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x36beb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x36beb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x36beb4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x36beb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x36beb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x36beb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x36beb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x36bebc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 296 | `0x36bebc` | **CBRANCH** | `` | `(ram, 0x36bed4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 297 | `0x36bec4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32d9b0, 8), (register, 0x40c8, 8)` | Direct function call |
| 298 | `0x36bec4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x36bec4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x36bec4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x36bec4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x36bec4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x36bec4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x36bec4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x36bec4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x36bec4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x36bec4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x36bec4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x36bec4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x36bec8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f7d70a4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 311 | `0x36becc` | **CBRANCH** | `` | `(ram, 0x36bed4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 312 | `0x36bed0` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0xfffdffff, 4)` | Direct copy/assignment of a value |
| 313 | `0x36bed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x36bed4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x36bed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x36bed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x36bed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x36bed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x36bed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x36bed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x36bed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x36bed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x36bed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x36bed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x36bed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x36bed4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x36bed4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x36bed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x36bed8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x40e0, 4)` | Bitwise AND |
| 330 | `0x36bedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 331 | `0x36bedc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x36bedc` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x36bedc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000208, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x36bee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 335 | `0x36bee0` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x36bee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 337 | `0x36bee4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x36bee4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x36bee8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff78, 4)` | Sign-extend integer to a larger bit-width |
| 340 | `0x36beec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (stack, 0xffffffffffffff78, 4)` | Signed integer less-than (<) |
| 341 | `0x36beec` | **CBRANCH** | `` | `(ram, 0x36bf00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 342 | `0x36bef0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 343 | `0x36bef0` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x36bef8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 345 | `0x36bef8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x36befc` | **CALL** | `` | `(ram, 0x32f970, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 347 | `0x36befc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x36befc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x36befc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x36befc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x36befc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x36befc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x36befc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x36befc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x36befc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x36befc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x36befc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x36befc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x36bf00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff88, 4)` | Sign-extend integer to a larger bit-width |
| 360 | `0x36bf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x36bf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x36bf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x36bf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x36bf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x36bf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x36bf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x36bf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 8)` | `(stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x36bf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x36bf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x36bf00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x36bf00` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x36bf04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 373 | `0x36bf0c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 374 | `0x36bf0c` | **CBRANCH** | `` | `(ram, 0x36bdf4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 375 | `0x36bf14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 376 | `0x36bf14` | **CBRANCH** | `` | `(ram, 0x36bf70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 377 | `0x36bf20` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 378 | `0x36bf24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 379 | `0x36bf24` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x36bf24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x36bf24` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x36bf24` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x36bf30` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 384 | `0x36bf30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x36bf34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330430, 8), (unique, 0x10000110, 8), (register, 0x4000, 8), (...` | Direct function call |
| 386 | `0x36bf34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x36bf34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x36bf34` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0x95a628, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x36bf38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 390 | `0x36bf38` | **CBRANCH** | `` | `(ram, 0x36bf6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 391 | `0x36bf3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff88, 4)` | Sign-extend integer to a larger bit-width |
| 392 | `0x36bf40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 393 | `0x36bf48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 394 | `0x36bf48` | **CBRANCH** | `` | `(ram, 0x36bf24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 395 | `0x36bf58` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 396 | `0x36bf5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 397 | `0x36bf5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x36bf5c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x36bf60` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x36bf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x36bf60` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x36bf64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x36bf68` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 404 | `0x36bf68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x36bf68` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x4000, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x36bf68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x36bf70` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 408 | `0x36bf70` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 409 | `0x36bf70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 410 | `0x36bf70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 411 | `0x36bf70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 412 | `0x36bf70` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 413 | `0x36bf70` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 414 | `0x36bf70` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 415 | `0x36bf70` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 416 | `0x36bf94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 417 | `0x36bf94` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 418 | `0x36bf94` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 419 | `0x36bf94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 420 | `0x36bf94` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 421 | `0x36bf94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 422 | `0x36bf94` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 423 | `0x36bf94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 424 | `0x36bf94` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 425 | `0x36bf94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 426 | `0x36bf94` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 427 | `0x36bf94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 428 | `0x36bf94` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 429 | `0x36bf94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 430 | `0x36bf94` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 431 | `0x36bf94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 432 | `0x36bf98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff88, 4)` | Sign-extend integer to a larger bit-width |
| 433 | `0x36bfa0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 434 | `0x36bfa4` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 435 | `0x36bfa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 436 | `0x36bfa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x36bfa8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x36bfac` | **BRANCH** | `` | `(ram, 0x36bf60, 1)` | Unconditional jump to target address |
| 439 | `0x36bfb0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x36bfb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 441 | `0x36bfb4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x36bfb8` | **INT_ADD** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003b1, 8), (const, 0x250, 8)` | Integer addition |
| 443 | `0x36bfb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 444 | `0x36bfb8` | **CAST** | `(unique, 0x100003b1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 445 | `0x36bfb8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b9, 8)` | Type cast without changing bit representation |
| 446 | `0x36bfbc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 447 | `0x36bfbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar7 | (register, 0x5000, 4) | ? | — | 321 | 336 | 15 |
| RVar7 | (register, 0x5000, 4) | ? | — | 340 | 355 | 15 |
| RVar7 | (register, 0x5000, 4) | ? | — | 359 | 1596 | 1237 |
| RVar2 | (register, 0x4000, 4) | ? | — | 104 | 110 | 6 |
| RVar2 | (register, 0x4000, 4) | ? | — | 217 | 223 | 6 |
| RVar1 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| child | (register, 0x4000, 8) | ? | — | 273 | 2530 | 2257 |
| ppRVar3 | (register, 0x4000, 8) | ? | — | 144 | 2536 | 2392 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1668 | 1668 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1668 | 1670 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1670 | 1671 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1671 | 1672 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1672 | 1693 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1675 | 1693 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1675 | 1676 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1676 | 1677 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1677 | 1678 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1678 | 1679 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1679 | 1680 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1680 | 1681 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 292 | 1683 | 1391 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1683 | 1691 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1684 | 1691 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1685 | 1691 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1686 | 1692 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1686 | 1692 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1692 | 1693 | 1 |
| matrix | (register, 0x40c8, 8) | ? | — | 321 | 2504 | 2183 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1696 | 1696 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1696 | 1698 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1698 | 1699 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1699 | 1700 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1700 | 1721 | 21 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1703 | 1721 | 18 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1703 | 1704 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1704 | 1705 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1705 | 1706 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1706 | 1707 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1707 | 1708 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1708 | 1709 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1709 | 2508 | 799 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1711 | 1719 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1712 | 1719 | 7 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1713 | 1719 | 6 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1714 | 1720 | 6 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1714 | 1720 | 6 |
| local_ac | (stack, 0xffffffffffffff54, 8) | ? | — | 1720 | 1721 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 457 | 458 | 1 |
| uVar6 | (unique, 0x53700, 4) | ? | — | 282 | 1573 | 1291 |
| uVar6 | (register, 0x40e0, 4) | ? | — | 380 | 1573 | 1193 |
| uVar6 | (register, 0x40e0, 4) | ? | — | 1573 | 1574 | 1 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 416 | 1312 | 896 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 466 | 1297 | 831 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 466 | 2451 | 1985 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 446 | 1297 | 851 |
| lVar5 | (register, 0x40d8, 8) | ? | — | 416 | 2449 | 2033 |
| lVar5 | (register, 0x40d8, 8) | ? | — | 183 | 1312 | 1129 |
| local_b8 | (register, 0x4000, 4) | ? | — | 1607 | 1646 | 39 |
| local_b8 | (register, 0x4000, 4) | ? | — | 564 | 1607 | 1043 |
| local_b8 | (register, 0x4000, 4) | ? | — | 585 | 1607 | 1022 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1640 | 1640 | 0 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1640 | 1642 | 2 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1642 | 1643 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1643 | 1644 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1644 | 1665 | 21 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1647 | 1665 | 18 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1647 | 1648 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1648 | 1649 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1649 | 1650 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1650 | 1651 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1651 | 1652 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1652 | 1653 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1653 | 2540 | 887 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1655 | 1663 | 8 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1656 | 1663 | 7 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1657 | 1663 | 6 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1658 | 1664 | 6 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1658 | 1664 | 6 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1664 | 1665 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1646 | 1646 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1780 | 1780 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1780 | 1782 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1782 | 1783 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1783 | 1784 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1784 | 1805 | 21 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1787 | 1805 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1787 | 1788 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1788 | 1789 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1789 | 1790 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1790 | 1791 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1791 | 1792 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1792 | 1793 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 306 | 1795 | 1489 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1795 | 1803 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1796 | 1803 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1797 | 1803 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1798 | 1804 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1798 | 1804 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1804 | 1805 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1808 | 1808 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1808 | 1810 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1810 | 1811 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1811 | 1812 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1812 | 1833 | 21 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1815 | 1833 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1815 | 1816 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1816 | 1817 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1817 | 1818 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1818 | 1819 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1819 | 1820 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1820 | 1821 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1821 | 2526 | 705 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1823 | 1831 | 8 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1824 | 1831 | 7 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1825 | 1831 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1826 | 1832 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1826 | 1832 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | ? | — | 1832 | 1833 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1724 | 1724 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1724 | 1726 | 2 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1726 | 1727 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1727 | 1728 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1728 | 1749 | 21 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1731 | 1749 | 18 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1731 | 1732 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1732 | 1733 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1733 | 1734 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1734 | 1735 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1735 | 1736 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1736 | 1737 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 297 | 1739 | 1442 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1739 | 1747 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1740 | 1747 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1741 | 1747 | 6 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1742 | 1748 | 6 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1742 | 1748 | 6 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1748 | 1749 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 66 | 457 | 391 |
| frameList | (register, 0x4008, 8) | ? | — | 2403 | 2468 | 65 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1752 | 1752 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1752 | 1754 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1754 | 1755 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1755 | 1756 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1756 | 1777 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1759 | 1777 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1759 | 1760 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1760 | 1761 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1761 | 1762 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1762 | 1763 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1763 | 1764 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1764 | 1765 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1765 | 2517 | 752 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1767 | 1775 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1768 | 1775 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1769 | 1775 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1770 | 1776 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1770 | 1776 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1776 | 1777 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1892 | 1892 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 77 | 1892 | 1815 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1920 | 1920 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1920 | 1922 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1922 | 1923 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 129 | 1924 | 1795 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 160 | 1945 | 1785 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1927 | 1945 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1927 | 1928 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1928 | 1929 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1929 | 1930 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1930 | 1931 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1931 | 1932 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1932 | 1933 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1933 | 1935 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1935 | 1943 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1936 | 1943 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1937 | 1943 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1938 | 1944 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1938 | 1944 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 412 | 1945 | 1533 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1939 | 1941 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 462 | 1941 | 1479 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1836 | 1836 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1836 | 1838 | 2 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1838 | 1839 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1839 | 1840 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1840 | 1861 | 21 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1843 | 1861 | 18 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1843 | 1844 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1844 | 1845 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1845 | 1846 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1846 | 1847 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1847 | 1848 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1848 | 1849 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 315 | 1851 | 1536 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1851 | 1859 | 8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1852 | 1859 | 7 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1853 | 1859 | 6 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1854 | 1860 | 6 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1854 | 1860 | 6 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1860 | 1861 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1864 | 1864 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1864 | 1866 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1866 | 1867 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1867 | 1868 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1868 | 1889 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1871 | 1889 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1871 | 1872 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1872 | 1873 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1873 | 1874 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1874 | 1875 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1875 | 1876 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1876 | 1877 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1877 | 1879 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1879 | 1887 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1880 | 1887 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1881 | 1887 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 394 | 1888 | 1494 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1882 | 1888 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1888 | 1889 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| frameList | rwFrameList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| child | RwFrame * | (register, 0x4000, 8) |
| ppRVar3 | RwFrame * * | (register, 0x4000, 8) |
| pRVar4 | RwPluginRegistry * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x36bdf4 | INDIRECT@0x36be00 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x36bed4 | INDIRECT@0x36befc, MULTIEQUAL@0x36bf00 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x36bf00 | MULTIEQUAL@0x36bdf4 |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x36bdf4 | INDIRECT@0x36be00 |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x36bed4 | INDIRECT@0x36befc, MULTIEQUAL@0x36bf00 |
| local_ac | (stack, 0xffffffffffffff54, 8) | 0x36bf00 | MULTIEQUAL@0x36bdf4 |
| uVar6 | (register, 0x40e0, 4) | 0x36bed4 | INT_AND@0x36bed8 |
| lVar5 | (register, 0x40b0, 8) | 0x36bf24 | PTRADD@0x36bf30, INT_ADD@0x36bf40 |
| lVar5 | (register, 0x40d8, 8) | 0x36bdf4 | PTRADD@0x36bee4, INT_ADD@0x36bf04 |
| local_b8 | (register, 0x4000, 4) | 0x36bf60 | INDIRECT@0x36bf68 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x36bdf4 | INDIRECT@0x36be00 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x36bed4 | INDIRECT@0x36befc, MULTIEQUAL@0x36bf00 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x36bf00 | MULTIEQUAL@0x36bdf4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x36bdf4 | INDIRECT@0x36be00 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x36bed4 | INDIRECT@0x36befc, MULTIEQUAL@0x36bf00 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x36bf00 | MULTIEQUAL@0x36bdf4 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x36bdf4 | INDIRECT@0x36be00 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x36bed4 | INDIRECT@0x36befc, MULTIEQUAL@0x36bf00 |
| local_94 | (stack, 0xffffffffffffff6c, 8) | 0x36bf00 | MULTIEQUAL@0x36bdf4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x36bdf4 | INDIRECT@0x36be00 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x36bed4 | INDIRECT@0x36befc, MULTIEQUAL@0x36bf00 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x36bf00 | MULTIEQUAL@0x36bdf4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x36bdf4 | INDIRECT@0x36be00 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x36bed4 | INDIRECT@0x36befc, MULTIEQUAL@0x36bf00 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x36bf00 | MULTIEQUAL@0x36bdf4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x36bdf4 | INDIRECT@0x36be00 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x36bed4 | INDIRECT@0x36befc, MULTIEQUAL@0x36bf00 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x36bf00 | MULTIEQUAL@0x36bdf4, INT_SEXT@0x36bf00, INT_SLESS@0x36bf14, MULTIEQUAL@0x36bf24 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x36bf24 | INDIRECT@0x36bf34 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x36bdf4 | INDIRECT@0x36be00 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x36bed4 | INDIRECT@0x36befc, MULTIEQUAL@0x36bf00 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x36bf00 | MULTIEQUAL@0x36bdf4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x36bdf4 | INDIRECT@0x36be00 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x36bed4 | INT_SEXT@0x36bee8, INT_SLESS@0x36beec, INDIRECT@0x36befc, MULTIEQUAL@0x36bf00 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x36bf00 | MULTIEQUAL@0x36bdf4 |

### SSA Def-Use Graph

Nodes: 219 | Edges: 522

## Decompiler AST

Nodes: 926 | Edges: 925

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36bd1c | — |
| block_1 | BlockNode | B1 | 0x36bf6c | — |
| block_2 | BlockNode | B2 | 0x36bd5c | — |
| block_3 | BlockNode | B3 | 0x36bf50 | — |
| block_4 | BlockNode | B4 | 0x36bd78 | — |
| block_5 | BlockNode | B5 | 0x36bf6c | — |
| block_6 | BlockNode | B6 | 0x36bd90 | — |
| block_7 | BlockNode | B7 | 0x36bdc4 | — |
| block_8 | BlockNode | B8 | 0x36bf70 | — |
| block_9 | BlockNode | B9 | 0x36bdd0 | — |
| block_10 | BlockNode | B10 | 0x36bdf4 | — |
| block_11 | BlockNode | B11 | 0x36be0c | — |
| block_12 | BlockNode | B12 | 0x36bf6c | — |
| block_13 | BlockNode | B13 | 0x36be54 | — |
| block_14 | BlockNode | B14 | 0x36beb0 | — |
| block_15 | BlockNode | B15 | 0x36bec0 | — |
| block_16 | BlockNode | B16 | 0x36bed0 | — |
| block_17 | BlockNode | B17 | 0x36bed4 | — |
| block_18 | BlockNode | B18 | 0x36bef0 | — |
| block_19 | BlockNode | B19 | 0x36bf00 | — |
| block_20 | BlockNode | B20 | 0x36bf10 | — |
| block_21 | BlockNode | B21 | 0x36bf70 | — |
| block_22 | BlockNode | B22 | 0x36bf18 | — |
| block_23 | BlockNode | B23 | 0x36bf24 | — |
| block_24 | BlockNode | B24 | 0x36bf3c | — |
| block_25 | BlockNode | B25 | 0x36bf70 | — |
| block_26 | BlockNode | B26 | 0x36bf6c | — |
| block_27 | BlockNode | B27 | 0x36bf98 | — |
| block_28 | BlockNode | B28 | 0x36bf60 | — |
| stmt_0 | StmtNode | assignment | 0x36bd48 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36bd4c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | call | 0x36bd54 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_6 | StmtNode | assignment | 0x36bd54 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x42, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36bd54 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x42, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36bd54 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x42, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36bd54 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x42, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36bd54 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x42, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36bd54 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36bd54 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x42, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36bd54 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x42, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36bd54 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x42, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36bd54 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36bd54 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36bd54 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36bd54 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36bd58 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x36bd58 | 17 |
| expr_35 | ExprNode | None (ram, 0x36bf6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x36bd68 | 18 |
| expr_37 | ExprNode | (unique, 0x79000, 4) (stack, 0xffffffffffffff80, 4), (const, 0x34000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36bd6c | 19 |
| expr_39 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36bd74 | 20 |
| expr_41 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x36bd74 | 21 |
| expr_43 | ExprNode | None (ram, 0x36bf50, 1), (unique, 0x1d00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x36bd78 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_46 | StmtNode | call | 0x36bd84 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_48 | StmtNode | assignment | 0x36bd84 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x68, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36bd84 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x68, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36bd84 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x68, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36bd84 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x68, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36bd84 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x68, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x36bd84 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x68, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36bd84 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x68, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36bd84 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x68, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36bd84 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x68, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36bd84 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36bd84 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x68, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36bd84 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x68, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36bd88 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x36bd8c | 37 |
| expr_75 | ExprNode | None (ram, 0x36bf6c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x36bd90 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_78 | StmtNode | call | 0x36bd98 | 39 |
| expr_79 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36bd98 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x7e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36bd98 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x7e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36bd98 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x7e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36bd98 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x7e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36bd98 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x7e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36bd98 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x7e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36bd98 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x7e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x36bd98 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x7e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x36bd98 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x7e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x36bd98 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x7e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x36bd98 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36bd98 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36bd9c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_106 | StmtNode | store | 0x36bda4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x36bda4 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x84, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36bda4 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36bdac | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36bdb4 | 57 |
| expr_115 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000399, 8), (const, 0x248, 8) | — | — |
| stmt_116 | StmtNode | load | 0x36bdb4 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36bdb4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000399, 8) (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36bdb4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a1, 8) | — | — |
| stmt_122 | StmtNode | call | 0x36bdb8 | 61 |
| expr_123 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x36bdb8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36bdb8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x8e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36bdb8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x8e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36bdb8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x8e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x36bdb8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x8e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x36bdb8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x8e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x36bdb8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x36bdb8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x8e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x36bdb8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x8e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x36bdb8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x8e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36bdb8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36bdb8 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x36bdb8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (unique, 0x100003a9, 8) | — | — |
| stmt_150 | StmtNode | store | 0x36bdbc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x36bdbc | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x36bdbc | 77 |
| expr_155 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36bdc0 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x36bdc0 | 79 |
| expr_159 | ExprNode | None (ram, 0x36bf98, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x36bdcc | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (stack, 0xffffffffffffff88, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x36bdcc | 81 |
| expr_163 | ExprNode | None (ram, 0x36bf70, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x36bde4 | 82 |
| expr_165 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x36bde8 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36bdec | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x36bdf0 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x36bdf4 | 86 |
| expr_173 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x36bdf4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x36bdf4 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x36bdf4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x36bdf4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x36bdf4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x36bdf4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x36bdf4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x36bdf4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x36bdf4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x36bdf4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x36bdf4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x36bdf4 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x36bdf4 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_200 | StmtNode | call | 0x36be00 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_202 | StmtNode | assignment | 0x36be00 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd9, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x36be00 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xd9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x36be00 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xd9, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x36be00 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0xd9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x36be00 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xd9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x36be00 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xd9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x36be00 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x36be00 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0xd9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x36be00 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x36be00 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x36be00 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x36be00 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x36be04 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x36be08 | 114 |
| expr_229 | ExprNode | None (ram, 0x36bfb0, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x36be0c | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_232 | StmtNode | call | 0x36be14 | 116 |
| expr_233 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x38, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x36be14 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xf1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x36be14 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xf1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x36be14 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xf1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x36be14 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0xf1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x36be14 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xf1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x36be14 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xf1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x36be14 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xf1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x36be14 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0xf1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x36be14 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xf1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x36be14 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xf1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x36be14 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x36be14 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x36be18 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_260 | StmtNode | call | 0x36be20 | 130 |
| expr_261 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x36be20 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xfd, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x36be20 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xfd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x36be20 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xfd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x36be20 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0xfd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x36be20 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x36be20 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xfd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x36be20 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xfd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x36be20 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0xfd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x36be20 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xfd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x36be20 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xfd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x36be20 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xfd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x36be20 | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfd, 4) | — | — |
| stmt_286 | StmtNode | call | 0x36be2c | 143 |
| expr_287 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x36be2c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x103, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x36be2c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x103, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x36be2c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x103, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x36be2c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x103, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x36be2c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x103, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x36be2c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x103, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x36be2c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x103, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x36be2c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x103, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x36be2c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x103, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x36be2c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x103, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x36be2c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x103, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x36be2c | 155 |
| expr_311 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x103, 4) | — | — |
| stmt_312 | StmtNode | call | 0x36be38 | 156 |
| expr_313 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x36be38 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x109, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x36be38 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x109, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x36be38 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x109, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x36be38 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x109, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x36be38 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x109, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x36be38 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x109, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x36be38 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x109, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x36be38 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x109, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x36be38 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x109, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x36be38 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x109, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x36be38 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x109, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x36be38 | 168 |
| expr_337 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x109, 4) | — | — |
| stmt_338 | StmtNode | call | 0x36be44 | 169 |
| expr_339 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x36be44 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x10f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x36be44 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x10f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x36be44 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x10f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x36be44 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x10f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x36be44 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x10f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x36be44 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x10f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x36be44 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x10f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x36be44 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x10f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x36be44 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x10f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x36be44 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x36be44 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x10f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x36be44 | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10f, 4) | — | — |
| stmt_364 | StmtNode | call | 0x36be48 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x36be48 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x111, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x36be48 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x111, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x36be48 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x111, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x36be48 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x111, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x36be48 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x111, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x36be48 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x111, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x36be48 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x111, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x36be48 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff6c, 8) (stack, 0xffffffffffffff6c, 8), (const, 0x111, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x36be48 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x111, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x36be48 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x111, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x36be48 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x111, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x36be48 | 194 |
| expr_389 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x111, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x36be50 | 195 |
| expr_391 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x36be50 | 196 |
| expr_393 | ExprNode | None (ram, 0x36bfb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x36be60 | 197 |
| expr_395 | ExprNode | (unique, 0x53700, 4) (const, 0xfffdfffc, 4) | — | — |
| stmt_396 | StmtNode | store | 0x36be64 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f1, 8), (unique, 0x100003c1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x36be64 | 199 |
| expr_399 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x36be64 | 200 |
| expr_401 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x36be64 | 201 |
| expr_403 | ExprNode | (unique, 0x100002e9, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x36be64 | 202 |
| expr_405 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x36be64 | 203 |
| expr_407 | ExprNode | (unique, 0x100002f9, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x36be64 | 204 |
| expr_409 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f9, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | store | 0x36be64 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000301, 8), (unique, 0x100003c5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x36be64 | 206 |
| expr_413 | ExprNode | (unique, 0x100003c1, 4) (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x36be64 | 207 |
| expr_415 | ExprNode | (unique, 0x100003c5, 4) (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_416 | StmtNode | store | 0x36be70 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x36be70 | 209 |
| expr_419 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x124, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x36be70 | 210 |
| expr_421 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x36be70 | 211 |
| expr_423 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x36be70 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000240, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | store | 0x36be78 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x36be78 | 214 |
| expr_429 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x129, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x36be78 | 215 |
| expr_431 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x36be78 | 216 |
| expr_433 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000198, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x36be78 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000250, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | store | 0x36be80 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x100003c9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x36be80 | 219 |
| expr_439 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x36be80 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x36be80 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff54, 8), (const, 0x4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x36be80 | 222 |
| expr_445 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x36be80 | 223 |
| expr_447 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000309, 8), (const, 0x10, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x36be80 | 224 |
| expr_449 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x36be80 | 225 |
| expr_451 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x36be80 | 226 |
| expr_453 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000321, 8), (const, 0x10, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x36be80 | 227 |
| expr_455 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000329, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | store | 0x36be80 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000331, 8), (unique, 0x100003cd, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x36be80 | 229 |
| expr_459 | ExprNode | (unique, 0x100003c9, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x36be80 | 230 |
| expr_461 | ExprNode | (unique, 0x100003cd, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_462 | StmtNode | store | 0x36be88 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x36be88 | 232 |
| expr_465 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x132, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x36be88 | 233 |
| expr_467 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x36be88 | 234 |
| expr_469 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100001b8, 8), (const, 0x20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36bd48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 1 | 0x36bd4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x36bd54 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 3 | 0x36bd54 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x42, 4) | inferred |
| 4 | 0x36bd54 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x42, 4) | inferred |
| 5 | 0x36bd54 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x42, 4) | inferred |
| 6 | 0x36bd54 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x42, 4) | inferred |
| 7 | 0x36bd54 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x42, 4) | inferred |
| 8 | 0x36bd54 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x42, 4) | inferred |
| 9 | 0x36bd54 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x42, 4) | inferred |
| 10 | 0x36bd54 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x42, 4) | inferred |
| 11 | 0x36bd54 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x42, 4) | inferred |
| 12 | 0x36bd54 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x42, 4) | inferred |
| 13 | 0x36bd54 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x42, 4) | inferred |
| 14 | 0x36bd54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x42, 4) | inferred |
| 15 | 0x36bd54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 16 | 0x36bd58 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x36bd58 | if ((unique, 0x31500, 1)) goto (ram, 0x36bf6c, 1) |  | (ram, 0x36bf6c, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x36bd68 | (unique, 0x79000, 4) = (stack, 0xffffffffffffff80, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x34000, 4) | exact |
| 19 | 0x36bd6c | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 20 | 0x36bd74 | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 21 | 0x36bd74 | if ((unique, 0x1d00, 1)) goto (ram, 0x36bf50, 1) |  | (ram, 0x36bf50, 1), (unique, 0x1d00, 1) | inferred |
| 22 | 0x36bd78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 23 | 0x36bd84 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 24 | 0x36bd84 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x68, 4) | inferred |
| 25 | 0x36bd84 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x68, 4) | inferred |
| 26 | 0x36bd84 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x68, 4) | inferred |
| 27 | 0x36bd84 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x68, 4) | inferred |
| 28 | 0x36bd84 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x68, 4) | inferred |
| 29 | 0x36bd84 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x68, 4) | inferred |
| 30 | 0x36bd84 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x68, 4) | inferred |
| 31 | 0x36bd84 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x68, 4) | inferred |
| 32 | 0x36bd84 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x68, 4) | inferred |
| 33 | 0x36bd84 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x68, 4) | inferred |
| 34 | 0x36bd84 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x68, 4) | inferred |
| 35 | 0x36bd84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x68, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x68, 4) | inferred |
| 36 | 0x36bd88 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 37 | 0x36bd8c | if ((register, 0x108, 1)) goto (ram, 0x36bf6c, 1) |  | (ram, 0x36bf6c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x36bd90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 39 | 0x36bd98 | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 40 | 0x36bd98 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7e, 4) | inferred |
| 41 | 0x36bd98 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x7e, 4) | inferred |
| 42 | 0x36bd98 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x7e, 4) | inferred |
| 43 | 0x36bd98 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x7e, 4) | inferred |
| 44 | 0x36bd98 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x7e, 4) | inferred |
| 45 | 0x36bd98 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x7e, 4) | inferred |
| 46 | 0x36bd98 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x7e, 4) | inferred |
| 47 | 0x36bd98 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x7e, 4) | inferred |
| 48 | 0x36bd98 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x7e, 4) | inferred |
| 49 | 0x36bd98 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x7e, 4) | inferred |
| 50 | 0x36bd98 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7e, 4) | inferred |
| 51 | 0x36bd98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 52 | 0x36bd9c | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff88, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff88, 4) | inferred |
| 53 | 0x36bda4 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 54 | 0x36bda4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x84, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x84, 4) | inferred |
| 55 | 0x36bda4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 56 | 0x36bdac | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 57 | 0x36bdb4 | (unique, 0x100003a1, 8) = (unique, 0x10000399, 8) + (const, 0x248, 8) | (unique, 0x100003a1, 8) | (unique, 0x10000399, 8), (const, 0x248, 8) | exact |
| 58 | 0x36bdb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x36bdb4 | (unique, 0x10000399, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000399, 8) | (ram, 0x99a358, 8) | inferred |
| 60 | 0x36bdb4 | (unique, 0xc200, 8) = cast((unique, 0x100003a1, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a1, 8) | inferred |
| 61 | 0x36bdb8 | (unique, 0x100003a9, 8) = (register, 0x4048, 8)((register, 0x4000, 8)) | (unique, 0x100003a9, 8) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x36bdb8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8e, 4) | inferred |
| 63 | 0x36bdb8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x8e, 4) | inferred |
| 64 | 0x36bdb8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x8e, 4) | inferred |
| 65 | 0x36bdb8 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x8e, 4) | inferred |
| 66 | 0x36bdb8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x8e, 4) | inferred |
| 67 | 0x36bdb8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x8e, 4) | inferred |
| 68 | 0x36bdb8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8e, 4) | inferred |
| 69 | 0x36bdb8 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x8e, 4) | inferred |
| 70 | 0x36bdb8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x8e, 4) | inferred |
| 71 | 0x36bdb8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x8e, 4) | inferred |
| 72 | 0x36bdb8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8e, 4) | inferred |
| 73 | 0x36bdb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8e, 4) | inferred |
| 74 | 0x36bdb8 | (register, 0x4000, 8) = cast((unique, 0x100003a9, 8)) | (register, 0x4000, 8) | (unique, 0x100003a9, 8) | inferred |
| 75 | 0x36bdbc | *((unique, 0x10000140, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x4000, 8) | exact |
| 76 | 0x36bdbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 77 | 0x36bdbc | (unique, 0x10000140, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x36bdc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x36bdc0 | if ((unique, 0x31600, 1)) goto (ram, 0x36bf98, 1) |  | (ram, 0x36bf98, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x36bdcc | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffff88, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffff88, 4), (const, 0x1, 4) | inferred |
| 81 | 0x36bdcc | if ((unique, 0x2400, 1)) goto (ram, 0x36bf70, 1) |  | (ram, 0x36bf70, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x36bde4 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x36bde8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 84 | 0x36bdec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 85 | 0x36bdf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 86 | 0x36bdf4 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x36bdf4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 88 | 0x36bdf4 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 89 | 0x36bdf4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 90 | 0x36bdf4 | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8) | inferred |
| 91 | 0x36bdf4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 92 | 0x36bdf4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 93 | 0x36bdf4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 94 | 0x36bdf4 | (stack, 0xffffffffffffff6c, 8) = phi((stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8) | inferred |
| 95 | 0x36bdf4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 96 | 0x36bdf4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 97 | 0x36bdf4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 98 | 0x36bdf4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 99 | 0x36bdf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 100 | 0x36be00 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x38, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 101 | 0x36be00 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd9, 4) | inferred |
| 102 | 0x36be00 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xd9, 4) | inferred |
| 103 | 0x36be00 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xd9, 4) | inferred |
| 104 | 0x36be00 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xd9, 4) | inferred |
| 105 | 0x36be00 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd9, 4) | inferred |
| 106 | 0x36be00 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd9, 4) | inferred |
| 107 | 0x36be00 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd9, 4) | inferred |
| 108 | 0x36be00 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0xd9, 4) | inferred |
| 109 | 0x36be00 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd9, 4) | inferred |
| 110 | 0x36be00 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd9, 4) | inferred |
| 111 | 0x36be00 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd9, 4) | inferred |
| 112 | 0x36be00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 113 | 0x36be04 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38, 4) | inferred |
| 114 | 0x36be08 | if ((register, 0x108, 1)) goto (ram, 0x36bfb0, 1) |  | (ram, 0x36bfb0, 1), (register, 0x108, 1) | inferred |
| 115 | 0x36be0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 116 | 0x36be14 | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x38, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x38, 4) | inferred |
| 117 | 0x36be14 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xf1, 4) | inferred |
| 118 | 0x36be14 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xf1, 4) | inferred |
| 119 | 0x36be14 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf1, 4) | inferred |
| 120 | 0x36be14 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xf1, 4) | inferred |
| 121 | 0x36be14 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xf1, 4) | inferred |
| 122 | 0x36be14 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xf1, 4) | inferred |
| 123 | 0x36be14 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf1, 4) | inferred |
| 124 | 0x36be14 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0xf1, 4) | inferred |
| 125 | 0x36be14 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xf1, 4) | inferred |
| 126 | 0x36be14 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xf1, 4) | inferred |
| 127 | 0x36be14 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf1, 4) | inferred |
| 128 | 0x36be14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf1, 4) | inferred |
| 129 | 0x36be18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 130 | 0x36be20 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 131 | 0x36be20 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xfd, 4) | inferred |
| 132 | 0x36be20 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xfd, 4) | inferred |
| 133 | 0x36be20 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xfd, 4) | inferred |
| 134 | 0x36be20 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xfd, 4) | inferred |
| 135 | 0x36be20 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xfd, 4) | inferred |
| 136 | 0x36be20 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xfd, 4) | inferred |
| 137 | 0x36be20 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfd, 4) | inferred |
| 138 | 0x36be20 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0xfd, 4) | inferred |
| 139 | 0x36be20 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xfd, 4) | inferred |
| 140 | 0x36be20 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xfd, 4) | inferred |
| 141 | 0x36be20 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xfd, 4) | inferred |
| 142 | 0x36be20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfd, 4) | inferred |
| 143 | 0x36be2c | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 144 | 0x36be2c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x103, 4) | inferred |
| 145 | 0x36be2c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x103, 4) | inferred |
| 146 | 0x36be2c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x103, 4) | inferred |
| 147 | 0x36be2c | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x103, 4) | inferred |
| 148 | 0x36be2c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x103, 4) | inferred |
| 149 | 0x36be2c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x103, 4) | inferred |
| 150 | 0x36be2c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x103, 4) | inferred |
| 151 | 0x36be2c | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x103, 4) | inferred |
| 152 | 0x36be2c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x103, 4) | inferred |
| 153 | 0x36be2c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x103, 4) | inferred |
| 154 | 0x36be2c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x103, 4) | inferred |
| 155 | 0x36be2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x103, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x103, 4) | inferred |
| 156 | 0x36be38 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 157 | 0x36be38 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x109, 4) | inferred |
| 158 | 0x36be38 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x109, 4) | inferred |
| 159 | 0x36be38 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x109, 4) | inferred |
| 160 | 0x36be38 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x109, 4) | inferred |
| 161 | 0x36be38 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x109, 4) | inferred |
| 162 | 0x36be38 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x109, 4) | inferred |
| 163 | 0x36be38 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x109, 4) | inferred |
| 164 | 0x36be38 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x109, 4) | inferred |
| 165 | 0x36be38 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x109, 4) | inferred |
| 166 | 0x36be38 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x109, 4) | inferred |
| 167 | 0x36be38 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x109, 4) | inferred |
| 168 | 0x36be38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x109, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x109, 4) | inferred |
| 169 | 0x36be44 | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 170 | 0x36be44 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x10f, 4) | inferred |
| 171 | 0x36be44 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x10f, 4) | inferred |
| 172 | 0x36be44 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x10f, 4) | inferred |
| 173 | 0x36be44 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x10f, 4) | inferred |
| 174 | 0x36be44 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x10f, 4) | inferred |
| 175 | 0x36be44 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x10f, 4) | inferred |
| 176 | 0x36be44 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x10f, 4) | inferred |
| 177 | 0x36be44 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x10f, 4) | inferred |
| 178 | 0x36be44 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10f, 4) | inferred |
| 179 | 0x36be44 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10f, 4) | inferred |
| 180 | 0x36be44 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x10f, 4) | inferred |
| 181 | 0x36be44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10f, 4) | inferred |
| 182 | 0x36be48 | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 183 | 0x36be48 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x111, 4) | inferred |
| 184 | 0x36be48 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x111, 4) | inferred |
| 185 | 0x36be48 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x111, 4) | inferred |
| 186 | 0x36be48 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x111, 4) | inferred |
| 187 | 0x36be48 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x111, 4) | inferred |
| 188 | 0x36be48 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x111, 4) | inferred |
| 189 | 0x36be48 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x111, 4) | inferred |
| 190 | 0x36be48 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x111, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x111, 4) | inferred |
| 191 | 0x36be48 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x111, 4) | inferred |
| 192 | 0x36be48 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x111, 4) | inferred |
| 193 | 0x36be48 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x111, 4) | inferred |
| 194 | 0x36be48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x111, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x111, 4) | inferred |
| 195 | 0x36be50 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x36be50 | if ((unique, 0x31600, 1)) goto (ram, 0x36bfb0, 1) |  | (ram, 0x36bfb0, 1), (unique, 0x31600, 1) | inferred |
| 197 | 0x36be60 | (unique, 0x53700, 4) = copy((const, 0xfffdfffc, 4)) | (unique, 0x53700, 4) | (const, 0xfffdfffc, 4) | inferred |
| 198 | 0x36be64 | *((unique, 0x100002f1, 8)) = (unique, 0x100003c1, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (unique, 0x100003c1, 4) | exact |
| 199 | 0x36be64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11e, 4) | inferred |
| 200 | 0x36be64 | (register, 0x40c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 201 | 0x36be64 | (unique, 0x100002e9, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 202 | 0x36be64 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 203 | 0x36be64 | (unique, 0x100002f9, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 204 | 0x36be64 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x4, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x4, 8) | inferred |
| 205 | 0x36be64 | *((unique, 0x10000301, 8)) = (unique, 0x100003c5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000301, 8), (unique, 0x100003c5, 4) | exact |
| 206 | 0x36be64 | (unique, 0x100003c1, 4) = cast((stack, 0xffffffffffffff48, 4)) | (unique, 0x100003c1, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 207 | 0x36be64 | (unique, 0x100003c5, 4) = cast((stack, 0xffffffffffffff4c, 4)) | (unique, 0x100003c5, 4) | (stack, 0xffffffffffffff4c, 4) | inferred |
| 208 | 0x36be70 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff50, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4) | exact |
| 209 | 0x36be70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x124, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x124, 4) | inferred |
| 210 | 0x36be70 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 211 | 0x36be70 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 212 | 0x36be70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000240, 8), (const, 0x8, 8) | inferred |
| 213 | 0x36be78 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff5c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff5c, 4) | exact |
| 214 | 0x36be78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x129, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x129, 4) | inferred |
| 215 | 0x36be78 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 216 | 0x36be78 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x10, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000198, 8), (const, 0x10, 8) | inferred |
| 217 | 0x36be78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000250, 8), (const, 0x8, 8) | inferred |
| 218 | 0x36be80 | *((unique, 0x10000319, 8)) = (unique, 0x100003c9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (unique, 0x100003c9, 4) | exact |
| 219 | 0x36be80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12d, 4) | inferred |
| 220 | 0x36be80 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff54, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 8), (const, 0x0, 4) | inferred |
| 221 | 0x36be80 | (stack, 0xffffffffffffff58, 4) = subpiece((stack, 0xffffffffffffff54, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff54, 8), (const, 0x4, 4) | inferred |
| 222 | 0x36be80 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 223 | 0x36be80 | (unique, 0x10000311, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x10, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x10, 8) | inferred |
| 224 | 0x36be80 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 225 | 0x36be80 | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 226 | 0x36be80 | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x10, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000321, 8), (const, 0x10, 8) | inferred |
| 227 | 0x36be80 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x4, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x4, 8) | inferred |
| 228 | 0x36be80 | *((unique, 0x10000331, 8)) = (unique, 0x100003cd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000331, 8), (unique, 0x100003cd, 4) | exact |
| 229 | 0x36be80 | (unique, 0x100003c9, 4) = cast((stack, 0xffffffffffffff54, 4)) | (unique, 0x100003c9, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 230 | 0x36be80 | (unique, 0x100003cd, 4) = cast((stack, 0xffffffffffffff58, 4)) | (unique, 0x100003cd, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 231 | 0x36be88 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff68, 4) | exact |
| 232 | 0x36be88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x132, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x132, 4) | inferred |
| 233 | 0x36be88 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 234 | 0x36be88 | (unique, 0x10000268, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x20, 8)) | (unique, 0x10000268, 8) | (unique, 0x100001b8, 8), (const, 0x20, 8) | inferred |
| 235 | 0x36be88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (const, 0x8, 8) | inferred |
| 236 | 0x36be90 | *((unique, 0x10000349, 8)) = (unique, 0x100003d1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000349, 8), (unique, 0x100003d1, 4) | exact |
| 237 | 0x36be90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x136, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x136, 4) | inferred |
| 238 | 0x36be90 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x0, 4) | inferred |
| 239 | 0x36be90 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0xffffffffffffff60, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff60, 8), (const, 0x4, 4) | inferred |
| 240 | 0x36be90 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 241 | 0x36be90 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x20, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x20, 8) | inferred |
| 242 | 0x36be90 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 243 | 0x36be90 | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 244 | 0x36be90 | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x20, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000351, 8), (const, 0x20, 8) | inferred |
| 245 | 0x36be90 | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x4, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000359, 8), (const, 0x4, 8) | inferred |
| 246 | 0x36be90 | *((unique, 0x10000361, 8)) = (unique, 0x100003d5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (unique, 0x100003d5, 4) | exact |
| 247 | 0x36be90 | (unique, 0x100003d1, 4) = cast((stack, 0xffffffffffffff60, 4)) | (unique, 0x100003d1, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 248 | 0x36be90 | (unique, 0x100003d5, 4) = cast((stack, 0xffffffffffffff64, 4)) | (unique, 0x100003d5, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 249 | 0x36be98 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff74, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff74, 4) | exact |
| 250 | 0x36be98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13b, 4) | inferred |
| 251 | 0x36be98 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 252 | 0x36be98 | (unique, 0x10000280, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x30, 8)) | (unique, 0x10000280, 8) | (unique, 0x100001d8, 8), (const, 0x30, 8) | inferred |
| 253 | 0x36be98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000280, 8), (const, 0x8, 8) | inferred |
| 254 | 0x36bea0 | *((unique, 0x10000379, 8)) = (unique, 0x100003d9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (unique, 0x100003d9, 4) | exact |
| 255 | 0x36bea0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13f, 4) | inferred |
| 256 | 0x36bea0 | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff6c, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 8), (const, 0x0, 4) | inferred |
| 257 | 0x36bea0 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff6c, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff6c, 8), (const, 0x4, 4) | inferred |
| 258 | 0x36bea0 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 259 | 0x36bea0 | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x30, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x30, 8) | inferred |
| 260 | 0x36bea0 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 261 | 0x36bea0 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 262 | 0x36bea0 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x30, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000381, 8), (const, 0x30, 8) | inferred |
| 263 | 0x36bea0 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x4, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000389, 8), (const, 0x4, 8) | inferred |
| 264 | 0x36bea0 | *((unique, 0x10000391, 8)) = (unique, 0x100003dd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000391, 8), (unique, 0x100003dd, 4) | exact |
| 265 | 0x36bea0 | (unique, 0x100003d9, 4) = cast((stack, 0xffffffffffffff6c, 4)) | (unique, 0x100003d9, 4) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 266 | 0x36bea0 | (unique, 0x100003dd, 4) = cast((stack, 0xffffffffffffff70, 4)) | (unique, 0x100003dd, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 267 | 0x36bea4 | (register, 0x5000, 4) = (ram, 0x31c2c0, 8)((register, 0x40c8, 8)) | (register, 0x5000, 4) | (ram, 0x31c2c0, 8), (register, 0x40c8, 8) | inferred |
| 268 | 0x36bea4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x141, 4) | inferred |
| 269 | 0x36bea4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x141, 4) | inferred |
| 270 | 0x36bea4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x141, 4) | inferred |
| 271 | 0x36bea4 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x141, 4) | inferred |
| 272 | 0x36bea4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x141, 4) | inferred |
| 273 | 0x36bea4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x141, 4) | inferred |
| 274 | 0x36bea4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x141, 4) | inferred |
| 275 | 0x36bea4 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x141, 4) | inferred |
| 276 | 0x36bea4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x141, 4) | inferred |
| 277 | 0x36bea4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x141, 4) | inferred |
| 278 | 0x36bea4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x141, 4) | inferred |
| 279 | 0x36bea4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x141, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x141, 4) | inferred |
| 280 | 0x36beac | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 281 | 0x36beac | if ((unique, 0x2800, 1)) goto (ram, 0x36bed4, 1) |  | (ram, 0x36bed4, 1), (unique, 0x2800, 1) | inferred |
| 282 | 0x36beb4 | (register, 0x5000, 4) = (ram, 0x32cfc0, 8)((register, 0x40c8, 8)) | (register, 0x5000, 4) | (ram, 0x32cfc0, 8), (register, 0x40c8, 8) | inferred |
| 283 | 0x36beb4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x154, 4) | inferred |
| 284 | 0x36beb4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x154, 4) | inferred |
| 285 | 0x36beb4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x154, 4) | inferred |
| 286 | 0x36beb4 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x154, 4) | inferred |
| 287 | 0x36beb4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x154, 4) | inferred |
| 288 | 0x36beb4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x154, 4) | inferred |
| 289 | 0x36beb4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x154, 4) | inferred |
| 290 | 0x36beb4 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x154, 4) | inferred |
| 291 | 0x36beb4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x154, 4) | inferred |
| 292 | 0x36beb4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x154, 4) | inferred |
| 293 | 0x36beb4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x154, 4) | inferred |
| 294 | 0x36beb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x154, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x154, 4) | inferred |
| 295 | 0x36bebc | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 296 | 0x36bebc | if ((unique, 0x2800, 1)) goto (ram, 0x36bed4, 1) |  | (ram, 0x36bed4, 1), (unique, 0x2800, 1) | inferred |
| 297 | 0x36bec4 | (register, 0x5000, 4) = (ram, 0x32d9b0, 8)((register, 0x40c8, 8)) | (register, 0x5000, 4) | (ram, 0x32d9b0, 8), (register, 0x40c8, 8) | inferred |
| 298 | 0x36bec4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x167, 4) | inferred |
| 299 | 0x36bec4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x167, 4) | inferred |
| 300 | 0x36bec4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x167, 4) | inferred |
| 301 | 0x36bec4 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x167, 4) | inferred |
| 302 | 0x36bec4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x167, 4) | inferred |
| 303 | 0x36bec4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x167, 4) | inferred |
| 304 | 0x36bec4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x167, 4) | inferred |
| 305 | 0x36bec4 | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x167, 4) | inferred |
| 306 | 0x36bec4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x167, 4) | inferred |
| 307 | 0x36bec4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x167, 4) | inferred |
| 308 | 0x36bec4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x167, 4) | inferred |
| 309 | 0x36bec4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x167, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x167, 4) | inferred |
| 310 | 0x36bec8 | (register, 0x100, 1) = float_lessequal((const, 0x3f7d70a4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f7d70a4, 4), (register, 0x5000, 4) | inferred |
| 311 | 0x36becc | if ((register, 0x100, 1)) goto (ram, 0x36bed4, 1) |  | (ram, 0x36bed4, 1), (register, 0x100, 1) | inferred |
| 312 | 0x36bed0 | (register, 0x40e0, 4) = copy((const, 0xfffdffff, 4)) | (register, 0x40e0, 4) | (const, 0xfffdffff, 4) | inferred |
| 313 | 0x36bed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x36bed4 | (register, 0x40e0, 4) = phi((unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (unique, 0x53700, 4), (unique, 0x53700, 4), (unique, 0x53700, 4), (... | inferred |
| 315 | 0x36bed4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 316 | 0x36bed4 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 317 | 0x36bed4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 318 | 0x36bed4 | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8), (st... | inferred |
| 319 | 0x36bed4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 320 | 0x36bed4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 321 | 0x36bed4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 322 | 0x36bed4 | (stack, 0xffffffffffffff6c, 8) = phi((stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8), (st... | inferred |
| 323 | 0x36bed4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 324 | 0x36bed4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 325 | 0x36bed4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 326 | 0x36bed4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 327 | 0x36bed4 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 328 | 0x36bed4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0xc, 8) | inferred |
| 329 | 0x36bed8 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (register, 0x40e0, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (register, 0x40e0, 4) | inferred |
| 330 | 0x36bedc | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 331 | 0x36bedc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17f, 4) | inferred |
| 332 | 0x36bedc | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 333 | 0x36bedc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000208, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000208, 8), (const, 0xc, 8) | inferred |
| 334 | 0x36bee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 335 | 0x36bee0 | (unique, 0x10000218, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 336 | 0x36bee4 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 337 | 0x36bee4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x187, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x187, 4) | inferred |
| 338 | 0x36bee4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 339 | 0x36bee8 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff78, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff78, 4) | inferred |
| 340 | 0x36beec | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 341 | 0x36beec | if ((unique, 0x30c00, 1)) goto (ram, 0x36bf00, 1) |  | (ram, 0x36bf00, 1), (unique, 0x30c00, 1) | inferred |
| 342 | 0x36bef0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 343 | 0x36bef0 | (unique, 0x10000220, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 344 | 0x36bef8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 345 | 0x36bef8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 346 | 0x36befc | (ram, 0x32f970, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32f970, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 347 | 0x36befc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x199, 4) | inferred |
| 348 | 0x36befc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x199, 4) | inferred |
| 349 | 0x36befc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x199, 4) | inferred |
| 350 | 0x36befc | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x199, 4) | inferred |
| 351 | 0x36befc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x199, 4) | inferred |
| 352 | 0x36befc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x199, 4) | inferred |
| 353 | 0x36befc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x199, 4) | inferred |
| 354 | 0x36befc | (stack, 0xffffffffffffff6c, 8) = indirect((stack, 0xffffffffffffff6c, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (const, 0x199, 4) | inferred |
| 355 | 0x36befc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x199, 4) | inferred |
| 356 | 0x36befc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x199, 4) | inferred |
| 357 | 0x36befc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x199, 4) | inferred |
| 358 | 0x36befc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x199, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x199, 4) | inferred |
| 359 | 0x36bf00 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff88, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff88, 4) | inferred |
| 360 | 0x36bf00 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 361 | 0x36bf00 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 362 | 0x36bf00 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 363 | 0x36bf00 | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8) | inferred |
| 364 | 0x36bf00 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 365 | 0x36bf00 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 366 | 0x36bf00 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 367 | 0x36bf00 | (stack, 0xffffffffffffff6c, 8) = phi((stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8)) | (stack, 0xffffffffffffff6c, 8) | (stack, 0xffffffffffffff6c, 8), (stack, 0xffffffffffffff6c, 8) | inferred |
| 368 | 0x36bf00 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 369 | 0x36bf00 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 370 | 0x36bf00 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 371 | 0x36bf00 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 372 | 0x36bf04 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 373 | 0x36bf0c | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 374 | 0x36bf0c | if ((unique, 0x2400, 1)) goto (ram, 0x36bdf4, 1) |  | (ram, 0x36bdf4, 1), (unique, 0x2400, 1) | inferred |
| 375 | 0x36bf14 | (unique, 0x2400, 1) = int_sless((stack, 0xffffffffffffff88, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (stack, 0xffffffffffffff88, 4), (const, 0x1, 4) | inferred |
| 376 | 0x36bf14 | if ((unique, 0x2400, 1)) goto (ram, 0x36bf70, 1) |  | (ram, 0x36bf70, 1), (unique, 0x2400, 1) | inferred |
| 377 | 0x36bf20 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 378 | 0x36bf24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 379 | 0x36bf24 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 380 | 0x36bf24 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 381 | 0x36bf24 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 382 | 0x36bf24 | (unique, 0x10000228, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 383 | 0x36bf30 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 384 | 0x36bf30 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 385 | 0x36bf34 | (register, 0x4000, 8) = (ram, 0x330430, 8)((unique, 0x10000110, 8), (register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x330430, 8), (unique, 0x10000110, 8), (register, 0x4000, 8),... | inferred |
| 386 | 0x36bf34 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c9, 4) | inferred |
| 387 | 0x36bf34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c9, 4) | inferred |
| 388 | 0x36bf34 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0x95a628, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0x95a628, 8) | inferred |
| 389 | 0x36bf38 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x36bf38 | if ((unique, 0x31600, 1)) goto (ram, 0x36bf6c, 1) |  | (ram, 0x36bf6c, 1), (unique, 0x31600, 1) | inferred |
| 391 | 0x36bf3c | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff88, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff88, 4) | inferred |
| 392 | 0x36bf40 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 393 | 0x36bf48 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 394 | 0x36bf48 | if ((unique, 0x2400, 1)) goto (ram, 0x36bf24, 1) |  | (ram, 0x36bf24, 1), (unique, 0x2400, 1) | inferred |
| 395 | 0x36bf58 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 396 | 0x36bf5c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 397 | 0x36bf5c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x249, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x249, 4) | inferred |
| 398 | 0x36bf5c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x249, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x249, 4) | inferred |
| 399 | 0x36bf60 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 400 | 0x36bf60 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 401 | 0x36bf60 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 402 | 0x36bf64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 403 | 0x36bf68 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 404 | 0x36bf68 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x240, 4) | inferred |
| 405 | 0x36bf68 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x4000, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x4000, 4), (const, 0x240, 4) | inferred |
| 406 | 0x36bf68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x240, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x240, 4) | inferred |
| 407 | 0x36bf70 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 408 | 0x36bf70 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 409 | 0x36bf70 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 410 | 0x36bf70 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 411 | 0x36bf70 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 412 | 0x36bf70 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 413 | 0x36bf70 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 414 | 0x36bf70 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 415 | 0x36bf70 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 416 | 0x36bf94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 417 | 0x36bf94 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 418 | 0x36bf94 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 419 | 0x36bf94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 420 | 0x36bf94 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 421 | 0x36bf94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 422 | 0x36bf94 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 423 | 0x36bf94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 424 | 0x36bf94 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 425 | 0x36bf94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 426 | 0x36bf94 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 427 | 0x36bf94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 428 | 0x36bf94 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 429 | 0x36bf94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 430 | 0x36bf94 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 431 | 0x36bf94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 432 | 0x36bf98 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff88, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff88, 4) | inferred |
| 433 | 0x36bfa0 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 434 | 0x36bfa4 | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 435 | 0x36bfa8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 436 | 0x36bfa8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x234, 4) | inferred |
| 437 | 0x36bfa8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x234, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x234, 4) | inferred |
| 438 | 0x36bfac | branch((ram, 0x36bf60, 1)) |  | (ram, 0x36bf60, 1) | inferred |
| 439 | 0x36bfb0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 440 | 0x36bfb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 441 | 0x36bfb4 | (unique, 0x10000238, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 442 | 0x36bfb8 | (unique, 0x100003b9, 8) = (unique, 0x100003b1, 8) + (const, 0x250, 8) | (unique, 0x100003b9, 8) | (unique, 0x100003b1, 8), (const, 0x250, 8) | exact |
| 443 | 0x36bfb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 444 | 0x36bfb8 | (unique, 0x100003b1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003b1, 8) | (ram, 0x99a358, 8) | inferred |
| 445 | 0x36bfb8 | (unique, 0xc200, 8) = cast((unique, 0x100003b9, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b9, 8) | inferred |
| 446 | 0x36bfbc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 447 | 0x36bfbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x223, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x223, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined8 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined8 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x36bd1c\n0x36bd58"]
    BB1["Block 1\n0x36bf6c\n0x36bf94"]
    BB2["Block 2\n0x36bd5c\n0x36bd74"]
    BB3["Block 3\n0x36bf50\n0x36bf5c"]
    BB4["Block 4\n0x36bd78\n0x36bd8c"]
    BB5["Block 5\n0x36bf6c\n0x36bf94"]
    BB6["Block 6\n0x36bd90\n0x36bdc0"]
    BB7["Block 7\n0x36bdc4\n0x36bdcc"]
    BB8["Block 8\n0x36bf70\n0x36bf94"]
    BB9["Block 9\n0x36bdd0\n0x36bdf0"]
    BB10["Block 10\n0x36bdf4\n0x36be08"]
    BB11["Block 11\n0x36be0c\n0x36be50"]
    BB12["Block 12\n0x36bf6c\n0x36bfc0"]
    BB13["Block 13\n0x36be54\n0x36beac"]
    BB14["Block 14\n0x36beb0\n0x36bebc"]
    BB15["Block 15\n0x36bec0\n0x36becc"]
    BB16["Block 16\n0x36bed0\n0x36bed0"]
    BB17["Block 17\n0x36bed4\n0x36beec"]
    BB18["Block 18\n0x36bef0\n0x36befc"]
    BB19["Block 19\n0x36bf00\n0x36bf0c"]
    BB20["Block 20\n0x36bf10\n0x36bf14"]
    BB21["Block 21\n0x36bf70\n0x36bf94"]
    BB22["Block 22\n0x36bf18\n0x36bf20"]
    BB23["Block 23\n0x36bf24\n0x36bf38"]
    BB24["Block 24\n0x36bf3c\n0x36bf48"]
    BB25["Block 25\n0x36bf70\n0x36bf94"]
    BB26["Block 26\n0x36bf6c\n0x36bf94"]
    BB27["Block 27\n0x36bf98\n0x36bfac"]
    BB28["Block 28\n0x36bf60\n0x36bf94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB28
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB26
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB25
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB26
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB10
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB23
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36bd1c | 0x36bd58 | 0 | 2 |
| 1 | 0x36bf6c | 0x36bf94 | 1 | 0 |
| 2 | 0x36bd5c | 0x36bd74 | 1 | 2 |
| 3 | 0x36bf50 | 0x36bf5c | 1 | 1 |
| 4 | 0x36bd78 | 0x36bd8c | 1 | 2 |
| 5 | 0x36bf6c | 0x36bf94 | 1 | 0 |
| 6 | 0x36bd90 | 0x36bdc0 | 1 | 2 |
| 7 | 0x36bdc4 | 0x36bdcc | 1 | 2 |
| 8 | 0x36bf70 | 0x36bf94 | 1 | 0 |
| 9 | 0x36bdd0 | 0x36bdf0 | 1 | 1 |
| 10 | 0x36bdf4 | 0x36be08 | 2 | 2 |
| 11 | 0x36be0c | 0x36be50 | 1 | 2 |
| 12 | 0x36bf6c | 0x36bfc0 | 2 | 0 |
| 13 | 0x36be54 | 0x36beac | 1 | 2 |
| 14 | 0x36beb0 | 0x36bebc | 1 | 2 |
| 15 | 0x36bec0 | 0x36becc | 1 | 2 |
| 16 | 0x36bed0 | 0x36bed0 | 1 | 1 |
| 17 | 0x36bed4 | 0x36beec | 4 | 2 |
| 18 | 0x36bef0 | 0x36befc | 1 | 1 |
| 19 | 0x36bf00 | 0x36bf0c | 2 | 2 |
| 20 | 0x36bf10 | 0x36bf14 | 1 | 2 |
| 21 | 0x36bf70 | 0x36bf94 | 1 | 0 |
| 22 | 0x36bf18 | 0x36bf20 | 1 | 1 |
| 23 | 0x36bf24 | 0x36bf38 | 2 | 2 |
| 24 | 0x36bf3c | 0x36bf48 | 1 | 2 |
| 25 | 0x36bf70 | 0x36bf94 | 1 | 0 |
| 26 | 0x36bf6c | 0x36bf94 | 1 | 0 |
| 27 | 0x36bf98 | 0x36bfac | 1 | 1 |
| 28 | 0x36bf60 | 0x36bf94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x36bd1c\n0x36bd5b"]
    BB1["Block 1\n0x36bd5c\n0x36bd77"]
    BB2["Block 2\n0x36bd78\n0x36bd8f"]
    BB3["Block 3\n0x36bd90\n0x36bdc3"]
    BB4["Block 4\n0x36bdc4\n0x36bdcf"]
    BB5["Block 5\n0x36bdd0\n0x36bdf3"]
    BB6["Block 6\n0x36bdf4\n0x36be0b"]
    BB7["Block 7\n0x36be0c\n0x36be53"]
    BB8["Block 8\n0x36be54\n0x36beaf"]
    BB9["Block 9\n0x36beb0\n0x36bebf"]
    BB10["Block 10\n0x36bec0\n0x36becf"]
    BB11["Block 11\n0x36bed0\n0x36bed3"]
    BB12["Block 12\n0x36bed4\n0x36beef"]
    BB13["Block 13\n0x36bef0\n0x36beff"]
    BB14["Block 14\n0x36bf00\n0x36bf0f"]
    BB15["Block 15\n0x36bf10\n0x36bf17"]
    BB16["Block 16\n0x36bf18\n0x36bf23"]
    BB17["Block 17\n0x36bf24\n0x36bf3b"]
    BB18["Block 18\n0x36bf3c\n0x36bf4b"]
    BB19["Block 19\n0x36bf4c\n0x36bf4f"]
    BB20["Block 20\n0x36bf50\n0x36bf5f"]
    BB21["Block 21\n0x36bf60\n0x36bf6b"]
    BB22["Block 22\n0x36bf6c\n0x36bf6f"]
    BB23["Block 23\n0x36bf70\n0x36bf97"]
    BB24["Block 24\n0x36bf98\n0x36bfaf"]
    BB25["Block 25\n0x36bfb0\n0x36bfc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB25
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB25
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"UNCONDITIONAL JUMP"| BB21
    BB25 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36bd1c | 0x36bd5b | 16 |
| 1 | 0x36bd5c | 0x36bd77 | 7 |
| 2 | 0x36bd78 | 0x36bd8f | 6 |
| 3 | 0x36bd90 | 0x36bdc3 | 13 |
| 4 | 0x36bdc4 | 0x36bdcf | 3 |
| 5 | 0x36bdd0 | 0x36bdf3 | 9 |
| 6 | 0x36bdf4 | 0x36be0b | 6 |
| 7 | 0x36be0c | 0x36be53 | 18 |
| 8 | 0x36be54 | 0x36beaf | 23 |
| 9 | 0x36beb0 | 0x36bebf | 4 |
| 10 | 0x36bec0 | 0x36becf | 4 |
| 11 | 0x36bed0 | 0x36bed3 | 1 |
| 12 | 0x36bed4 | 0x36beef | 7 |
| 13 | 0x36bef0 | 0x36beff | 4 |
| 14 | 0x36bf00 | 0x36bf0f | 4 |
| 15 | 0x36bf10 | 0x36bf17 | 2 |
| 16 | 0x36bf18 | 0x36bf23 | 3 |
| 17 | 0x36bf24 | 0x36bf3b | 6 |
| 18 | 0x36bf3c | 0x36bf4b | 4 |
| 19 | 0x36bf4c | 0x36bf4f | 1 |
| 20 | 0x36bf50 | 0x36bf5f | 4 |
| 21 | 0x36bf60 | 0x36bf6b | 3 |
| 22 | 0x36bf6c | 0x36bf6f | 1 |
| 23 | 0x36bf70 | 0x36bf97 | 10 |
| 24 | 0x36bf98 | 0x36bfaf | 6 |
| 25 | 0x36bfb0 | 0x36bfc3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 7 | 25 |
| 0 | 26 |
| 6 | 27 |
| 2 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | frameList | rwFrameList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| global_write | addr: (unique, 0x100002f1, 8) |
| global_write | addr: (unique, 0x10000301, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000319, 8) |
| global_write | addr: (unique, 0x10000331, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000349, 8) |
| global_write | addr: (unique, 0x10000361, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000379, 8) |
| global_write | addr: (unique, 0x10000391, 8) |
| call_arg | callee: (ram, 0x31c2c0, 8) |
| call_arg | callee: (ram, 0x32cfc0, 8) |
| call_arg | callee: (ram, 0x32d9b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwFrameListStreamRead["_rwFrameListStreamRead"]
    _rwFrameListStreamRead_caller["_rwFrameListStreamRead"]
    _rwFrameListStreamRead_caller --> _rwFrameListStreamRead
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rwFrameListStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwFrameListStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    _rwFrameListStreamRead -->|"call"| RwMemNative32_callee
    None_callee[""]
    _rwFrameListStreamRead --->|"indirect"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwFrameListStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    _rwFrameListStreamRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rwFrameListStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rwFrameListStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rwFrameListStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rwFrameListStreamRead -->|"call"| RwMemFloat32ToReal_callee
    RwFrameCreate_callee["RwFrameCreate"]
    _rwFrameListStreamRead -->|"call"| RwFrameCreate_callee
    _rwMatrixNormalError_callee["_rwMatrixNormalError"]
    _rwFrameListStreamRead -->|"call"| _rwMatrixNormalError_callee
    _rwMatrixOrthogonalError_callee["_rwMatrixOrthogonalError"]
    _rwFrameListStreamRead -->|"call"| _rwMatrixOrthogonalError_callee
    _rwMatrixDeterminant_callee["_rwMatrixDeterminant"]
    _rwFrameListStreamRead -->|"call"| _rwMatrixDeterminant_callee
    RwFrameAddChild_callee["RwFrameAddChild"]
    _rwFrameListStreamRead -->|"call"| RwFrameAddChild_callee
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    _rwFrameListStreamRead -->|"call"| _rwPluginRegistryReadDataChunks_callee
    _rwerror_callee["_rwerror"]
    _rwFrameListStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwFrameListStreamRead -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    _rwFrameListStreamRead -->|"call"| _rwerror_callee
    None_callee[""]
    _rwFrameListStreamRead --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameListStreamRead` | `—` | `0x32c430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x36bd54` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x36bd84` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x36bd98` | No | Yes | RwMemNative32 |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x36bdb8` | Yes | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x36be00` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x36be14` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36be20` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36be2c` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36be38` | No | Yes | RwMemFloat32ToReal |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x36be44` | No | Yes | RwMemFloat32ToReal |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x36be48` | No | Yes | RwFrameCreate |
| `_rwMatrixNormalError` | `—` | `0x31c2c0` | `0x36bea4` | No | Yes | _rwMatrixNormalError |
| `_rwMatrixOrthogonalError` | `—` | `0x32cfc0` | `0x36beb4` | No | Yes | _rwMatrixOrthogonalError |
| `_rwMatrixDeterminant` | `—` | `0x32d9b0` | `0x36bec4` | No | Yes | _rwMatrixDeterminant |
| `RwFrameAddChild` | `—` | `0x32f970` | `0x36befc` | No | Yes | RwFrameAddChild |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` | `0x36bf34` | No | Yes | _rwPluginRegistryReadDataChunks |
| `_rwerror` | `—` | `0x32c620` | `0x36bf5c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36bf68` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x36bfa8` | No | Yes | _rwerror |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36bfbc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9472c8` | — | — | DATA | No | Yes |
| `0x32c43c` | _rwFrameListStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x868788` | — | — | INDIRECTION | No | Yes |
| `0x88e890` | — | — | DATA | No | Yes |
