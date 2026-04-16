# Function: `openglWorldSectorAllInOneNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cbfc4` |
| **Signature** | `RwBool openglWorldSectorAllInOneNode(RxPipelineNode * self, RxPipelineNodeParam * params)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x3cbfc4` .. `0x3cc143` |

## Function Metadata

**Comment:**

nodeOpenGLWorldSectorAllInOne.cpp:169
DWARF DIE: 1e1c8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cbfc4
 * Signature: RwBool openglWorldSectorAllInOneNode(RxPipelineNode * self, RxPipelineNodeParam * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * CALLEE: _rxOpenGLInstance @ 0x3243d0 | (global)
 * CALLEE: ? @ (unique, 0x10000110, 8) | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: void * | void
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxPipelineNodeParam * | RxPipelineNodeParam
 * TYPE: undefined * | undefined
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: RwBool * | RwBool
 * TYPE: RwResEntry * | RwResEntry
 */

/* nodeOpenGLWorldSectorAllInOne.cpp:169
   DWARF DIE: 1e1c8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool openglWorldSectorAllInOneNode(RxPipelineNode *self,RxPipelineNodeParam *params)

{
  void *pvVar1;
  RwInt32 RVar2;
  RwLLLink *pRVar3;
  code *pcVar4;
  void *object;
  RwResEntry *entry;
  RwBool *pRVar5;
  RpMeshHeader *meshHeader;
  
                    /* Unresolved local var: RpWorldSector * sector@[???]
                       Unresolved local var: RpMeshHeader * meshHeader@[???]
                       Unresolved local var: RwResEntry * resEntry@[???]
                       Unresolved local var: _rxOpenGLAllInOnePrivateData * privateData@[???] */
  object = params->dataParam;
  if (*(short *)((long)object + 0xe2) == 0) {
    return 1;
  }
  meshHeader = *(RpMeshHeader **)((long)object + 0xd0);
  if (meshHeader->numMeshes == 0) {
    return 1;
  }
  entry = *(RwResEntry **)((long)object + 0x68);
  if (entry == (RwResEntry *)0x0) {
LAB_003cc090:
    pRVar5 = self->privateData;
    entry = _rxOpenGLInstance(object,object,(RwResEntry **)((long)object + 0x68),meshHeader,*pRVar5,
                              *(RxOpenGLAllInOneInstanceCallBack *)(pRVar5 + 2));
    if (entry == (RwResEntry *)0x0) {
      return 0;
    }
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RxOpenGLResEntryHeader * resEntryHeader@[???] */
    if (*(RwUInt16 *)&entry[1].link.next != meshHeader->serialNum) {
      RwResourcesFreeResEntry(entry);
      goto LAB_003cc090;
    }
    pRVar3 = (entry->link).next;
    pRVar5 = self->privateData;
    if (pRVar3 != (RwLLLink *)0x0) {
      ((entry->link).prev)->next = pRVar3;
      ((entry->link).next)->prev = (entry->link).prev;
      (entry->link).next =
           (RwLLLink *)
           **(undefined8 **)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x40);
      RVar2 = resourcesModule.globalsOffset;
      pvVar1 = RwEngineInstance;
      (entry->link).prev =
           *(RwLLLink **)((long)RwEngineInstance + (long)resourcesModule.globalsOffset + 0x40);
      *(RwResEntry **)(**(long **)((long)pvVar1 + (long)RVar2 + 0x40) + 8) = entry;
      **(undefined8 **)((long)pvVar1 + (long)RVar2 + 0x40) = entry;
      pcVar4 = *(code **)(pRVar5 + 6);
      goto joined_r0x003cc0bc;
    }
  }
  pcVar4 = *(code **)(pRVar5 + 6);
