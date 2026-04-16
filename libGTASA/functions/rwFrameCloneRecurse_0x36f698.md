# Function: `rwFrameCloneRecurse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36f698` |
| **Signature** | `RwFrame * rwFrameCloneRecurse(RwFrame * oldFrame, RwFrame * newRoot)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x36f698` .. `0x36f7b3` |

## Function Metadata

**Comment:**

baframe.cpp:237
DWARF DIE: dd490
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36f698
 * Signature: RwFrame * rwFrameCloneRecurse(RwFrame * oldFrame, RwFrame * newRoot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: rwFrameCloneRecurse @ 0x36f698 | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: _rwPluginRegistryCopyObject @ 0x31fa70 | (global)
 * CALLEE: rwFrameDestroyRecurse @ 0x36fd80 | (global)
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: RwFrame * | RwFrame
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 */

/* baframe.cpp:237
   DWARF DIE: dd490
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * rwFrameCloneRecurse(RwFrame *oldFrame,RwFrame *newRoot)

{
  RwFrame *newRoot_00;
  RwUInt8 RVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwFrame *frame;
  RwFrame *pRVar4;
  RwFrame *oldFrame_00;
  undefined8 uVar5;
  
                    /* Unresolved local var: RwFrame * newFrame@[???] */
  frame = (RwFrame *)
          (**(code **)((long)RwEngineInstance + 0x268))
                    (*(undefined8 *)((long)RwEngineInstance + (long)_ZL11frameModule_0));
  if (frame != (RwFrame *)0x0) {
    newRoot_00 = frame;
    if (newRoot != (RwFrame *)0x0) {
      newRoot_00 = newRoot;
    }
    (frame->object).type = (oldFrame->object).type;
    (frame->object).subType = (oldFrame->object).subType;
    (frame->object).flags = (oldFrame->object).flags;
    RVar1 = (oldFrame->object).privateFlags;
    (frame->objectList).link.next = &(frame->objectList).link;
    (frame->objectList).link.prev = &(frame->objectList).link;
    (frame->object).parent = (void *)0x0;
    (frame->object).privateFlags = RVar1;
    RVar2 = (oldFrame->modelling).pos.x;
    RVar3 = (oldFrame->modelling).pos.y;
    *(undefined8 *)&(frame->modelling).pos.z = *(undefined8 *)&(oldFrame->modelling).pos.z;
    (frame->modelling).pos.x = RVar2;
    (frame->modelling).pos.y = RVar3;
    RVar2 = (oldFrame->modelling).at.x;
    RVar3 = (oldFrame->modelling).at.y;
    *(undefined8 *)&(frame->modelling).at.z = *(undefined8 *)&(oldFrame->modelling).at.z;
    (frame->modelling).at.x = RVar2;
    (frame->modelling).at.y = RVar3;
    RVar2 = (oldFrame->modelling).up.x;
    RVar3 = (oldFrame->modelling).up.y;
    *(undefined8 *)&(frame->modelling).up.z = *(undefined8 *)&(oldFrame->modelling).up.z;
    (frame->modelling).up.x = RVar2;
    (frame->modelling).up.y = RVar3;
    uVar5 = *(undefined8 *)&(oldFrame->modelling).right.z;
    RVar2 = (oldFrame->modelling).right.x;
    RVar3 = (oldFrame->modelling).right.y;
    frame->child = (RwFrame *)0x0;
    frame->next = (RwFrame *)0x0;
    frame->root = newRoot_00;
    *(undefined8 *)&(frame->modelling).right.z = uVar5;
    (frame->modelling).right.x = RVar2;
    (frame->modelling).right.y = RVar3;
    oldFrame_00 = oldFrame->child;
    oldFrame->root = frame;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwFrame * child@[???] */
    for (; oldFrame_00 != (RwFrame *)0x0; oldFrame_00 = oldFrame_00->next) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwFrame * newChild@[???] */
      pRVar4 = rwFrameCloneRecurse(oldFrame_00,newRoot_00);
      if (pRVar4 == (RwFrame *)0x0) {
                    /* Begin: inline RwBool RwFrameDestroyHierarchy(RwFrame * frame) */
        rwFrameDestroyRecurse(frame);
        return (RwFrame *)0x0;
      }
      pRVar4->next = frame->child;
      frame->child = pRVar4;
      (pRVar4->object).parent = frame;
    }
    _rwPluginRegistryInitObject(&frameTKList,frame);
    _rwPluginRegistryCopyObject(&frameTKList,frame,oldFrame);
  }
  return frame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36f6b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a628, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x36f6c4` | **INT_ADD** | `(unique, 0x100005ad, 8)` | `(unique, 0x100005a5, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x36f6c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36f6c4` | **CAST** | `(unique, 0x100005a5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x36f6c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005ad, 8)` | Type cast without changing bit representation |
| 5 | `0x36f6c8` | **INT_ADD** | `(unique, 0x100005bd, 8)` | `(unique, 0x100005b5, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x36f6c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x36f6c8` | **CAST** | `(unique, 0x100005b5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x36f6c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005bd, 8)` | Type cast without changing bit representation |
| 9 | `0x36f6d0` | **CALLIND** | `(unique, 0x100005c5, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x36f6d0` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36f6d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36f6d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005c5, 8)` | Type cast without changing bit representation |
| 13 | `0x36f6d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x36f6d8` | **CBRANCH** | `` | `(ram, 0x36f7a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x36f6dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000295, 8)` | Load value from memory address |
| 16 | `0x36f6dc` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36f6dc` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36f6e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36f6e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x36f6e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x36f6e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000595, 8), (unique, 0x1000059d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x36f6e8` | **COPY** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x36f6e8` | **COPY** | `(unique, 0x1000059d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 24 | `0x36f6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 25 | `0x36f6ec` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36f6ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36f6ec` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36f6ec` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36f6f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x36f6f0` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36f6f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ad, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x36f6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 33 | `0x36f6f4` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36f6f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x36f6f4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x36f6f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36f6f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x36f6f8` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x36f6f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x36f6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 41 | `0x36f6fc` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36f6fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36f6fc` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x36f6fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36f700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x36f700` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x36f700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ed, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x36f704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x100005cd, 8)` | Store value to memory address |
| 49 | `0x36f704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100005d5, 8)` | Store value to memory address |
| 50 | `0x36f704` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x36f704` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x36f704` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x36f704` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x36f704` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x36f704` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x36f704` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x36f704` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x36f704` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x36f704` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x36f704` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x36f704` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x36f708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x36f708` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x36f708` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x36f708` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x36f708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x36f70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 68 | `0x36f70c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x36f70c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x36f70c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x36f70c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x36f710` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005dd, 8)` | Load value from memory address |
| 73 | `0x36f710` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x36f710` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x1000014d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x36f710` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x100002fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x36f710` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x36f710` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x36f710` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x36f710` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x36f710` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x36f710` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x36f710` | **LOAD** | `(unique, 0x10000425, 4)` | `(const, 0x1b1, 4), (unique, 0x10000405, 8)` | Load value from memory address |
| 83 | `0x36f710` | **LOAD** | `(unique, 0x10000429, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041d, 8)` | Load value from memory address |
| 84 | `0x36f710` | **CAST** | `(unique, 0x100005dd, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 85 | `0x36f714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 86 | `0x36f714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x10000425, 4)` | Store value to memory address |
| 87 | `0x36f714` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x36f714` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x36f714` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x36f714` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x36f714` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x36f714` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000016d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x36f714` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000315, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x36f714` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x36f714` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x36f714` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x36f714` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x36f714` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x36f714` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x1000044d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x36f714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000455, 8), (unique, 0x10000429, 4)` | Store value to memory address |
| 101 | `0x36f714` | **CAST** | `(unique, 0x100005e5, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 102 | `0x36f718` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ed, 8)` | Load value from memory address |
| 103 | `0x36f718` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x36f718` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000018d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x36f718` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x1000032d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x36f718` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x36f718` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x1000045d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x36f718` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x36f718` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x36f718` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000475, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x36f718` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x1000047d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x36f718` | **LOAD** | `(unique, 0x1000048d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046d, 8)` | Load value from memory address |
| 113 | `0x36f718` | **LOAD** | `(unique, 0x10000491, 4)` | `(const, 0x1b1, 4), (unique, 0x10000485, 8)` | Load value from memory address |
| 114 | `0x36f718` | **CAST** | `(unique, 0x100005ed, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 115 | `0x36f71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 116 | `0x36f71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a5, 8), (unique, 0x1000048d, 4)` | Store value to memory address |
| 117 | `0x36f71c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x36f71c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x36f71c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x36f71c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x36f71c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x36f71c` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x100001ad, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x36f71c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x10000345, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x36f71c` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x36f71c` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000495, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x36f71c` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x36f71c` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x36f71c` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100004ad, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x36f71c` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x36f71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bd, 8), (unique, 0x10000491, 4)` | Store value to memory address |
| 131 | `0x36f71c` | **CAST** | `(unique, 0x100005f5, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 132 | `0x36f720` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fd, 8)` | Load value from memory address |
| 133 | `0x36f720` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x36f720` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x100001cd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x36f720` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000035d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x36f720` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x36f720` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004c5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x36f720` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x36f720` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x36f720` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x100004dd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x36f720` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x100004e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x36f720` | **LOAD** | `(unique, 0x100004f5, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d5, 8)` | Load value from memory address |
| 143 | `0x36f720` | **LOAD** | `(unique, 0x100004f9, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ed, 8)` | Load value from memory address |
| 144 | `0x36f720` | **CAST** | `(unique, 0x100005fd, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 145 | `0x36f724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000605, 8), (register, 0x5008, 8)` | Store value to memory address |
| 146 | `0x36f724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8), (unique, 0x100004f5, 4)` | Store value to memory address |
| 147 | `0x36f724` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x36f724` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x36f724` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x36f724` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x36f724` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x36f724` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x100001ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x36f724` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000375, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x36f724` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x36f724` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100004fd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x36f724` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x36f724` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x36f724` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x36f724` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(unique, 0x1000051d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x36f724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000525, 8), (unique, 0x100004f9, 4)` | Store value to memory address |
| 161 | `0x36f724` | **CAST** | `(unique, 0x10000605, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 162 | `0x36f728` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060d, 8)` | Load value from memory address |
| 163 | `0x36f728` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x36f728` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x36f728` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x10000385, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x36f728` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x36f728` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x1000052d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x36f728` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x10000535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x36f728` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x36f728` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x10000545, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x36f728` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x1000054d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x36f728` | **LOAD** | `(unique, 0x1000055d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8)` | Load value from memory address |
| 173 | `0x36f728` | **LOAD** | `(unique, 0x10000561, 4)` | `(const, 0x1b1, 4), (unique, 0x10000555, 8)` | Load value from memory address |
| 174 | `0x36f728` | **CAST** | `(unique, 0x1000060d, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 175 | `0x36f72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 176 | `0x36f72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 177 | `0x36f72c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x36f72c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x36f72c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x36f72c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x36f72c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x36f72c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x36f730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 184 | `0x36f730` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x36f730` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x36f730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x36f734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000615, 8), (register, 0x5008, 8)` | Store value to memory address |
| 188 | `0x36f734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000575, 8), (unique, 0x1000055d, 4)` | Store value to memory address |
| 189 | `0x36f734` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x36f734` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x36f734` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x36f734` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x36f734` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x36f734` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x36f734` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000395, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x36f734` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x36f734` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x36f734` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x1000056d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x36f734` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x36f734` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x1000057d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x36f734` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000585, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x36f734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058d, 8), (unique, 0x10000561, 4)` | Store value to memory address |
| 203 | `0x36f734` | **CAST** | `(unique, 0x10000615, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 204 | `0x36f738` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x36f738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x36f73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 207 | `0x36f73c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x36f73c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x36f73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x36f740` | **INT_NOTEQUAL** | `(unique, 0x10000080, 1)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x36f740` | **CBRANCH** | `` | `(ram, 0x36f76c, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| 212 | `0x36f740` | **MULTIEQUAL** | `(unique, 0x10000078, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x36f740` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(ram, 0x99a628, 4), (ram, 0x99a628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x36f740` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x36f74c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36f698, 8), (unique, 0x10000078, 8), (unique, 0x3b500, 8)` | Direct function call |
| 216 | `0x36f74c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(unique, 0x10000081, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x36f74c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x36f750` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 219 | `0x36f750` | **CBRANCH** | `` | `(ram, 0x36f794, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 220 | `0x36f754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x36f754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x36f758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 223 | `0x36f758` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x36f758` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x36f758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x36f75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 227 | `0x36f75c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x36f75c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x36f75c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x36f760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 231 | `0x36f760` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x36f760` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x36f760` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x36f760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x36f764` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x36f764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x36f77c` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000085, 8), (register, 0x4000, 8)` | Direct function call |
| 238 | `0x36f77c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(unique, 0x10000081, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x36f77c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x36f77c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0x95a628, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x36f78c` | **CALL** | `` | `(ram, 0x31fa70, 8), (unique, 0x1000008d, 8), (register, 0x4000, 8), (...` | Direct function call |
| 242 | `0x36f78c` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x36f78c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x36f78c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0x95a628, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x36f790` | **BRANCH** | `` | `(ram, 0x36f7a0, 1)` | Unconditional jump to target address |
| 246 | `0x36f798` | **CALL** | `` | `(ram, 0x36fd80, 8), (register, 0x4000, 8)` | Direct function call |
| 247 | `0x36f798` | **INDIRECT** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x36f798` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x36f7a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 250 | `0x36f7a0` | **MULTIEQUAL** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4), (ram, 0x99a628, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x36f7a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x36f7a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 253 | `0x36f7b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 254 | `0x36f7b0` | **COPY** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4)` | Direct copy/assignment of a value |
| 255 | `0x36f7b0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 256 | `0x36f7b0` | **COPY** | `(ram, 0x99a628, 4)` | `(ram, 0x99a628, 4)` | Direct copy/assignment of a value |
| 257 | `0x36f7b0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 258 | `0x36f7b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x4a100, 1) | ? | — | 90 | 103 | 13 |
| newRoot_00 | (unique, 0x3b500, 8) | ? | — | 135 | 254 | 119 |
| newRoot_00 | (unique, 0x10000595, 8) | ? | — | 254 | 731 | 477 |
| newRoot_00 | (unique, 0x1000059d, 8) | ? | — | 254 | 732 | 478 |
| RVar3 | (unique, 0x10000429, 4) | ? | — | 678 | 685 | 7 |
| RVar3 | (unique, 0x10000491, 4) | ? | — | 693 | 700 | 7 |
| RVar3 | (unique, 0x100004f9, 4) | ? | — | 708 | 715 | 7 |
| RVar3 | (unique, 0x10000561, 4) | ? | — | 723 | 730 | 7 |
| RVar2 | (unique, 0x10000425, 4) | ? | — | 224 | 677 | 453 |
| RVar2 | (unique, 0x1000048d, 4) | ? | — | 227 | 692 | 465 |
| RVar2 | (unique, 0x100004f5, 4) | ? | — | 230 | 707 | 477 |
| RVar2 | (unique, 0x1000055d, 4) | ? | — | 233 | 722 | 489 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 147 | 624 | 477 |
| frame | (register, 0x4000, 8) | ? | — | 48 | 737 | 689 |
| oldFrame | (register, 0x4000, 8) | ? | — | 173 | 719 | 546 |
| uVar5 | (register, 0x5008, 8) | ? | — | 220 | 232 | 12 |
| newRoot | (register, 0x4008, 8) | ? | — | 65 | 732 | 667 |
| oldFrame_00 | (unique, 0x10000078, 8) | ? | — | 142 | 626 | 484 |
| oldFrame_00 | (register, 0x40b0, 8) | ? | — | 139 | 521 | 382 |
| oldFrame_00 | (register, 0x40b0, 8) | ? | — | 159 | 521 | 362 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| oldFrame | RwFrame * | 1 |
| newRoot | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar4 | RwFrame * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |
| oldFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| newRoot_00 | (unique, 0x3b500, 8) | 0x36f6e8 | STORE@0x36f730, CALL@0x36f74c |
| oldFrame_00 | (unique, 0x10000078, 8) | 0x36f740 | INT_NOTEQUAL@0x36f740, CALL@0x36f74c, PTRSUB@0x36f764 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 95

## Decompiler AST

Nodes: 529 | Edges: 528

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36f698 | — |
| block_1 | BlockNode | B1 | 0x36f6dc | — |
| block_2 | BlockNode | B2 | 0x36f6e8 | — |
| block_3 | BlockNode | B3 | 0x36f6e8 | — |
| block_4 | BlockNode | B4 | 0x36f740 | — |
| block_5 | BlockNode | B5 | 0x36f744 | — |
| block_6 | BlockNode | B6 | 0x36f794 | — |
| block_7 | BlockNode | B7 | 0x36f754 | — |
| block_8 | BlockNode | B8 | 0x36f76c | — |
| block_9 | BlockNode | B9 | 0x36f7a0 | — |
| stmt_0 | StmtNode | assignment | 0x36f6b4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a628, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x36f6c4 | 1 |
| expr_3 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x100005a5, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36f6c4 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36f6c4 | 3 |
| expr_7 | ExprNode | (unique, 0x100005a5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36f6c4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005ad, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36f6c8 | 5 |
| expr_11 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x100005b5, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x36f6c8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36f6c8 | 7 |
| expr_15 | ExprNode | (unique, 0x100005b5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36f6c8 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005bd, 8) | — | — |
| stmt_18 | StmtNode | call | 0x36f6d0 | 9 |
| expr_19 | ExprNode | (unique, 0x100005c5, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36f6d0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36f6d0 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36f6d0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x100005c5, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36f6d8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x36f6d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x36f7a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x36f6dc | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000295, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36f6dc | 16 |
| expr_33 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36f6dc | 17 |
| expr_35 | ExprNode | (unique, 0x10000295, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36f6e0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36f6e4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x36f6e8 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x36f6e8 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000595, 8), (unique, 0x1000059d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36f6e8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000595, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36f6e8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000059d, 8) (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | store | 0x36f6ec | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029d, 8), (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x36f6ec | 25 |
| expr_51 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x4c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36f6ec | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36f6ec | 27 |
| expr_55 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36f6ec | 28 |
| expr_57 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x36f6f0 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36f6f0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36f6f0 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ad, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x36f6f4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x36f6f4 | 33 |
| expr_67 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x52, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36f6f4 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36f6f4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x36f6f4 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bd, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x36f6f8 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36f6f8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36f6f8 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cd, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | store | 0x36f6fc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x36f6fc | 41 |
| expr_83 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36f6fc | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36f6fc | 43 |
| expr_87 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36f6fc | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dd, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | load | 0x36f700 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36f700 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36f700 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ed, 8), (const, 0x3, 8) | — | — |
| stmt_96 | StmtNode | store | 0x36f704 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x100005cd, 8) | — | — |
| stmt_98 | StmtNode | store | 0x36f704 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100005d5, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36f704 | 50 |
| expr_101 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x5f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36f704 | 51 |
| expr_103 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x61, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36f704 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36f704 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x61, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x36f704 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36f704 | 55 |
| expr_111 | ExprNode | (unique, 0x10000105, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36f704 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36f704 | 57 |
| expr_115 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36f704 | 58 |
| expr_117 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36f704 | 59 |
| expr_119 | ExprNode | (unique, 0x74100, 8) (unique, 0x100002d5, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36f704 | 60 |
| expr_121 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36f704 | 61 |
| expr_123 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | store | 0x36f708 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x36f708 | 63 |
| expr_127 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x64, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36f708 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36f708 | 65 |
| expr_131 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x36f708 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x36f70c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x36f70c | 68 |
| expr_137 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x67, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x36f70c | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x67, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x36f70c | 70 |
| expr_141 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36f70c | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012d, 8), (const, 0x3, 8) | — | — |
| stmt_144 | StmtNode | load | 0x36f710 | 72 |
| expr_145 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005dd, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x36f710 | 73 |
| expr_147 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x36f710 | 74 |
| expr_149 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x1000014d, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36f710 | 75 |
| expr_151 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x100002fd, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x36f710 | 76 |
| expr_153 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x36f710 | 77 |
| expr_155 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36f710 | 78 |
| expr_157 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x36f710 | 79 |
| expr_159 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x36f710 | 80 |
| expr_161 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x36f710 | 81 |
| expr_163 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x36f710 | 82 |
| expr_165 | ExprNode | (unique, 0x10000425, 4) (const, 0x1b1, 4), (unique, 0x10000405, 8) | — | — |
| stmt_166 | StmtNode | load | 0x36f710 | 83 |
| expr_167 | ExprNode | (unique, 0x10000429, 4) (const, 0x1b1, 4), (unique, 0x1000041d, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36f710 | 84 |
| expr_169 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_170 | StmtNode | store | 0x36f714 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e5, 8), (register, 0x5008, 8) | — | — |
| stmt_172 | StmtNode | store | 0x36f714 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x10000425, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36f714 | 87 |
| expr_175 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0xdf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x36f714 | 88 |
| expr_177 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0xe0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x36f714 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36f714 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36f714 | 91 |
| expr_183 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36f714 | 92 |
| expr_185 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000016d, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x36f714 | 93 |
| expr_187 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000315, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x36f714 | 94 |
| expr_189 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x36f714 | 95 |
| expr_191 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000042d, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x36f714 | 96 |
| expr_193 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x10000435, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36f714 | 97 |
| expr_195 | ExprNode | (unique, 0x10000445, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36f714 | 98 |
| expr_197 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x10000445, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x36f714 | 99 |
| expr_199 | ExprNode | (unique, 0x10000455, 8) (unique, 0x1000044d, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x36f714 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000455, 8), (unique, 0x10000429, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x36f714 | 101 |
| expr_203 | ExprNode | (unique, 0x100005e5, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_204 | StmtNode | load | 0x36f718 | 102 |
| expr_205 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005ed, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x36f718 | 103 |
| expr_207 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x36f718 | 104 |
| expr_209 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000018d, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36f718 | 105 |
| expr_211 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000032d, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x36f718 | 106 |
| expr_213 | ExprNode | (unique, 0x1000045d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36f718 | 107 |
| expr_215 | ExprNode | (unique, 0x10000465, 8) (unique, 0x1000045d, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x36f718 | 108 |
| expr_217 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x10000465, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x36f718 | 109 |
| expr_219 | ExprNode | (unique, 0x10000475, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x36f718 | 110 |
| expr_221 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x10000475, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x36f718 | 111 |
| expr_223 | ExprNode | (unique, 0x10000485, 8) (unique, 0x1000047d, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x36f718 | 112 |
| expr_225 | ExprNode | (unique, 0x1000048d, 4) (const, 0x1b1, 4), (unique, 0x1000046d, 8) | — | — |
| stmt_226 | StmtNode | load | 0x36f718 | 113 |
| expr_227 | ExprNode | (unique, 0x10000491, 4) (const, 0x1b1, 4), (unique, 0x10000485, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x36f718 | 114 |
| expr_229 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x10000035, 8) | — | — |
| stmt_230 | StmtNode | store | 0x36f71c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f5, 8), (register, 0x5008, 8) | — | — |
| stmt_232 | StmtNode | store | 0x36f71c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a5, 8), (unique, 0x1000048d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x36f71c | 117 |
| expr_235 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0xe2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x36f71c | 118 |
| expr_237 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0xe3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x36f71c | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x36f71c | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x36f71c | 121 |
| expr_243 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x36f71c | 122 |
| expr_245 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100001ad, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x36f71c | 123 |
| expr_247 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000345, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x36f71c | 124 |
| expr_249 | ExprNode | (unique, 0x10000495, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x36f71c | 125 |
| expr_251 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x10000495, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x36f71c | 126 |
| expr_253 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x1000049d, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x36f71c | 127 |
| expr_255 | ExprNode | (unique, 0x100004ad, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36f71c | 128 |
| expr_257 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x100004ad, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x36f71c | 129 |
| expr_259 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x100004b5, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | store | 0x36f71c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bd, 8), (unique, 0x10000491, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x36f71c | 131 |
| expr_263 | ExprNode | (unique, 0x100005f5, 8) (unique, 0x10000055, 8) | — | — |
| stmt_264 | StmtNode | load | 0x36f720 | 132 |
| expr_265 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005fd, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x36f720 | 133 |
| expr_267 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x36f720 | 134 |
| expr_269 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x100001cd, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x36f720 | 135 |
| expr_271 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000035d, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x36f720 | 136 |
| expr_273 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x36f720 | 137 |
| expr_275 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100004c5, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x36f720 | 138 |
| expr_277 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x100004cd, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x36f720 | 139 |
| expr_279 | ExprNode | (unique, 0x100004dd, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x36f720 | 140 |
| expr_281 | ExprNode | (unique, 0x100004e5, 8) (unique, 0x100004dd, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x36f720 | 141 |
| expr_283 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x100004e5, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | load | 0x36f720 | 142 |
| expr_285 | ExprNode | (unique, 0x100004f5, 4) (const, 0x1b1, 4), (unique, 0x100004d5, 8) | — | — |
| stmt_286 | StmtNode | load | 0x36f720 | 143 |
| expr_287 | ExprNode | (unique, 0x100004f9, 4) (const, 0x1b1, 4), (unique, 0x100004ed, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x36f720 | 144 |
| expr_289 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_290 | StmtNode | store | 0x36f724 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000605, 8), (register, 0x5008, 8) | — | — |
| stmt_292 | StmtNode | store | 0x36f724 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050d, 8), (unique, 0x100004f5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x36f724 | 147 |
| expr_295 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0xe5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x36f724 | 148 |
| expr_297 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0xe6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x36f724 | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x36f724 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x36f724 | 151 |
| expr_303 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x36f724 | 152 |
| expr_305 | ExprNode | (unique, 0x10000375, 8) (unique, 0x100001ed, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x36f724 | 153 |
| expr_307 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000375, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x36f724 | 154 |
| expr_309 | ExprNode | (unique, 0x100004fd, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x36f724 | 155 |
| expr_311 | ExprNode | (unique, 0x10000505, 8) (unique, 0x100004fd, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x36f724 | 156 |
| expr_313 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x10000505, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x36f724 | 157 |
| expr_315 | ExprNode | (unique, 0x10000515, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x36f724 | 158 |
| expr_317 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x10000515, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x36f724 | 159 |
| expr_319 | ExprNode | (unique, 0x10000525, 8) (unique, 0x1000051d, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | store | 0x36f724 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000525, 8), (unique, 0x100004f9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x36f724 | 161 |
| expr_323 | ExprNode | (unique, 0x10000605, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_324 | StmtNode | load | 0x36f728 | 162 |
| expr_325 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000060d, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x36f728 | 163 |
| expr_327 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x36f728 | 164 |
| expr_329 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x36f728 | 165 |
| expr_331 | ExprNode | (unique, 0x10000045, 8) (unique, 0x10000385, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x36f728 | 166 |
| expr_333 | ExprNode | (unique, 0x1000052d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x36f728 | 167 |
| expr_335 | ExprNode | (unique, 0x10000535, 8) (unique, 0x1000052d, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x36f728 | 168 |
| expr_337 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x10000535, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x36f728 | 169 |
| expr_339 | ExprNode | (unique, 0x10000545, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x36f728 | 170 |
| expr_341 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x10000545, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x36f728 | 171 |
| expr_343 | ExprNode | (unique, 0x10000555, 8) (unique, 0x1000054d, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | load | 0x36f728 | 172 |
| expr_345 | ExprNode | (unique, 0x1000055d, 4) (const, 0x1b1, 4), (unique, 0x1000053d, 8) | — | — |
| stmt_346 | StmtNode | load | 0x36f728 | 173 |
| expr_347 | ExprNode | (unique, 0x10000561, 4) (const, 0x1b1, 4), (unique, 0x10000555, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x36f728 | 174 |
| expr_349 | ExprNode | (unique, 0x1000060d, 8) (unique, 0x10000045, 8) | — | — |
| stmt_350 | StmtNode | store | 0x36f72c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | store | 0x36f72c | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x36f72c | 177 |
| expr_355 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x83, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x36f72c | 178 |
| expr_357 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x85, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x36f72c | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x36f72c | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x85, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x36f72c | 181 |
| expr_363 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x36f72c | 182 |
| expr_365 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_366 | StmtNode | store | 0x36f730 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x36f730 | 184 |
| expr_369 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x87, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x36f730 | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x87, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x36f730 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_374 | StmtNode | store | 0x36f734 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000615, 8), (register, 0x5008, 8) | — | — |
| stmt_376 | StmtNode | store | 0x36f734 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000575, 8), (unique, 0x1000055d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x36f734 | 189 |
| expr_379 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0xe8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x36f734 | 190 |
| expr_381 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0xe9, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x36f734 | 191 |
| expr_383 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x36f734 | 192 |
| expr_385 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x36f734 | 193 |
| expr_387 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x36f734 | 194 |
| expr_389 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x36f734 | 195 |
| expr_391 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000395, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x36f734 | 196 |
| expr_393 | ExprNode | (unique, 0x10000565, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x36f734 | 197 |
| expr_395 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x10000565, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x36f734 | 198 |
| expr_397 | ExprNode | (unique, 0x10000575, 8) (unique, 0x1000056d, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x36f734 | 199 |
| expr_399 | ExprNode | (unique, 0x1000057d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x36f734 | 200 |
| expr_401 | ExprNode | (unique, 0x10000585, 8) (unique, 0x1000057d, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x36f734 | 201 |
| expr_403 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x10000585, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | store | 0x36f734 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058d, 8), (unique, 0x10000561, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x36f734 | 203 |
| expr_407 | ExprNode | (unique, 0x10000615, 8) (unique, 0x10000065, 8) | — | — |
| stmt_408 | StmtNode | load | 0x36f738 | 204 |
| expr_409 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x36f738 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_412 | StmtNode | store | 0x36f73c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x36f73c | 207 |
| expr_415 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x8d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x36f73c | 208 |
| expr_417 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x36f73c | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x36f740 | 210 |
| expr_421 | ExprNode | (unique, 0x10000080, 1) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x36f740 | 211 |
| expr_423 | ExprNode | None (ram, 0x36f76c, 1), (unique, 0x10000080, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x36f740 | 212 |
| expr_425 | ExprNode | (unique, 0x10000078, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x36f740 | 213 |
| expr_427 | ExprNode | (unique, 0x10000081, 4) (ram, 0x99a628, 4), (ram, 0x99a628, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x36f740 | 214 |
| expr_429 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_430 | StmtNode | call | 0x36f74c | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (ram, 0x36f698, 8), (unique, 0x10000078, 8), (unique, 0... | — | — |
| stmt_432 | StmtNode | assignment | 0x36f74c | 216 |
| expr_433 | ExprNode | (ram, 0x99a628, 4) (unique, 0x10000081, 4), (const, 0x93, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x36f74c | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x93, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x36f750 | 218 |
| expr_437 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x36f750 | 219 |
| expr_439 | ExprNode | None (ram, 0x36f794, 1), (unique, 0x31600, 1) | — | — |
| stmt_440 | StmtNode | load | 0x36f754 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x36f754 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_444 | StmtNode | store | 0x36f758 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x36f758 | 223 |
| expr_447 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x99, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x36f758 | 224 |
| expr_449 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x99, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x36f758 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_452 | StmtNode | store | 0x36f75c | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x36f75c | 227 |
| expr_455 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x9b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x36f75c | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9b, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x36f75c | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_460 | StmtNode | store | 0x36f760 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x36f760 | 231 |
| expr_463 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0x9d, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x36f760 | 232 |
| expr_465 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9d, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x36f760 | 233 |
| expr_467 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x36f760 | 234 |
| expr_469 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x8, 8) | — | — |
| stmt_470 | StmtNode | load | 0x36f764 | 235 |
| expr_471 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x36f764 | 236 |
| expr_473 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0xb8, 8) | — | — |
| stmt_474 | StmtNode | call | 0x36f77c | 237 |
| expr_475 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x10000085, 8), (register, 0x4000, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x36f77c | 238 |
| expr_477 | ExprNode | (ram, 0x99a628, 4) (unique, 0x10000081, 4), (const, 0xa8, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x36f77c | 239 |
| expr_479 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa8, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x36f77c | 240 |
| expr_481 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0x95a628, 8) | — | — |
| stmt_482 | StmtNode | call | 0x36f78c | 241 |
| expr_483 | ExprNode | None (ram, 0x31fa70, 8), (unique, 0x1000008d, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_484 | StmtNode | assignment | 0x36f78c | 242 |
| expr_485 | ExprNode | (ram, 0x99a628, 4) (ram, 0x99a628, 4), (const, 0xad, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x36f78c | 243 |
| expr_487 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x36f78c | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36f6b4 | (register, 0x4048, 8) = int_sext((ram, 0x99a628, 4)) | (register, 0x4048, 8) | (ram, 0x99a628, 4) | inferred |
| 1 | 0x36f6c4 | (unique, 0x100005ad, 8) = (unique, 0x100005a5, 8) + (const, 0x268, 8) | (unique, 0x100005ad, 8) | (unique, 0x100005a5, 8), (const, 0x268, 8) | exact |
| 2 | 0x36f6c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36f6c4 | (unique, 0x100005a5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100005a5, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x36f6c4 | (unique, 0xc200, 8) = cast((unique, 0x100005ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ad, 8) | inferred |
| 5 | 0x36f6c8 | (unique, 0x100005bd, 8) = (unique, 0x100005b5, 8) + (register, 0x4048, 8) | (unique, 0x100005bd, 8) | (unique, 0x100005b5, 8), (register, 0x4048, 8) | exact |
| 6 | 0x36f6c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x36f6c8 | (unique, 0x100005b5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100005b5, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x36f6c8 | (unique, 0xe300, 8) = cast((unique, 0x100005bd, 8)) | (unique, 0xe300, 8) | (unique, 0x100005bd, 8) | inferred |
| 9 | 0x36f6d0 | (unique, 0x100005c5, 8) = (register, 0x4050, 8)((register, 0x4040, 8)) | (unique, 0x100005c5, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x36f6d0 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x2e, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x2e, 4) | inferred |
| 11 | 0x36f6d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x36f6d0 | (register, 0x4000, 8) = cast((unique, 0x100005c5, 8)) | (register, 0x4000, 8) | (unique, 0x100005c5, 8) | inferred |
| 13 | 0x36f6d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x36f6d8 | if ((unique, 0x31600, 1)) goto (ram, 0x36f7a0, 1) |  | (ram, 0x36f7a0, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x36f6dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000295, 8) | exact |
| 16 | 0x36f6dc | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x36f6dc | (unique, 0x10000295, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 18 | 0x36f6e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 19 | 0x36f6e4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x36f6e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x36f6e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000595, 8), (unique, 0x1000059d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000595, 8), (unique, 0x1000059d, 8) | inferred |
| 22 | 0x36f6e8 | (unique, 0x10000595, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000595, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x36f6e8 | (unique, 0x1000059d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000059d, 8) | (register, 0x4008, 8) | inferred |
| 24 | 0x36f6ec | *((unique, 0x1000029d, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029d, 8), (unique, 0x4a100, 1) | exact |
| 25 | 0x36f6ec | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x4c, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x4c, 4) | inferred |
| 26 | 0x36f6ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 27 | 0x36f6ec | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x36f6ec | (unique, 0x1000029d, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 29 | 0x36f6f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x36f6f0 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x36f6f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ad, 8), (const, 0x1, 8) | inferred |
| 32 | 0x36f6f4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 33 | 0x36f6f4 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x52, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x52, 4) | inferred |
| 34 | 0x36f6f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 35 | 0x36f6f4 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x36f6f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bd, 8), (const, 0x1, 8) | inferred |
| 37 | 0x36f6f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x36f6f8 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x36f6f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cd, 8), (const, 0x2, 8) | inferred |
| 40 | 0x36f6fc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 41 | 0x36f6fc | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x58, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x58, 4) | inferred |
| 42 | 0x36f6fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 43 | 0x36f6fc | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x36f6fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dd, 8), (const, 0x2, 8) | inferred |
| 45 | 0x36f700 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x36f700 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x36f700 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ed, 8), (const, 0x3, 8) | inferred |
| 48 | 0x36f704 | *((unique, 0x100002cd, 8)) = (unique, 0x100005cd, 8) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x100005cd, 8) | exact |
| 49 | 0x36f704 | *((unique, 0x74100, 8)) = (unique, 0x100005d5, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100005d5, 8) | exact |
| 50 | 0x36f704 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x5f, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x5f, 4) | inferred |
| 51 | 0x36f704 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x61, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x61, 4) | inferred |
| 52 | 0x36f704 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 53 | 0x36f704 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x61, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x61, 4) | inferred |
| 54 | 0x36f704 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 55 | 0x36f704 | (unique, 0x10000105, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 56 | 0x36f704 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 57 | 0x36f704 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 58 | 0x36f704 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 59 | 0x36f704 | (unique, 0x74100, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100002d5, 8), (const, 0x8, 8) | inferred |
| 60 | 0x36f704 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005cd, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 61 | 0x36f704 | (unique, 0x100005d5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005d5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 62 | 0x36f708 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 63 | 0x36f708 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x64, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x64, 4) | inferred |
| 64 | 0x36f708 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 65 | 0x36f708 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x36f708 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8), (const, 0x8, 8) | inferred |
| 67 | 0x36f70c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 68 | 0x36f70c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x67, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x67, 4) | inferred |
| 69 | 0x36f70c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x67, 4) | inferred |
| 70 | 0x36f70c | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x36f70c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012d, 8), (const, 0x3, 8) | inferred |
| 72 | 0x36f710 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005dd, 8) | exact |
| 73 | 0x36f710 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 74 | 0x36f710 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x30, 8)) | (unique, 0x100002fd, 8) | (unique, 0x1000014d, 8), (const, 0x30, 8) | inferred |
| 75 | 0x36f710 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x8, 8)) | (unique, 0x1000002d, 8) | (unique, 0x100002fd, 8), (const, 0x8, 8) | inferred |
| 76 | 0x36f710 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x36f710 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x30, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x30, 8) | inferred |
| 78 | 0x36f710 | (unique, 0x10000405, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 79 | 0x36f710 | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 80 | 0x36f710 | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x30, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x30, 8) | inferred |
| 81 | 0x36f710 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x4, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (const, 0x4, 8) | inferred |
| 82 | 0x36f710 | (unique, 0x10000425, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000425, 4) | (const, 0x1b1, 4), (unique, 0x10000405, 8) | exact |
| 83 | 0x36f710 | (unique, 0x10000429, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000429, 4) | (const, 0x1b1, 4), (unique, 0x1000041d, 8) | exact |
| 84 | 0x36f710 | (unique, 0x100005dd, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100005dd, 8) | (unique, 0x1000002d, 8) | inferred |
| 85 | 0x36f714 | *((unique, 0x100005e5, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005e5, 8), (register, 0x5008, 8) | exact |
| 86 | 0x36f714 | *((unique, 0x1000043d, 8)) = (unique, 0x10000425, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043d, 8), (unique, 0x10000425, 4) | exact |
| 87 | 0x36f714 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0xdf, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0xdf, 4) | inferred |
| 88 | 0x36f714 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0xe0, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0xe0, 4) | inferred |
| 89 | 0x36f714 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdf, 4) | inferred |
| 90 | 0x36f714 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 91 | 0x36f714 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 92 | 0x36f714 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x30, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000016d, 8), (const, 0x30, 8) | inferred |
| 93 | 0x36f714 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x8, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000315, 8), (const, 0x8, 8) | inferred |
| 94 | 0x36f714 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 95 | 0x36f714 | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x30, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x30, 8) | inferred |
| 96 | 0x36f714 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 97 | 0x36f714 | (unique, 0x10000445, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000445, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 98 | 0x36f714 | (unique, 0x1000044d, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x30, 8)) | (unique, 0x1000044d, 8) | (unique, 0x10000445, 8), (const, 0x30, 8) | inferred |
| 99 | 0x36f714 | (unique, 0x10000455, 8) = ptrsub((unique, 0x1000044d, 8), (const, 0x4, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000044d, 8), (const, 0x4, 8) | inferred |
| 100 | 0x36f714 | *((unique, 0x10000455, 8)) = (unique, 0x10000429, 4) |  | (const, 0x1b1, 4), (unique, 0x10000455, 8), (unique, 0x10000429, 4) | exact |
| 101 | 0x36f714 | (unique, 0x100005e5, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x100005e5, 8) | (unique, 0x1000004d, 8) | inferred |
| 102 | 0x36f718 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005ed, 8) | exact |
| 103 | 0x36f718 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x36f718 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x20, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000018d, 8), (const, 0x20, 8) | inferred |
| 105 | 0x36f718 | (unique, 0x10000035, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x8, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000032d, 8), (const, 0x8, 8) | inferred |
| 106 | 0x36f718 | (unique, 0x1000045d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000045d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x36f718 | (unique, 0x10000465, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x20, 8)) | (unique, 0x10000465, 8) | (unique, 0x1000045d, 8), (const, 0x20, 8) | inferred |
| 108 | 0x36f718 | (unique, 0x1000046d, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 109 | 0x36f718 | (unique, 0x10000475, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000475, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 110 | 0x36f718 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x20, 8)) | (unique, 0x1000047d, 8) | (unique, 0x10000475, 8), (const, 0x20, 8) | inferred |
| 111 | 0x36f718 | (unique, 0x10000485, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x4, 8)) | (unique, 0x10000485, 8) | (unique, 0x1000047d, 8), (const, 0x4, 8) | inferred |
| 112 | 0x36f718 | (unique, 0x1000048d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000048d, 4) | (const, 0x1b1, 4), (unique, 0x1000046d, 8) | exact |
| 113 | 0x36f718 | (unique, 0x10000491, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000491, 4) | (const, 0x1b1, 4), (unique, 0x10000485, 8) | exact |
| 114 | 0x36f718 | (unique, 0x100005ed, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x100005ed, 8) | (unique, 0x10000035, 8) | inferred |
| 115 | 0x36f71c | *((unique, 0x100005f5, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100005f5, 8), (register, 0x5008, 8) | exact |
| 116 | 0x36f71c | *((unique, 0x100004a5, 8)) = (unique, 0x1000048d, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a5, 8), (unique, 0x1000048d, 4) | exact |
| 117 | 0x36f71c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0xe2, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0xe2, 4) | inferred |
| 118 | 0x36f71c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0xe3, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0xe3, 4) | inferred |
| 119 | 0x36f71c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe2, 4) | inferred |
| 120 | 0x36f71c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe3, 4) | inferred |
| 121 | 0x36f71c | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 122 | 0x36f71c | (unique, 0x10000345, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x20, 8)) | (unique, 0x10000345, 8) | (unique, 0x100001ad, 8), (const, 0x20, 8) | inferred |
| 123 | 0x36f71c | (unique, 0x10000055, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x8, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000345, 8), (const, 0x8, 8) | inferred |
| 124 | 0x36f71c | (unique, 0x10000495, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000495, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 125 | 0x36f71c | (unique, 0x1000049d, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x20, 8)) | (unique, 0x1000049d, 8) | (unique, 0x10000495, 8), (const, 0x20, 8) | inferred |
| 126 | 0x36f71c | (unique, 0x100004a5, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 127 | 0x36f71c | (unique, 0x100004ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004ad, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 128 | 0x36f71c | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x20, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100004ad, 8), (const, 0x20, 8) | inferred |
| 129 | 0x36f71c | (unique, 0x100004bd, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x4, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100004b5, 8), (const, 0x4, 8) | inferred |
| 130 | 0x36f71c | *((unique, 0x100004bd, 8)) = (unique, 0x10000491, 4) |  | (const, 0x1b1, 4), (unique, 0x100004bd, 8), (unique, 0x10000491, 4) | exact |
| 131 | 0x36f71c | (unique, 0x100005f5, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x100005f5, 8) | (unique, 0x10000055, 8) | inferred |
| 132 | 0x36f720 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005fd, 8) | exact |
| 133 | 0x36f720 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 134 | 0x36f720 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x10, 8)) | (unique, 0x1000035d, 8) | (unique, 0x100001cd, 8), (const, 0x10, 8) | inferred |
| 135 | 0x36f720 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x8, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000035d, 8), (const, 0x8, 8) | inferred |
| 136 | 0x36f720 | (unique, 0x100004c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004c5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 137 | 0x36f720 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x10, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004c5, 8), (const, 0x10, 8) | inferred |
| 138 | 0x36f720 | (unique, 0x100004d5, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100004cd, 8), (const, 0x0, 8) | inferred |
| 139 | 0x36f720 | (unique, 0x100004dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004dd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 140 | 0x36f720 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x10, 8)) | (unique, 0x100004e5, 8) | (unique, 0x100004dd, 8), (const, 0x10, 8) | inferred |
| 141 | 0x36f720 | (unique, 0x100004ed, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x4, 8)) | (unique, 0x100004ed, 8) | (unique, 0x100004e5, 8), (const, 0x4, 8) | inferred |
| 142 | 0x36f720 | (unique, 0x100004f5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004f5, 4) | (const, 0x1b1, 4), (unique, 0x100004d5, 8) | exact |
| 143 | 0x36f720 | (unique, 0x100004f9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004f9, 4) | (const, 0x1b1, 4), (unique, 0x100004ed, 8) | exact |
| 144 | 0x36f720 | (unique, 0x100005fd, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x100005fd, 8) | (unique, 0x1000003d, 8) | inferred |
| 145 | 0x36f724 | *((unique, 0x10000605, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000605, 8), (register, 0x5008, 8) | exact |
| 146 | 0x36f724 | *((unique, 0x1000050d, 8)) = (unique, 0x100004f5, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050d, 8), (unique, 0x100004f5, 4) | exact |
| 147 | 0x36f724 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0xe5, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0xe5, 4) | inferred |
| 148 | 0x36f724 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0xe6, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0xe6, 4) | inferred |
| 149 | 0x36f724 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe5, 4) | inferred |
| 150 | 0x36f724 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe6, 4) | inferred |
| 151 | 0x36f724 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 152 | 0x36f724 | (unique, 0x10000375, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x10, 8)) | (unique, 0x10000375, 8) | (unique, 0x100001ed, 8), (const, 0x10, 8) | inferred |
| 153 | 0x36f724 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x8, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000375, 8), (const, 0x8, 8) | inferred |
| 154 | 0x36f724 | (unique, 0x100004fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004fd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 155 | 0x36f724 | (unique, 0x10000505, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x10, 8)) | (unique, 0x10000505, 8) | (unique, 0x100004fd, 8), (const, 0x10, 8) | inferred |
| 156 | 0x36f724 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x0, 8)) | (unique, 0x1000050d, 8) | (unique, 0x10000505, 8), (const, 0x0, 8) | inferred |
| 157 | 0x36f724 | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 158 | 0x36f724 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x10, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (const, 0x10, 8) | inferred |
| 159 | 0x36f724 | (unique, 0x10000525, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x4, 8)) | (unique, 0x10000525, 8) | (unique, 0x1000051d, 8), (const, 0x4, 8) | inferred |
| 160 | 0x36f724 | *((unique, 0x10000525, 8)) = (unique, 0x100004f9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000525, 8), (unique, 0x100004f9, 4) | exact |
| 161 | 0x36f724 | (unique, 0x10000605, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x10000605, 8) | (unique, 0x1000005d, 8) | inferred |
| 162 | 0x36f728 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000060d, 8) | exact |
| 163 | 0x36f728 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 164 | 0x36f728 | (unique, 0x10000385, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 165 | 0x36f728 | (unique, 0x10000045, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x8, 8)) | (unique, 0x10000045, 8) | (unique, 0x10000385, 8), (const, 0x8, 8) | inferred |
| 166 | 0x36f728 | (unique, 0x1000052d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000052d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 167 | 0x36f728 | (unique, 0x10000535, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0x1000052d, 8), (const, 0x0, 8) | inferred |
| 168 | 0x36f728 | (unique, 0x1000053d, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0x10000535, 8), (const, 0x0, 8) | inferred |
| 169 | 0x36f728 | (unique, 0x10000545, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000545, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 170 | 0x36f728 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (unique, 0x10000545, 8), (const, 0x0, 8) | inferred |
| 171 | 0x36f728 | (unique, 0x10000555, 8) = ptrsub((unique, 0x1000054d, 8), (const, 0x4, 8)) | (unique, 0x10000555, 8) | (unique, 0x1000054d, 8), (const, 0x4, 8) | inferred |
| 172 | 0x36f728 | (unique, 0x1000055d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000055d, 4) | (const, 0x1b1, 4), (unique, 0x1000053d, 8) | exact |
| 173 | 0x36f728 | (unique, 0x10000561, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000561, 4) | (const, 0x1b1, 4), (unique, 0x10000555, 8) | exact |
| 174 | 0x36f728 | (unique, 0x1000060d, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x1000060d, 8) | (unique, 0x10000045, 8) | inferred |
| 175 | 0x36f72c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 176 | 0x36f72c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 177 | 0x36f72c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x83, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x83, 4) | inferred |
| 178 | 0x36f72c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x85, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x85, 4) | inferred |
| 179 | 0x36f72c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 180 | 0x36f72c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x85, 4) | inferred |
| 181 | 0x36f72c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 182 | 0x36f72c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 183 | 0x36f730 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 184 | 0x36f730 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x87, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x87, 4) | inferred |
| 185 | 0x36f730 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x87, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x87, 4) | inferred |
| 186 | 0x36f730 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 187 | 0x36f734 | *((unique, 0x10000615, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000615, 8), (register, 0x5008, 8) | exact |
| 188 | 0x36f734 | *((unique, 0x10000575, 8)) = (unique, 0x1000055d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000575, 8), (unique, 0x1000055d, 4) | exact |
| 189 | 0x36f734 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0xe8, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0xe8, 4) | inferred |
| 190 | 0x36f734 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0xe9, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0xe9, 4) | inferred |
| 191 | 0x36f734 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe8, 4) | inferred |
| 192 | 0x36f734 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 193 | 0x36f734 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 194 | 0x36f734 | (unique, 0x10000395, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 195 | 0x36f734 | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x8, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000395, 8), (const, 0x8, 8) | inferred |
| 196 | 0x36f734 | (unique, 0x10000565, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000565, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 197 | 0x36f734 | (unique, 0x1000056d, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x10000565, 8), (const, 0x0, 8) | inferred |
| 198 | 0x36f734 | (unique, 0x10000575, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x0, 8)) | (unique, 0x10000575, 8) | (unique, 0x1000056d, 8), (const, 0x0, 8) | inferred |
| 199 | 0x36f734 | (unique, 0x1000057d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000057d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 200 | 0x36f734 | (unique, 0x10000585, 8) = ptrsub((unique, 0x1000057d, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (unique, 0x1000057d, 8), (const, 0x0, 8) | inferred |
| 201 | 0x36f734 | (unique, 0x1000058d, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x4, 8)) | (unique, 0x1000058d, 8) | (unique, 0x10000585, 8), (const, 0x4, 8) | inferred |
| 202 | 0x36f734 | *((unique, 0x1000058d, 8)) = (unique, 0x10000561, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058d, 8), (unique, 0x10000561, 4) | exact |
| 203 | 0x36f734 | (unique, 0x10000615, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x10000615, 8) | (unique, 0x10000065, 8) | inferred |
| 204 | 0x36f738 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x36f738 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 206 | 0x36f73c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 207 | 0x36f73c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x8d, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x8d, 4) | inferred |
| 208 | 0x36f73c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 209 | 0x36f73c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 210 | 0x36f740 | (unique, 0x10000080, 1) = int_notequal((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 1) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 211 | 0x36f740 | if ((unique, 0x10000080, 1)) goto (ram, 0x36f76c, 1) |  | (ram, 0x36f76c, 1), (unique, 0x10000080, 1) | inferred |
| 212 | 0x36f740 | (unique, 0x10000078, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000078, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 213 | 0x36f740 | (unique, 0x10000081, 4) = phi((ram, 0x99a628, 4), (ram, 0x99a628, 4)) | (unique, 0x10000081, 4) | (ram, 0x99a628, 4), (ram, 0x99a628, 4) | inferred |
| 214 | 0x36f740 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 215 | 0x36f74c | (register, 0x4000, 8) = (ram, 0x36f698, 8)((unique, 0x10000078, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x36f698, 8), (unique, 0x10000078, 8), (unique, 0x3b500, 8) | inferred |
| 216 | 0x36f74c | (ram, 0x99a628, 4) = indirect((unique, 0x10000081, 4), (const, 0x93, 4)) | (ram, 0x99a628, 4) | (unique, 0x10000081, 4), (const, 0x93, 4) | inferred |
| 217 | 0x36f74c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x93, 4) | inferred |
| 218 | 0x36f750 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x36f750 | if ((unique, 0x31600, 1)) goto (ram, 0x36f794, 1) |  | (ram, 0x36f794, 1), (unique, 0x31600, 1) | inferred |
| 220 | 0x36f754 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x36f754 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 222 | 0x36f758 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 223 | 0x36f758 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x99, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x99, 4) | inferred |
| 224 | 0x36f758 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x99, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x99, 4) | inferred |
| 225 | 0x36f758 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 226 | 0x36f75c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 227 | 0x36f75c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x9b, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x9b, 4) | inferred |
| 228 | 0x36f75c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9b, 4) | inferred |
| 229 | 0x36f75c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 230 | 0x36f760 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 231 | 0x36f760 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0x9d, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0x9d, 4) | inferred |
| 232 | 0x36f760 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9d, 4) | inferred |
| 233 | 0x36f760 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x36f760 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x8, 8) | inferred |
| 235 | 0x36f764 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x36f764 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000078, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0xb8, 8) | inferred |
| 237 | 0x36f77c | (ram, 0x32ece0, 8)((unique, 0x10000085, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000085, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x36f77c | (ram, 0x99a628, 4) = indirect((unique, 0x10000081, 4), (const, 0xa8, 4)) | (ram, 0x99a628, 4) | (unique, 0x10000081, 4), (const, 0xa8, 4) | inferred |
| 239 | 0x36f77c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa8, 4) | inferred |
| 240 | 0x36f77c | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0x95a628, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0x95a628, 8) | inferred |
| 241 | 0x36f78c | (ram, 0x31fa70, 8)((unique, 0x1000008d, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31fa70, 8), (unique, 0x1000008d, 8), (register, 0x4000, 8),... | inferred |
| 242 | 0x36f78c | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0xad, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0xad, 4) | inferred |
| 243 | 0x36f78c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 244 | 0x36f78c | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0x95a628, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0x95a628, 8) | inferred |
| 245 | 0x36f790 | branch((ram, 0x36f7a0, 1)) |  | (ram, 0x36f7a0, 1) | inferred |
| 246 | 0x36f798 | (ram, 0x36fd80, 8)((register, 0x4000, 8)) |  | (ram, 0x36fd80, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x36f798 | (ram, 0x99a628, 4) = indirect((ram, 0x99a628, 4), (const, 0xc7, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (const, 0xc7, 4) | inferred |
| 248 | 0x36f798 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 249 | 0x36f7a0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 250 | 0x36f7a0 | (ram, 0x99a628, 4) = phi((ram, 0x99a628, 4), (ram, 0x99a628, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4), (ram, 0x99a628, 4) | inferred |
| 251 | 0x36f7a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 252 | 0x36f7a0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 253 | 0x36f7b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 254 | 0x36f7b0 | (ram, 0x99a628, 4) = copy((ram, 0x99a628, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4) | inferred |
| 255 | 0x36f7b0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 256 | 0x36f7b0 | (ram, 0x99a628, 4) = copy((ram, 0x99a628, 4)) | (ram, 0x99a628, 4) | (ram, 0x99a628, 4) | inferred |
| 257 | 0x36f7b0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 258 | 0x36f7b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x36f698\n0x36f6d8"]
    BB1["Block 1\n0x36f6dc\n0x36f6e8"]
    BB2["Block 2\n0x36f6e8\n0x36f6e8"]
    BB3["Block 3\n0x36f6e8\n0x36f740"]
    BB4["Block 4\n0x36f740\n0x36f740"]
    BB5["Block 5\n0x36f744\n0x36f750"]
    BB6["Block 6\n0x36f794\n0x36f7b0"]
    BB7["Block 7\n0x36f754\n0x36f768"]
    BB8["Block 8\n0x36f76c\n0x36f790"]
    BB9["Block 9\n0x36f7a0\n0x36f7b0"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB4
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36f698 | 0x36f6d8 | 0 | 2 |
| 1 | 0x36f6dc | 0x36f6e8 | 1 | 2 |
| 2 | 0x36f6e8 | 0x36f6e8 | 1 | 1 |
| 3 | 0x36f6e8 | 0x36f740 | 2 | 1 |
| 4 | 0x36f740 | 0x36f740 | 2 | 2 |
| 5 | 0x36f744 | 0x36f750 | 1 | 2 |
| 6 | 0x36f794 | 0x36f7b0 | 1 | 0 |
| 7 | 0x36f754 | 0x36f768 | 1 | 1 |
| 8 | 0x36f76c | 0x36f790 | 1 | 1 |
| 9 | 0x36f7a0 | 0x36f7b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x36f698\n0x36f6db"]
    BB1["Block 1\n0x36f6dc\n0x36f743"]
    BB2["Block 2\n0x36f744\n0x36f753"]
    BB3["Block 3\n0x36f754\n0x36f76b"]
    BB4["Block 4\n0x36f76c\n0x36f793"]
    BB5["Block 5\n0x36f794\n0x36f79f"]
    BB6["Block 6\n0x36f7a0\n0x36f7b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36f698 | 0x36f6db | 17 |
| 1 | 0x36f6dc | 0x36f743 | 26 |
| 2 | 0x36f744 | 0x36f753 | 4 |
| 3 | 0x36f754 | 0x36f76b | 6 |
| 4 | 0x36f76c | 0x36f793 | 10 |
| 5 | 0x36f794 | 0x36f79f | 3 |
| 6 | 0x36f7a0 | 0x36f7b3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | oldFrame | RwFrame * |
| parameter | newRoot | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x1000029d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100005e5, 8) |
| global_write | addr: (unique, 0x1000043d, 8) |
| global_write | addr: (unique, 0x10000455, 8) |
| global_write | addr: (unique, 0x100005f5, 8) |
| global_write | addr: (unique, 0x100004a5, 8) |
| global_write | addr: (unique, 0x100004bd, 8) |
| global_write | addr: (unique, 0x10000605, 8) |
| global_write | addr: (unique, 0x1000050d, 8) |
| global_write | addr: (unique, 0x10000525, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000615, 8) |
| global_write | addr: (unique, 0x10000575, 8) |
| global_write | addr: (unique, 0x1000058d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x36f698, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| call_arg | callee: (ram, 0x31fa70, 8) |

## Call Graph

```mermaid
flowchart LR
    rwFrameCloneRecurse["rwFrameCloneRecurse"]
    _rwFrameCloneAndLinkClones_caller["_rwFrameCloneAndLinkClones"]
    _rwFrameCloneAndLinkClones_caller --> rwFrameCloneRecurse
    rwFrameCloneRecurse_caller["rwFrameCloneRecurse"]
    rwFrameCloneRecurse_caller --> rwFrameCloneRecurse
    RwFrameCloneHierarchy_caller["RwFrameCloneHierarchy"]
    RwFrameCloneHierarchy_caller --> rwFrameCloneRecurse
    None_callee[""]
    rwFrameCloneRecurse --->|"indirect"| None_callee
    rwFrameCloneRecurse_callee["rwFrameCloneRecurse"]
    rwFrameCloneRecurse -->|"call"| rwFrameCloneRecurse_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    rwFrameCloneRecurse -->|"call"| _rwPluginRegistryInitObject_callee
    _rwPluginRegistryCopyObject_callee["_rwPluginRegistryCopyObject"]
    rwFrameCloneRecurse -->|"call"| _rwPluginRegistryCopyObject_callee
    rwFrameDestroyRecurse_callee["rwFrameDestroyRecurse"]
    rwFrameCloneRecurse -->|"call"| rwFrameDestroyRecurse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameCloneAndLinkClones` | `—` | `0x36f60c` |
| `rwFrameCloneRecurse` | `—` | `0x36f698` |
| `RwFrameCloneHierarchy` | `—` | `0x36f898` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x36f6d0` | Yes | No |  |
| `rwFrameCloneRecurse` | `—` | `0x36f698` | `0x36f74c` | No | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x36f77c` | No | Yes | _rwPluginRegistryInitObject |
| `_rwPluginRegistryCopyObject` | `—` | `0x31fa70` | `0x36f78c` | No | Yes | _rwPluginRegistryCopyObject |
| `rwFrameDestroyRecurse` | `—` | `0x36fd80` | `0x36f798` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8689d8` | — | — | INDIRECTION | No | Yes |
| `0x88f1a8` | — | — | DATA | No | Yes |
| `0x36f618` | _rwFrameCloneAndLinkClones | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f74c` | rwFrameCloneRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f8ac` | RwFrameCloneHierarchy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | rwFrameCloneRecurse | — | WRITE | Yes | Yes |
