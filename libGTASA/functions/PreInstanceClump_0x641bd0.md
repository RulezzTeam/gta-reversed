# Function: `PreInstanceClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641bd0` |
| **Signature** | `RpClump * PreInstanceClump(RpClump * pClump)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x641bd0` .. `0x641cfb` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:303
DWARF DIE: bcd6b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x641bd0
 * Signature: RpClump * PreInstanceClump(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushChannels @ 0x31c590 | CStreaming
 * CALLEE: RwFrameScale @ 0x324d60 | (global)
 * CALLEE: RwCameraBeginUpdate @ 0x328f20 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RpClumpStreamWrite @ 0x322d10 | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RpClumpStreamRead @ 0x326e80 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: RpClump * | RpClump
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwFrame * | RwFrame
 * TYPE: int | int
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: char * | char
 */

/* ClothesBuilder.cpp:303
   DWARF DIE: bcd6b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpClump * PreInstanceClump(RpClump *pClump)

{
  RwBool RVar1;
  RwStream *pRVar2;
  RpClump *pRVar3;
  RwFrame *frame;
  char *local_40;
  int local_38;
  RwV3d local_30;
  
                    /* Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwStream * pPreInstStream@[???]
                       Unresolved local var: RwV3d vec@[???]
                       Unresolved local var: RwMemory BufferData@[???] */
  frame = (pClump->object).parent;
  CStreaming::FlushChannels();
  local_30.z = 0.0;
  local_30.x = 0.0;
  local_30.y = 0.0;
  RwFrameScale(frame,&local_30,rwCOMBINEREPLACE);
  RwCameraBeginUpdate(Scene.camera);
  RpClumpForAllAtomics(pClump,InstanceAtomicCB,(void *)0x0);
  RwCameraEndUpdate(Scene.camera);
                    /* Begin: inline char * GetStreamingBuffer(void) */
                    /* Begin: inline int32 GetStreamingBufferSize(void) */
  local_40 = CStreaming::ms_pStreamingBuffer[0];
  local_38 = CStreaming::ms_streamingBufferSize << 0xc;
  pRVar2 = RwStreamOpen(rwSTREAMMEMORY,rwSTREAMAPPEND,&local_40);
  if (pRVar2 != (RwStream *)0x0) {
    (pRVar2->Type).memory.position = 0;
    RpClumpStreamWrite(pClump,pRVar2);
    RwStreamClose(pRVar2,&local_40);
  }
  RpClumpDestroy(pClump);
  pRVar2 = RwStreamOpen(rwSTREAMMEMORY,rwSTREAMREAD,&local_40);
  if (pRVar2 == (RwStream *)0x0) {
    pRVar3 = (RpClump *)0x0;
  }
  else {
    RVar1 = RwStreamFindChunk(pRVar2,0x10,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
    if (RVar1 == 0) {
      pRVar3 = (RpClump *)0x0;
    }
    else {
      pRVar3 = RpClumpStreamRead(pRVar2);
    }
    RwStreamClose(pRVar2,(void *)0x0);
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x641bd0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x641bd0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x641bd0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x641be4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x641be4` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x641be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x641be8` | **CALL** | `` | `(ram, 0x31c590, 8)` | Direct function call |
| 7 | `0x641be8` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x641be8` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x641be8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x641bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x641bf8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x641bfc` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 13 | `0x641bfc` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x641bfc` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x641c00` | **CALL** | `` | `(ram, 0x324d60, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 16 | `0x641c00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x641c00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x641c00` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x641c00` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x641c00` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x641c10` | **CALL** | `` | `(ram, 0x328f20, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 22 | `0x641c10` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x641c10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x641c10` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x641c10` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x641c10` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x641c24` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8), (...` | Direct function call |
| 28 | `0x641c24` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x641c24` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x641c24` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x641c24` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x641c24` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x641c24` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0x641cfc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x641c2c` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 35 | `0x641c2c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x641c2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x641c2c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x641c2c` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x641c2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x641c48` | **COPY** | `(register, 0x4040, 8)` | `(ram, 0xa72bd8, 8)` | Direct copy/assignment of a value |
| 41 | `0x641c58` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xa72bd0, 4), (const, 0xc, 4)` | Left bit shift |
| 42 | `0x641c60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x3, 4), (const, 0x3, 4), (register, 0x8, 8)` | Direct function call |
| 43 | `0x641c60` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x641c60` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x4fd00, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x641c60` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x641c60` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x641c60` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x641c60` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x641c60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x641c68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x641c68` | **CBRANCH** | `` | `(ram, 0x641c88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x641c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x641c74` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x641c74` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x641c74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x641c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x641c74` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x641c74` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x641c78` | **CALL** | `` | `(ram, 0x322d10, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x641c78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x641c78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x641c78` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x641c78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x641c78` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x641c78` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x641c78` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x641c84` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 68 | `0x641c84` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x641c84` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x641c84` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x641c84` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x641c84` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x641c84` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x641c84` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x641c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x641c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x641c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x641c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x641c88` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x641c88` | **MULTIEQUAL** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x641c88` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x641c8c` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x641c8c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x641c8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x641c8c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x641c8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x641c8c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x641c8c` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x641c8c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x641c9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x3, 4), (const, 0x1, 4), (register, 0x8, 8)` | Direct function call |
| 91 | `0x641c9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x641c9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x641c9c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x641c9c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x641c9c` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x641c9c` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x641c9c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x641ca4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x641ca4` | **CBRANCH** | `` | `(ram, 0x641cd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x641cb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const, ...` | Direct function call |
| 101 | `0x641cb8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x641cb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x641cb8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x641cb8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x641cb8` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x641cb8` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x641cb8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x641cbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 109 | `0x641cbc` | **CBRANCH** | `` | `(ram, 0x641cd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x641cc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326e80, 8), (register, 0x4000, 8)` | Direct function call |
| 111 | `0x641cc4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x641cc4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x641cc4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x641cc4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x641cc4` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x641cc4` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x641cc4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x641ccc` | **BRANCH** | `` | `(ram, 0x641cdc, 1)` | Unconditional jump to target address |
| 119 | `0x641cd0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x641cd4` | **BRANCH** | `` | `(ram, 0x641ce8, 1)` | Unconditional jump to target address |
| 121 | `0x641cd8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x641cdc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x641cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x641cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x641cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x641cdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x641cdc` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x641cdc` | **MULTIEQUAL** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x641cdc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x641ce4` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 131 | `0x641ce4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x641ce4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x641ce4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x641ce4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x641ce4` | **INDIRECT** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x641ce4` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x641ce4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x641ce8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 139 | `0x641ce8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x641ce8` | **MULTIEQUAL** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x641ce8` | **MULTIEQUAL** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x641ce8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x641cf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 144 | `0x641cf8` | **COPY** | `(ram, 0xa72bd0, 4)` | `(ram, 0xa72bd0, 4)` | Direct copy/assignment of a value |
| 145 | `0x641cf8` | **COPY** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8)` | Direct copy/assignment of a value |
| 146 | `0x641cf8` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 91 | 590 | 499 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 115 | 135 | 20 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 129 | 383 | 254 |
| pRVar3 | (register, 0x40a0, 8) | ? | — | 136 | 384 | 248 |
| pRVar3 | (register, 0x40a0, 8) | ? | — | 383 | 384 | 1 |
| pRVar3 | (register, 0x40a0, 8) | ? | — | 158 | 383 | 225 |
| pRVar3 | (register, 0x40a0, 8) | ? | — | 159 | 384 | 225 |
| RVar1 | (register, 0x4000, 4) | ? | — | 124 | 125 | 1 |
| frame | (register, 0x40a0, 8) | ? | — | 22 | 42 | 20 |
| pClump | (register, 0x4000, 8) | ? | — | 61 | 587 | 526 |
| local_38 | (unique, 0x4fd00, 4) | ? | — | 86 | 418 | 332 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 418 | 428 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 419 | 420 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 420 | 428 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 421 | 428 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 421 | 422 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 422 | 423 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 423 | 427 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 424 | 427 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 425 | 427 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 425 | 425 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 430 | 593 | 163 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 430 | 431 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 431 | 432 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 432 | 433 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 433 | 434 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 434 | 444 | 10 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 435 | 436 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 436 | 444 | 8 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 437 | 444 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 437 | 438 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 438 | 439 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 439 | 443 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 440 | 443 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 441 | 443 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 441 | 441 | 0 |
| local_40 | (register, 0x4040, 8) | ? | — | 79 | 402 | 323 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 402 | 412 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 403 | 404 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 404 | 412 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 405 | 412 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 405 | 406 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 406 | 407 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 407 | 411 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 408 | 411 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 409 | 411 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 409 | 409 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwStream * | (register, 0x4000, 8) |
| pRVar3 | RpClump * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x40a0, 8) | 0x641ce8 | COPY@0x641ce8 |
| pRVar3 | (register, 0x40a0, 8) | 0x641cdc | MULTIEQUAL@0x641ce8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x641c88 | INDIRECT@0x641c8c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x641cdc | INDIRECT@0x641ce4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x641c88 | INDIRECT@0x641c8c |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x641cdc | INDIRECT@0x641ce4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x641c88 | INDIRECT@0x641c8c |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x641cdc | INDIRECT@0x641ce4 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 105

## Decompiler AST

Nodes: 304 | Edges: 303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x641bd0 | — |
| block_1 | BlockNode | B1 | 0x641c6c | — |
| block_2 | BlockNode | B2 | 0x641c88 | — |
| block_3 | BlockNode | B3 | 0x641cd0 | — |
| block_4 | BlockNode | B4 | 0x641ca8 | — |
| block_5 | BlockNode | B5 | 0x641cd8 | — |
| block_6 | BlockNode | B6 | 0x641cc0 | — |
| block_7 | BlockNode | B7 | 0x641cdc | — |
| block_8 | BlockNode | B8 | 0x641ce8 | — |
| stmt_0 | StmtNode | assignment | 0x641bd0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x641bd0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x641bd0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x641be4 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x641be4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x641be4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x641be8 | 6 |
| expr_13 | ExprNode | None (ram, 0x31c590, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x641be8 | 7 |
| expr_15 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x641be8 | 8 |
| expr_17 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x641be8 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x641bec | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x641bf8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x641bfc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x641bfc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x641bfc | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x641c00 | 15 |
| expr_31 | ExprNode | None (ram, 0x324d60, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_32 | StmtNode | assignment | 0x641c00 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x641c00 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x641c00 | 18 |
| expr_37 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x641c00 | 19 |
| expr_39 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x2a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x641c00 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | call | 0x641c10 | 21 |
| expr_43 | ExprNode | None (ram, 0x328f20, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x641c10 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x31, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x641c10 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x31, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x641c10 | 24 |
| expr_49 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x31, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x641c10 | 25 |
| expr_51 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x31, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x641c10 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x31, 4) | — | — |
| stmt_54 | StmtNode | call | 0x641c24 | 27 |
| expr_55 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8), (con... | — | — |
| stmt_56 | StmtNode | assignment | 0x641c24 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x641c24 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x641c24 | 30 |
| expr_61 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x641c24 | 31 |
| expr_63 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x641c24 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x641c24 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0x641cfc, 8) | — | — |
| stmt_68 | StmtNode | call | 0x641c2c | 34 |
| expr_69 | ExprNode | None (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x641c2c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x41, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x641c2c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x41, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x641c2c | 37 |
| expr_75 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x41, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x641c2c | 38 |
| expr_77 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x41, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x641c2c | 39 |
| expr_79 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x41, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x641c48 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (ram, 0xa72bd8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x641c58 | 41 |
| expr_83 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xa72bd0, 4), (const, 0xc, 4) | — | — |
| stmt_84 | StmtNode | call | 0x641c60 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x3, 4), (const, 0x3, 4), (... | — | — |
| stmt_86 | StmtNode | assignment | 0x641c60 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x641c60 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x4fd00, 4), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x641c60 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x641c60 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x641c60 | 47 |
| expr_95 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x5b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x641c60 | 48 |
| expr_97 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x5b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x641c60 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x5b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x641c68 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x641c68 | 51 |
| expr_103 | ExprNode | None (ram, 0x641c88, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | store | 0x641c74 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x641c74 | 53 |
| expr_107 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x63, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x641c74 | 54 |
| expr_109 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x63, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x641c74 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x63, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x641c74 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x641c74 | 57 |
| expr_115 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x641c74 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ce, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | call | 0x641c78 | 59 |
| expr_119 | ExprNode | None (ram, 0x322d10, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x641c78 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x65, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x641c78 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x641c78 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x65, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x641c78 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x641c78 | 64 |
| expr_129 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x65, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x641c78 | 65 |
| expr_131 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x65, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x641c78 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x65, 4) | — | — |
| stmt_134 | StmtNode | call | 0x641c84 | 67 |
| expr_135 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x641c84 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x69, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x641c84 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x69, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x641c84 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x69, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x641c84 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x69, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x641c84 | 72 |
| expr_145 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x69, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x641c84 | 73 |
| expr_147 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x69, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x641c84 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x69, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x641c88 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x641c88 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x641c88 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x641c88 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x641c88 | 79 |
| expr_159 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x641c88 | 80 |
| expr_161 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x641c88 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_164 | StmtNode | call | 0x641c8c | 82 |
| expr_165 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x641c8c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x641c8c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x641c8c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x6c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x641c8c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x641c8c | 87 |
| expr_175 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x6c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x641c8c | 88 |
| expr_177 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x6c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x641c8c | 89 |
| expr_179 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6c, 4) | — | — |
| stmt_180 | StmtNode | call | 0x641c9c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x3, 4), (const, 0x1, 4), (... | — | — |
| stmt_182 | StmtNode | assignment | 0x641c9c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x73, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x641c9c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x73, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x641c9c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x73, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x641c9c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x73, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x641c9c | 95 |
| expr_191 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x73, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x641c9c | 96 |
| expr_193 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x73, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x641c9c | 97 |
| expr_195 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x73, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x641ca4 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x641ca4 | 99 |
| expr_199 | ExprNode | None (ram, 0x641cd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | call | 0x641cb8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_202 | StmtNode | assignment | 0x641cb8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x641cb8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x641cb8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x7c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x641cb8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x641cb8 | 105 |
| expr_211 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x7c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x641cb8 | 106 |
| expr_213 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x7c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x641cb8 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x7c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x641cbc | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x641cbc | 109 |
| expr_219 | ExprNode | None (ram, 0x641cd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | call | 0x641cc4 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x326e80, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x641cc4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x81, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x641cc4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x81, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x641cc4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x81, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x641cc4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x81, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x641cc4 | 115 |
| expr_231 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x81, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x641cc4 | 116 |
| expr_233 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x81, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x641cc4 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x81, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x641ccc | 118 |
| expr_237 | ExprNode | None (ram, 0x641cdc, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x641cd0 | 119 |
| expr_239 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x641cd4 | 120 |
| expr_241 | ExprNode | None (ram, 0x641ce8, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x641cd8 | 121 |
| expr_243 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x641cdc | 122 |
| expr_245 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x641cdc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x641cdc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x641cdc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x641cdc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x641cdc | 127 |
| expr_255 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x641cdc | 128 |
| expr_257 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x641cdc | 129 |
| expr_259 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_260 | StmtNode | call | 0x641ce4 | 130 |
| expr_261 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x641ce4 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x87, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x641ce4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x641ce4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x87, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x641ce4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x87, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x641ce4 | 135 |
| expr_271 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (const, 0x87, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x641ce4 | 136 |
| expr_273 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x87, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x641ce4 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x87, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x641ce8 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x641ce8 | 139 |
| expr_279 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x641ce8 | 140 |
| expr_281 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x641ce8 | 141 |
| expr_283 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x641ce8 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_286 | StmtNode | return | 0x641cf8 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x641cf8 | 144 |
| expr_289 | ExprNode | (ram, 0xa72bd0, 4) (ram, 0xa72bd0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x641cf8 | 145 |
| expr_291 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x641cf8 | 146 |
| expr_293 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x641bd0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x641bd0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x641bd0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x641be4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x641be4 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x641be4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 6 | 0x641be8 | (ram, 0x31c590, 8)() |  | (ram, 0x31c590, 8) | inferred |
| 7 | 0x641be8 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x18, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x18, 4) | inferred |
| 8 | 0x641be8 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x18, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x18, 4) | inferred |
| 9 | 0x641be8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x18, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x18, 4) | inferred |
| 10 | 0x641bec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 11 | 0x641bf8 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x641bfc | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 13 | 0x641bfc | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x641bfc | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x641c00 | (ram, 0x324d60, 8)((register, 0x40a0, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x324d60, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (c... | inferred |
| 16 | 0x641c00 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2a, 4) | inferred |
| 17 | 0x641c00 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | inferred |
| 18 | 0x641c00 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x2a, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x2a, 4) | inferred |
| 19 | 0x641c00 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x2a, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x2a, 4) | inferred |
| 20 | 0x641c00 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2a, 4) | inferred |
| 21 | 0x641c10 | (ram, 0x328f20, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x328f20, 8), (ram, 0xd9b378, 8) | inferred |
| 22 | 0x641c10 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x31, 4) | inferred |
| 23 | 0x641c10 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x31, 4) | inferred |
| 24 | 0x641c10 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x31, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x31, 4) | inferred |
| 25 | 0x641c10 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x31, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x31, 4) | inferred |
| 26 | 0x641c10 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x31, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x31, 4) | inferred |
| 27 | 0x641c24 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000007e, 8), (const, 0x0, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8),... | inferred |
| 28 | 0x641c24 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3d, 4) | inferred |
| 29 | 0x641c24 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4) | inferred |
| 30 | 0x641c24 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x3d, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x3d, 4) | inferred |
| 31 | 0x641c24 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x3d, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x3d, 4) | inferred |
| 32 | 0x641c24 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3d, 4) | inferred |
| 33 | 0x641c24 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0x641cfc, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0x641cfc, 8) | inferred |
| 34 | 0x641c2c | (ram, 0x32def0, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | inferred |
| 35 | 0x641c2c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x41, 4) | inferred |
| 36 | 0x641c2c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x41, 4) | inferred |
| 37 | 0x641c2c | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x41, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x41, 4) | inferred |
| 38 | 0x641c2c | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x41, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x41, 4) | inferred |
| 39 | 0x641c2c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x41, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x41, 4) | inferred |
| 40 | 0x641c48 | (register, 0x4040, 8) = copy((ram, 0xa72bd8, 8)) | (register, 0x4040, 8) | (ram, 0xa72bd8, 8) | inferred |
| 41 | 0x641c58 | (unique, 0x4fd00, 4) = int_left((ram, 0xa72bd0, 4), (const, 0xc, 4)) | (unique, 0x4fd00, 4) | (ram, 0xa72bd0, 4), (const, 0xc, 4) | inferred |
| 42 | 0x641c60 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x3, 4), (const, 0x3, 4), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x3, 4), (const, 0x3, 4), (register, 0x... | inferred |
| 43 | 0x641c60 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x5b, 4) | inferred |
| 44 | 0x641c60 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x4fd00, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x4fd00, 4), (const, 0x5b, 4) | inferred |
| 45 | 0x641c60 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x5b, 4) | inferred |
| 46 | 0x641c60 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5b, 4) | inferred |
| 47 | 0x641c60 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x5b, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x5b, 4) | inferred |
| 48 | 0x641c60 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x5b, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x5b, 4) | inferred |
| 49 | 0x641c60 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x5b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x5b, 4) | inferred |
| 50 | 0x641c68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x641c68 | if ((unique, 0x31600, 1)) goto (ram, 0x641c88, 1) |  | (ram, 0x641c88, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x641c74 | *((unique, 0x100000be, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 4) | exact |
| 53 | 0x641c74 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x63, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x63, 4) | inferred |
| 54 | 0x641c74 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x63, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x63, 4) | inferred |
| 55 | 0x641c74 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x63, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x63, 4) | inferred |
| 56 | 0x641c74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 57 | 0x641c74 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 58 | 0x641c74 | (unique, 0x100000ce, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100000ce, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 59 | 0x641c78 | (ram, 0x322d10, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x322d10, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x641c78 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x65, 4) | inferred |
| 61 | 0x641c78 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | inferred |
| 62 | 0x641c78 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x65, 4) | inferred |
| 63 | 0x641c78 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x65, 4) | inferred |
| 64 | 0x641c78 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x65, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x65, 4) | inferred |
| 65 | 0x641c78 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x65, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x65, 4) | inferred |
| 66 | 0x641c78 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x65, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x65, 4) | inferred |
| 67 | 0x641c84 | (ram, 0x325d20, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 68 | 0x641c84 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x69, 4) | inferred |
| 69 | 0x641c84 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x69, 4) | inferred |
| 70 | 0x641c84 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x69, 4) | inferred |
| 71 | 0x641c84 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x69, 4) | inferred |
| 72 | 0x641c84 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x69, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x69, 4) | inferred |
| 73 | 0x641c84 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x69, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x69, 4) | inferred |
| 74 | 0x641c84 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x69, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x69, 4) | inferred |
| 75 | 0x641c88 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 76 | 0x641c88 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 77 | 0x641c88 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 78 | 0x641c88 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 79 | 0x641c88 | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 80 | 0x641c88 | (ram, 0xa72bd8, 8) = phi((ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8) | inferred |
| 81 | 0x641c88 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 82 | 0x641c8c | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x641c8c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6c, 4) | inferred |
| 84 | 0x641c8c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6c, 4) | inferred |
| 85 | 0x641c8c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x6c, 4) | inferred |
| 86 | 0x641c8c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6c, 4) | inferred |
| 87 | 0x641c8c | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x6c, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x6c, 4) | inferred |
| 88 | 0x641c8c | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x6c, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x6c, 4) | inferred |
| 89 | 0x641c8c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6c, 4) | inferred |
| 90 | 0x641c9c | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x3, 4), (const, 0x1, 4), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x3, 4), (const, 0x1, 4), (register, 0x... | inferred |
| 91 | 0x641c9c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x73, 4) | inferred |
| 92 | 0x641c9c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x73, 4) | inferred |
| 93 | 0x641c9c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x73, 4) | inferred |
| 94 | 0x641c9c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x73, 4) | inferred |
| 95 | 0x641c9c | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x73, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x73, 4) | inferred |
| 96 | 0x641c9c | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x73, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x73, 4) | inferred |
| 97 | 0x641c9c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x73, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x73, 4) | inferred |
| 98 | 0x641ca4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x641ca4 | if ((unique, 0x31600, 1)) goto (ram, 0x641cd0, 1) |  | (ram, 0x641cd0, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x641cb8 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x10, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const... | inferred |
| 101 | 0x641cb8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7c, 4) | inferred |
| 102 | 0x641cb8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7c, 4) | inferred |
| 103 | 0x641cb8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x7c, 4) | inferred |
| 104 | 0x641cb8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7c, 4) | inferred |
| 105 | 0x641cb8 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x7c, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x7c, 4) | inferred |
| 106 | 0x641cb8 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x7c, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x7c, 4) | inferred |
| 107 | 0x641cb8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x7c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x7c, 4) | inferred |
| 108 | 0x641cbc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 109 | 0x641cbc | if ((unique, 0x31500, 1)) goto (ram, 0x641cd8, 1) |  | (ram, 0x641cd8, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x641cc4 | (register, 0x4000, 8) = (ram, 0x326e80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326e80, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x641cc4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x81, 4) | inferred |
| 112 | 0x641cc4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x81, 4) | inferred |
| 113 | 0x641cc4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x81, 4) | inferred |
| 114 | 0x641cc4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x81, 4) | inferred |
| 115 | 0x641cc4 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x81, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x81, 4) | inferred |
| 116 | 0x641cc4 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x81, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x81, 4) | inferred |
| 117 | 0x641cc4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x81, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x81, 4) | inferred |
| 118 | 0x641ccc | branch((ram, 0x641cdc, 1)) |  | (ram, 0x641cdc, 1) | inferred |
| 119 | 0x641cd0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x641cd4 | branch((ram, 0x641ce8, 1)) |  | (ram, 0x641ce8, 1) | inferred |
| 121 | 0x641cd8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x641cdc | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 123 | 0x641cdc | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 124 | 0x641cdc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 125 | 0x641cdc | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 126 | 0x641cdc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 127 | 0x641cdc | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 128 | 0x641cdc | (ram, 0xa72bd8, 8) = phi((ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8) | inferred |
| 129 | 0x641cdc | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 130 | 0x641ce4 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x641ce4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x87, 4) | inferred |
| 132 | 0x641ce4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | inferred |
| 133 | 0x641ce4 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x87, 4) | inferred |
| 134 | 0x641ce4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x87, 4) | inferred |
| 135 | 0x641ce4 | (ram, 0xa72bd0, 4) = indirect((ram, 0xa72bd0, 4), (const, 0x87, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (const, 0x87, 4) | inferred |
| 136 | 0x641ce4 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x87, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x87, 4) | inferred |
| 137 | 0x641ce4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x87, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x87, 4) | inferred |
| 138 | 0x641ce8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 139 | 0x641ce8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 140 | 0x641ce8 | (ram, 0xa72bd0, 4) = phi((ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4), (ram, 0xa72bd0, 4) | inferred |
| 141 | 0x641ce8 | (ram, 0xa72bd8, 8) = phi((ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8) | inferred |
| 142 | 0x641ce8 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 143 | 0x641cf8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x641cf8 | (ram, 0xa72bd0, 4) = copy((ram, 0xa72bd0, 4)) | (ram, 0xa72bd0, 4) | (ram, 0xa72bd0, 4) | inferred |
| 145 | 0x641cf8 | (ram, 0xa72bd8, 8) = copy((ram, 0xa72bd8, 8)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8) | inferred |
| 146 | 0x641cf8 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x641bd0\n0x641c68"]
    BB1["Block 1\n0x641c6c\n0x641c84"]
    BB2["Block 2\n0x641c88\n0x641ca4"]
    BB3["Block 3\n0x641cd0\n0x641cd4"]
    BB4["Block 4\n0x641ca8\n0x641cbc"]
    BB5["Block 5\n0x641cd8\n0x641cd8"]
    BB6["Block 6\n0x641cc0\n0x641ccc"]
    BB7["Block 7\n0x641cdc\n0x641ce4"]
    BB8["Block 8\n0x641ce8\n0x641cf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641bd0 | 0x641c68 | 0 | 2 |
| 1 | 0x641c6c | 0x641c84 | 1 | 1 |
| 2 | 0x641c88 | 0x641ca4 | 2 | 2 |
| 3 | 0x641cd0 | 0x641cd4 | 1 | 1 |
| 4 | 0x641ca8 | 0x641cbc | 1 | 2 |
| 5 | 0x641cd8 | 0x641cd8 | 1 | 1 |
| 6 | 0x641cc0 | 0x641ccc | 1 | 1 |
| 7 | 0x641cdc | 0x641ce4 | 2 | 1 |
| 8 | 0x641ce8 | 0x641cf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x641bd0\n0x641c6b"]
    BB1["Block 1\n0x641c6c\n0x641c87"]
    BB2["Block 2\n0x641c88\n0x641ca7"]
    BB3["Block 3\n0x641ca8\n0x641cbf"]
    BB4["Block 4\n0x641cc0\n0x641ccf"]
    BB5["Block 5\n0x641cd0\n0x641cd7"]
    BB6["Block 6\n0x641cd8\n0x641cdb"]
    BB7["Block 7\n0x641cdc\n0x641ce7"]
    BB8["Block 8\n0x641ce8\n0x641cfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x641bd0 | 0x641c6b | 39 |
| 1 | 0x641c6c | 0x641c87 | 7 |
| 2 | 0x641c88 | 0x641ca7 | 8 |
| 3 | 0x641ca8 | 0x641cbf | 6 |
| 4 | 0x641cc0 | 0x641ccf | 4 |
| 5 | 0x641cd0 | 0x641cd7 | 2 |
| 6 | 0x641cd8 | 0x641cdb | 1 |
| 7 | 0x641cdc | 0x641ce7 | 3 |
| 8 | 0x641ce8 | 0x641cfb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c590, 8) |
| call_arg | callee: (ram, 0x324d60, 8) |
| call_arg | callee: (ram, 0x328f20, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x32def0, 8) |
| call_arg | callee: (ram, 0x322ab0, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
| call_arg | callee: (ram, 0x322d10, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x326e80, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PreInstanceClump["PreInstanceClump"]
    FlushChannels_callee["FlushChannels"]
    PreInstanceClump -->|"call"| FlushChannels_callee
    RwFrameScale_callee["RwFrameScale"]
    PreInstanceClump -->|"call"| RwFrameScale_callee
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    PreInstanceClump -->|"call"| RwCameraBeginUpdate_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    PreInstanceClump -->|"call"| RpClumpForAllAtomics_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    PreInstanceClump -->|"call"| RwCameraEndUpdate_callee
    RwStreamOpen_callee["RwStreamOpen"]
    PreInstanceClump -->|"call"| RwStreamOpen_callee
    RpClumpStreamWrite_callee["RpClumpStreamWrite"]
    PreInstanceClump -->|"call"| RpClumpStreamWrite_callee
    RwStreamClose_callee["RwStreamClose"]
    PreInstanceClump -->|"call"| RwStreamClose_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    PreInstanceClump -->|"call"| RpClumpDestroy_callee
    RwStreamOpen_callee["RwStreamOpen"]
    PreInstanceClump -->|"call"| RwStreamOpen_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    PreInstanceClump -->|"call"| RwStreamFindChunk_callee
    RpClumpStreamRead_callee["RpClumpStreamRead"]
    PreInstanceClump -->|"call"| RpClumpStreamRead_callee
    RwStreamClose_callee["RwStreamClose"]
    PreInstanceClump -->|"call"| RwStreamClose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushChannels` | `CStreaming` | `0x31c590` | `0x641be8` | No | Yes | FlushChannels |
| `RwFrameScale` | `—` | `0x324d60` | `0x641c00` | No | Yes | RwFrameScale |
| `RwCameraBeginUpdate` | `—` | `0x328f20` | `0x641c10` | No | Yes | RwCameraBeginUpdate |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x641c24` | No | Yes | RpClumpForAllAtomics |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x641c2c` | No | Yes | RwCameraEndUpdate |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x641c60` | No | Yes | RwStreamOpen |
| `RpClumpStreamWrite` | `—` | `0x322d10` | `0x641c78` | No | Yes | RpClumpStreamWrite |
| `RwStreamClose` | `—` | `0x325d20` | `0x641c84` | No | Yes | RwStreamClose |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x641c8c` | No | Yes | RpClumpDestroy |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x641c9c` | No | Yes | RwStreamOpen |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x641cb8` | No | Yes | RwStreamFindChunk |
| `RpClumpStreamRead` | `—` | `0x326e80` | `0x641cc4` | No | Yes | RpClumpStreamRead |
| `RwStreamClose` | `—` | `0x325d20` | `0x641ce4` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b028` | — | — | INDIRECTION | No | Yes |
| `0x8dac68` | — | — | DATA | No | Yes |
