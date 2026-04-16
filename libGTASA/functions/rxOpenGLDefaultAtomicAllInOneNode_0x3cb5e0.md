# Function: `_rxOpenGLDefaultAtomicAllInOneNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cb5e0` |
| **Signature** | `RwBool _rxOpenGLDefaultAtomicAllInOneNode(RxPipelineNode * self, RxPipelineNodeParam * params)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x3cb5e0` .. `0x3cb7c7` |

## Function Metadata

**Comment:**

nodeOpenGLAtomicAllInOne.cpp:576
DWARF DIE: 1de165
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cb5e0
 * Signature: RwBool _rxOpenGLDefaultAtomicAllInOneNode(RxPipelineNode * self, RxPipelineNodeParam * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * CALLEE: _rxOpenGLInstance @ 0x3243d0 | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: emu_glPushAndLoadMatrix @ 0x3197c0 | (global)
 * CALLEE: emu_glPopMatrix @ 0x32ea00 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * TYPE: void * | void
 * TYPE: RwResEntry * | RwResEntry
 * TYPE: RwBool * | RwBool
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: int | int
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: long | long
 * TYPE: RxPipelineNodeParam * | RxPipelineNodeParam
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* nodeOpenGLAtomicAllInOne.cpp:576
   DWARF DIE: 1de165
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rxOpenGLDefaultAtomicAllInOneNode(RxPipelineNode *self,RxPipelineNodeParam *params)

{
  RwResEntry **resEntryPtr;
  void *pvVar1;
  RwInt32 RVar2;
  int iVar3;
  RwMatrix *m;
  RwLLLink *pRVar4;
  long lVar5;
  void *object;
  RwResEntry *entry;
  RpMeshHeader *meshHeader;
  RwBool *pRVar6;
  void *pvVar7;
  
                    /* Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RpGeometry * geometry@[???]
                       Unresolved local var: RpMeshHeader * meshHeader@[???]
                       Unresolved local var: RwInt32 numMorphTargets@[???]
                       Unresolved local var: RwResEntry * resEntry@[???]
                       Unresolved local var: _rxOpenGLAllInOnePrivateData * privateData@[???]
                       Unresolved local var: RwFrame * atomicFrame@[???]
                       Unresolved local var: RwMatrix * atomicLTM@[???]
                       Unresolved local var: RwBool atomicLTMIsIdentity@[???] */
  object = params->dataParam;
  pvVar7 = *(void **)((long)object + 0x30);
  if (*(int *)((long)pvVar7 + 0x1c) < 1) {
    return 1;
  }
  meshHeader = *(RpMeshHeader **)((long)pvVar7 + 0x90);
  if (meshHeader->numMeshes == 0) {
    return 1;
  }
  iVar3 = *(int *)((long)pvVar7 + 0x20);
  resEntryPtr = (RwResEntry **)((long)pvVar7 + 0x98);
  if (iVar3 != 1) {
    resEntryPtr = (RwResEntry **)((long)object + 0x28);
  }
  entry = *resEntryPtr;
  if (entry == (RwResEntry *)0x0) {
LAB_003cb6ec:
    pRVar6 = self->privateData;
                    /* Begin: lexical_block_1
                       Unresolved local var: void * owner@[???]
                       Unresolved local var: RwResEntry * * resEntryPtr@[???] */
    pvVar1 = pvVar7;
    if (iVar3 != 1) {
      pvVar1 = object;
    }
    entry = _rxOpenGLInstance(object,pvVar1,resEntryPtr,meshHeader,*pRVar6,
                              *(RxOpenGLAllInOneInstanceCallBack *)(pRVar6 + 2));
    if (entry == (RwResEntry *)0x0) {
      return 0;
    }
    *(undefined2 *)((long)pvVar7 + 0x14) = 0;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RxOpenGLResEntryHeader * resEntryHeader@[???] */
    if (*(RwUInt16 *)&entry[1].link.next != meshHeader->serialNum) {
      RwResourcesFreeResEntry(entry);
      goto LAB_003cb6ec;
    }
    pRVar6 = self->privateData;
    if ((*(code **)(pRVar6 + 4) != (code *)0x0) &&
       (iVar3 = (**(code **)(pRVar6 + 4))
                          (object,entry,meshHeader,*pRVar6,*(undefined8 *)(pRVar6 + 2)), iVar3 == 0)
       ) {
      RwResourcesFreeResEntry(entry);
      return 0;
    }
    pRVar4 = (entry->link).next;
    if (pRVar4 != (RwLLLink *)0x0) {
      ((entry->link).prev)->next = pRVar4;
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
      lVar5 = *(long *)(pRVar6 + 8);
      goto joined_r0x003cb720;
    }
  }
  lVar5 = *(long *)(pRVar6 + 8);
joined_r0x003cb720:
  if (lVar5 != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwUInt32 geomFlags@[???] */
    if (*(code **)(pRVar6 + 6) != (code *)0x0) {
      (**(code **)(pRVar6 + 6))(object);
    }
    m = RwFrameGetLTM(*(RwFrame **)((long)object + 8));
    if ((*(byte *)((long)&m->flags + 2) >> 1 & 1) == 0) {
      emu_glPushAndLoadMatrix((float *)m);
      (**(code **)(pRVar6 + 8))(entry,object,1,*(undefined4 *)((long)pvVar7 + 0x10));
      emu_glPopMatrix();
    }
    else {
      (**(code **)(pRVar6 + 8))(entry,object,1,*(undefined4 *)((long)pvVar7 + 0x10));
    }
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
| 0 | `0x3cb5f8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 1 | `0x3cb5f8` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3cb600` | **INT_ADD** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x30, 8)` | Integer addition |
| 3 | `0x3cb600` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3cb600` | **CAST** | `(unique, 0x1000020d, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 5 | `0x3cb600` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 6 | `0x3cb604` | **INT_ADD** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8), (const, 0x1c, 8)` | Integer addition |
| 7 | `0x3cb604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3cb604` | **CAST** | `(unique, 0x1000021d, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 9 | `0x3cb604` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 10 | `0x3cb60c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 11 | `0x3cb60c` | **CBRANCH** | `` | `(ram, 0x3cb79c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3cb610` | **INT_ADD** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (const, 0x90, 8)` | Integer addition |
| 13 | `0x3cb610` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x3cb610` | **CAST** | `(unique, 0x1000022d, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 15 | `0x3cb610` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 16 | `0x3cb614` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x3cb614` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3cb618` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 19 | `0x3cb618` | **CBRANCH** | `` | `(ram, 0x3cb79c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3cb61c` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x20, 8)` | Integer addition |
| 21 | `0x3cb61c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x3cb61c` | **CAST** | `(unique, 0x1000023d, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 23 | `0x3cb61c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 24 | `0x3cb620` | **INT_ADD** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x98, 8)` | Integer addition |
| 25 | `0x3cb620` | **CAST** | `(unique, 0x1000024d, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 26 | `0x3cb620` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 27 | `0x3cb624` | **INT_ADD** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x28, 8)` | Integer addition |
| 28 | `0x3cb624` | **CAST** | `(unique, 0x1000025d, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 29 | `0x3cb624` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 30 | `0x3cb628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 31 | `0x3cb62c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3cb62c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001fd, 8), (unique, 0x10000205, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3cb62c` | **COPY** | `(unique, 0x100001fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x3cb62c` | **COPY** | `(unique, 0x10000205, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x3cb630` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 36 | `0x3cb634` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x3cb634` | **CBRANCH** | `` | `(ram, 0x3cb6ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3cb638` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8)` | Load value from memory address |
| 39 | `0x3cb638` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3cb638` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3cb638` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3cb638` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 43 | `0x3cb63c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x3cb63c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3cb640` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 46 | `0x3cb644` | **CBRANCH** | `` | `(ram, 0x3cb6e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3cb648` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3cb648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3cb64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 50 | `0x3cb64c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3cb64c` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 52 | `0x3cb650` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x3cb650` | **CBRANCH** | `` | `(ram, 0x3cb670, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3cb654` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 55 | `0x3cb658` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000295, 8)` | Load value from memory address |
| 56 | `0x3cb658` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3cb658` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 58 | `0x3cb668` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x40a0, 8), ...` | Indirect (virtual/computed) function call |
| 59 | `0x3cb668` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3cb668` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3cb668` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3cb66c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x3cb66c` | **CBRANCH** | `` | `(ram, 0x3cb7b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3cb670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8)` | Load value from memory address |
| 65 | `0x3cb670` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3cb670` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3cb670` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3cb670` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3cb670` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3cb674` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3cb674` | **CBRANCH** | `` | `(ram, 0x3cb71c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3cb678` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x3cb678` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3cb678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3cb684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x4040, 8)` | Store value to memory address |
| 76 | `0x3cb684` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3cb684` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3cb684` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3cb684` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3cb688` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 81 | `0x3cb688` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 82 | `0x3cb688` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3cb688` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3cb688` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3cb688` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3cb694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 87 | `0x3cb694` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3cb694` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3cb694` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3cb694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3cb69c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x3cb6a4` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (unique, 0x100000fd, 8)` | Integer addition |
| 93 | `0x3cb6a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x3cb6a4` | **INT_ADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 95 | `0x3cb6a4` | **CAST** | `(unique, 0x100002a5, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 96 | `0x3cb6a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 97 | `0x3cb6a8` | **LOAD** | `(unique, 0x100002b5, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 98 | `0x3cb6a8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002b5, 8)` | Type cast without changing bit representation |
| 99 | `0x3cb6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8), (register, 0x4040, 8)` | Store value to memory address |
| 100 | `0x3cb6ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3cb6ac` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3cb6ac` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3cb6ac` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3cb6ac` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3cb6ac` | **COPY** | `(unique, 0x100001e1, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 106 | `0x3cb6ac` | **COPY** | `(unique, 0x100001e9, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 107 | `0x3cb6b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a8d0, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x3cb6b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001e9, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x3cb6b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001e9, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x3cb6bc` | **INT_ADD** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (unique, 0x1000010d, 8)` | Integer addition |
| 111 | `0x3cb6bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x3cb6bc` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 113 | `0x3cb6bc` | **CAST** | `(unique, 0x100002bd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 114 | `0x3cb6bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c5, 8)` | Type cast without changing bit representation |
| 115 | `0x3cb6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 116 | `0x3cb6c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3cb6c0` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3cb6c0` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3cb6c0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3cb6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3cb6c4` | **INT_ADD** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (unique, 0x10000115, 8)` | Integer addition |
| 122 | `0x3cb6c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x3cb6c4` | **INT_ADD** | `(unique, 0x10000115, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 124 | `0x3cb6c4` | **CAST** | `(unique, 0x100002cd, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 125 | `0x3cb6c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8)` | Type cast without changing bit representation |
| 126 | `0x3cb6c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 127 | `0x3cb6cc` | **INT_ADD** | `(unique, 0x100002dd, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 128 | `0x3cb6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 129 | `0x3cb6cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3cb6cc` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3cb6cc` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3cb6cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002dd, 8)` | Type cast without changing bit representation |
| 133 | `0x3cb6d0` | **INT_ADD** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (unique, 0x1000011d, 8)` | Integer addition |
| 134 | `0x3cb6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x3cb6d0` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 136 | `0x3cb6d0` | **CAST** | `(unique, 0x100002e5, 8)` | `(unique, 0x100001e1, 8)` | Type cast without changing bit representation |
| 137 | `0x3cb6d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ed, 8)` | Type cast without changing bit representation |
| 138 | `0x3cb6d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 139 | `0x3cb6d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3cb6d4` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3cb6d4` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3cb6d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8)` | Load value from memory address |
| 143 | `0x3cb6d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3cb6d8` | **CAST** | `(unique, 0x100002f5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 145 | `0x3cb6e8` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 146 | `0x3cb6e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3cb6e8` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3cb6e8` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3cb6ec` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x3cb6ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3cb6ec` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3cb6ec` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3cb6ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3cb6f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 155 | `0x3cb6f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3cb6f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ed, 8), (unique, 0x100001f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3cb6f4` | **COPY** | `(unique, 0x100001ed, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 158 | `0x3cb6f4` | **COPY** | `(unique, 0x100001f5, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 159 | `0x3cb6fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 160 | `0x3cb700` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000275, 8)` | Load value from memory address |
| 161 | `0x3cb700` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3cb700` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 163 | `0x3cb70c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3243d0, 8), (register, 0x4098, 8), (unique, 0x3b500, 8), (uni...` | Direct function call |
| 164 | `0x3cb70c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3cb70c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3cb70c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3cb714` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 168 | `0x3cb714` | **CBRANCH** | `` | `(ram, 0x3cb7a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3cb718` | **INT_ADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x14, 8)` | Integer addition |
| 170 | `0x3cb718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 171 | `0x3cb718` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3cb718` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3cb718` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3cb718` | **CAST** | `(unique, 0x1000027d, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 175 | `0x3cb718` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 176 | `0x3cb71c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8)` | Load value from memory address |
| 177 | `0x3cb71c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3cb71c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3cb71c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3cb71c` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3cb71c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3cb71c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3cb71c` | **CAST** | `(unique, 0x1000029d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 184 | `0x3cb720` | **INT_NOTEQUAL** | `(unique, 0x1000017d, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 185 | `0x3cb720` | **CBRANCH** | `` | `(ram, 0x3cb780, 1), (unique, 0x1000017d, 1)` | Conditional branch based on boolean condition |
| 186 | `0x3cb720` | **MULTIEQUAL** | `(unique, 0x1000017e, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3cb720` | **MULTIEQUAL** | `(unique, 0x10000186, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3cb720` | **MULTIEQUAL** | `(unique, 0x1000018e, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3cb720` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3cb720` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3cb720` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3cb724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8)` | Load value from memory address |
| 193 | `0x3cb724` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3cb724` | **CAST** | `(unique, 0x100002fd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 195 | `0x3cb728` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x3cb728` | **CBRANCH** | `` | `(ram, 0x3cb734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 197 | `0x3cb730` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 198 | `0x3cb730` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000018e, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3cb730` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(unique, 0x10000196, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3cb730` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(unique, 0x1000019a, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3cb734` | **INT_ADD** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x8, 8)` | Integer addition |
| 202 | `0x3cb734` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x3cb734` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000018e, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3cb734` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(unique, 0x10000196, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3cb734` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(unique, 0x1000019a, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3cb734` | **CAST** | `(unique, 0x10000305, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 207 | `0x3cb734` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000030d, 8)` | Type cast without changing bit representation |
| 208 | `0x3cb738` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x3cb738` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3cb738` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3cb738` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3cb73c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 213 | `0x3cb73c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3cb73c` | **INT_ADD** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x2, 8)` | Integer addition |
| 215 | `0x3cb73c` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 216 | `0x3cb73c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031d, 8)` | Type cast without changing bit representation |
| 217 | `0x3cb740` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000074, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 218 | `0x3cb740` | **CBRANCH** | `` | `(ram, 0x3cb768, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x3cb740` | **INT_RIGHT** | `(unique, 0x10000073, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x3cb740` | **INT_AND** | `(unique, 0x10000074, 1)` | `(unique, 0x10000073, 1), (const, 0x1, 1)` | Bitwise AND |
| 221 | `0x3cb744` | **CALL** | `` | `(ram, 0x3197c0, 8), (unique, 0x1000033d, 8)` | Direct function call |
| 222 | `0x3cb744` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3cb744` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3cb744` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3cb744` | **CAST** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 226 | `0x3cb748` | **INT_ADD** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (const, 0x10, 8)` | Integer addition |
| 227 | `0x3cb748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x3cb748` | **CAST** | `(unique, 0x10000345, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 229 | `0x3cb748` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000034d, 8)` | Type cast without changing bit representation |
| 230 | `0x3cb74c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000355, 8)` | Load value from memory address |
| 231 | `0x3cb74c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x3cb74c` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 233 | `0x3cb75c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000017e, 8), (register, 0x4098, 8)...` | Indirect (virtual/computed) function call |
| 234 | `0x3cb75c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3cb75c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3cb75c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3cb760` | **CALL** | `` | `(ram, 0x32ea00, 8)` | Direct function call |
| 238 | `0x3cb760` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3cb760` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3cb760` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3cb764` | **BRANCH** | `` | `(ram, 0x3cb780, 1)` | Unconditional jump to target address |
| 242 | `0x3cb768` | **INT_ADD** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (const, 0x10, 8)` | Integer addition |
| 243 | `0x3cb768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x3cb768` | **CAST** | `(unique, 0x10000325, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 245 | `0x3cb768` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000032d, 8)` | Type cast without changing bit representation |
| 246 | `0x3cb76c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 247 | `0x3cb76c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3cb76c` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 249 | `0x3cb77c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000017e, 8), (register, 0x4098, 8)...` | Indirect (virtual/computed) function call |
| 250 | `0x3cb77c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3cb77c` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3cb77c` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3cb780` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, 0x1000018e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3cb780` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4), (unique, 0x10000196, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3cb780` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (unique, 0x1000019a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3cb78c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99b2e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 257 | `0x3cb78c` | **CBRANCH** | `` | `(ram, 0x3cb79c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 258 | `0x3cb794` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb50, 4)` | Direct function call |
| 259 | `0x3cb794` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3cb794` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3cb794` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3cb798` | **COPY** | `(ram, 0x99b2e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x3cb79c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3cb79c` | **MULTIEQUAL** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3cb79c` | **MULTIEQUAL** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3cb7a0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 267 | `0x3cb7a0` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 268 | `0x3cb7a0` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 269 | `0x3cb7b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 270 | `0x3cb7b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 271 | `0x3cb7b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 272 | `0x3cb7b4` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 273 | `0x3cb7b4` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 274 | `0x3cb7b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 275 | `0x3cb7b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 276 | `0x3cb7b4` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 277 | `0x3cb7b4` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 278 | `0x3cb7b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 279 | `0x3cb7b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x3cb7b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 281 | `0x3cb7b4` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 282 | `0x3cb7b4` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 283 | `0x3cb7b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 284 | `0x3cb7b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 285 | `0x3cb7b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 286 | `0x3cb7b4` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 287 | `0x3cb7b4` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 288 | `0x3cb7b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 289 | `0x3cb7b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 290 | `0x3cb7b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 291 | `0x3cb7b4` | **COPY** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4)` | Direct copy/assignment of a value |
| 292 | `0x3cb7b4` | **COPY** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4)` | Direct copy/assignment of a value |
| 293 | `0x3cb7b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 294 | `0x3cb7bc` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 295 | `0x3cb7bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3cb7bc` | **INDIRECT** | `(ram, 0x99a8d0, 4)` | `(ram, 0x99a8d0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3cb7bc` | **INDIRECT** | `(ram, 0x99b2e0, 4)` | `(ram, 0x99b2e0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar7 | (register, 0x40c0, 8) | ? | — | 38 | 1339 | 1301 |
| entry | (unique, 0x1000017e, 8) | ? | — | 279 | 1237 | 958 |
| entry | (register, 0x4000, 8) | ? | — | 332 | 892 | 560 |
| entry | (register, 0x40a0, 8) | ? | — | 892 | 1237 | 345 |
| entry | (register, 0x40a0, 8) | ? | — | 93 | 1237 | 1144 |
| object | (register, 0x4098, 8) | ? | — | 35 | 1331 | 1296 |
| pRVar6 | (unique, 0x10000186, 8) | ? | — | 1231 | 1238 | 7 |
| pRVar6 | (register, 0x40b0, 8) | ? | — | 899 | 1238 | 339 |
| pRVar6 | (register, 0x40b0, 8) | ? | — | 114 | 1238 | 1124 |
| pRVar6 | (register, 0x40b0, 8) | ? | — | 308 | 1229 | 921 |
| meshHeader | (register, 0x40a8, 8) | ? | — | 55 | 1206 | 1151 |
| m | (register, 0x4000, 8) | ? | — | 258 | 1338 | 1080 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 62 | 314 | 252 |
| iVar3 | (register, 0x4000, 4) | ? | — | 129 | 130 | 1 |
| self | (register, 0x4000, 8) | ? | — | 1207 | 1228 | 21 |
| lVar5 | (register, 0x4040, 8) | ? | — | 296 | 1242 | 946 |
| lVar5 | (register, 0x4040, 8) | ? | — | 295 | 1242 | 947 |
| lVar5 | (register, 0x4040, 8) | ? | — | 199 | 1242 | 1043 |
| params | (register, 0x4008, 8) | ? | — | 1202 | 1202 | 0 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 133 | 141 | 8 |
| resEntryPtr | (unique, 0x3b500, 8) | ? | — | 93 | 467 | 374 |
| resEntryPtr | (unique, 0x100001fd, 8) | ? | — | 467 | 1298 | 831 |
| resEntryPtr | (unique, 0x10000205, 8) | ? | — | 467 | 1299 | 832 |
| RVar2 | (unique, 0x100001e9, 4) | ? | — | 1223 | 1295 | 72 |
| pvVar1 | (unique, 0x3b500, 8) | ? | — | 332 | 461 | 129 |
| pvVar1 | (unique, 0x100001e1, 8) | ? | — | 1294 | 1327 | 33 |
| pvVar1 | (unique, 0x100001ed, 8) | ? | — | 461 | 1296 | 835 |
| pvVar1 | (unique, 0x100001f5, 8) | ? | — | 461 | 1297 | 836 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| self | RxPipelineNode * | 1 |
| params | RxPipelineNodeParam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| entry | (unique, 0x1000017e, 8) | 0x3cb720 | CALLIND@0x3cb77c, CALLIND@0x3cb75c |
| entry | (register, 0x40a0, 8) | 0x3cb71c | MULTIEQUAL@0x3cb720 |
| pRVar6 | (unique, 0x10000186, 8) | 0x3cb720 | PTRADD@0x3cb724, PTRADD@0x3cb76c, PTRADD@0x3cb74c |
| pRVar6 | (register, 0x40b0, 8) | 0x3cb71c | PTRADD@0x3cb71c, MULTIEQUAL@0x3cb720 |
| lVar5 | (register, 0x4040, 8) | 0x3cb720 | INT_NOTEQUAL@0x3cb720 |
| resEntryPtr | (unique, 0x3b500, 8) | 0x3cb62c | LOAD@0x3cb630, CALL@0x3cb70c |
| pvVar1 | (unique, 0x3b500, 8) | 0x3cb6f4 | CALL@0x3cb70c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 105

## Decompiler AST

Nodes: 626 | Edges: 625

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cb5e0 | — |
| block_1 | BlockNode | B1 | 0x3cb79c | — |
| block_2 | BlockNode | B2 | 0x3cb610 | — |
| block_3 | BlockNode | B3 | 0x3cb79c | — |
| block_4 | BlockNode | B4 | 0x3cb61c | — |
| block_5 | BlockNode | B5 | 0x3cb62c | — |
| block_6 | BlockNode | B6 | 0x3cb62c | — |
| block_7 | BlockNode | B7 | 0x3cb638 | — |
| block_8 | BlockNode | B8 | 0x3cb6e4 | — |
| block_9 | BlockNode | B9 | 0x3cb6ec | — |
| block_10 | BlockNode | B10 | 0x3cb6f4 | — |
| block_11 | BlockNode | B11 | 0x3cb6f4 | — |
| block_12 | BlockNode | B12 | 0x3cb7a0 | — |
| block_13 | BlockNode | B13 | 0x3cb718 | — |
| block_14 | BlockNode | B14 | 0x3cb648 | — |
| block_15 | BlockNode | B15 | 0x3cb654 | — |
| block_16 | BlockNode | B16 | 0x3cb7a0 | — |
| block_17 | BlockNode | B17 | 0x3cb670 | — |
| block_18 | BlockNode | B18 | 0x3cb71c | — |
| block_19 | BlockNode | B19 | 0x3cb678 | — |
| block_20 | BlockNode | B20 | 0x3cb720 | — |
| block_21 | BlockNode | B21 | 0x3cb724 | — |
| block_22 | BlockNode | B22 | 0x3cb72c | — |
| block_23 | BlockNode | B23 | 0x3cb734 | — |
| block_24 | BlockNode | B24 | 0x3cb768 | — |
| block_25 | BlockNode | B25 | 0x3cb744 | — |
| block_26 | BlockNode | B26 | 0x3cb780 | — |
| block_27 | BlockNode | B27 | 0x3cb790 | — |
| block_28 | BlockNode | B28 | 0x3cb79c | — |
| stmt_0 | StmtNode | load | 0x3cb5f8 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cb5f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cb600 | 2 |
| expr_5 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3cb600 | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cb600 | 4 |
| expr_9 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cb600 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000215, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3cb604 | 6 |
| expr_13 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000021d, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3cb604 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cb604 | 8 |
| expr_17 | ExprNode | (unique, 0x1000021d, 8) (register, 0x40c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cb604 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000225, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cb60c | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3cb60c | 11 |
| expr_23 | ExprNode | None (ram, 0x3cb79c, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cb610 | 12 |
| expr_25 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (const, 0x90, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3cb610 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cb610 | 14 |
| expr_29 | ExprNode | (unique, 0x1000022d, 8) (register, 0x40c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cb610 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000235, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3cb614 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cb614 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cb618 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x3cb618 | 19 |
| expr_39 | ExprNode | None (ram, 0x3cb79c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cb61c | 20 |
| expr_41 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3cb61c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cb61c | 22 |
| expr_45 | ExprNode | (unique, 0x1000023d, 8) (register, 0x40c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cb61c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000245, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cb620 | 24 |
| expr_49 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x98, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cb620 | 25 |
| expr_51 | ExprNode | (unique, 0x1000024d, 8) (register, 0x40c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3cb620 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000255, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cb624 | 27 |
| expr_55 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cb624 | 28 |
| expr_57 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cb624 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000265, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3cb628 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3cb62c | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3cb62c | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001fd, 8), (unique, 0x10000205, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cb62c | 33 |
| expr_67 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cb62c | 34 |
| expr_69 | ExprNode | (unique, 0x10000205, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3cb630 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cb634 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3cb634 | 37 |
| expr_75 | ExprNode | None (ram, 0x3cb6ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x3cb638 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000026d, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cb638 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cb638 | 40 |
| expr_81 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cb638 | 41 |
| expr_83 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cb638 | 42 |
| expr_85 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3cb63c | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3cb63c | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x6, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cb640 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x3cb644 | 46 |
| expr_93 | ExprNode | None (ram, 0x3cb6e4, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x3cb648 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3cb648 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3cb64c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cb64c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cb64c | 51 |
| expr_103 | ExprNode | (unique, 0x1000028d, 8) (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cb650 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x3cb650 | 53 |
| expr_107 | ExprNode | None (ram, 0x3cb670, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x3cb654 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3cb658 | 55 |
| expr_111 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0x10000295, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3cb658 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cb658 | 57 |
| expr_115 | ExprNode | (unique, 0x10000295, 8) (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | call | 0x3cb668 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x3cb668 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x81, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3cb668 | 60 |
| expr_121 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x81, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cb668 | 61 |
| expr_123 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x81, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cb66c | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3cb66c | 63 |
| expr_127 | ExprNode | None (ram, 0x3cb7b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | load | 0x3cb670 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a6, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cb670 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3cb670 | 66 |
| expr_133 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cb670 | 67 |
| expr_135 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3cb670 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3cb670 | 69 |
| expr_139 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cb674 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3cb674 | 71 |
| expr_143 | ExprNode | None (ram, 0x3cb71c, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3cb678 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cb678 | 73 |
| expr_147 | ExprNode | (unique, 0x100000cd, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3cb678 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3cb684 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cb684 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3cb684 | 77 |
| expr_155 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x8d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3cb684 | 78 |
| expr_157 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x8d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cb684 | 79 |
| expr_159 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3cb688 | 80 |
| expr_161 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_162 | StmtNode | load | 0x3cb688 | 81 |
| expr_163 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cb688 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3cb688 | 83 |
| expr_167 | ExprNode | (unique, 0x100000ed, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3cb688 | 84 |
| expr_169 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3cb688 | 85 |
| expr_171 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3cb694 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cb694 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x99, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cb694 | 88 |
| expr_177 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x99, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cb694 | 89 |
| expr_179 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x99, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3cb694 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3cb69c | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cb6a4 | 92 |
| expr_185 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (unique, 0x100000fd, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3cb6a4 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cb6a4 | 94 |
| expr_189 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cb6a4 | 95 |
| expr_191 | ExprNode | (unique, 0x100002a5, 8) (ram, 0x99a358, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3cb6a4 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3cb6a8 | 97 |
| expr_195 | ExprNode | (unique, 0x100002b5, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3cb6a8 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x100002b5, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3cb6ac | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c6, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3cb6ac | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xab, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cb6ac | 101 |
| expr_203 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xab, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cb6ac | 102 |
| expr_205 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xab, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cb6ac | 103 |
| expr_207 | ExprNode | (unique, 0x10000105, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cb6ac | 104 |
| expr_209 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3cb6ac | 105 |
| expr_211 | ExprNode | (unique, 0x100001e1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3cb6ac | 106 |
| expr_213 | ExprNode | (unique, 0x100001e9, 4) (ram, 0x99a8d0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3cb6b4 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (ram, 0x99a8d0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cb6b4 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (unique, 0x100001e9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3cb6b4 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (unique, 0x100001e9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cb6bc | 110 |
| expr_221 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (unique, 0x1000010d, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3cb6bc | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cb6bc | 112 |
| expr_225 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cb6bc | 113 |
| expr_227 | ExprNode | (unique, 0x100002bd, 8) (ram, 0x99a358, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3cb6bc | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c5, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3cb6c0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3cb6c0 | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cb6c0 | 117 |
| expr_235 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xbb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3cb6c0 | 118 |
| expr_237 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xbb, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3cb6c0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000125, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cb6c0 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3cb6c4 | 121 |
| expr_243 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (unique, 0x10000115, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3cb6c4 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3cb6c4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000115, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cb6c4 | 124 |
| expr_249 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3cb6c4 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d5, 8) | — | — |
| stmt_252 | StmtNode | load | 0x3cb6c8 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3cb6cc | 127 |
| expr_255 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | store | 0x3cb6cc | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cb6cc | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3cb6cc | 130 |
| expr_261 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xc1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cb6cc | 131 |
| expr_263 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xc1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3cb6cc | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dd, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cb6d0 | 133 |
| expr_267 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3cb6d0 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3cb6d0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3cb6d0 | 136 |
| expr_273 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100001e1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3cb6d0 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ed, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3cb6d4 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3cb6d4 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cb6d4 | 140 |
| expr_281 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0xc5, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3cb6d4 | 141 |
| expr_283 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0xc5, 4) | — | — |
| stmt_284 | StmtNode | load | 0x3cb6d8 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002f5, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3cb6d8 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cb6d8 | 144 |
| expr_289 | ExprNode | (unique, 0x100002f5, 8) (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | call | 0x3cb6e8 | 145 |
| expr_291 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cb6e8 | 146 |
| expr_293 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x132, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cb6e8 | 147 |
| expr_295 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x132, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3cb6e8 | 148 |
| expr_297 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x132, 4) | — | — |
| stmt_298 | StmtNode | load | 0x3cb6ec | 149 |
| expr_299 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3cb6ec | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3cb6ec | 151 |
| expr_303 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3cb6ec | 152 |
| expr_305 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cb6ec | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3cb6f0 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x3cb6f4 | 155 |
| expr_311 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3cb6f4 | 156 |
| expr_313 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ed, 8), (unique, 0x100001f5, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3cb6f4 | 157 |
| expr_315 | ExprNode | (unique, 0x100001ed, 8) (register, 0x40c0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3cb6f4 | 158 |
| expr_317 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4098, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3cb6fc | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x3cb700 | 160 |
| expr_321 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0x10000275, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3cb700 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cb700 | 162 |
| expr_325 | ExprNode | (unique, 0x10000275, 8) (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | call | 0x3cb70c | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x3243d0, 8), (register, 0x4098, 8), (unique, 0x3... | — | — |
| stmt_328 | StmtNode | assignment | 0x3cb70c | 164 |
| expr_329 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x14c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3cb70c | 165 |
| expr_331 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x14c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3cb70c | 166 |
| expr_333 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x14c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3cb714 | 167 |
| expr_335 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x3cb714 | 168 |
| expr_337 | ExprNode | None (ram, 0x3cb7a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3cb718 | 169 |
| expr_339 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x14, 8) | — | — |
| stmt_340 | StmtNode | store | 0x3cb718 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x3cb718 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x153, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3cb718 | 172 |
| expr_345 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x153, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3cb718 | 173 |
| expr_347 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x153, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3cb718 | 174 |
| expr_349 | ExprNode | (unique, 0x1000027d, 8) (register, 0x40c0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3cb718 | 175 |
| expr_351 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000285, 8) | — | — |
| stmt_352 | StmtNode | load | 0x3cb71c | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029d, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3cb71c | 177 |
| expr_355 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3cb71c | 178 |
| expr_357 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3cb71c | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3cb71c | 180 |
| expr_361 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3cb71c | 181 |
| expr_363 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3cb71c | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3cb71c | 183 |
| expr_367 | ExprNode | (unique, 0x1000029d, 8) (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3cb720 | 184 |
| expr_369 | ExprNode | (unique, 0x1000017d, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x3cb720 | 185 |
| expr_371 | ExprNode | None (ram, 0x3cb780, 1), (unique, 0x1000017d, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3cb720 | 186 |
| expr_373 | ExprNode | (unique, 0x1000017e, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3cb720 | 187 |
| expr_375 | ExprNode | (unique, 0x10000186, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3cb720 | 188 |
| expr_377 | ExprNode | (unique, 0x1000018e, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3cb720 | 189 |
| expr_379 | ExprNode | (unique, 0x10000196, 4) (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3cb720 | 190 |
| expr_381 | ExprNode | (unique, 0x1000019a, 4) (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3cb720 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_384 | StmtNode | load | 0x3cb724 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002fd, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3cb724 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000186, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3cb724 | 194 |
| expr_389 | ExprNode | (unique, 0x100002fd, 8) (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3cb728 | 195 |
| expr_391 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x3cb728 | 196 |
| expr_393 | ExprNode | None (ram, 0x3cb734, 1), (unique, 0x31600, 1) | — | — |
| stmt_394 | StmtNode | call | 0x3cb730 | 197 |
| expr_395 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3cb730 | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000018e, 8), (const, 0xfe, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3cb730 | 199 |
| expr_399 | ExprNode | (ram, 0x99a8d0, 4) (unique, 0x10000196, 4), (const, 0xfe, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3cb730 | 200 |
| expr_401 | ExprNode | (ram, 0x99b2e0, 4) (unique, 0x1000019a, 4), (const, 0xfe, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3cb734 | 201 |
| expr_403 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | load | 0x3cb734 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3cb734 | 203 |
| expr_407 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000018e, 8), (ram, 0x99a358, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3cb734 | 204 |
| expr_409 | ExprNode | (ram, 0x99a8d0, 4) (unique, 0x10000196, 4), (ram, 0x99a8d0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3cb734 | 205 |
| expr_411 | ExprNode | (ram, 0x99b2e0, 4) (unique, 0x1000019a, 4), (ram, 0x99b2e0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3cb734 | 206 |
| expr_413 | ExprNode | (unique, 0x10000305, 8) (register, 0x4098, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3cb734 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030d, 8) | — | — |
| stmt_416 | StmtNode | call | 0x3cb738 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3cb738 | 209 |
| expr_419 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x102, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3cb738 | 210 |
| expr_421 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x102, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3cb738 | 211 |
| expr_423 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x102, 4) | — | — |
| stmt_424 | StmtNode | load | 0x3cb73c | 212 |
| expr_425 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3cb73c | 213 |
| expr_427 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3cb73c | 214 |
| expr_429 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x2, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3cb73c | 215 |
| expr_431 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3cb73c | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031d, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3cb740 | 217 |
| expr_435 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000074, 1), (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x3cb740 | 218 |
| expr_437 | ExprNode | None (ram, 0x3cb768, 1), (unique, 0x30c00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x3cb740 | 219 |
| expr_439 | ExprNode | (unique, 0x10000073, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3cb740 | 220 |
| expr_441 | ExprNode | (unique, 0x10000074, 1) (unique, 0x10000073, 1), (const, 0x1, 1) | — | — |
| stmt_442 | StmtNode | call | 0x3cb744 | 221 |
| expr_443 | ExprNode | None (ram, 0x3197c0, 8), (unique, 0x1000033d, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3cb744 | 222 |
| expr_445 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3cb744 | 223 |
| expr_447 | ExprNode | (ram, 0x99a8d0, 4) (ram, 0x99a8d0, 4), (const, 0x10c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3cb744 | 224 |
| expr_449 | ExprNode | (ram, 0x99b2e0, 4) (ram, 0x99b2e0, 4), (const, 0x10c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3cb744 | 225 |
| expr_451 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3cb748 | 226 |
| expr_453 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000345, 8), (const, 0x10, 8) | — | — |
| stmt_454 | StmtNode | load | 0x3cb748 | 227 |
| expr_455 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3cb748 | 228 |
| expr_457 | ExprNode | (unique, 0x10000345, 8) (register, 0x40c0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3cb748 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034d, 8) | — | — |
| stmt_460 | StmtNode | load | 0x3cb74c | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000355, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3cb74c | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000186, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3cb74c | 232 |
| expr_465 | ExprNode | (unique, 0x10000355, 8) (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | call | 0x3cb75c | 233 |
| expr_467 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000017e, 8), (register, 0x4098, 8), (... | — | — |
| stmt_468 | StmtNode | assignment | 0x3cb75c | 234 |
| expr_469 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x117, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cb5f8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 1 | 0x3cb5f8 | (unique, 0x10000085, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3cb600 | (unique, 0x10000215, 8) = (unique, 0x1000020d, 8) + (const, 0x30, 8) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x30, 8) | exact |
| 3 | 0x3cb600 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3cb600 | (unique, 0x1000020d, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000020d, 8) | (register, 0x4098, 8) | inferred |
| 5 | 0x3cb600 | (unique, 0xc200, 8) = cast((unique, 0x10000215, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8) | inferred |
| 6 | 0x3cb604 | (unique, 0x10000225, 8) = (unique, 0x1000021d, 8) + (const, 0x1c, 8) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8), (const, 0x1c, 8) | exact |
| 7 | 0x3cb604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3cb604 | (unique, 0x1000021d, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000021d, 8) | (register, 0x40c0, 8) | inferred |
| 9 | 0x3cb604 | (unique, 0xc000, 8) = cast((unique, 0x10000225, 8)) | (unique, 0xc000, 8) | (unique, 0x10000225, 8) | inferred |
| 10 | 0x3cb60c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3cb60c | if ((unique, 0x2400, 1)) goto (ram, 0x3cb79c, 1) |  | (ram, 0x3cb79c, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x3cb610 | (unique, 0x10000235, 8) = (unique, 0x1000022d, 8) + (const, 0x90, 8) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (const, 0x90, 8) | exact |
| 13 | 0x3cb610 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x3cb610 | (unique, 0x1000022d, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000022d, 8) | (register, 0x40c0, 8) | inferred |
| 15 | 0x3cb610 | (unique, 0xc200, 8) = cast((unique, 0x10000235, 8)) | (unique, 0xc200, 8) | (unique, 0x10000235, 8) | inferred |
| 16 | 0x3cb614 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x3cb614 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 18 | 0x3cb618 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 19 | 0x3cb618 | if ((unique, 0x31500, 1)) goto (ram, 0x3cb79c, 1) |  | (ram, 0x3cb79c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x3cb61c | (unique, 0x10000245, 8) = (unique, 0x1000023d, 8) + (const, 0x20, 8) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x20, 8) | exact |
| 21 | 0x3cb61c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x3cb61c | (unique, 0x1000023d, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000023d, 8) | (register, 0x40c0, 8) | inferred |
| 23 | 0x3cb61c | (unique, 0xc000, 8) = cast((unique, 0x10000245, 8)) | (unique, 0xc000, 8) | (unique, 0x10000245, 8) | inferred |
| 24 | 0x3cb620 | (unique, 0x10000255, 8) = (unique, 0x1000024d, 8) + (const, 0x98, 8) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x98, 8) | exact |
| 25 | 0x3cb620 | (unique, 0x1000024d, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000024d, 8) | (register, 0x40c0, 8) | inferred |
| 26 | 0x3cb620 | (unique, 0x23700, 8) = cast((unique, 0x10000255, 8)) | (unique, 0x23700, 8) | (unique, 0x10000255, 8) | inferred |
| 27 | 0x3cb624 | (unique, 0x10000265, 8) = (unique, 0x1000025d, 8) + (const, 0x28, 8) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x28, 8) | exact |
| 28 | 0x3cb624 | (unique, 0x1000025d, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000025d, 8) | (register, 0x4098, 8) | inferred |
| 29 | 0x3cb624 | (unique, 0x23700, 8) = cast((unique, 0x10000265, 8)) | (unique, 0x23700, 8) | (unique, 0x10000265, 8) | inferred |
| 30 | 0x3cb628 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 31 | 0x3cb62c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x3cb62c | (unique, 0x3b500, 8) = phi((unique, 0x100001fd, 8), (unique, 0x10000205, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001fd, 8), (unique, 0x10000205, 8) | inferred |
| 33 | 0x3cb62c | (unique, 0x100001fd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001fd, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x3cb62c | (unique, 0x10000205, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000205, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x3cb630 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 36 | 0x3cb634 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3cb634 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb6ec, 1) |  | (ram, 0x3cb6ec, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x3cb638 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000026d, 8) | exact |
| 39 | 0x3cb638 | (unique, 0xbe00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 40 | 0x3cb638 | (unique, 0x1000009d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3cb638 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3cb638 | (unique, 0x1000026d, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0x1000026d, 8) | (unique, 0x1000019e, 8) | inferred |
| 43 | 0x3cb63c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x3cb63c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x6, 8) | inferred |
| 45 | 0x3cb640 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 46 | 0x3cb644 | if ((register, 0x108, 1)) goto (ram, 0x3cb6e4, 1) |  | (ram, 0x3cb6e4, 1), (register, 0x108, 1) | inferred |
| 47 | 0x3cb648 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3cb648 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 49 | 0x3cb64c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 50 | 0x3cb64c | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 51 | 0x3cb64c | (unique, 0x1000028d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000028d, 8) | (unique, 0xc200, 8) | inferred |
| 52 | 0x3cb650 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3cb650 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb670, 1) |  | (ram, 0x3cb670, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x3cb654 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 55 | 0x3cb658 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x10000295, 8) | exact |
| 56 | 0x3cb658 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 57 | 0x3cb658 | (unique, 0x10000295, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000295, 8) | (unique, 0xc200, 8) | inferred |
| 58 | 0x3cb668 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8), (register, 0x40a0, 8), (register, 0x40a8, 8), (unique, 0x48f00, 4), (register, 0x4020, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x40a0, 8)... | inferred |
| 59 | 0x3cb668 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x81, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x81, 4) | inferred |
| 60 | 0x3cb668 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x81, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x81, 4) | inferred |
| 61 | 0x3cb668 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x81, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x81, 4) | inferred |
| 62 | 0x3cb66c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x3cb66c | if ((unique, 0x31500, 1)) goto (ram, 0x3cb7b8, 1) |  | (ram, 0x3cb7b8, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x3cb670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a6, 8) | exact |
| 65 | 0x3cb670 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 66 | 0x3cb670 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 67 | 0x3cb670 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 68 | 0x3cb670 | (unique, 0x100000c5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3cb670 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3cb674 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3cb674 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb71c, 1) |  | (ram, 0x3cb71c, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x3cb678 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x3cb678 | (unique, 0x100000cd, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x3cb678 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3cb684 | *((unique, 0x100000dd, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x4040, 8) | exact |
| 76 | 0x3cb684 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 77 | 0x3cb684 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x8d, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x8d, 4) | inferred |
| 78 | 0x3cb684 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x8d, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x8d, 4) | inferred |
| 79 | 0x3cb684 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 80 | 0x3cb688 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 81 | 0x3cb688 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 82 | 0x3cb688 | (unique, 0x100000e5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3cb688 | (unique, 0x100000ed, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x3cb688 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3cb688 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 86 | 0x3cb694 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 87 | 0x3cb694 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x99, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x99, 4) | inferred |
| 88 | 0x3cb694 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x99, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x99, 4) | inferred |
| 89 | 0x3cb694 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x99, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x99, 4) | inferred |
| 90 | 0x3cb694 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3cb69c | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 92 | 0x3cb6a4 | (unique, 0x100002ad, 8) = (unique, 0x100002a5, 8) + (unique, 0x100000fd, 8) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (unique, 0x100000fd, 8) | exact |
| 93 | 0x3cb6a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x3cb6a4 | (unique, 0x100000fd, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x100000fd, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 95 | 0x3cb6a4 | (unique, 0x100002a5, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002a5, 8) | (ram, 0x99a358, 8) | inferred |
| 96 | 0x3cb6a4 | (unique, 0xc200, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ad, 8) | inferred |
| 97 | 0x3cb6a8 | (unique, 0x100002b5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002b5, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 98 | 0x3cb6a8 | (register, 0x4040, 8) = cast((unique, 0x100002b5, 8)) | (register, 0x4040, 8) | (unique, 0x100002b5, 8) | inferred |
| 99 | 0x3cb6ac | *((unique, 0x100001c6, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c6, 8), (register, 0x4040, 8) | exact |
| 100 | 0x3cb6ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab, 4) | inferred |
| 101 | 0x3cb6ac | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xab, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xab, 4) | inferred |
| 102 | 0x3cb6ac | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xab, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xab, 4) | inferred |
| 103 | 0x3cb6ac | (unique, 0x10000105, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 104 | 0x3cb6ac | (unique, 0x100001c6, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3cb6ac | (unique, 0x100001e1, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100001e1, 8) | (ram, 0x99a358, 8) | inferred |
| 106 | 0x3cb6ac | (unique, 0x100001e9, 4) = copy((ram, 0x99a8d0, 4)) | (unique, 0x100001e9, 4) | (ram, 0x99a8d0, 4) | inferred |
| 107 | 0x3cb6b4 | (register, 0x4048, 8) = int_sext((ram, 0x99a8d0, 4)) | (register, 0x4048, 8) | (ram, 0x99a8d0, 4) | inferred |
| 108 | 0x3cb6b4 | (register, 0x4048, 8) = int_sext((unique, 0x100001e9, 4)) | (register, 0x4048, 8) | (unique, 0x100001e9, 4) | inferred |
| 109 | 0x3cb6b4 | (register, 0x4048, 8) = int_sext((unique, 0x100001e9, 4)) | (register, 0x4048, 8) | (unique, 0x100001e9, 4) | inferred |
| 110 | 0x3cb6bc | (unique, 0x100002c5, 8) = (unique, 0x100002bd, 8) + (unique, 0x1000010d, 8) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (unique, 0x1000010d, 8) | exact |
| 111 | 0x3cb6bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x3cb6bc | (unique, 0x1000010d, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x1000010d, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 113 | 0x3cb6bc | (unique, 0x100002bd, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002bd, 8) | (ram, 0x99a358, 8) | inferred |
| 114 | 0x3cb6bc | (unique, 0xc200, 8) = cast((unique, 0x100002c5, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c5, 8) | inferred |
| 115 | 0x3cb6c0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 116 | 0x3cb6c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbb, 4) | inferred |
| 117 | 0x3cb6c0 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xbb, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xbb, 4) | inferred |
| 118 | 0x3cb6c0 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xbb, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xbb, 4) | inferred |
| 119 | 0x3cb6c0 | (unique, 0x10000125, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 120 | 0x3cb6c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3cb6c4 | (unique, 0x100002d5, 8) = (unique, 0x100002cd, 8) + (unique, 0x10000115, 8) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (unique, 0x10000115, 8) | exact |
| 122 | 0x3cb6c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x3cb6c4 | (unique, 0x10000115, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x10000115, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 124 | 0x3cb6c4 | (unique, 0x100002cd, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100001e1, 8) | inferred |
| 125 | 0x3cb6c4 | (unique, 0xc200, 8) = cast((unique, 0x100002d5, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d5, 8) | inferred |
| 126 | 0x3cb6c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 127 | 0x3cb6cc | (unique, 0x100002dd, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100002dd, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 128 | 0x3cb6cc | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 129 | 0x3cb6cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc1, 4) | inferred |
| 130 | 0x3cb6cc | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xc1, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xc1, 4) | inferred |
| 131 | 0x3cb6cc | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xc1, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xc1, 4) | inferred |
| 132 | 0x3cb6cc | (unique, 0xc200, 8) = cast((unique, 0x100002dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dd, 8) | inferred |
| 133 | 0x3cb6d0 | (unique, 0x100002ed, 8) = (unique, 0x100002e5, 8) + (unique, 0x1000011d, 8) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (unique, 0x1000011d, 8) | exact |
| 134 | 0x3cb6d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x3cb6d0 | (unique, 0x1000011d, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x1000011d, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 136 | 0x3cb6d0 | (unique, 0x100002e5, 8) = cast((unique, 0x100001e1, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100001e1, 8) | inferred |
| 137 | 0x3cb6d0 | (unique, 0xc200, 8) = cast((unique, 0x100002ed, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ed, 8) | inferred |
| 138 | 0x3cb6d4 | *((register, 0x4040, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40a0, 8) | exact |
| 139 | 0x3cb6d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc5, 4) | inferred |
| 140 | 0x3cb6d4 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xc5, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xc5, 4) | inferred |
| 141 | 0x3cb6d4 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xc5, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xc5, 4) | inferred |
| 142 | 0x3cb6d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f5, 8) | exact |
| 143 | 0x3cb6d8 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 144 | 0x3cb6d8 | (unique, 0x100002f5, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002f5, 8) | (unique, 0xc200, 8) | inferred |
| 145 | 0x3cb6e8 | (ram, 0x31a6e0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x40a0, 8) | inferred |
| 146 | 0x3cb6e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x132, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x132, 4) | inferred |
| 147 | 0x3cb6e8 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x132, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x132, 4) | inferred |
| 148 | 0x3cb6e8 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x132, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x132, 4) | inferred |
| 149 | 0x3cb6ec | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x3cb6ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 151 | 0x3cb6ec | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 152 | 0x3cb6ec | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 153 | 0x3cb6ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 154 | 0x3cb6f0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 155 | 0x3cb6f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 156 | 0x3cb6f4 | (unique, 0x3b500, 8) = phi((unique, 0x100001ed, 8), (unique, 0x100001f5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ed, 8), (unique, 0x100001f5, 8) | inferred |
| 157 | 0x3cb6f4 | (unique, 0x100001ed, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100001ed, 8) | (register, 0x40c0, 8) | inferred |
| 158 | 0x3cb6f4 | (unique, 0x100001f5, 8) = copy((register, 0x4098, 8)) | (unique, 0x100001f5, 8) | (register, 0x4098, 8) | inferred |
| 159 | 0x3cb6fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 160 | 0x3cb700 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0x10000275, 8) | exact |
| 161 | 0x3cb700 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 162 | 0x3cb700 | (unique, 0x10000275, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000275, 8) | (unique, 0xc200, 8) | inferred |
| 163 | 0x3cb70c | (register, 0x4000, 8) = (ram, 0x3243d0, 8)((register, 0x4098, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (register, 0x40a8, 8), (unique, 0x48f00, 4), (register, 0x4028, 8)) | (register, 0x4000, 8) | (ram, 0x3243d0, 8), (register, 0x4098, 8), (unique, 0x3b500, 8), (u... | inferred |
| 164 | 0x3cb70c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14c, 4) | inferred |
| 165 | 0x3cb70c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x14c, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x14c, 4) | inferred |
| 166 | 0x3cb70c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x14c, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x14c, 4) | inferred |
| 167 | 0x3cb714 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x3cb714 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb7a0, 1) |  | (ram, 0x3cb7a0, 1), (unique, 0x31600, 1) | inferred |
| 169 | 0x3cb718 | (unique, 0x10000285, 8) = (unique, 0x1000027d, 8) + (const, 0x14, 8) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x14, 8) | exact |
| 170 | 0x3cb718 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 171 | 0x3cb718 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x153, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x153, 4) | inferred |
| 172 | 0x3cb718 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x153, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x153, 4) | inferred |
| 173 | 0x3cb718 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x153, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x153, 4) | inferred |
| 174 | 0x3cb718 | (unique, 0x1000027d, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000027d, 8) | (register, 0x40c0, 8) | inferred |
| 175 | 0x3cb718 | (unique, 0xbe00, 8) = cast((unique, 0x10000285, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000285, 8) | inferred |
| 176 | 0x3cb71c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029d, 8) | exact |
| 177 | 0x3cb71c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x3cb71c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 179 | 0x3cb71c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 180 | 0x3cb71c | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 181 | 0x3cb71c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 182 | 0x3cb71c | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 183 | 0x3cb71c | (unique, 0x1000029d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000029d, 8) | (unique, 0xc200, 8) | inferred |
| 184 | 0x3cb720 | (unique, 0x1000017d, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 185 | 0x3cb720 | if ((unique, 0x1000017d, 1)) goto (ram, 0x3cb780, 1) |  | (ram, 0x3cb780, 1), (unique, 0x1000017d, 1) | inferred |
| 186 | 0x3cb720 | (unique, 0x1000017e, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x1000017e, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 187 | 0x3cb720 | (unique, 0x10000186, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000186, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 188 | 0x3cb720 | (unique, 0x1000018e, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x1000018e, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 189 | 0x3cb720 | (unique, 0x10000196, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (unique, 0x10000196, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 190 | 0x3cb720 | (unique, 0x1000019a, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (unique, 0x1000019a, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 191 | 0x3cb720 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 192 | 0x3cb724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002fd, 8) | exact |
| 193 | 0x3cb724 | (unique, 0xc200, 8) = ptradd((unique, 0x10000186, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 194 | 0x3cb724 | (unique, 0x100002fd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002fd, 8) | (unique, 0xc200, 8) | inferred |
| 195 | 0x3cb728 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x3cb728 | if ((unique, 0x31600, 1)) goto (ram, 0x3cb734, 1) |  | (ram, 0x3cb734, 1), (unique, 0x31600, 1) | inferred |
| 197 | 0x3cb730 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 198 | 0x3cb730 | (ram, 0x99a358, 8) = indirect((unique, 0x1000018e, 8), (const, 0xfe, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000018e, 8), (const, 0xfe, 4) | inferred |
| 199 | 0x3cb730 | (ram, 0x99a8d0, 4) = indirect((unique, 0x10000196, 4), (const, 0xfe, 4)) | (ram, 0x99a8d0, 4) | (unique, 0x10000196, 4), (const, 0xfe, 4) | inferred |
| 200 | 0x3cb730 | (ram, 0x99b2e0, 4) = indirect((unique, 0x1000019a, 4), (const, 0xfe, 4)) | (ram, 0x99b2e0, 4) | (unique, 0x1000019a, 4), (const, 0xfe, 4) | inferred |
| 201 | 0x3cb734 | (unique, 0x1000030d, 8) = (unique, 0x10000305, 8) + (const, 0x8, 8) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x8, 8) | exact |
| 202 | 0x3cb734 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x3cb734 | (ram, 0x99a358, 8) = phi((unique, 0x1000018e, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000018e, 8), (ram, 0x99a358, 8) | inferred |
| 204 | 0x3cb734 | (ram, 0x99a8d0, 4) = phi((unique, 0x10000196, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (unique, 0x10000196, 4), (ram, 0x99a8d0, 4) | inferred |
| 205 | 0x3cb734 | (ram, 0x99b2e0, 4) = phi((unique, 0x1000019a, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (unique, 0x1000019a, 4), (ram, 0x99b2e0, 4) | inferred |
| 206 | 0x3cb734 | (unique, 0x10000305, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000305, 8) | (register, 0x4098, 8) | inferred |
| 207 | 0x3cb734 | (unique, 0xc200, 8) = cast((unique, 0x1000030d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030d, 8) | inferred |
| 208 | 0x3cb738 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x3cb738 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x102, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x102, 4) | inferred |
| 210 | 0x3cb738 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x102, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x102, 4) | inferred |
| 211 | 0x3cb738 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x102, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x102, 4) | inferred |
| 212 | 0x3cb73c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 213 | 0x3cb73c | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 214 | 0x3cb73c | (unique, 0x1000031d, 8) = (unique, 0x10000315, 8) + (const, 0x2, 8) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x2, 8) | exact |
| 215 | 0x3cb73c | (unique, 0x10000315, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000015d, 8) | inferred |
| 216 | 0x3cb73c | (unique, 0xbc00, 8) = cast((unique, 0x1000031d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031d, 8) | inferred |
| 217 | 0x3cb740 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000074, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000074, 1), (const, 0x0, 1) | inferred |
| 218 | 0x3cb740 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cb768, 1) |  | (ram, 0x3cb768, 1), (unique, 0x30c00, 1) | inferred |
| 219 | 0x3cb740 | (unique, 0x10000073, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000073, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 220 | 0x3cb740 | (unique, 0x10000074, 1) = int_and((unique, 0x10000073, 1), (const, 0x1, 1)) | (unique, 0x10000074, 1) | (unique, 0x10000073, 1), (const, 0x1, 1) | inferred |
| 221 | 0x3cb744 | (ram, 0x3197c0, 8)((unique, 0x1000033d, 8)) |  | (ram, 0x3197c0, 8), (unique, 0x1000033d, 8) | inferred |
| 222 | 0x3cb744 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10c, 4) | inferred |
| 223 | 0x3cb744 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x10c, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x10c, 4) | inferred |
| 224 | 0x3cb744 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x10c, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x10c, 4) | inferred |
| 225 | 0x3cb744 | (unique, 0x1000033d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8) | inferred |
| 226 | 0x3cb748 | (unique, 0x1000034d, 8) = (unique, 0x10000345, 8) + (const, 0x10, 8) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (const, 0x10, 8) | exact |
| 227 | 0x3cb748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x3cb748 | (unique, 0x10000345, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000345, 8) | (register, 0x40c0, 8) | inferred |
| 229 | 0x3cb748 | (unique, 0xc000, 8) = cast((unique, 0x1000034d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034d, 8) | inferred |
| 230 | 0x3cb74c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000355, 8) | exact |
| 231 | 0x3cb74c | (unique, 0xc200, 8) = ptradd((unique, 0x10000186, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 232 | 0x3cb74c | (unique, 0x10000355, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000355, 8) | (unique, 0xc200, 8) | inferred |
| 233 | 0x3cb75c | (register, 0x4040, 8)((unique, 0x1000017e, 8), (register, 0x4098, 8), (const, 0x1, 8), (unique, 0x48f00, 4)) |  | (register, 0x4040, 8), (unique, 0x1000017e, 8), (register, 0x4098, ... | inferred |
| 234 | 0x3cb75c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x117, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x117, 4) | inferred |
| 235 | 0x3cb75c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x117, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x117, 4) | inferred |
| 236 | 0x3cb75c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x117, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x117, 4) | inferred |
| 237 | 0x3cb760 | (ram, 0x32ea00, 8)() |  | (ram, 0x32ea00, 8) | inferred |
| 238 | 0x3cb760 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x119, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x119, 4) | inferred |
| 239 | 0x3cb760 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x119, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x119, 4) | inferred |
| 240 | 0x3cb760 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x119, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x119, 4) | inferred |
| 241 | 0x3cb764 | branch((ram, 0x3cb780, 1)) |  | (ram, 0x3cb780, 1) | inferred |
| 242 | 0x3cb768 | (unique, 0x1000032d, 8) = (unique, 0x10000325, 8) + (const, 0x10, 8) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (const, 0x10, 8) | exact |
| 243 | 0x3cb768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x3cb768 | (unique, 0x10000325, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000325, 8) | (register, 0x40c0, 8) | inferred |
| 245 | 0x3cb768 | (unique, 0xc000, 8) = cast((unique, 0x1000032d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032d, 8) | inferred |
| 246 | 0x3cb76c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 247 | 0x3cb76c | (unique, 0xc200, 8) = ptradd((unique, 0x10000186, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 248 | 0x3cb76c | (unique, 0x10000335, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000335, 8) | (unique, 0xc200, 8) | inferred |
| 249 | 0x3cb77c | (register, 0x4040, 8)((unique, 0x1000017e, 8), (register, 0x4098, 8), (const, 0x1, 8), (unique, 0x48f00, 4)) |  | (register, 0x4040, 8), (unique, 0x1000017e, 8), (register, 0x4098, ... | inferred |
| 250 | 0x3cb77c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x125, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x125, 4) | inferred |
| 251 | 0x3cb77c | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x125, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x125, 4) | inferred |
| 252 | 0x3cb77c | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x125, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x125, 4) | inferred |
| 253 | 0x3cb780 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, 0x1000018e, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (unique, 0x1000018e, 8) | inferred |
| 254 | 0x3cb780 | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4), (unique, 0x10000196, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4), (unique, 0x10000196, 4) | inferred |
| 255 | 0x3cb780 | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (unique, 0x1000019a, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4), (unique, 0x1000019a, 4) | inferred |
| 256 | 0x3cb78c | (unique, 0x31500, 1) = int_notequal((ram, 0x99b2e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99b2e0, 4), (const, 0x0, 4) | inferred |
| 257 | 0x3cb78c | if ((unique, 0x31500, 1)) goto (ram, 0x3cb79c, 1) |  | (ram, 0x3cb79c, 1), (unique, 0x31500, 1) | inferred |
| 258 | 0x3cb794 | (ram, 0x3286d0, 8)((const, 0xb50, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb50, 4) | inferred |
| 259 | 0x3cb794 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd5, 4) | inferred |
| 260 | 0x3cb794 | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0xd5, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0xd5, 4) | inferred |
| 261 | 0x3cb794 | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0xd5, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0xd5, 4) | inferred |
| 262 | 0x3cb798 | (ram, 0x99b2e0, 4) = copy((const, 0x0, 4)) | (ram, 0x99b2e0, 4) | (const, 0x0, 4) | inferred |
| 263 | 0x3cb79c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 264 | 0x3cb79c | (ram, 0x99a8d0, 4) = phi((ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (ram, 0x99a8d0, 4) | inferred |
| 265 | 0x3cb79c | (ram, 0x99b2e0, 4) = phi((ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (ram, 0x99b2e0, 4) | inferred |
| 266 | 0x3cb7a0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 267 | 0x3cb7a0 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 268 | 0x3cb7a0 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 269 | 0x3cb7b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 270 | 0x3cb7b4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 271 | 0x3cb7b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 272 | 0x3cb7b4 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 273 | 0x3cb7b4 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 274 | 0x3cb7b4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 275 | 0x3cb7b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 276 | 0x3cb7b4 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 277 | 0x3cb7b4 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 278 | 0x3cb7b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 279 | 0x3cb7b4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 280 | 0x3cb7b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 281 | 0x3cb7b4 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 282 | 0x3cb7b4 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 283 | 0x3cb7b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 284 | 0x3cb7b4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 285 | 0x3cb7b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 286 | 0x3cb7b4 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 287 | 0x3cb7b4 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 288 | 0x3cb7b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 289 | 0x3cb7b4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 290 | 0x3cb7b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 291 | 0x3cb7b4 | (ram, 0x99a8d0, 4) = copy((ram, 0x99a8d0, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4) | inferred |
| 292 | 0x3cb7b4 | (ram, 0x99b2e0, 4) = copy((ram, 0x99b2e0, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4) | inferred |
| 293 | 0x3cb7b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 294 | 0x3cb7bc | (ram, 0x31a6e0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x40a0, 8) | inferred |
| 295 | 0x3cb7bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12c, 4) | inferred |
| 296 | 0x3cb7bc | (ram, 0x99a8d0, 4) = indirect((ram, 0x99a8d0, 4), (const, 0x12c, 4)) | (ram, 0x99a8d0, 4) | (ram, 0x99a8d0, 4), (const, 0x12c, 4) | inferred |
| 297 | 0x3cb7bc | (ram, 0x99b2e0, 4) = indirect((ram, 0x99b2e0, 4), (const, 0x12c, 4)) | (ram, 0x99b2e0, 4) | (ram, 0x99b2e0, 4), (const, 0x12c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb5e0\n0x3cb60c"]
    BB1["Block 1\n0x3cb79c\n0x3cb7b4"]
    BB2["Block 2\n0x3cb610\n0x3cb618"]
    BB3["Block 3\n0x3cb79c\n0x3cb7b4"]
    BB4["Block 4\n0x3cb61c\n0x3cb62c"]
    BB5["Block 5\n0x3cb62c\n0x3cb62c"]
    BB6["Block 6\n0x3cb62c\n0x3cb634"]
    BB7["Block 7\n0x3cb638\n0x3cb644"]
    BB8["Block 8\n0x3cb6e4\n0x3cb6e8"]
    BB9["Block 9\n0x3cb6ec\n0x3cb6f4"]
    BB10["Block 10\n0x3cb6f4\n0x3cb6f4"]
    BB11["Block 11\n0x3cb6f4\n0x3cb714"]
    BB12["Block 12\n0x3cb7a0\n0x3cb7b4"]
    BB13["Block 13\n0x3cb718\n0x3cb718"]
    BB14["Block 14\n0x3cb648\n0x3cb650"]
    BB15["Block 15\n0x3cb654\n0x3cb66c"]
    BB16["Block 16\n0x3cb7a0\n0x3cb7c4"]
    BB17["Block 17\n0x3cb670\n0x3cb674"]
    BB18["Block 18\n0x3cb71c\n0x3cb720"]
    BB19["Block 19\n0x3cb678\n0x3cb6dc"]
    BB20["Block 20\n0x3cb720\n0x3cb720"]
    BB21["Block 21\n0x3cb724\n0x3cb728"]
    BB22["Block 22\n0x3cb72c\n0x3cb730"]
    BB23["Block 23\n0x3cb734\n0x3cb740"]
    BB24["Block 24\n0x3cb768\n0x3cb77c"]
    BB25["Block 25\n0x3cb744\n0x3cb764"]
    BB26["Block 26\n0x3cb780\n0x3cb78c"]
    BB27["Block 27\n0x3cb790\n0x3cb798"]
    BB28["Block 28\n0x3cb79c\n0x3cb7b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB28
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB28
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cb5e0 | 0x3cb60c | 0 | 2 |
| 1 | 0x3cb79c | 0x3cb7b4 | 1 | 0 |
| 2 | 0x3cb610 | 0x3cb618 | 1 | 2 |
| 3 | 0x3cb79c | 0x3cb7b4 | 1 | 0 |
| 4 | 0x3cb61c | 0x3cb62c | 1 | 2 |
| 5 | 0x3cb62c | 0x3cb62c | 1 | 1 |
| 6 | 0x3cb62c | 0x3cb634 | 2 | 2 |
| 7 | 0x3cb638 | 0x3cb644 | 1 | 2 |
| 8 | 0x3cb6e4 | 0x3cb6e8 | 1 | 1 |
| 9 | 0x3cb6ec | 0x3cb6f4 | 2 | 2 |
| 10 | 0x3cb6f4 | 0x3cb6f4 | 1 | 1 |
| 11 | 0x3cb6f4 | 0x3cb714 | 2 | 2 |
| 12 | 0x3cb7a0 | 0x3cb7b4 | 1 | 0 |
| 13 | 0x3cb718 | 0x3cb718 | 1 | 1 |
| 14 | 0x3cb648 | 0x3cb650 | 1 | 2 |
| 15 | 0x3cb654 | 0x3cb66c | 1 | 2 |
| 16 | 0x3cb7a0 | 0x3cb7c4 | 1 | 0 |
| 17 | 0x3cb670 | 0x3cb674 | 2 | 2 |
| 18 | 0x3cb71c | 0x3cb720 | 2 | 1 |
| 19 | 0x3cb678 | 0x3cb6dc | 1 | 1 |
| 20 | 0x3cb720 | 0x3cb720 | 2 | 2 |
| 21 | 0x3cb724 | 0x3cb728 | 1 | 2 |
| 22 | 0x3cb72c | 0x3cb730 | 1 | 1 |
| 23 | 0x3cb734 | 0x3cb740 | 2 | 2 |
| 24 | 0x3cb768 | 0x3cb77c | 1 | 1 |
| 25 | 0x3cb744 | 0x3cb764 | 1 | 1 |
| 26 | 0x3cb780 | 0x3cb78c | 3 | 2 |
| 27 | 0x3cb790 | 0x3cb798 | 1 | 1 |
| 28 | 0x3cb79c | 0x3cb7b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x3cb5e0\n0x3cb60f"]
    BB1["Block 1\n0x3cb610\n0x3cb61b"]
    BB2["Block 2\n0x3cb61c\n0x3cb637"]
    BB3["Block 3\n0x3cb638\n0x3cb647"]
    BB4["Block 4\n0x3cb648\n0x3cb653"]
    BB5["Block 5\n0x3cb654\n0x3cb66f"]
    BB6["Block 6\n0x3cb670\n0x3cb677"]
    BB7["Block 7\n0x3cb678\n0x3cb6df"]
    BB8["Block 8\n0x3cb6e0\n0x3cb6e3"]
    BB9["Block 9\n0x3cb6e4\n0x3cb6eb"]
    BB10["Block 10\n0x3cb6ec\n0x3cb717"]
    BB11["Block 11\n0x3cb718\n0x3cb71b"]
    BB12["Block 12\n0x3cb71c\n0x3cb723"]
    BB13["Block 13\n0x3cb724\n0x3cb72b"]
    BB14["Block 14\n0x3cb72c\n0x3cb733"]
    BB15["Block 15\n0x3cb734\n0x3cb743"]
    BB16["Block 16\n0x3cb744\n0x3cb767"]
    BB17["Block 17\n0x3cb768\n0x3cb77f"]
    BB18["Block 18\n0x3cb780\n0x3cb78f"]
    BB19["Block 19\n0x3cb790\n0x3cb79b"]
    BB20["Block 20\n0x3cb79c\n0x3cb79f"]
    BB21["Block 21\n0x3cb7a0\n0x3cb7b7"]
    BB22["Block 22\n0x3cb7b8\n0x3cb7c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cb5e0 | 0x3cb60f | 12 |
| 1 | 0x3cb610 | 0x3cb61b | 3 |
| 2 | 0x3cb61c | 0x3cb637 | 7 |
| 3 | 0x3cb638 | 0x3cb647 | 4 |
| 4 | 0x3cb648 | 0x3cb653 | 3 |
| 5 | 0x3cb654 | 0x3cb66f | 7 |
| 6 | 0x3cb670 | 0x3cb677 | 2 |
| 7 | 0x3cb678 | 0x3cb6df | 26 |
| 8 | 0x3cb6e0 | 0x3cb6e3 | 1 |
| 9 | 0x3cb6e4 | 0x3cb6eb | 2 |
| 10 | 0x3cb6ec | 0x3cb717 | 11 |
| 11 | 0x3cb718 | 0x3cb71b | 1 |
| 12 | 0x3cb71c | 0x3cb723 | 2 |
| 13 | 0x3cb724 | 0x3cb72b | 2 |
| 14 | 0x3cb72c | 0x3cb733 | 2 |
| 15 | 0x3cb734 | 0x3cb743 | 4 |
| 16 | 0x3cb744 | 0x3cb767 | 9 |
| 17 | 0x3cb768 | 0x3cb77f | 6 |
| 18 | 0x3cb780 | 0x3cb78f | 4 |
| 19 | 0x3cb790 | 0x3cb79b | 3 |
| 20 | 0x3cb79c | 0x3cb79f | 1 |
| 21 | 0x3cb7a0 | 0x3cb7b7 | 6 |
| 22 | 0x3cb7b8 | 0x3cb7c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 11 | 13 |
| 7 | 14 |
| 14 | 15 |
| 14 | 17 |
| 17 | 19 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 20 | 26 |
| 26 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | self | RxPipelineNode * |
| parameter | params | RxPipelineNodeParam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000dd, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001c6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a6e0, 8) |
| call_arg | callee: (ram, 0x3243d0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x3197c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32ea00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31a6e0, 8) |

## Call Graph

```mermaid
flowchart LR
    _rxOpenGLDefaultAtomicAllInOneNode["_rxOpenGLDefaultAtomicAllInOneNode"]
    None_callee[""]
    _rxOpenGLDefaultAtomicAllInOneNode --->|"indirect"| None_callee
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    _rxOpenGLDefaultAtomicAllInOneNode -->|"call"| RwResourcesFreeResEntry_callee
    _rxOpenGLInstance_callee["_rxOpenGLInstance"]
    _rxOpenGLDefaultAtomicAllInOneNode -->|"call"| _rxOpenGLInstance_callee
    None_callee[""]
    _rxOpenGLDefaultAtomicAllInOneNode --->|"indirect"| None_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    _rxOpenGLDefaultAtomicAllInOneNode -->|"call"| RwFrameGetLTM_callee
    emu_glPushAndLoadMatrix_callee["emu_glPushAndLoadMatrix"]
    _rxOpenGLDefaultAtomicAllInOneNode -->|"call"| emu_glPushAndLoadMatrix_callee
    None_callee[""]
    _rxOpenGLDefaultAtomicAllInOneNode --->|"indirect"| None_callee
    emu_glPopMatrix_callee["emu_glPopMatrix"]
    _rxOpenGLDefaultAtomicAllInOneNode -->|"call"| emu_glPopMatrix_callee
    None_callee[""]
    _rxOpenGLDefaultAtomicAllInOneNode --->|"indirect"| None_callee
    emu_glDisable_callee["emu_glDisable"]
    _rxOpenGLDefaultAtomicAllInOneNode -->|"call"| emu_glDisable_callee
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    _rxOpenGLDefaultAtomicAllInOneNode -->|"call"| RwResourcesFreeResEntry_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3cb668` | Yes | No |  |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3cb6e8` | No | Yes | RwResourcesFreeResEntry |
| `_rxOpenGLInstance` | `—` | `0x3243d0` | `0x3cb70c` | No | Yes | _rxOpenGLInstance |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3cb730` | Yes | No |  |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x3cb738` | No | Yes | RwFrameGetLTM |
| `emu_glPushAndLoadMatrix` | `—` | `0x3197c0` | `0x3cb744` | No | Yes | emu_glPushAndLoadMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3cb75c` | Yes | No |  |
| `emu_glPopMatrix` | `—` | `0x32ea00` | `0x3cb760` | No | Yes | emu_glPopMatrix |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3cb77c` | Yes | No |  |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3cb794` | No | Yes | emu_glDisable |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3cb7bc` | No | Yes | RwResourcesFreeResEntry |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95bfe8` | — | — | DATA | No | Yes |
| `0x86b6b8` | — | — | INDIRECTION | No | Yes |
| `0x89a560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | _rxOpenGLDefaultAtomicAllInOneNode | — | WRITE | Yes | Yes |