joined_r0x003cc0bc:
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(object);
  }
  if (_rwOpenGLNormalizeEnabled != 0) {
    emu_glDisable(0xba1);
    _rwOpenGLNormalizeEnabled = 0;
  }
  if (*(code **)(pRVar5 + 8) != (code *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwUInt32 worldFlags@[???] */
    (**(code **)(pRVar5 + 8))
              (entry,object,0xff,*(undefined4 *)(*(long *)((long)RwEngineInstance + 8) + 0x10));
  }
  if (_rwOpenGLLightingEnabled != 0) {
    emu_glDisable(0xb50);
    _rwOpenGLLightingEnabled = 0;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cbfd8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 1 | `0x3cbfd8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3cbfe0` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0xe2, 8)` | Integer addition |
| 3 | `0x3cbfe0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x3cbfe0` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 5 | `0x3cbfe0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 6 | `0x3cbfe4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 7 | `0x3cbfe4` | **CBRANCH** | `` | `(ram, 0x3cc12c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3cbfe8` | **INT_ADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0xd0, 8)` | Integer addition |
| 9 | `0x3cbfe8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x3cbfe8` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 11 | `0x3cbfe8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 12 | `0x3cbfec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x3cbfec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3cbff0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 15 | `0x3cbff0` | **CBRANCH** | `` | `(ram, 0x3cc12c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3cbff8` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x68, 8)` | Integer addition |
| 17 | `0x3cbff8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 18 | `0x3cbff8` | **CAST** | `(unique, 0x100001ac, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 19 | `0x3cbff8` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 20 | `0x3cbffc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x3cbffc` | **CBRANCH** | `` | `(ram, 0x3cc090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3cc000` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 23 | `0x3cc000` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3cc000` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3cc000` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3cc000` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 27 | `0x3cc004` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x3cc004` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3cc008` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 30 | `0x3cc00c` | **CBRANCH** | `` | `(ram, 0x3cc088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3cc010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 32 | `0x3cc010` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3cc010` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3cc014` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x3cc014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3cc018` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x3cc018` | **CBRANCH** | `` | `(ram, 0x3cc0b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3cc01c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x3cc01c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3cc01c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3cc028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4040, 8)` | Store value to memory address |
| 42 | `0x3cc028` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3cc028` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3cc028` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3cc028` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3cc028` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3cc02c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 48 | `0x3cc02c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 49 | `0x3cc02c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3cc02c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3cc02c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3cc02c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3cc038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 54 | `0x3cc038` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3cc038` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3cc038` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3cc038` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3cc038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3cc040` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x3cc048` | **INT_ADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (unique, 0x100000b0, 8)` | Integer addition |
| 61 | `0x3cc048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x3cc048` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 63 | `0x3cc048` | **CAST** | `(unique, 0x100001d4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 64 | `0x3cc048` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 65 | `0x3cc04c` | **LOAD** | `(unique, 0x100001e4, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 66 | `0x3cc04c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 67 | `0x3cc050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (register, 0x4040, 8)` | Store value to memory address |
| 68 | `0x3cc050` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3cc050` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3cc050` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3cc050` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3cc050` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3cc050` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3cc050` | **COPY** | `(unique, 0x10000180, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 75 | `0x3cc050` | **COPY** | `(unique, 0x10000188, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 76 | `0x3cc058` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x3cc058` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000188, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x3cc058` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000188, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x3cc060` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (unique, 0x100000c0, 8)` | Integer addition |
| 80 | `0x3cc060` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x3cc060` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 82 | `0x3cc060` | **CAST** | `(unique, 0x100001ec, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 83 | `0x3cc060` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 84 | `0x3cc064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 85 | `0x3cc064` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3cc064` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3cc064` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3cc064` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3cc064` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3cc064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3cc068` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (unique, 0x100000c8, 8)` | Integer addition |
| 92 | `0x3cc068` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x3cc068` | **INT_ADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 94 | `0x3cc068` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 95 | `0x3cc068` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 96 | `0x3cc06c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 97 | `0x3cc070` | **INT_ADD** | `(unique, 0x1000020c, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 98 | `0x3cc070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 99 | `0x3cc070` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3cc070` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3cc070` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3cc070` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3cc070` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 104 | `0x3cc074` | **INT_ADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (unique, 0x100000d0, 8)` | Integer addition |
| 105 | `0x3cc074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x3cc074` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 107 | `0x3cc074` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 108 | `0x3cc074` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 109 | `0x3cc078` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 110 | `0x3cc078` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3cc078` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3cc078` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3cc078` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3cc07c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 115 | `0x3cc07c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3cc07c` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 117 | `0x3cc08c` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 118 | `0x3cc08c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3cc08c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3cc08c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3cc08c` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3cc090` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x3cc090` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3cc090` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3cc090` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3cc090` | **MULTIEQUAL** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3cc090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3cc0a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 129 | `0x3cc0a4` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 130 | `0x3cc0a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3cc0a4` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 132 | `0x3cc0ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3243d0, 8), (register, 0x4098, 8), (register, 0x4098, 8), (re...` | Direct function call |
| 133 | `0x3cc0ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3cc0ac` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3cc0ac` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3cc0ac` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3cc0b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 138 | `0x3cc0b4` | **CBRANCH** | `` | `(ram, 0x3cc130, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3cc0b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 140 | `0x3cc0b8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3cc0b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3cc0b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3cc0b8` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3cc0b8` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3cc0b8` | **MULTIEQUAL** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3cc0b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3cc0b8` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 148 | `0x3cc0bc` | **INT_NOTEQUAL** | `(unique, 0x10000118, 1)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x3cc0bc` | **CBRANCH** | `` | `(ram, 0x3cc0c8, 1), (unique, 0x10000118, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3cc0bc` | **MULTIEQUAL** | `(unique, 0x10000110, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3cc0bc` | **MULTIEQUAL** | `(unique, 0x10000119, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3cc0bc` | **MULTIEQUAL** | `(unique, 0x10000121, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3cc0bc` | **MULTIEQUAL** | `(unique, 0x10000129, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3cc0bc` | **MULTIEQUAL** | `(unique, 0x10000131, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3cc0bc` | **MULTIEQUAL** | `(unique, 0x10000135, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3cc0bc` | **MULTIEQUAL** | `(unique, 0x10000139, 4)` | `(ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3cc0c4` | **CALLIND** | `` | `(unique, 0x10000110, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 158 | `0x3cc0c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000129, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3cc0c4` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(unique, 0x10000131, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3cc0c4` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(unique, 0x10000135, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3cc0c4` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(unique, 0x10000139, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3cc0c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000129, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3cc0c8` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (unique, 0x10000131, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3cc0c8` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (unique, 0x10000135, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3cc0c8` | **MULTIEQUAL** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (unique, 0x10000139, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3cc0d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x3cc0d4` | **CBRANCH** | `` | `(ram, 0x3cc0e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3cc0dc` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xba1, 4)` | Direct function call |
| 169 | `0x3cc0dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3cc0dc` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3cc0dc` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3cc0dc` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3cc0e0` | **COPY** | `(ram, 0x99b2e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 174 | `0x3cc0e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 175 | `0x3cc0e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3cc0e4` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3cc0e4` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3cc0e4` | **MULTIEQUAL** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3cc0e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000121, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3cc0e4` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 181 | `0x3cc0e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 182 | `0x3cc0e8` | **CBRANCH** | `` | `(ram, 0x3cc110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 183 | `0x3cc104` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x8, 8)` | Integer addition |
| 184 | `0x3cc104` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x3cc104` | **CAST** | `(unique, 0x10000234, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 186 | `0x3cc104` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 187 | `0x3cc108` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 188 | `0x3cc108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x3cc108` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 190 | `0x3cc10c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000119, 8), (register, 0x4098, 8)...` | Indirect (virtual/computed) function call |
| 191 | `0x3cc10c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3cc10c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3cc10c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3cc10c` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3cc110` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3cc110` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3cc110` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3cc110` | **MULTIEQUAL** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3cc11c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 200 | `0x3cc11c` | **CBRANCH** | `` | `(ram, 0x3cc12c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 201 | `0x3cc124` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb50, 4)` | Direct function call |
| 202 | `0x3cc124` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3cc124` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3cc124` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3cc124` | **INDIRECT** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3cc128` | **COPY** | `(ram, 0x99b2e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x3cc12c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3cc12c` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3cc12c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3cc12c` | **MULTIEQUAL** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3cc130` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 212 | `0x3cc130` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 213 | `0x3cc130` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 214 | `0x3cc130` | **COPY** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4)` | Direct copy/assignment of a value |
| 215 | `0x3cc140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 216 | `0x3cc140` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 217 | `0x3cc140` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 218 | `0x3cc140` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 219 | `0x3cc140` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 220 | `0x3cc140` | **COPY** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4)` | Direct copy/assignment of a value |
| 221 | `0x3cc140` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 222 | `0x3cc140` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 223 | `0x3cc140` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 224 | `0x3cc140` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 225 | `0x3cc140` | **COPY** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4)` | Direct copy/assignment of a value |
| 226 | `0x3cc140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 227 | `0x3cc140` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 228 | `0x3cc140` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 229 | `0x3cc140` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 230 | `0x3cc140` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 231 | `0x3cc140` | **COPY** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4)` | Direct copy/assignment of a value |
| 232 | `0x3cc140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 233 | `0x3cc140` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 234 | `0x3cc140` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 235 | `0x3cc140` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 236 | `0x3cc140` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 237 | `0x3cc140` | **COPY** | `(ram, 0x99b2e8, 4)` | `(ram, 0x99b2e8, 4)` | Direct copy/assignment of a value |
| 238 | `0x3cc140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (unique, 0x10000180, 8) | ? | — | 942 | 961 | 19 |
| object | (register, 0x4098, 8) | ? | — | 29 | 948 | 919 |
| self | (register, 0x4000, 8) | ? | — | 862 | 880 | 18 |
| params | (register, 0x4008, 8) | ? | — | 856 | 856 | 0 |
| pcVar4 | (unique, 0x10000110, 8) | ? | — | 215 | 884 | 669 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 217 | 884 | 667 |
| pcVar4 | (register, 0x4040, 8) | ? | — | 134 | 884 | 750 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 66 | 76 | 10 |
| RVar2 | (unique, 0x10000188, 4) | ? | — | 875 | 943 | 68 |
| meshHeader | (register, 0x40b0, 8) | ? | — | 37 | 860 | 823 |
| pRVar5 | (unique, 0x10000121, 8) | ? | — | 883 | 887 | 4 |
| pRVar5 | (register, 0x40a8, 8) | ? | — | 640 | 887 | 247 |
| pRVar5 | (register, 0x40a8, 8) | ? | — | 68 | 887 | 819 |
| pRVar5 | (register, 0x40a8, 8) | ? | — | 224 | 881 | 657 |
| entry | (unique, 0x10000119, 8) | ? | — | 173 | 886 | 713 |
| entry | (register, 0x4000, 8) | ? | — | 235 | 636 | 401 |
| entry | (register, 0x40a0, 8) | ? | — | 636 | 886 | 250 |
| entry | (register, 0x40a0, 8) | ? | — | 45 | 886 | 841 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| self | RxPipelineNode * | 1 |
| params | RxPipelineNodeParam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar4 | (unique, 0x10000110, 8) | 0x3cc0bc | INT_NOTEQUAL@0x3cc0bc, CALLIND@0x3cc0c4 |
| pRVar5 | (unique, 0x10000121, 8) | 0x3cc0bc | PTRADD@0x3cc0e4 |
| pRVar5 | (register, 0x40a8, 8) | 0x3cc0b8 | PTRADD@0x3cc0b8, MULTIEQUAL@0x3cc0bc |
| entry | (unique, 0x10000119, 8) | 0x3cc0bc | CALLIND@0x3cc10c |
| entry | (register, 0x40a0, 8) | 0x3cc0b8 | MULTIEQUAL@0x3cc0bc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 65

## Decompiler AST

Nodes: 500 | Edges: 499

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cbfc4 | — |
| block_1 | BlockNode | B1 | 0x3cc12c | — |
| block_2 | BlockNode | B2 | 0x3cbfe8 | — |
| block_3 | BlockNode | B3 | 0x3cc12c | — |
| block_4 | BlockNode | B4 | 0x3cbff4 | — |
| block_5 | BlockNode | B5 | 0x3cc000 | — |
| block_6 | BlockNode | B6 | 0x3cc088 | — |
| block_7 | BlockNode | B7 | 0x3cc090 | — |
| block_8 | BlockNode | B8 | 0x3cc130 | — |
| block_9 | BlockNode | B9 | 0x3cc010 | — |
| block_10 | BlockNode | B10 | 0x3cc0b8 | — |
| block_11 | BlockNode | B11 | 0x3cc01c | — |
| block_12 | BlockNode | B12 | 0x3cc0bc | — |
| block_13 | BlockNode | B13 | 0x3cc0c0 | — |
| block_14 | BlockNode | B14 | 0x3cc0c8 | — |
| block_15 | BlockNode | B15 | 0x3cc0d8 | — |
| block_16 | BlockNode | B16 | 0x3cc0e4 | — |
| block_17 | BlockNode | B17 | 0x3cc0ec | — |
| block_18 | BlockNode | B18 | 0x3cc110 | — |
| block_19 | BlockNode | B19 | 0x3cc120 | — |
| block_20 | BlockNode | B20 | 0x3cc12c | — |
| stmt_0 | StmtNode | load | 0x3cbfd8 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cbfd8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cbfe0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0xe2, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3cbfe0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cbfe0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cbfe0 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000194, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cbfe4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x3cbfe4 | 7 |
| expr_15 | ExprNode | None (ram, 0x3cc12c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cbfe8 | 8 |
| expr_17 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0xd0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3cbfe8 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cbfe8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cbfe8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3cbfec | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cbfec | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cbff0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x3cbff0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3cc12c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cbff8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x68, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3cbff8 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cbff8 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4098, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cbff8 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cbffc | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3cbffc | 21 |
| expr_43 | ExprNode | None (ram, 0x3cc090, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x3cc000 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cc000 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cc000 | 24 |
| expr_49 | ExprNode | (unique, 0x10000060, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cc000 | 25 |
| expr_51 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cc000 | 26 |
| expr_53 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3cc004 | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cc004 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x6, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cc008 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x3cc00c | 30 |
| expr_61 | ExprNode | None (ram, 0x3cc088, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3cc010 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cc010 | 32 |
| expr_65 | ExprNode | (unique, 0x10000070, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cc010 | 33 |
| expr_67 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3cc014 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cc014 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cc018 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3cc018 | 37 |
| expr_75 | ExprNode | None (ram, 0x3cc0b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x3cc01c | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cc01c | 39 |
| expr_79 | ExprNode | (unique, 0x10000080, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cc01c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x3cc028 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cc028 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cc028 | 43 |
| expr_87 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x4c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cc028 | 44 |
| expr_89 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x4c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cc028 | 45 |
| expr_91 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0x4c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cc028 | 46 |
| expr_93 | ExprNode | (unique, 0x10000090, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3cc02c | 47 |
| expr_95 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3cc02c | 48 |
| expr_97 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cc02c | 49 |
| expr_99 | ExprNode | (unique, 0x10000098, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cc02c | 50 |
| expr_101 | ExprNode | (unique, 0x100000a0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cc02c | 51 |
| expr_103 | ExprNode | (unique, 0x10000155, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cc02c | 52 |
| expr_105 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3cc038 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cc038 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cc038 | 55 |
| expr_111 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x58, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cc038 | 56 |
| expr_113 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x58, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cc038 | 57 |
| expr_115 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0x58, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cc038 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cc040 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cc048 | 60 |
| expr_121 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3cc048 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cc048 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cc048 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cc048 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3cc04c | 65 |
| expr_131 | ExprNode | (unique, 0x100001e4, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cc04c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3cc050 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cc050 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3cc050 | 69 |
| expr_139 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x6a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cc050 | 70 |
| expr_141 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x6a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3cc050 | 71 |
| expr_143 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0x6a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3cc050 | 72 |
| expr_145 | ExprNode | (unique, 0x100000b8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cc050 | 73 |
| expr_147 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3cc050 | 74 |
| expr_149 | ExprNode | (unique, 0x10000180, 8) (ram, 0x99a358, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3cc050 | 75 |
| expr_151 | ExprNode | (unique, 0x10000188, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cc058 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3cc058 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (unique, 0x10000188, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cc058 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (unique, 0x10000188, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cc060 | 79 |
| expr_159 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3cc060 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3cc060 | 81 |
| expr_163 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cc060 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ec, 8) (ram, 0x99a358, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3cc060 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3cc064 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3cc064 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3cc064 | 86 |
| expr_173 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x7a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cc064 | 87 |
| expr_175 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x7a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cc064 | 88 |
| expr_177 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0x7a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cc064 | 89 |
| expr_179 | ExprNode | (unique, 0x100000d8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3cc064 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cc068 | 91 |
| expr_183 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3cc068 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cc068 | 93 |
| expr_187 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cc068 | 94 |
| expr_189 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000180, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cc068 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3cc06c | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3cc070 | 97 |
| expr_195 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3cc070 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3cc070 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cc070 | 100 |
| expr_201 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x80, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cc070 | 101 |
| expr_203 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x80, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cc070 | 102 |
| expr_205 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0x80, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cc070 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cc074 | 104 |
| expr_209 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x3cc074 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3cc074 | 106 |
| expr_213 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3cc074 | 107 |
| expr_215 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000180, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cc074 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_218 | StmtNode | store | 0x3cc078 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cc078 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x84, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3cc078 | 111 |
| expr_223 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x84, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cc078 | 112 |
| expr_225 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x84, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cc078 | 113 |
| expr_227 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0x84, 4) | — | — |
| stmt_228 | StmtNode | load | 0x3cc07c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cc07c | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3cc07c | 116 |
| expr_233 | ExprNode | (unique, 0x10000224, 8) (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | call | 0x3cc08c | 117 |
| expr_235 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cc08c | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xde, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3cc08c | 119 |
| expr_239 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xde, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cc08c | 120 |
| expr_241 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xde, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3cc08c | 121 |
| expr_243 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0xde, 4) | — | — |
| stmt_244 | StmtNode | load | 0x3cc090 | 122 |
| expr_245 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cc090 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cc090 | 124 |
| expr_249 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cc090 | 125 |
| expr_251 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3cc090 | 126 |
| expr_253 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3cc090 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | load | 0x3cc0a0 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x3cc0a4 | 129 |
| expr_259 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3cc0a4 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cc0a4 | 131 |
| expr_263 | ExprNode | (unique, 0x100001c4, 8) (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | call | 0x3cc0ac | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x3243d0, 8), (register, 0x4098, 8), (register, 0... | — | — |
| stmt_266 | StmtNode | assignment | 0x3cc0ac | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xeb, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3cc0ac | 134 |
| expr_269 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xeb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3cc0ac | 135 |
| expr_271 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xeb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cc0ac | 136 |
| expr_273 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0xeb, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3cc0b4 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x3cc0b4 | 138 |
| expr_277 | ExprNode | None (ram, 0x3cc130, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | load | 0x3cc0b8 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cc0b8 | 140 |
| expr_281 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3cc0b8 | 141 |
| expr_283 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cc0b8 | 142 |
| expr_285 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cc0b8 | 143 |
| expr_287 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cc0b8 | 144 |
| expr_289 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3cc0b8 | 145 |
| expr_291 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cc0b8 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cc0b8 | 147 |
| expr_295 | ExprNode | (unique, 0x100001cc, 8) (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3cc0bc | 148 |
| expr_297 | ExprNode | (unique, 0x10000118, 1) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x3cc0bc | 149 |
| expr_299 | ExprNode | None (ram, 0x3cc0c8, 1), (unique, 0x10000118, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3cc0bc | 150 |
| expr_301 | ExprNode | (unique, 0x10000110, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3cc0bc | 151 |
| expr_303 | ExprNode | (unique, 0x10000119, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3cc0bc | 152 |
| expr_305 | ExprNode | (unique, 0x10000121, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cc0bc | 153 |
| expr_307 | ExprNode | (unique, 0x10000129, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3cc0bc | 154 |
| expr_309 | ExprNode | (unique, 0x10000131, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cc0bc | 155 |
| expr_311 | ExprNode | (unique, 0x10000135, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3cc0bc | 156 |
| expr_313 | ExprNode | (unique, 0x10000139, 4) (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | — | — |
| stmt_314 | StmtNode | call | 0x3cc0c4 | 157 |
| expr_315 | ExprNode | None (unique, 0x10000110, 8), (register, 0x4098, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3cc0c4 | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000129, 8), (const, 0xd7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3cc0c4 | 159 |
| expr_319 | ExprNode | (ram, 0x99a8d0, 4) (unique, 0x10000131, 4), (const, 0xd7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3cc0c4 | 160 |
| expr_321 | ExprNode | (ram, 0x99b2e0, 4) (unique, 0x10000135, 4), (const, 0xd7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cc0c4 | 161 |
| expr_323 | ExprNode | (ram, 0x99b2e8, 4) (unique, 0x10000139, 4), (const, 0xd7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cc0c8 | 162 |
| expr_325 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (unique, 0x10000129, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3cc0c8 | 163 |
| expr_327 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (unique, 0x10000131, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3cc0c8 | 164 |
| expr_329 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (unique, 0x10000135, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3cc0c8 | 165 |
| expr_331 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (unique, 0x10000139, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3cc0d4 | 166 |
| expr_333 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e8, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x3cc0d4 | 167 |
| expr_335 | ExprNode | None (ram, 0x3cc0e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_336 | StmtNode | call | 0x3cc0dc | 168 |
| expr_337 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xba1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3cc0dc | 169 |
| expr_339 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x94, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3cc0dc | 170 |
| expr_341 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x94, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3cc0dc | 171 |
| expr_343 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x94, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3cc0dc | 172 |
| expr_345 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0x94, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3cc0e0 | 173 |
| expr_347 | ExprNode | (ram, 0x99b2e8, 4) (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | load | 0x3cc0e4 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3cc0e4 | 175 |
| expr_351 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3cc0e4 | 176 |
| expr_353 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3cc0e4 | 177 |
| expr_355 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3cc0e4 | 178 |
| expr_357 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3cc0e4 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000121, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3cc0e4 | 180 |
| expr_361 | ExprNode | (unique, 0x1000022c, 8) (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3cc0e8 | 181 |
| expr_363 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x3cc0e8 | 182 |
| expr_365 | ExprNode | None (ram, 0x3cc110, 1), (unique, 0x31600, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3cc104 | 183 |
| expr_367 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3cc104 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3cc104 | 185 |
| expr_371 | ExprNode | (unique, 0x10000234, 8) (ram, 0x99a358, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3cc104 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3cc108 | 187 |
| expr_375 | ExprNode | (unique, 0x10000244, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_376 | StmtNode | load | 0x3cc108 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3cc108 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000244, 8) | — | — |
| stmt_380 | StmtNode | call | 0x3cc10c | 190 |
| expr_381 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000119, 8), (register, 0x4098, 8), (... | — | — |
| stmt_382 | StmtNode | assignment | 0x3cc10c | 191 |
| expr_383 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3cc10c | 192 |
| expr_385 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xad, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3cc10c | 193 |
| expr_387 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xad, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3cc10c | 194 |
| expr_389 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0xad, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3cc110 | 195 |
| expr_391 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3cc110 | 196 |
| expr_393 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3cc110 | 197 |
| expr_395 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3cc110 | 198 |
| expr_397 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3cc11c | 199 |
| expr_399 | ExprNode | (unique, 0x31500, 1) (ram, 0x99b2e0, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x3cc11c | 200 |
| expr_401 | ExprNode | None (ram, 0x3cc12c, 1), (unique, 0x31500, 1) | — | — |
| stmt_402 | StmtNode | call | 0x3cc124 | 201 |
| expr_403 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xb50, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3cc124 | 202 |
| expr_405 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3cc124 | 203 |
| expr_407 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xb8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3cc124 | 204 |
| expr_409 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xb8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3cc124 | 205 |
| expr_411 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (const, 0xb8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3cc128 | 206 |
| expr_413 | ExprNode | (ram, 0x99b2e0, 4) (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3cc12c | 207 |
| expr_415 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3cc12c | 208 |
| expr_417 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3cc12c | 209 |
| expr_419 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3cc12c | 210 |
| expr_421 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3cc130 | 211 |
| expr_423 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3cc130 | 212 |
| expr_425 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3cc130 | 213 |
| expr_427 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3cc130 | 214 |
| expr_429 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4) | — | — |
| stmt_430 | StmtNode | return | 0x3cc140 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3cc140 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3cc140 | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3cc140 | 218 |
| expr_437 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3cc140 | 219 |
| expr_439 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3cc140 | 220 |
| expr_441 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3cc140 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3cc140 | 222 |
| expr_445 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3cc140 | 223 |
| expr_447 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3cc140 | 224 |
| expr_449 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3cc140 | 225 |
| expr_451 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4) | — | — |
| stmt_452 | StmtNode | return | 0x3cc140 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3cc140 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3cc140 | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3cc140 | 229 |
| expr_459 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3cc140 | 230 |
| expr_461 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3cc140 | 231 |
| expr_463 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4) | — | — |
| stmt_464 | StmtNode | return | 0x3cc140 | 232 |
| expr_465 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3cc140 | 233 |
| expr_467 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3cc140 | 234 |
| expr_469 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3cc140 | 235 |
| expr_471 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3cc140 | 236 |
| expr_473 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3cc140 | 237 |
| expr_475 | ExprNode | (ram, 0x99b2e8, 4) (ram, 0x99b2e8, 4) | — | — |
| stmt_476 | StmtNode | return | 0x3cc140 | 238 |
| expr_477 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cbfd8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 1 | 0x3cbfd8 | (unique, 0x10000048, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3cbfe0 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0xe2, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0xe2, 8) | exact |
| 3 | 0x3cbfe0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x3cbfe0 | (unique, 0x1000018c, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000018c, 8) | (register, 0x4098, 8) | inferred |
| 5 | 0x3cbfe0 | (unique, 0xbe00, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000194, 8) | inferred |
| 6 | 0x3cbfe4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 7 | 0x3cbfe4 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc12c, 1) |  | (ram, 0x3cc12c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x3cbfe8 | (unique, 0x100001a4, 8) = (unique, 0x1000019c, 8) + (const, 0xd0, 8) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0xd0, 8) | exact |
| 9 | 0x3cbfe8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x3cbfe8 | (unique, 0x1000019c, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000019c, 8) | (register, 0x4098, 8) | inferred |
| 11 | 0x3cbfe8 | (unique, 0xc200, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a4, 8) | inferred |
| 12 | 0x3cbfec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x3cbfec | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3cbff0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 15 | 0x3cbff0 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc12c, 1) |  | (ram, 0x3cc12c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3cbff8 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (const, 0x68, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x68, 8) | exact |
| 17 | 0x3cbff8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 18 | 0x3cbff8 | (unique, 0x100001ac, 8) = cast((register, 0x4098, 8)) | (unique, 0x100001ac, 8) | (register, 0x4098, 8) | inferred |
| 19 | 0x3cbff8 | (register, 0x40b8, 8) = cast((unique, 0x100001b4, 8)) | (register, 0x40b8, 8) | (unique, 0x100001b4, 8) | inferred |
| 20 | 0x3cbffc | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3cbffc | if ((unique, 0x31600, 1)) goto (ram, 0x3cc090, 1) |  | (ram, 0x3cc090, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x3cc000 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 23 | 0x3cc000 | (unique, 0xbe00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 24 | 0x3cc000 | (unique, 0x10000060, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3cc000 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3cc000 | (unique, 0x100001bc, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000013d, 8) | inferred |
| 27 | 0x3cc004 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x3cc004 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x6, 8) | inferred |
| 29 | 0x3cc008 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 30 | 0x3cc00c | if ((register, 0x108, 1)) goto (ram, 0x3cc088, 1) |  | (ram, 0x3cc088, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3cc010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 32 | 0x3cc010 | (unique, 0x10000070, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3cc010 | (unique, 0x10000145, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3cc014 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x3cc014 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x3cc018 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3cc018 | if ((unique, 0x31600, 1)) goto (ram, 0x3cc0b8, 1) |  | (ram, 0x3cc0b8, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x3cc01c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x3cc01c | (unique, 0x10000080, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3cc01c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3cc028 | *((unique, 0x10000090, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x4040, 8) | exact |
| 42 | 0x3cc028 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 43 | 0x3cc028 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x4c, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x4c, 4) | inferred |
| 44 | 0x3cc028 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x4c, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x4c, 4) | inferred |
| 45 | 0x3cc028 | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0x4c, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0x4c, 4) | inferred |
| 46 | 0x3cc028 | (unique, 0x10000090, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3cc02c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 48 | 0x3cc02c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 49 | 0x3cc02c | (unique, 0x10000098, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3cc02c | (unique, 0x100000a0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3cc02c | (unique, 0x10000155, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 52 | 0x3cc02c | (unique, 0x48500, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3cc038 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 54 | 0x3cc038 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 55 | 0x3cc038 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x58, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x58, 4) | inferred |
| 56 | 0x3cc038 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x58, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x58, 4) | inferred |
| 57 | 0x3cc038 | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0x58, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0x58, 4) | inferred |
| 58 | 0x3cc038 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 59 | 0x3cc040 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 60 | 0x3cc048 | (unique, 0x100001dc, 8) = (unique, 0x100001d4, 8) + (unique, 0x100000b0, 8) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (unique, 0x100000b0, 8) | exact |
| 61 | 0x3cc048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x3cc048 | (unique, 0x100000b0, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x100000b0, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 63 | 0x3cc048 | (unique, 0x100001d4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001d4, 8) | (ram, 0x99a358, 8) | inferred |
| 64 | 0x3cc048 | (unique, 0xc200, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8) | inferred |
| 65 | 0x3cc04c | (unique, 0x100001e4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e4, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 66 | 0x3cc04c | (register, 0x4040, 8) = cast((unique, 0x100001e4, 8)) | (register, 0x4040, 8) | (unique, 0x100001e4, 8) | inferred |
| 67 | 0x3cc050 | *((unique, 0x10000165, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (register, 0x4040, 8) | exact |
| 68 | 0x3cc050 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 69 | 0x3cc050 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x6a, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x6a, 4) | inferred |
| 70 | 0x3cc050 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x6a, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x6a, 4) | inferred |
| 71 | 0x3cc050 | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0x6a, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0x6a, 4) | inferred |
| 72 | 0x3cc050 | (unique, 0x100000b8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3cc050 | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3cc050 | (unique, 0x10000180, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000180, 8) | (ram, 0x99a358, 8) | inferred |
| 75 | 0x3cc050 | (unique, 0x10000188, 4) = copy((ram, 0x99a8d0, 4)) | (unique, 0x10000188, 4) | (ram, 0x99a8d0, 4) | inferred |
| 76 | 0x3cc058 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 77 | 0x3cc058 | (register, 0x4048, 8) = int_sext((unique, 0x10000188, 4)) | (register, 0x4048, 8) | (unique, 0x10000188, 4) | inferred |
| 78 | 0x3cc058 | (register, 0x4048, 8) = int_sext((unique, 0x10000188, 4)) | (register, 0x4048, 8) | (unique, 0x10000188, 4) | inferred |
| 79 | 0x3cc060 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (unique, 0x100000c0, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (unique, 0x100000c0, 8) | exact |
| 80 | 0x3cc060 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x3cc060 | (unique, 0x100000c0, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x100000c0, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 82 | 0x3cc060 | (unique, 0x100001ec, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ec, 8) | (ram, 0x99a358, 8) | inferred |
| 83 | 0x3cc060 | (unique, 0xc200, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f4, 8) | inferred |
| 84 | 0x3cc064 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 85 | 0x3cc064 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 86 | 0x3cc064 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x7a, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x7a, 4) | inferred |
| 87 | 0x3cc064 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x7a, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x7a, 4) | inferred |
| 88 | 0x3cc064 | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0x7a, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0x7a, 4) | inferred |
| 89 | 0x3cc064 | (unique, 0x100000d8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 90 | 0x3cc064 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3cc068 | (unique, 0x10000204, 8) = (unique, 0x100001fc, 8) + (unique, 0x100000c8, 8) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (unique, 0x100000c8, 8) | exact |
| 92 | 0x3cc068 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x3cc068 | (unique, 0x100000c8, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x100000c8, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 94 | 0x3cc068 | (unique, 0x100001fc, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000180, 8) | inferred |
| 95 | 0x3cc068 | (unique, 0xc200, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8) | inferred |
| 96 | 0x3cc06c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 97 | 0x3cc070 | (unique, 0x1000020c, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000020c, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 98 | 0x3cc070 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 99 | 0x3cc070 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 100 | 0x3cc070 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x80, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x80, 4) | inferred |
| 101 | 0x3cc070 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x80, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x80, 4) | inferred |
| 102 | 0x3cc070 | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0x80, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0x80, 4) | inferred |
| 103 | 0x3cc070 | (unique, 0xc200, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020c, 8) | inferred |
| 104 | 0x3cc074 | (unique, 0x1000021c, 8) = (unique, 0x10000214, 8) + (unique, 0x100000d0, 8) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (unique, 0x100000d0, 8) | exact |
| 105 | 0x3cc074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x3cc074 | (unique, 0x100000d0, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x100000d0, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 107 | 0x3cc074 | (unique, 0x10000214, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000180, 8) | inferred |
| 108 | 0x3cc074 | (unique, 0xc200, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021c, 8) | inferred |
| 109 | 0x3cc078 | *((register, 0x4040, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40a0, 8) | exact |
| 110 | 0x3cc078 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x84, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x84, 4) | inferred |
| 111 | 0x3cc078 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x84, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x84, 4) | inferred |
| 112 | 0x3cc078 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x84, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x84, 4) | inferred |
| 113 | 0x3cc078 | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0x84, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0x84, 4) | inferred |
| 114 | 0x3cc07c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 115 | 0x3cc07c | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 116 | 0x3cc07c | (unique, 0x10000224, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000224, 8) | (unique, 0xc200, 8) | inferred |
| 117 | 0x3cc08c | (ram, 0x31a6e0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x40a0, 8) | inferred |
| 118 | 0x3cc08c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xde, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xde, 4) | inferred |
| 119 | 0x3cc08c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xde, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xde, 4) | inferred |
| 120 | 0x3cc08c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xde, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xde, 4) | inferred |
| 121 | 0x3cc08c | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0xde, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0xde, 4) | inferred |
| 122 | 0x3cc090 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x3cc090 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 124 | 0x3cc090 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 125 | 0x3cc090 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 126 | 0x3cc090 | (ram, 0x99b2e8, 4) = phi((ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | inferred |
| 127 | 0x3cc090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 128 | 0x3cc0a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 129 | 0x3cc0a4 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 130 | 0x3cc0a4 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 131 | 0x3cc0a4 | (unique, 0x100001c4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001c4, 8) | (unique, 0xc200, 8) | inferred |
| 132 | 0x3cc0ac | (register, 0x4000, 8) = (ram, 0x3243d0, 8)((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (unique, 0x48f00, 4), (register, 0x4028, 8)) | (register, 0x4000, 8) | (ram, 0x3243d0, 8), (register, 0x4098, 8), (register, 0x4098, 8), (... | inferred |
| 133 | 0x3cc0ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xeb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xeb, 4) | inferred |
| 134 | 0x3cc0ac | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xeb, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xeb, 4) | inferred |
| 135 | 0x3cc0ac | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xeb, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xeb, 4) | inferred |
| 136 | 0x3cc0ac | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0xeb, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0xeb, 4) | inferred |
| 137 | 0x3cc0b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x3cc0b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3cc130, 1) |  | (ram, 0x3cc130, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x3cc0b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 140 | 0x3cc0b8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x3cc0b8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 142 | 0x3cc0b8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 143 | 0x3cc0b8 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 144 | 0x3cc0b8 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 145 | 0x3cc0b8 | (ram, 0x99b2e8, 4) = phi((ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | inferred |
| 146 | 0x3cc0b8 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 147 | 0x3cc0b8 | (unique, 0x100001cc, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001cc, 8) | (unique, 0xc200, 8) | inferred |
| 148 | 0x3cc0bc | (unique, 0x10000118, 1) = int_notequal((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 1) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 149 | 0x3cc0bc | if ((unique, 0x10000118, 1)) goto (ram, 0x3cc0c8, 1) |  | (ram, 0x3cc0c8, 1), (unique, 0x10000118, 1) | inferred |
| 150 | 0x3cc0bc | (unique, 0x10000110, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000110, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 151 | 0x3cc0bc | (unique, 0x10000119, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000119, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 152 | 0x3cc0bc | (unique, 0x10000121, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000121, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 153 | 0x3cc0bc | (unique, 0x10000129, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000129, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 154 | 0x3cc0bc | (unique, 0x10000131, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (unique, 0x10000131, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 155 | 0x3cc0bc | (unique, 0x10000135, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (unique, 0x10000135, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 156 | 0x3cc0bc | (unique, 0x10000139, 4) = phi((ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)) | (unique, 0x10000139, 4) | (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | inferred |
| 157 | 0x3cc0c4 | (unique, 0x10000110, 8)((register, 0x4098, 8)) |  | (unique, 0x10000110, 8), (register, 0x4098, 8) | inferred |
| 158 | 0x3cc0c4 | (ram, 0x99a358, 8) = indirect((unique, 0x10000129, 8), (const, 0xd7, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000129, 8), (const, 0xd7, 4) | inferred |
| 159 | 0x3cc0c4 | (ram, 0x99a8d0, 4) = indirect((unique, 0x10000131, 4), (const, 0xd7, 4)) | (ram, 0x99a8d0, 4) | (unique, 0x10000131, 4), (const, 0xd7, 4) | inferred |
| 160 | 0x3cc0c4 | (ram, 0x99b2e0, 4) = indirect((unique, 0x10000135, 4), (const, 0xd7, 4)) | (ram, 0x99b2e0, 4) | (unique, 0x10000135, 4), (const, 0xd7, 4) | inferred |
| 161 | 0x3cc0c4 | (ram, 0x99b2e8, 4) = indirect((unique, 0x10000139, 4), (const, 0xd7, 4)) | (ram, 0x99b2e8, 4) | (unique, 0x10000139, 4), (const, 0xd7, 4) | inferred |
| 162 | 0x3cc0c8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000129, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x10000129, 8) | inferred |
| 163 | 0x3cc0c8 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (unique, 0x10000131, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (unique, 0x10000131, 4) | inferred |
| 164 | 0x3cc0c8 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (unique, 0x10000135, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (unique, 0x10000135, 4) | inferred |
| 165 | 0x3cc0c8 | (ram, 0x99b2e8, 4) = phi((ram, 0x99b2e8, 4), (unique, 0x10000139, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (unique, 0x10000139, 4) | inferred |
| 166 | 0x3cc0d4 | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2e8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e8, 4), (const, 0x0, 4) | inferred |
| 167 | 0x3cc0d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3cc0e4, 1) |  | (ram, 0x3cc0e4, 1), (unique, 0x31500, 1) | inferred |
| 168 | 0x3cc0dc | (ram, 0x3286d0, 8)((const, 0xba1, 4)) |  | (ram, 0x3286d0, 8), (const, 0xba1, 4) | inferred |
| 169 | 0x3cc0dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x94, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x94, 4) | inferred |
| 170 | 0x3cc0dc | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x94, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x94, 4) | inferred |
| 171 | 0x3cc0dc | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x94, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x94, 4) | inferred |
| 172 | 0x3cc0dc | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0x94, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0x94, 4) | inferred |
| 173 | 0x3cc0e0 | (ram, 0x99b2e8, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2e8, 4) | (const, 0x0, 4) | inferred |
| 174 | 0x3cc0e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 175 | 0x3cc0e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 176 | 0x3cc0e4 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 177 | 0x3cc0e4 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 178 | 0x3cc0e4 | (ram, 0x99b2e8, 4) = phi((ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | inferred |
| 179 | 0x3cc0e4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000121, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000121, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 180 | 0x3cc0e4 | (unique, 0x1000022c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000022c, 8) | (unique, 0xc200, 8) | inferred |
| 181 | 0x3cc0e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 182 | 0x3cc0e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3cc110, 1) |  | (ram, 0x3cc110, 1), (unique, 0x31600, 1) | inferred |
| 183 | 0x3cc104 | (unique, 0x1000023c, 8) = (unique, 0x10000234, 8) + (const, 0x8, 8) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x8, 8) | exact |
| 184 | 0x3cc104 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x3cc104 | (unique, 0x10000234, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000234, 8) | (ram, 0x99a358, 8) | inferred |
| 186 | 0x3cc104 | (unique, 0xc200, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023c, 8) | inferred |
| 187 | 0x3cc108 | (unique, 0x10000244, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000244, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 188 | 0x3cc108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x3cc108 | (unique, 0xc000, 8) = cast((unique, 0x10000244, 8)) | (unique, 0xc000, 8) | (unique, 0x10000244, 8) | inferred |
| 190 | 0x3cc10c | (register, 0x4040, 8)((unique, 0x10000119, 8), (register, 0x4098, 8), (const, 0xff, 8), (unique, 0x48f00, 4)) |  | (register, 0x4040, 8), (unique, 0x10000119, 8), (register, 0x4098, ... | inferred |
| 191 | 0x3cc10c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 192 | 0x3cc10c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xad, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xad, 4) | inferred |
| 193 | 0x3cc10c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xad, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xad, 4) | inferred |
| 194 | 0x3cc10c | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0xad, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0xad, 4) | inferred |
| 195 | 0x3cc110 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 196 | 0x3cc110 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 197 | 0x3cc110 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 198 | 0x3cc110 | (ram, 0x99b2e8, 4) = phi((ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | inferred |
| 199 | 0x3cc11c | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e0, 4), (const, 0x0, 4) | inferred |
| 200 | 0x3cc11c | if ((unique, 0x31500, 1)) goto (ram, 0x3cc12c, 1) |  | (ram, 0x3cc12c, 1), (unique, 0x31500, 1) | inferred |
| 201 | 0x3cc124 | (ram, 0x3286d0, 8)((const, 0xb50, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb50, 4) | inferred |
| 202 | 0x3cc124 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb8, 4) | inferred |
| 203 | 0x3cc124 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xb8, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xb8, 4) | inferred |
| 204 | 0x3cc124 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xb8, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xb8, 4) | inferred |
| 205 | 0x3cc124 | (ram, 0x99b2e8, 4) = indirect((ram, 0x99b2e8, 4), (const, 0xb8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (const, 0xb8, 4) | inferred |
| 206 | 0x3cc128 | (ram, 0x99b2e0, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2e0, 4) | (const, 0x0, 4) | inferred |
| 207 | 0x3cc12c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 208 | 0x3cc12c | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 209 | 0x3cc12c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 210 | 0x3cc12c | (ram, 0x99b2e8, 4) = phi((ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4), (ram, 0x99b2e8, 4) | inferred |
| 211 | 0x3cc130 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 212 | 0x3cc130 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 213 | 0x3cc130 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 214 | 0x3cc130 | (ram, 0x99b2e8, 4) = copy((ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4) | inferred |
| 215 | 0x3cc140 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 216 | 0x3cc140 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 217 | 0x3cc140 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 218 | 0x3cc140 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 219 | 0x3cc140 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 220 | 0x3cc140 | (ram, 0x99b2e8, 4) = copy((ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4) | inferred |
| 221 | 0x3cc140 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 222 | 0x3cc140 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 223 | 0x3cc140 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 224 | 0x3cc140 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 225 | 0x3cc140 | (ram, 0x99b2e8, 4) = copy((ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4) | inferred |
| 226 | 0x3cc140 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 227 | 0x3cc140 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 228 | 0x3cc140 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 229 | 0x3cc140 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 230 | 0x3cc140 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 231 | 0x3cc140 | (ram, 0x99b2e8, 4) = copy((ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4) | inferred |
| 232 | 0x3cc140 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 233 | 0x3cc140 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 234 | 0x3cc140 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 235 | 0x3cc140 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 236 | 0x3cc140 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 237 | 0x3cc140 | (ram, 0x99b2e8, 4) = copy((ram, 0x99b2e8, 4)) | (ram, 0x99b2e8, 4) | (ram, 0x99b2e8, 4) | inferred |
| 238 | 0x3cc140 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3cbfc4\n0x3cbfe4"]
    BB1["Block 1\n0x3cc12c\n0x3cc140"]
    BB2["Block 2\n0x3cbfe8\n0x3cbff0"]
    BB3["Block 3\n0x3cc12c\n0x3cc140"]
    BB4["Block 4\n0x3cbff4\n0x3cbffc"]
    BB5["Block 5\n0x3cc000\n0x3cc00c"]
    BB6["Block 6\n0x3cc088\n0x3cc08c"]
    BB7["Block 7\n0x3cc090\n0x3cc0b4"]
    BB8["Block 8\n0x3cc130\n0x3cc140"]
    BB9["Block 9\n0x3cc010\n0x3cc018"]
    BB10["Block 10\n0x3cc0b8\n0x3cc0bc"]
    BB11["Block 11\n0x3cc01c\n0x3cc080"]
    BB12["Block 12\n0x3cc0bc\n0x3cc0bc"]
    BB13["Block 13\n0x3cc0c0\n0x3cc0c4"]
    BB14["Block 14\n0x3cc0c8\n0x3cc0d4"]
    BB15["Block 15\n0x3cc0d8\n0x3cc0e0"]
    BB16["Block 16\n0x3cc0e4\n0x3cc0e8"]
    BB17["Block 17\n0x3cc0ec\n0x3cc10c"]
    BB18["Block 18\n0x3cc110\n0x3cc11c"]
    BB19["Block 19\n0x3cc120\n0x3cc128"]
    BB20["Block 20\n0x3cc12c\n0x3cc140"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB20
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB20
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cbfc4 | 0x3cbfe4 | 0 | 2 |
| 1 | 0x3cc12c | 0x3cc140 | 1 | 0 |
| 2 | 0x3cbfe8 | 0x3cbff0 | 1 | 2 |
| 3 | 0x3cc12c | 0x3cc140 | 1 | 0 |
| 4 | 0x3cbff4 | 0x3cbffc | 1 | 2 |
| 5 | 0x3cc000 | 0x3cc00c | 1 | 2 |
| 6 | 0x3cc088 | 0x3cc08c | 1 | 1 |
| 7 | 0x3cc090 | 0x3cc0b4 | 2 | 2 |
| 8 | 0x3cc130 | 0x3cc140 | 1 | 0 |
| 9 | 0x3cc010 | 0x3cc018 | 1 | 2 |
| 10 | 0x3cc0b8 | 0x3cc0bc | 2 | 1 |
| 11 | 0x3cc01c | 0x3cc080 | 1 | 1 |
| 12 | 0x3cc0bc | 0x3cc0bc | 2 | 2 |
| 13 | 0x3cc0c0 | 0x3cc0c4 | 1 | 1 |
| 14 | 0x3cc0c8 | 0x3cc0d4 | 2 | 2 |
| 15 | 0x3cc0d8 | 0x3cc0e0 | 1 | 1 |
| 16 | 0x3cc0e4 | 0x3cc0e8 | 2 | 2 |
| 17 | 0x3cc0ec | 0x3cc10c | 1 | 1 |
| 18 | 0x3cc110 | 0x3cc11c | 2 | 2 |
| 19 | 0x3cc120 | 0x3cc128 | 1 | 1 |
| 20 | 0x3cc12c | 0x3cc140 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3cbfc4\n0x3cbfe7"]
    BB1["Block 1\n0x3cbfe8\n0x3cbff3"]
    BB2["Block 2\n0x3cbff4\n0x3cbfff"]
    BB3["Block 3\n0x3cc000\n0x3cc00f"]
    BB4["Block 4\n0x3cc010\n0x3cc01b"]
    BB5["Block 5\n0x3cc01c\n0x3cc083"]
    BB6["Block 6\n0x3cc084\n0x3cc087"]
    BB7["Block 7\n0x3cc088\n0x3cc08f"]
    BB8["Block 8\n0x3cc090\n0x3cc0b7"]
    BB9["Block 9\n0x3cc0b8\n0x3cc0bf"]
    BB10["Block 10\n0x3cc0c0\n0x3cc0c7"]
    BB11["Block 11\n0x3cc0c8\n0x3cc0d7"]
    BB12["Block 12\n0x3cc0d8\n0x3cc0e3"]
    BB13["Block 13\n0x3cc0e4\n0x3cc0eb"]
    BB14["Block 14\n0x3cc0ec\n0x3cc10f"]
    BB15["Block 15\n0x3cc110\n0x3cc11f"]
    BB16["Block 16\n0x3cc120\n0x3cc12b"]
    BB17["Block 17\n0x3cc12c\n0x3cc12f"]
    BB18["Block 18\n0x3cc130\n0x3cc143"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cbfc4 | 0x3cbfe7 | 9 |
| 1 | 0x3cbfe8 | 0x3cbff3 | 3 |
| 2 | 0x3cbff4 | 0x3cbfff | 3 |
| 3 | 0x3cc000 | 0x3cc00f | 4 |
| 4 | 0x3cc010 | 0x3cc01b | 3 |
| 5 | 0x3cc01c | 0x3cc083 | 26 |
| 6 | 0x3cc084 | 0x3cc087 | 1 |
| 7 | 0x3cc088 | 0x3cc08f | 2 |
| 8 | 0x3cc090 | 0x3cc0b7 | 10 |
| 9 | 0x3cc0b8 | 0x3cc0bf | 2 |
| 10 | 0x3cc0c0 | 0x3cc0c7 | 2 |
| 11 | 0x3cc0c8 | 0x3cc0d7 | 4 |
| 12 | 0x3cc0d8 | 0x3cc0e3 | 3 |
| 13 | 0x3cc0e4 | 0x3cc0eb | 2 |
| 14 | 0x3cc0ec | 0x3cc10f | 9 |
| 15 | 0x3cc110 | 0x3cc11f | 4 |
| 16 | 0x3cc120 | 0x3cc12b | 3 |
| 17 | 0x3cc12c | 0x3cc12f | 1 |
| 18 | 0x3cc130 | 0x3cc143 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 5 | 9 |
| 4 | 10 |
| 9 | 11 |
| 4 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | self | RxPipelineNode * |
| parameter | params | RxPipelineNodeParam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000165, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a6e0, 8) |
| call_arg | callee: (ram, 0x3243d0, 8) |
| call_arg | callee: (unique, 0x10000110, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    openglWorldSectorAllInOneNode["openglWorldSectorAllInOneNode"]
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    openglWorldSectorAllInOneNode -->|"call"| RwResourcesFreeResEntry_callee
    _rxOpenGLInstance_callee["_rxOpenGLInstance"]
    openglWorldSectorAllInOneNode -->|"call"| _rxOpenGLInstance_callee
    None_callee[""]
    openglWorldSectorAllInOneNode --->|"indirect"| None_callee
    emu_glDisable_callee["emu_glDisable"]
    openglWorldSectorAllInOneNode -->|"call"| emu_glDisable_callee
    None_callee[""]
    openglWorldSectorAllInOneNode --->|"indirect"| None_callee
    emu_glDisable_callee["emu_glDisable"]
    openglWorldSectorAllInOneNode -->|"call"| emu_glDisable_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3cc08c` | No | Yes | RwResourcesFreeResEntry |
| `_rxOpenGLInstance` | `—` | `0x3243d0` | `0x3cc0ac` | No | Yes | _rxOpenGLInstance |
| `(unique, 0x10000110, 8)` | `—` | `(unique, 0x10000110, 8)` | `0x3cc0c4` | Yes | No |  |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3cc0dc` | No | Yes | emu_glDisable |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3cc10c` | Yes | No |  |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3cc124` | No | Yes | emu_glDisable |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95c088` | — | — | DATA | No | Yes |
| `0x86b6f0` | — | — | INDIRECTION | No | Yes |
| `0x89a650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | openglWorldSectorAllInOneNode | — | WRITE | Yes | Yes |
