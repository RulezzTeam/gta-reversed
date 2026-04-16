# Function: `_rwFrameDeInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36fb3c` |
| **Signature** | `void _rwFrameDeInit(RwFrame * frame)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x36fb3c` .. `0x36fc47` |

## Function Metadata

**Comment:**

baframe.cpp:642
DWARF DIE: dd7d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36fb3c
 * Signature: void _rwFrameDeInit(RwFrame * frame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: rwSetHierarchyRoot @ 0x36f85c | (global)
 * TYPE: byte | byte
 * TYPE: RwFrame * * | RwFrame
 * TYPE: void * | void
 */

/* baframe.cpp:642
   DWARF DIE: dd7d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwFrameDeInit(RwFrame *frame)

{
  byte bVar1;
  void *pvVar2;
  RwFrame **ppRVar3;
  RwFrame *pRVar4;
  
                    /* Unresolved local var: RwFrame * parent@[???]
                       Unresolved local var: RwFrame * child@[???] */
  _rwPluginRegistryDeInitObject(&frameTKList,frame);
  pvVar2 = (frame->object).parent;
  if (pvVar2 == (void *)0x0) {
    bVar1 = (frame->object).privateFlags;
  }
  else {
                    /* Begin: inline RwFrame * RwFrameRemoveChild(RwFrame * child)
                       Unresolved local var: RwFrame * curFrame@[???] */
    ppRVar3 = (RwFrame **)((long)pvVar2 + 0xb0);
    pRVar4 = *ppRVar3;
    while (pRVar4 != frame) {
      ppRVar3 = &pRVar4->next;
      pRVar4 = *ppRVar3;
    }
    *ppRVar3 = frame->next;
    (frame->object).parent = (void *)0x0;
    frame->next = (RwFrame *)0x0;
    rwSetHierarchyRoot(frame,frame);
    pvVar2 = RwEngineInstance;
                    /* Begin: inline RwFrame * RwFrameUpdateObjects(RwFrame * frame)
                       Unresolved local var: RwUInt32 oldFlags@[???] */
    pRVar4 = frame->root;
    bVar1 = (pRVar4->object).privateFlags;
    if ((bVar1 & 3) == 0) {
      (pRVar4->inDirtyListLink).next = *(RwLLLink **)((long)RwEngineInstance + 0x168);
      (frame->root->inDirtyListLink).prev = (RwLLLink *)((long)pvVar2 + 0x168);
      *(RwLLLink **)(*(long *)((long)pvVar2 + 0x168) + 8) = &frame->root->inDirtyListLink;
      *(RwLLLink **)((long)pvVar2 + 0x168) = &frame->root->inDirtyListLink;
      pRVar4 = frame->root;
    }
    (pRVar4->object).privateFlags = bVar1 | 3;
    bVar1 = (frame->object).privateFlags;
    (frame->object).privateFlags = bVar1 | 0xc;
  }
  if ((bVar1 & 3) != 0) {
    ((frame->inDirtyListLink).prev)->next = (frame->inDirtyListLink).next;
    ((frame->inDirtyListLink).next)->prev = (frame->inDirtyListLink).prev;
  }
  for (pRVar4 = frame->child; pRVar4 != (RwFrame *)0x0; pRVar4 = pRVar4->next) {
    (pRVar4->object).parent = (void *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36fb58` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x1000004f, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x36fb58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x36fb58` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x95a628, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36fb5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x36fb5c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36fb5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000057, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36fb60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x36fb60` | **CBRANCH** | `` | `(ram, 0x36fc38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x36fb64` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0xb0, 8)` | Integer addition |
| 9 | `0x36fb64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 10 | `0x36fb64` | **CAST** | `(unique, 0x10000212, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x36fb64` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 12 | `0x36fb68` | **INT_NOTEQUAL** | `(unique, 0x10000045, 1)` | `(unique, 0x1000003d, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 13 | `0x36fb6c` | **CBRANCH** | `` | `(ram, 0x36fb80, 1), (unique, 0x10000045, 1)` | Conditional branch based on boolean condition |
| 14 | `0x36fb6c` | **MULTIEQUAL** | `(unique, 0x10000035, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x36fb6c` | **MULTIEQUAL** | `(unique, 0x1000003d, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x36fb74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 17 | `0x36fb74` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000003d, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36fb80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x36fb80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36fb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x4048, 8)` | Store value to memory address |
| 21 | `0x36fb8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x36fb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x36fb90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x36fb90` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x36fb90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x36fb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x36fb94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x36fb94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36fb98` | **CALL** | `` | `(ram, 0x36f85c, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x36fb98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x36fb98` | **COPY** | `(unique, 0x1000020a, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 32 | `0x36fb9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x36fb9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x36fba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x36fba0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x36fba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000097, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36fba4` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 38 | `0x36fba8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000022, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x36fba8` | **CBRANCH** | `` | `(ram, 0x36fbec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x36fbb8` | **INT_ADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x168, 8)` | Integer addition |
| 41 | `0x36fbb8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x36fbb8` | **CAST** | `(unique, 0x10000222, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 43 | `0x36fbb8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 44 | `0x36fbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000af, 8), (register, 0x4058, 8)` | Store value to memory address |
| 45 | `0x36fbbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x36fbbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x36fbbc` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x36fbc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x36fbc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x36fbc4` | **INT_ADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x168, 8)` | Integer addition |
| 51 | `0x36fbc4` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 52 | `0x36fbc4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 53 | `0x36fbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 54 | `0x36fbc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x36fbc8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x36fbc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x36fbcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x36fbcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x36fbd0` | **INT_ADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x168, 8)` | Integer addition |
| 60 | `0x36fbd0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x36fbd0` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 62 | `0x36fbd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 63 | `0x36fbd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x36fbd8` | **INT_ADD** | `(unique, 0x10000252, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 65 | `0x36fbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 66 | `0x36fbd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x36fbd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 68 | `0x36fbdc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x36fbdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x36fbe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x36fbe4` | **INT_ADD** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x168, 8)` | Integer addition |
| 72 | `0x36fbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 73 | `0x36fbe4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x36fbe4` | **CAST** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 75 | `0x36fbe4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 76 | `0x36fbe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x36fbe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x36fbec` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise OR |
| 79 | `0x36fbec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x36fbec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x36fbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 82 | `0x36fbf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x36fbf0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x36fbf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f7, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x36fbf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x36fbf4` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x36fbf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000107, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x36fbf8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Bitwise OR |
| 89 | `0x36fbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 90 | `0x36fbfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x36fbfc` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x36fbfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000117, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x36fc08` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 94 | `0x36fc08` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 95 | `0x36fc08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x36fc08` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x36fc08` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x36fc08` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x36fc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 100 | `0x36fc0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100001a0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x36fc0c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x36fc10` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 103 | `0x36fc10` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 104 | `0x36fc10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x36fc10` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x36fc10` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x36fc10` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x36fc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 109 | `0x36fc14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x36fc14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x36fc18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x36fc18` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100001a0, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x36fc18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x36fc1c` | **INT_NOTEQUAL** | `(unique, 0x1000004e, 1)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x36fc1c` | **CBRANCH** | `` | `(ram, 0x36fc2c, 1), (unique, 0x1000004e, 1)` | Conditional branch based on boolean condition |
| 116 | `0x36fc1c` | **MULTIEQUAL** | `(unique, 0x10000046, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x36fc1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x36fc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 119 | `0x36fc20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x36fc20` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x36fc20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x36fc24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x36fc24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000046, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x36fc34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x36fc34` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 126 | `0x36fc38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x36fc38` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x36fc38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x36fc3c` | **INT_AND** | `(unique, 0x100001a8, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 130 | `0x36fc40` | **INT_NOTEQUAL** | `(unique, 0x1000019f, 1)` | `(unique, 0x100001a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x36fc40` | **CBRANCH** | `` | `(ram, 0x36fc08, 1), (unique, 0x1000019f, 1)` | Conditional branch based on boolean condition |
| 132 | `0x36fc40` | **MULTIEQUAL** | `(unique, 0x100001a0, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x36fc40` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 349 | 438 | 89 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 178 | 438 | 260 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 128 | 438 | 310 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 70 | 344 | 274 |
| ppRVar3 | (unique, 0x10000035, 8) | ? | — | 58 | 369 | 311 |
| ppRVar3 | (register, 0x4040, 8) | ? | — | 28 | 454 | 426 |
| ppRVar3 | (register, 0x4040, 8) | ? | — | 41 | 396 | 355 |
| pvVar2 | (unique, 0x1000020a, 8) | ? | — | 452 | 462 | 10 |
| pvVar2 | (register, 0x4040, 8) | ? | — | 24 | 453 | 429 |
| pRVar4 | (unique, 0x1000003d, 8) | ? | — | 33 | 396 | 363 |
| pRVar4 | (unique, 0x10000046, 8) | ? | — | 157 | 432 | 275 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 156 | 372 | 216 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 163 | 372 | 209 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 28 | 370 | 342 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 41 | 370 | 329 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 319 | 414 | 95 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 68 | 404 | 336 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 121 | 319 | 198 |
| frame | (register, 0x4000, 8) | ? | — | 22 | 433 | 411 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frame | RwFrame * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | 0x36fc40 | INT_AND@0x36fc3c |
| ppRVar3 | (unique, 0x10000035, 8) | 0x36fb6c | STORE@0x36fb8c |
| pRVar4 | (unique, 0x1000003d, 8) | 0x36fb6c | INT_NOTEQUAL@0x36fb68, PTRSUB@0x36fb74 |
| pRVar4 | (unique, 0x10000046, 8) | 0x36fc1c | INT_NOTEQUAL@0x36fc1c, PTRSUB@0x36fc20, PTRSUB@0x36fc24 |
| pRVar4 | (register, 0x4048, 8) | 0x36fbec | PTRSUB@0x36fbf0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 69

## Decompiler AST

Nodes: 283 | Edges: 282

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36fb3c | — |
| block_1 | BlockNode | B1 | 0x36fc38 | — |
| block_2 | BlockNode | B2 | 0x36fb64 | — |
| block_3 | BlockNode | B3 | 0x36fb6c | — |
| block_4 | BlockNode | B4 | 0x36fb70 | — |
| block_5 | BlockNode | B5 | 0x36fb80 | — |
| block_6 | BlockNode | B6 | 0x36fbac | — |
| block_7 | BlockNode | B7 | 0x36fbec | — |
| block_8 | BlockNode | B8 | 0x36fc40 | — |
| block_9 | BlockNode | B9 | 0x36fc08 | — |
| block_10 | BlockNode | B10 | 0x36fc18 | — |
| block_11 | BlockNode | B11 | 0x36fc1c | — |
| block_12 | BlockNode | B12 | 0x36fc20 | — |
| block_13 | BlockNode | B13 | 0x36fc2c | — |
| stmt_0 | StmtNode | call | 0x36fb58 | 0 |
| expr_1 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x1000004f, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36fb58 | 1 |
| expr_3 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36fb58 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x95a628, 8) | — | — |
| stmt_6 | StmtNode | load | 0x36fb5c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36fb5c | 4 |
| expr_9 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36fb5c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000057, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36fb60 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x36fb60 | 7 |
| expr_15 | ExprNode | None (ram, 0x36fc38, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x36fb64 | 8 |
| expr_17 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0xb0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x36fb64 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36fb64 | 10 |
| expr_21 | ExprNode | (unique, 0x10000212, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36fb64 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36fb68 | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 1) (unique, 0x1000003d, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x36fb6c | 13 |
| expr_27 | ExprNode | None (ram, 0x36fb80, 1), (unique, 0x10000045, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x36fb6c | 14 |
| expr_29 | ExprNode | (unique, 0x10000035, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36fb6c | 15 |
| expr_31 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | load | 0x36fb74 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36fb74 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003d, 8), (const, 0xb8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x36fb80 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36fb80 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x36fb8c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36fb8c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | store | 0x36fb90 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36fb90 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36fb90 | 24 |
| expr_49 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36fb90 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x36fb94 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36fb94 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36fb94 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x36fb98 | 29 |
| expr_59 | ExprNode | None (ram, 0x36f85c, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36fb98 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36fb98 | 31 |
| expr_63 | ExprNode | (unique, 0x1000020a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | load | 0x36fb9c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36fb9c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x36fba0 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36fba0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000097, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x36fba0 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000097, 8), (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36fba4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x36fba8 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000022, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x36fba8 | 39 |
| expr_79 | ExprNode | None (ram, 0x36fbec, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x36fbb8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x168, 8) | — | — |
| stmt_82 | StmtNode | load | 0x36fbb8 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36fbb8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000222, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36fbb8 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_88 | StmtNode | store | 0x36fbbc | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000af, 8), (register, 0x4058, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36fbbc | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36fbbc | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36fbbc | 47 |
| expr_95 | ExprNode | (unique, 0x100000af, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x36fbc0 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36fbc0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36fbc4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x168, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36fbc4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36fbc4 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_106 | StmtNode | store | 0x36fbc8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36fbc8 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36fbc8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36fbc8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x36fbcc | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36fbcc | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36fbd0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x168, 8) | — | — |
| stmt_120 | StmtNode | load | 0x36fbd0 | 60 |
| expr_121 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x36fbd0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x36fbd0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x36fbd4 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x36fbd8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000252, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | store | 0x36fbd8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x36fbd8 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x36fbd8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000252, 8) | — | — |
| stmt_136 | StmtNode | load | 0x36fbdc | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x36fbdc | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x36fbe0 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36fbe4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x168, 8) | — | — |
| stmt_144 | StmtNode | store | 0x36fbe4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x36fbe4 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x36fbe4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36fbe4 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000262, 8) | — | — |
| stmt_152 | StmtNode | load | 0x36fbe8 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x36fbe8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36fbec | 78 |
| expr_157 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x36fbec | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x36fbec | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_162 | StmtNode | store | 0x36fbf0 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x36fbf0 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x36fbf0 | 83 |
| expr_167 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36fbf0 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f7, 8), (const, 0x3, 8) | — | — |
| stmt_170 | StmtNode | load | 0x36fbf4 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x36fbf4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x36fbf4 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000107, 8), (const, 0x3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x36fbf8 | 88 |
| expr_177 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_178 | StmtNode | store | 0x36fbfc | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x36fbfc | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36fbfc | 91 |
| expr_183 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36fbfc | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000117, 8), (const, 0x3, 8) | — | — |
| stmt_186 | StmtNode | load | 0x36fc08 | 93 |
| expr_187 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_188 | StmtNode | load | 0x36fc08 | 94 |
| expr_189 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x36fc08 | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x36fc08 | 96 |
| expr_193 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36fc08 | 97 |
| expr_195 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36fc08 | 98 |
| expr_197 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | store | 0x36fc0c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x48400, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36fc0c | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100001a0, 8), (const, 0x92, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x36fc0c | 101 |
| expr_203 | ExprNode | (unique, 0x10000147, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x36fc10 | 102 |
| expr_205 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_206 | StmtNode | load | 0x36fc10 | 103 |
| expr_207 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x36fc10 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36fc10 | 105 |
| expr_211 | ExprNode | (unique, 0x10000157, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x36fc10 | 106 |
| expr_213 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36fc10 | 107 |
| expr_215 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000015f, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | store | 0x36fc14 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x36fc14 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x36fc14 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x36fc18 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x36fc18 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100001a0, 8), (ram, 0x99a358, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x36fc18 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x36fc1c | 114 |
| expr_229 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x36fc1c | 115 |
| expr_231 | ExprNode | None (ram, 0x36fc2c, 1), (unique, 0x1000004e, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x36fc1c | 116 |
| expr_233 | ExprNode | (unique, 0x10000046, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x36fc1c | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_236 | StmtNode | store | 0x36fc20 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x36fc20 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x36fc20 | 120 |
| expr_241 | ExprNode | (unique, 0x10000177, 8) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x36fc20 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | load | 0x36fc24 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x36fc24 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000046, 8), (const, 0xb8, 8) | — | — |
| stmt_248 | StmtNode | return | 0x36fc34 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x36fc34 | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_252 | StmtNode | load | 0x36fc38 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x36fc38 | 127 |
| expr_255 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36fc38 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018f, 8), (const, 0x3, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x36fc3c | 129 |
| expr_259 | ExprNode | (unique, 0x100001a8, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x36fc40 | 130 |
| expr_261 | ExprNode | (unique, 0x1000019f, 1) (unique, 0x100001a8, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x36fc40 | 131 |
| expr_263 | ExprNode | None (ram, 0x36fc08, 1), (unique, 0x1000019f, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x36fc40 | 132 |
| expr_265 | ExprNode | (unique, 0x100001a0, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x36fc40 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36fb58 | (ram, 0x3299a0, 8)((unique, 0x1000004f, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x1000004f, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x36fb58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16, 4) | inferred |
| 2 | 0x36fb58 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x95a628, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x95a628, 8) | inferred |
| 3 | 0x36fb5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x36fb5c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x36fb5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000057, 8), (const, 0x8, 8) | inferred |
| 6 | 0x36fb60 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x36fb60 | if ((unique, 0x31600, 1)) goto (ram, 0x36fc38, 1) |  | (ram, 0x36fc38, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x36fb64 | (unique, 0x1000021a, 8) = (unique, 0x10000212, 8) + (const, 0xb0, 8) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0xb0, 8) | exact |
| 9 | 0x36fb64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 10 | 0x36fb64 | (unique, 0x10000212, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000212, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x36fb64 | (register, 0x4040, 8) = cast((unique, 0x1000021a, 8)) | (register, 0x4040, 8) | (unique, 0x1000021a, 8) | inferred |
| 12 | 0x36fb68 | (unique, 0x10000045, 1) = int_notequal((unique, 0x1000003d, 8), (register, 0x4000, 8)) | (unique, 0x10000045, 1) | (unique, 0x1000003d, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x36fb6c | if ((unique, 0x10000045, 1)) goto (ram, 0x36fb80, 1) |  | (ram, 0x36fb80, 1), (unique, 0x10000045, 1) | inferred |
| 14 | 0x36fb6c | (unique, 0x10000035, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000035, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x36fb6c | (unique, 0x1000003d, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x1000003d, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 16 | 0x36fb74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 17 | 0x36fb74 | (register, 0x4040, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0xb8, 8)) | (register, 0x4040, 8) | (unique, 0x1000003d, 8), (const, 0xb8, 8) | inferred |
| 18 | 0x36fb80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x36fb80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 20 | 0x36fb8c | *((unique, 0x10000035, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (register, 0x4048, 8) | exact |
| 21 | 0x36fb8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 22 | 0x36fb90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x36fb90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 24 | 0x36fb90 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x36fb90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 26 | 0x36fb94 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 27 | 0x36fb94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 28 | 0x36fb94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 29 | 0x36fb98 | (ram, 0x36f85c, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x36f85c, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x36fb98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 31 | 0x36fb98 | (unique, 0x1000020a, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x1000020a, 8) | (ram, 0x99a358, 8) | inferred |
| 32 | 0x36fb9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x36fb9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 34 | 0x36fba0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x36fba0 | (unique, 0x10000097, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x36fba0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000097, 8), (const, 0x3, 8) | inferred |
| 37 | 0x36fba4 | (unique, 0x10000022, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 38 | 0x36fba8 | (unique, 0x31300, 1) = int_equal((unique, 0x10000022, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000022, 1), (const, 0x0, 1) | inferred |
| 39 | 0x36fba8 | if ((unique, 0x31300, 1)) goto (ram, 0x36fbec, 1) |  | (ram, 0x36fbec, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x36fbb8 | (unique, 0x1000022a, 8) = (unique, 0x10000222, 8) + (const, 0x168, 8) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x168, 8) | exact |
| 41 | 0x36fbb8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x36fbb8 | (unique, 0x10000222, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000222, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x36fbb8 | (unique, 0xc200, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8) | inferred |
| 44 | 0x36fbbc | *((unique, 0x100000af, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100000af, 8), (register, 0x4058, 8) | exact |
| 45 | 0x36fbbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 46 | 0x36fbbc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 47 | 0x36fbbc | (unique, 0x100000af, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 48 | 0x36fbc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x36fbc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 50 | 0x36fbc4 | (unique, 0x1000023a, 8) = (unique, 0x10000232, 8) + (const, 0x168, 8) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x168, 8) | exact |
| 51 | 0x36fbc4 | (unique, 0x10000232, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000020a, 8) | inferred |
| 52 | 0x36fbc4 | (unique, 0x23700, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023a, 8) | inferred |
| 53 | 0x36fbc8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 54 | 0x36fbc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 55 | 0x36fbc8 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100000bf, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 56 | 0x36fbc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 57 | 0x36fbcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x36fbcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 59 | 0x36fbd0 | (unique, 0x1000024a, 8) = (unique, 0x10000242, 8) + (const, 0x168, 8) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x168, 8) | exact |
| 60 | 0x36fbd0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x36fbd0 | (unique, 0x10000242, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000020a, 8) | inferred |
| 62 | 0x36fbd0 | (unique, 0xc200, 8) = cast((unique, 0x1000024a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024a, 8) | inferred |
| 63 | 0x36fbd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 64 | 0x36fbd8 | (unique, 0x10000252, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10000252, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 65 | 0x36fbd8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 66 | 0x36fbd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 67 | 0x36fbd8 | (unique, 0xc200, 8) = cast((unique, 0x10000252, 8)) | (unique, 0xc200, 8) | (unique, 0x10000252, 8) | inferred |
| 68 | 0x36fbdc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x36fbdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 70 | 0x36fbe0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 71 | 0x36fbe4 | (unique, 0x10000262, 8) = (unique, 0x1000025a, 8) + (const, 0x168, 8) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x168, 8) | exact |
| 72 | 0x36fbe4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 73 | 0x36fbe4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 74 | 0x36fbe4 | (unique, 0x1000025a, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000020a, 8) | inferred |
| 75 | 0x36fbe4 | (unique, 0xc200, 8) = cast((unique, 0x10000262, 8)) | (unique, 0xc200, 8) | (unique, 0x10000262, 8) | inferred |
| 76 | 0x36fbe8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x36fbe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 78 | 0x36fbec | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 79 | 0x36fbec | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 80 | 0x36fbec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 81 | 0x36fbf0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 82 | 0x36fbf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 83 | 0x36fbf0 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 84 | 0x36fbf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f7, 8), (const, 0x3, 8) | inferred |
| 85 | 0x36fbf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x36fbf4 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x36fbf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000107, 8), (const, 0x3, 8) | inferred |
| 88 | 0x36fbf8 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0xc, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 89 | 0x36fbfc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 90 | 0x36fbfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 91 | 0x36fbfc | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x36fbfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000117, 8), (const, 0x3, 8) | inferred |
| 93 | 0x36fc08 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 94 | 0x36fc08 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 95 | 0x36fc08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 96 | 0x36fc08 | (unique, 0x1000012f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 97 | 0x36fc08 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 98 | 0x36fc08 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 99 | 0x36fc0c | *((unique, 0x10000147, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x48400, 8) | exact |
| 100 | 0x36fc0c | (ram, 0x99a358, 8) = indirect((unique, 0x100001a0, 8), (const, 0x92, 4)) | (ram, 0x99a358, 8) | (unique, 0x100001a0, 8), (const, 0x92, 4) | inferred |
| 101 | 0x36fc0c | (unique, 0x10000147, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 102 | 0x36fc10 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 103 | 0x36fc10 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 104 | 0x36fc10 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 105 | 0x36fc10 | (unique, 0x10000157, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 106 | 0x36fc10 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 107 | 0x36fc10 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 108 | 0x36fc14 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 109 | 0x36fc14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9a, 4) | inferred |
| 110 | 0x36fc14 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 111 | 0x36fc18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x36fc18 | (ram, 0x99a358, 8) = phi((unique, 0x100001a0, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100001a0, 8), (ram, 0x99a358, 8) | inferred |
| 113 | 0x36fc18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 114 | 0x36fc1c | (unique, 0x1000004e, 1) = int_notequal((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 1) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 115 | 0x36fc1c | if ((unique, 0x1000004e, 1)) goto (ram, 0x36fc2c, 1) |  | (ram, 0x36fc2c, 1), (unique, 0x1000004e, 1) | inferred |
| 116 | 0x36fc1c | (unique, 0x10000046, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000046, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 117 | 0x36fc1c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 118 | 0x36fc20 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 119 | 0x36fc20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa1, 4) | inferred |
| 120 | 0x36fc20 | (unique, 0x10000177, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 121 | 0x36fc20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 122 | 0x36fc24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x36fc24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000046, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000046, 8), (const, 0xb8, 8) | inferred |
| 124 | 0x36fc34 | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x36fc34 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 126 | 0x36fc38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x36fc38 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x36fc38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018f, 8), (const, 0x3, 8) | inferred |
| 129 | 0x36fc3c | (unique, 0x100001a8, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x100001a8, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 130 | 0x36fc40 | (unique, 0x1000019f, 1) = int_notequal((unique, 0x100001a8, 1), (const, 0x0, 1)) | (unique, 0x1000019f, 1) | (unique, 0x100001a8, 1), (const, 0x0, 1) | inferred |
| 131 | 0x36fc40 | if ((unique, 0x1000019f, 1)) goto (ram, 0x36fc08, 1) |  | (ram, 0x36fc08, 1), (unique, 0x1000019f, 1) | inferred |
| 132 | 0x36fc40 | (unique, 0x100001a0, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100001a0, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 133 | 0x36fc40 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x36fb3c\n0x36fb60"]
    BB1["Block 1\n0x36fc38\n0x36fc40"]
    BB2["Block 2\n0x36fb64\n0x36fb6c"]
    BB3["Block 3\n0x36fb6c\n0x36fb6c"]
    BB4["Block 4\n0x36fb70\n0x36fb7c"]
    BB5["Block 5\n0x36fb80\n0x36fba8"]
    BB6["Block 6\n0x36fbac\n0x36fbe8"]
    BB7["Block 7\n0x36fbec\n0x36fc04"]
    BB8["Block 8\n0x36fc40\n0x36fc40"]
    BB9["Block 9\n0x36fc08\n0x36fc14"]
    BB10["Block 10\n0x36fc18\n0x36fc1c"]
    BB11["Block 11\n0x36fc1c\n0x36fc1c"]
    BB12["Block 12\n0x36fc20\n0x36fc28"]
    BB13["Block 13\n0x36fc2c\n0x36fc34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36fb3c | 0x36fb60 | 0 | 2 |
| 1 | 0x36fc38 | 0x36fc40 | 1 | 1 |
| 2 | 0x36fb64 | 0x36fb6c | 1 | 1 |
| 3 | 0x36fb6c | 0x36fb6c | 2 | 2 |
| 4 | 0x36fb70 | 0x36fb7c | 1 | 1 |
| 5 | 0x36fb80 | 0x36fba8 | 1 | 2 |
| 6 | 0x36fbac | 0x36fbe8 | 1 | 1 |
| 7 | 0x36fbec | 0x36fc04 | 2 | 1 |
| 8 | 0x36fc40 | 0x36fc40 | 2 | 2 |
| 9 | 0x36fc08 | 0x36fc14 | 1 | 1 |
| 10 | 0x36fc18 | 0x36fc1c | 2 | 1 |
| 11 | 0x36fc1c | 0x36fc1c | 2 | 2 |
| 12 | 0x36fc20 | 0x36fc28 | 1 | 1 |
| 13 | 0x36fc2c | 0x36fc34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x36fb3c\n0x36fb63"]
    BB1["Block 1\n0x36fb64\n0x36fb6f"]
    BB2["Block 2\n0x36fb70\n0x36fb7f"]
    BB3["Block 3\n0x36fb80\n0x36fbab"]
    BB4["Block 4\n0x36fbac\n0x36fbeb"]
    BB5["Block 5\n0x36fbec\n0x36fc07"]
    BB6["Block 6\n0x36fc08\n0x36fc17"]
    BB7["Block 7\n0x36fc18\n0x36fc1f"]
    BB8["Block 8\n0x36fc20\n0x36fc2b"]
    BB9["Block 9\n0x36fc2c\n0x36fc37"]
    BB10["Block 10\n0x36fc38\n0x36fc43"]
    BB11["Block 11\n0x36fc44\n0x36fc47"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36fb3c | 0x36fb63 | 10 |
| 1 | 0x36fb64 | 0x36fb6f | 3 |
| 2 | 0x36fb70 | 0x36fb7f | 4 |
| 3 | 0x36fb80 | 0x36fbab | 11 |
| 4 | 0x36fbac | 0x36fbeb | 16 |
| 5 | 0x36fbec | 0x36fc07 | 7 |
| 6 | 0x36fc08 | 0x36fc17 | 4 |
| 7 | 0x36fc18 | 0x36fc1f | 2 |
| 8 | 0x36fc20 | 0x36fc2b | 3 |
| 9 | 0x36fc2c | 0x36fc37 | 3 |
| 10 | 0x36fc38 | 0x36fc43 | 3 |
| 11 | 0x36fc44 | 0x36fc47 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299a0, 8) |
| global_write | addr: (unique, 0x10000035, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x36f85c, 8) |
| global_write | addr: (unique, 0x100000af, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwFrameDeInit["_rwFrameDeInit"]
    RwFrameDeInit_caller["RwFrameDeInit"]
    RwFrameDeInit_caller --> _rwFrameDeInit
    RwFrameDestroy_caller["RwFrameDestroy"]
    RwFrameDestroy_caller --> _rwFrameDeInit
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    _rwFrameDeInit -->|"call"| _rwPluginRegistryDeInitObject_callee
    rwSetHierarchyRoot_callee["rwSetHierarchyRoot"]
    _rwFrameDeInit -->|"call"| rwSetHierarchyRoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameDeInit` | `—` | `0x36fd50` |
| `RwFrameDestroy` | `—` | `0x36fd08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x36fb58` | No | Yes | _rwPluginRegistryDeInitObject |
| `rwSetHierarchyRoot` | `—` | `0x36f85c` | `0x36fb98` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868a20` | — | — | INDIRECTION | No | Yes |
| `0x88f2b8` | — | — | DATA | No | Yes |
| `0x36fd18` | RwFrameDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36fd58` | RwFrameDeInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwFrameDeInit | — | WRITE | Yes | Yes |
