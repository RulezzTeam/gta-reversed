# Function: `RwFrameAddChild`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36fe48` |
| **Signature** | `RwFrame * RwFrameAddChild(RwFrame * parent, RwFrame * child)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x36fe48` .. `0x36ffcb` |

## Function Metadata

**Comment:**

baframe.cpp:1102
DWARF DIE: dda4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36fe48
 * Signature: RwFrame * RwFrameAddChild(RwFrame * parent, RwFrame * child)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rwSetHierarchyRoot @ 0x36f85c | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: void * | void
 * TYPE: byte | byte
 */

/* baframe.cpp:1102
   DWARF DIE: dda4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * RwFrameAddChild(RwFrame *parent,RwFrame *child)

{
  byte bVar1;
  void *pvVar2;
  RwFrame **ppRVar3;
  RwFrame *pRVar4;
  RwUInt8 *pRVar5;
  
  pvVar2 = (child->object).parent;
  if (pvVar2 != (void *)0x0) {
                    /* Begin: inline RwFrame * RwFrameRemoveChild(RwFrame * child)
                       Unresolved local var: RwFrame * curFrame@[???] */
    ppRVar3 = (RwFrame **)((long)pvVar2 + 0xb0);
    pRVar4 = *ppRVar3;
    while (pRVar4 != child) {
      ppRVar3 = &pRVar4->next;
      pRVar4 = *ppRVar3;
    }
    *ppRVar3 = child->next;
    (child->object).parent = (void *)0x0;
    child->next = (RwFrame *)0x0;
    rwSetHierarchyRoot(child,child);
    pvVar2 = RwEngineInstance;
                    /* Begin: inline RwFrame * RwFrameUpdateObjects(RwFrame * frame)
                       Unresolved local var: RwUInt32 oldFlags@[???] */
    pRVar4 = child->root;
    bVar1 = (pRVar4->object).privateFlags;
    if ((bVar1 & 3) == 0) {
      (pRVar4->inDirtyListLink).next = *(RwLLLink **)((long)RwEngineInstance + 0x168);
      (child->root->inDirtyListLink).prev = (RwLLLink *)((long)pvVar2 + 0x168);
      *(RwLLLink **)(*(long *)((long)pvVar2 + 0x168) + 8) = &child->root->inDirtyListLink;
      *(RwLLLink **)((long)pvVar2 + 0x168) = &child->root->inDirtyListLink;
      pRVar4 = child->root;
    }
    (pRVar4->object).privateFlags = bVar1 | 3;
    pRVar5 = &(child->object).privateFlags;
    *pRVar5 = *pRVar5 | 0xc;
  }
  child->next = parent->child;
  parent->child = child;
  (child->object).parent = parent;
  rwSetHierarchyRoot(child,parent->root);
  pRVar5 = &(child->object).privateFlags;
  if ((*pRVar5 & 3) != 0) {
    ((child->inDirtyListLink).prev)->next = (child->inDirtyListLink).next;
    ((child->inDirtyListLink).next)->prev = (child->inDirtyListLink).prev;
    (child->object).privateFlags = (child->object).privateFlags & 0xfc;
  }
  pvVar2 = RwEngineInstance;
                    /* Begin: inline RwFrame * RwFrameUpdateObjects(RwFrame * frame)
                       Unresolved local var: RwUInt32 oldFlags@[???] */
  pRVar4 = child->root;
  bVar1 = (pRVar4->object).privateFlags;
  if ((bVar1 & 3) == 0) {
    (pRVar4->inDirtyListLink).next = *(RwLLLink **)((long)RwEngineInstance + 0x168);
    (child->root->inDirtyListLink).prev = (RwLLLink *)((long)pvVar2 + 0x168);
    *(RwLLLink **)(*(long *)((long)pvVar2 + 0x168) + 8) = &child->root->inDirtyListLink;
    *(RwLLLink **)((long)pvVar2 + 0x168) = &child->root->inDirtyListLink;
    pRVar4 = child->root;
  }
  (pRVar4->object).privateFlags = bVar1 | 3;
  *pRVar5 = *pRVar5 | 0xc;
  return parent;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36fe5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x36fe5c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36fe5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36fe64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x36fe64` | **CBRANCH** | `` | `(ram, 0x36ff0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x36fe68` | **INT_ADD** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002af, 8), (const, 0xb0, 8)` | Integer addition |
| 6 | `0x36fe68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x36fe68` | **CAST** | `(unique, 0x100002af, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x36fe68` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002b7, 8)` | Type cast without changing bit representation |
| 9 | `0x36fe6c` | **INT_NOTEQUAL** | `(unique, 0x1000003d, 1)` | `(unique, 0x10000035, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 10 | `0x36fe70` | **CBRANCH** | `` | `(ram, 0x36fe84, 1), (unique, 0x1000003d, 1)` | Conditional branch based on boolean condition |
| 11 | `0x36fe70` | **MULTIEQUAL** | `(unique, 0x1000002d, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x36fe70` | **MULTIEQUAL** | `(unique, 0x10000035, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x36fe78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 14 | `0x36fe78` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000035, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36fe84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x36fe84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36fe90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (register, 0x4048, 8)` | Store value to memory address |
| 18 | `0x36fe90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36fe94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x36fe94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x36fe94` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x36fe94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x36fe98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x36fe98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x36fe98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x36fe9c` | **CALL** | `` | `(ram, 0x36f85c, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x36fe9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x36fe9c` | **COPY** | `(unique, 0x1000029f, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 29 | `0x36fea0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x36fea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36fea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x36fea4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x36fea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x36fea8` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 35 | `0x36feac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000022, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x36feac` | **CBRANCH** | `` | `(ram, 0x36fef0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x36febc` | **INT_ADD** | `(unique, 0x100002c7, 8)` | `(unique, 0x100002bf, 8), (const, 0x168, 8)` | Integer addition |
| 38 | `0x36febc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x36febc` | **CAST** | `(unique, 0x100002bf, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 40 | `0x36febc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c7, 8)` | Type cast without changing bit representation |
| 41 | `0x36fec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (register, 0x4058, 8)` | Store value to memory address |
| 42 | `0x36fec0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36fec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x36fec0` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36fec4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x36fec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x36fec8` | **INT_ADD** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0x168, 8)` | Integer addition |
| 48 | `0x36fec8` | **CAST** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 49 | `0x36fec8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002d7, 8)` | Type cast without changing bit representation |
| 50 | `0x36fecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 51 | `0x36fecc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x36fecc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x36fecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36fed0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x36fed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x36fed4` | **INT_ADD** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x168, 8)` | Integer addition |
| 57 | `0x36fed4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x36fed4` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 59 | `0x36fed4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 60 | `0x36fed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x36fedc` | **INT_ADD** | `(unique, 0x100002ef, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 62 | `0x36fedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 63 | `0x36fedc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x36fedc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ef, 8)` | Type cast without changing bit representation |
| 65 | `0x36fee0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x36fee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x36fee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x36fee8` | **INT_ADD** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x168, 8)` | Integer addition |
| 69 | `0x36fee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 70 | `0x36fee8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x36fee8` | **CAST** | `(unique, 0x100002f7, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 72 | `0x36fee8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ff, 8)` | Type cast without changing bit representation |
| 73 | `0x36feec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x36feec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x36fef0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise OR |
| 76 | `0x36fef0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x36fef0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x36fef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 79 | `0x36fef4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x36fef4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x36fef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000de, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x36fefc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 83 | `0x36fefc` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x36fefc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100000ee, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x36ff00` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x49f00, 1), (const, 0xc, 1)` | Bitwise OR |
| 86 | `0x36ff04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 87 | `0x36ff04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x36ff08` | **BRANCH** | `` | `(ram, 0x36ff10, 1)` | Unconditional jump to target address |
| 89 | `0x36ff10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x36ff10` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x36ff10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x36ff18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 93 | `0x36ff18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x36ff18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x36ff1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 96 | `0x36ff1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x36ff1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x36ff20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 99 | `0x36ff20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x36ff20` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x36ff20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x36ff24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x36ff24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x36ff28` | **CALL** | `` | `(ram, 0x36f85c, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 105 | `0x36ff28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x36ff2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x36ff2c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x36ff2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x36ff30` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 110 | `0x36ff34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000025, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x36ff34` | **CBRANCH** | `` | `(ram, 0x36ff54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x36ff38` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 113 | `0x36ff38` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 114 | `0x36ff38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x36ff38` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x36ff38` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x36ff38` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000014e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x36ff3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 119 | `0x36ff3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x36ff3c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x36ff40` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 122 | `0x36ff40` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 123 | `0x36ff40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x36ff40` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x36ff40` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x36ff40` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000176, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x36ff44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 128 | `0x36ff44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x36ff44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x36ff48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x36ff48` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x36ff48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000186, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x36ff4c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 134 | `0x36ff50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 135 | `0x36ff50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x36ff50` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x36ff50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000196, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x36ff54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x36ff54` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x36ff54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x36ff54` | **COPY** | `(unique, 0x100002a7, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 142 | `0x36ff58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x36ff58` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x36ff58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ae, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x36ff5c` | **INT_AND** | `(unique, 0x10000026, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 146 | `0x36ff60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000026, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 147 | `0x36ff60` | **CBRANCH** | `` | `(ram, 0x36ffa4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 148 | `0x36ff70` | **INT_ADD** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x168, 8)` | Integer addition |
| 149 | `0x36ff70` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x36ff70` | **CAST** | `(unique, 0x10000307, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 151 | `0x36ff70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000030f, 8)` | Type cast without changing bit representation |
| 152 | `0x36ff74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8), (register, 0x4058, 8)` | Store value to memory address |
| 153 | `0x36ff74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x36ff74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x36ff74` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x36ff78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x36ff78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x36ff7c` | **INT_ADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000317, 8), (const, 0x168, 8)` | Integer addition |
| 159 | `0x36ff7c` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0x100002a7, 8)` | Type cast without changing bit representation |
| 160 | `0x36ff7c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 161 | `0x36ff80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 162 | `0x36ff80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x36ff80` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x36ff80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x36ff84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x36ff84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x36ff88` | **INT_ADD** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (const, 0x168, 8)` | Integer addition |
| 168 | `0x36ff88` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x36ff88` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0x100002a7, 8)` | Type cast without changing bit representation |
| 170 | `0x36ff88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000032f, 8)` | Type cast without changing bit representation |
| 171 | `0x36ff8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x36ff90` | **INT_ADD** | `(unique, 0x10000337, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 173 | `0x36ff90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 174 | `0x36ff90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x36ff90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000337, 8)` | Type cast without changing bit representation |
| 176 | `0x36ff94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x36ff94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x36ff98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x36ff9c` | **INT_ADD** | `(unique, 0x10000347, 8)` | `(unique, 0x1000033f, 8), (const, 0x168, 8)` | Integer addition |
| 180 | `0x36ff9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 181 | `0x36ff9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x36ff9c` | **CAST** | `(unique, 0x1000033f, 8)` | `(unique, 0x100002a7, 8)` | Type cast without changing bit representation |
| 183 | `0x36ff9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000347, 8)` | Type cast without changing bit representation |
| 184 | `0x36ffa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x36ffa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x36ffa4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise OR |
| 187 | `0x36ffa4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x36ffa4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x36ffa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 190 | `0x36ffa8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x36ffa8` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x36ffa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020e, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x36ffac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x36ffb0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 195 | `0x36ffb4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Bitwise OR |
| 196 | `0x36ffb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 197 | `0x36ffb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x36ffc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 199 | `0x36ffc8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| parent | (register, 0x4000, 8) | ? | — | 146 | 534 | 388 |
| child | (register, 0x4008, 8) | ? | — | 34 | 562 | 528 |
| pRVar4 | (unique, 0x10000035, 8) | ? | — | 34 | 507 | 473 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 29 | 475 | 446 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 42 | 475 | 433 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 401 | 525 | 124 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 69 | 515 | 446 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 122 | 401 | 279 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 400 | 563 | 163 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 183 | 553 | 370 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 236 | 400 | 164 |
| pRVar5 | (unique, 0xbc00, 8) | ? | — | 152 | 573 | 421 |
| pRVar5 | (register, 0x40a8, 8) | ? | — | 130 | 571 | 441 |
| pvVar2 | (unique, 0x1000029f, 8) | ? | — | 582 | 593 | 11 |
| pvVar2 | (unique, 0x100002a7, 8) | ? | — | 583 | 602 | 19 |
| pvVar2 | (register, 0x4040, 8) | ? | — | 24 | 584 | 560 |
| ppRVar3 | (unique, 0x1000002d, 8) | ? | — | 59 | 474 | 415 |
| ppRVar3 | (register, 0x4040, 8) | ? | — | 29 | 585 | 556 |
| ppRVar3 | (register, 0x4040, 8) | ? | — | 42 | 507 | 465 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 71 | 448 | 377 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 185 | 452 | 267 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| parent | RwFrame * | 1 |
| child | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| parent | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (unique, 0x10000035, 8) | 0x36fe70 | INT_NOTEQUAL@0x36fe6c, PTRSUB@0x36fe78 |
| pRVar4 | (register, 0x4048, 8) | 0x36fef0 | PTRSUB@0x36fef4 |
| pRVar4 | (register, 0x4048, 8) | 0x36ffa4 | PTRSUB@0x36ffa8 |
| ppRVar3 | (unique, 0x1000002d, 8) | 0x36fe70 | STORE@0x36fe90 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 89

## Decompiler AST

Nodes: 413 | Edges: 412

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36fe48 | — |
| block_1 | BlockNode | B1 | 0x36fe68 | — |
| block_2 | BlockNode | B2 | 0x36fe70 | — |
| block_3 | BlockNode | B3 | 0x36fe74 | — |
| block_4 | BlockNode | B4 | 0x36fe84 | — |
| block_5 | BlockNode | B5 | 0x36feb0 | — |
| block_6 | BlockNode | B6 | 0x36fef0 | — |
| block_7 | BlockNode | B7 | 0x36ff10 | — |
| block_8 | BlockNode | B8 | 0x36ff38 | — |
| block_9 | BlockNode | B9 | 0x36ff54 | — |
| block_10 | BlockNode | B10 | 0x36ff64 | — |
| block_11 | BlockNode | B11 | 0x36ffa4 | — |
| stmt_0 | StmtNode | load | 0x36fe5c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36fe5c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36fe5c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003e, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36fe64 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x36fe64 | 4 |
| expr_9 | ExprNode | None (ram, 0x36ff0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x36fe68 | 5 |
| expr_11 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002af, 8), (const, 0xb0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x36fe68 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36fe68 | 7 |
| expr_15 | ExprNode | (unique, 0x100002af, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36fe68 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x100002b7, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36fe6c | 9 |
| expr_19 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x10000035, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x36fe70 | 10 |
| expr_21 | ExprNode | None (ram, 0x36fe84, 1), (unique, 0x1000003d, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x36fe70 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36fe70 | 12 |
| expr_25 | ExprNode | (unique, 0x10000035, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | load | 0x36fe78 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36fe78 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x10000035, 8), (const, 0xb8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x36fe84 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36fe84 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xb8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x36fe90 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36fe90 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | store | 0x36fe94 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36fe94 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36fe94 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36fe94 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x36fe98 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36fe98 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36fe98 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xb8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x36fe9c | 26 |
| expr_53 | ExprNode | None (ram, 0x36f85c, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36fe9c | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36fe9c | 28 |
| expr_57 | ExprNode | (unique, 0x1000029f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | load | 0x36fea0 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36fea0 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x36fea4 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36fea4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36fea4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007e, 8), (const, 0x3, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36fea8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x36feac | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000022, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x36feac | 36 |
| expr_73 | ExprNode | None (ram, 0x36fef0, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x36febc | 37 |
| expr_75 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100002bf, 8), (const, 0x168, 8) | — | — |
| stmt_76 | StmtNode | load | 0x36febc | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36febc | 39 |
| expr_79 | ExprNode | (unique, 0x100002bf, 8) (ram, 0x99a358, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36febc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c7, 8) | — | — |
| stmt_82 | StmtNode | store | 0x36fec0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (register, 0x4058, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36fec0 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36fec0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36fec0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000096, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x36fec4 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36fec4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36fec8 | 47 |
| expr_95 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002cf, 8), (const, 0x168, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36fec8 | 48 |
| expr_97 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36fec8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d7, 8) | — | — |
| stmt_100 | StmtNode | store | 0x36fecc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36fecc | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36fecc | 52 |
| expr_105 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36fecc | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x36fed0 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36fed0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36fed4 | 56 |
| expr_113 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002df, 8), (const, 0x168, 8) | — | — |
| stmt_114 | StmtNode | load | 0x36fed4 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36fed4 | 58 |
| expr_117 | ExprNode | (unique, 0x100002df, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36fed4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e7, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36fed8 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x36fedc | 61 |
| expr_123 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x36fedc | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x36fedc | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36fedc | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ef, 8) | — | — |
| stmt_130 | StmtNode | load | 0x36fee0 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x36fee0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x36fee4 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36fee8 | 68 |
| expr_137 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x100002f7, 8), (const, 0x168, 8) | — | — |
| stmt_138 | StmtNode | store | 0x36fee8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x36fee8 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x36fee8 | 71 |
| expr_143 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36fee8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ff, 8) | — | — |
| stmt_146 | StmtNode | load | 0x36feec | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x36feec | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36fef0 | 75 |
| expr_151 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x36fef0 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x36fef0 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_156 | StmtNode | store | 0x36fef4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x36fef4 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x36fef4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000de, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x36fef4 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000de, 8), (const, 0x3, 8) | — | — |
| stmt_164 | StmtNode | load | 0x36fefc | 82 |
| expr_165 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x36fefc | 83 |
| expr_167 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36fefc | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000ee, 8), (const, 0x3, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x36ff00 | 85 |
| expr_171 | ExprNode | (unique, 0x59b00, 1) (unique, 0x49f00, 1), (const, 0xc, 1) | — | — |
| stmt_172 | StmtNode | store | 0x36ff04 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x59b00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x36ff04 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x88, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x36ff08 | 88 |
| expr_177 | ExprNode | None (ram, 0x36ff10, 1) | — | — |
| stmt_178 | StmtNode | load | 0x36ff10 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x36ff10 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x36ff10 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x36ff18 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x36ff18 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x36ff18 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xb8, 8) | — | — |
| stmt_190 | StmtNode | store | 0x36ff1c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x36ff1c | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x36ff1c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_196 | StmtNode | store | 0x36ff20 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x36ff20 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x92, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x36ff20 | 100 |
| expr_201 | ExprNode | (unique, 0x10000116, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x36ff20 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x36ff24 | 102 |
| expr_205 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x36ff24 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_208 | StmtNode | call | 0x36ff28 | 104 |
| expr_209 | ExprNode | None (ram, 0x36f85c, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x36ff28 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_212 | StmtNode | load | 0x36ff2c | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36ff2c | 107 |
| expr_215 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x36ff2c | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012e, 8), (const, 0x3, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x36ff30 | 109 |
| expr_219 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x36ff34 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000025, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x36ff34 | 111 |
| expr_223 | ExprNode | None (ram, 0x36ff54, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | load | 0x36ff38 | 112 |
| expr_225 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_226 | StmtNode | load | 0x36ff38 | 113 |
| expr_227 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x36ff38 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x36ff38 | 115 |
| expr_231 | ExprNode | (unique, 0x10000146, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x36ff38 | 116 |
| expr_233 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x36ff38 | 117 |
| expr_235 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000014e, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | store | 0x36ff3c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015e, 8), (unique, 0x48400, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x36ff3c | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x36ff3c | 120 |
| expr_241 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x36ff40 | 121 |
| expr_243 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_244 | StmtNode | load | 0x36ff40 | 122 |
| expr_245 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x36ff40 | 123 |
| expr_247 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x36ff40 | 124 |
| expr_249 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x36ff40 | 125 |
| expr_251 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x36ff40 | 126 |
| expr_253 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000176, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | store | 0x36ff44 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36ff44 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x36ff44 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x36ff48 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x36ff48 | 131 |
| expr_263 | ExprNode | (unique, 0x10000186, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x36ff48 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000186, 8), (const, 0x3, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x36ff4c | 133 |
| expr_267 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_268 | StmtNode | store | 0x36ff50 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x36ff50 | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x36ff50 | 136 |
| expr_273 | ExprNode | (unique, 0x10000196, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x36ff50 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000196, 8), (const, 0x3, 8) | — | — |
| stmt_276 | StmtNode | load | 0x36ff54 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x36ff54 | 139 |
| expr_279 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x36ff54 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x36ff54 | 141 |
| expr_283 | ExprNode | (unique, 0x100002a7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_284 | StmtNode | load | 0x36ff58 | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x36ff58 | 143 |
| expr_287 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x36ff58 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ae, 8), (const, 0x3, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x36ff5c | 145 |
| expr_291 | ExprNode | (unique, 0x10000026, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x36ff60 | 146 |
| expr_293 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000026, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x36ff60 | 147 |
| expr_295 | ExprNode | None (ram, 0x36ffa4, 1), (unique, 0x31300, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x36ff70 | 148 |
| expr_297 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000307, 8), (const, 0x168, 8) | — | — |
| stmt_298 | StmtNode | load | 0x36ff70 | 149 |
| expr_299 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x36ff70 | 150 |
| expr_301 | ExprNode | (unique, 0x10000307, 8) (ram, 0x99a358, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x36ff70 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030f, 8) | — | — |
| stmt_304 | StmtNode | store | 0x36ff74 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c6, 8), (register, 0x4058, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x36ff74 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc7, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x36ff74 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x36ff74 | 155 |
| expr_311 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x36ff78 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x36ff78 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x36ff7c | 158 |
| expr_317 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000317, 8), (const, 0x168, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x36ff7c | 159 |
| expr_319 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100002a7, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x36ff7c | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000031f, 8) | — | — |
| stmt_322 | StmtNode | store | 0x36ff80 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x36ff80 | 162 |
| expr_325 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x36ff80 | 163 |
| expr_327 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x36ff80 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | load | 0x36ff84 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x36ff84 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x36ff88 | 167 |
| expr_335 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000327, 8), (const, 0x168, 8) | — | — |
| stmt_336 | StmtNode | load | 0x36ff88 | 168 |
| expr_337 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x36ff88 | 169 |
| expr_339 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100002a7, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x36ff88 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032f, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x36ff8c | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x36ff90 | 172 |
| expr_345 | ExprNode | (unique, 0x10000337, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | store | 0x36ff90 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x36ff90 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xdf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x36ff90 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000337, 8) | — | — |
| stmt_352 | StmtNode | load | 0x36ff94 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x36ff94 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x36ff98 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x36ff9c | 179 |
| expr_359 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000033f, 8), (const, 0x168, 8) | — | — |
| stmt_360 | StmtNode | store | 0x36ff9c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x36ff9c | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xea, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x36ff9c | 182 |
| expr_365 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100002a7, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x36ff9c | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000347, 8) | — | — |
| stmt_368 | StmtNode | load | 0x36ffa0 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x36ffa0 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x36ffa4 | 186 |
| expr_373 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x36ffa4 | 187 |
| expr_375 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x36ffa4 | 188 |
| expr_377 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_378 | StmtNode | store | 0x36ffa8 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x36ffa8 | 190 |
| expr_381 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x36ffa8 | 191 |
| expr_383 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x36ffa8 | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020e, 8), (const, 0x3, 8) | — | — |
| stmt_386 | StmtNode | load | 0x36ffac | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x36ffb0 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x36ffb4 | 195 |
| expr_391 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_392 | StmtNode | store | 0x36ffb8 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x36ffb8 | 197 |
| expr_395 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfa, 4) | — | — |
| stmt_396 | StmtNode | return | 0x36ffc8 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x36ffc8 | 199 |
| expr_399 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36fe5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x36fe5c | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x36fe5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003e, 8), (const, 0x8, 8) | inferred |
| 3 | 0x36fe64 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x36fe64 | if ((unique, 0x31600, 1)) goto (ram, 0x36ff0c, 1) |  | (ram, 0x36ff0c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x36fe68 | (unique, 0x100002b7, 8) = (unique, 0x100002af, 8) + (const, 0xb0, 8) | (unique, 0x100002b7, 8) | (unique, 0x100002af, 8), (const, 0xb0, 8) | exact |
| 6 | 0x36fe68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x36fe68 | (unique, 0x100002af, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002af, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x36fe68 | (register, 0x4040, 8) = cast((unique, 0x100002b7, 8)) | (register, 0x4040, 8) | (unique, 0x100002b7, 8) | inferred |
| 9 | 0x36fe6c | (unique, 0x1000003d, 1) = int_notequal((unique, 0x10000035, 8), (register, 0x4008, 8)) | (unique, 0x1000003d, 1) | (unique, 0x10000035, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x36fe70 | if ((unique, 0x1000003d, 1)) goto (ram, 0x36fe84, 1) |  | (ram, 0x36fe84, 1), (unique, 0x1000003d, 1) | inferred |
| 11 | 0x36fe70 | (unique, 0x1000002d, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000002d, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x36fe70 | (unique, 0x10000035, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000035, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 13 | 0x36fe78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 14 | 0x36fe78 | (register, 0x4040, 8) = ptrsub((unique, 0x10000035, 8), (const, 0xb8, 8)) | (register, 0x4040, 8) | (unique, 0x10000035, 8), (const, 0xb8, 8) | inferred |
| 15 | 0x36fe84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x36fe84 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xb8, 8) | inferred |
| 17 | 0x36fe90 | *((unique, 0x1000002d, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (register, 0x4048, 8) | exact |
| 18 | 0x36fe90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 19 | 0x36fe94 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x36fe94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 21 | 0x36fe94 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x36fe94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0x8, 8) | inferred |
| 23 | 0x36fe98 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x36fe98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 25 | 0x36fe98 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xb8, 8) | inferred |
| 26 | 0x36fe9c | (ram, 0x36f85c, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x36f85c, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x36fe9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 28 | 0x36fe9c | (unique, 0x1000029f, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x1000029f, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x36fea0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x36fea0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 31 | 0x36fea4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x36fea4 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x36fea4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007e, 8), (const, 0x3, 8) | inferred |
| 34 | 0x36fea8 | (unique, 0x10000022, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 35 | 0x36feac | (unique, 0x31300, 1) = int_equal((unique, 0x10000022, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000022, 1), (const, 0x0, 1) | inferred |
| 36 | 0x36feac | if ((unique, 0x31300, 1)) goto (ram, 0x36fef0, 1) |  | (ram, 0x36fef0, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x36febc | (unique, 0x100002c7, 8) = (unique, 0x100002bf, 8) + (const, 0x168, 8) | (unique, 0x100002c7, 8) | (unique, 0x100002bf, 8), (const, 0x168, 8) | exact |
| 38 | 0x36febc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x36febc | (unique, 0x100002bf, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002bf, 8) | (ram, 0x99a358, 8) | inferred |
| 40 | 0x36febc | (unique, 0xc200, 8) = cast((unique, 0x100002c7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c7, 8) | inferred |
| 41 | 0x36fec0 | *((unique, 0x10000096, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (register, 0x4058, 8) | exact |
| 42 | 0x36fec0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 43 | 0x36fec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 44 | 0x36fec0 | (unique, 0x10000096, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 45 | 0x36fec4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x36fec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 47 | 0x36fec8 | (unique, 0x100002d7, 8) = (unique, 0x100002cf, 8) + (const, 0x168, 8) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0x168, 8) | exact |
| 48 | 0x36fec8 | (unique, 0x100002cf, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000029f, 8) | inferred |
| 49 | 0x36fec8 | (unique, 0x23700, 8) = cast((unique, 0x100002d7, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d7, 8) | inferred |
| 50 | 0x36fecc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 51 | 0x36fecc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x60, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x60, 4) | inferred |
| 52 | 0x36fecc | (unique, 0x100000a6, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100000a6, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 53 | 0x36fecc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 54 | 0x36fed0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x36fed0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 56 | 0x36fed4 | (unique, 0x100002e7, 8) = (unique, 0x100002df, 8) + (const, 0x168, 8) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x168, 8) | exact |
| 57 | 0x36fed4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x36fed4 | (unique, 0x100002df, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0x100002df, 8) | (unique, 0x1000029f, 8) | inferred |
| 59 | 0x36fed4 | (unique, 0xc200, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e7, 8) | inferred |
| 60 | 0x36fed8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 61 | 0x36fedc | (unique, 0x100002ef, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x100002ef, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 62 | 0x36fedc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 63 | 0x36fedc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 64 | 0x36fedc | (unique, 0xc200, 8) = cast((unique, 0x100002ef, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ef, 8) | inferred |
| 65 | 0x36fee0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x36fee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 67 | 0x36fee4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 68 | 0x36fee8 | (unique, 0x100002ff, 8) = (unique, 0x100002f7, 8) + (const, 0x168, 8) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x168, 8) | exact |
| 69 | 0x36fee8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 70 | 0x36fee8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 71 | 0x36fee8 | (unique, 0x100002f7, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0x100002f7, 8) | (unique, 0x1000029f, 8) | inferred |
| 72 | 0x36fee8 | (unique, 0xc200, 8) = cast((unique, 0x100002ff, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ff, 8) | inferred |
| 73 | 0x36feec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x36feec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 75 | 0x36fef0 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 76 | 0x36fef0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 77 | 0x36fef0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 78 | 0x36fef4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 79 | 0x36fef4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7f, 4) | inferred |
| 80 | 0x36fef4 | (unique, 0x100000de, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 81 | 0x36fef4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000de, 8), (const, 0x3, 8) | inferred |
| 82 | 0x36fefc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 83 | 0x36fefc | (unique, 0x100000ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x36fefc | (register, 0x40a8, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x3, 8)) | (register, 0x40a8, 8) | (unique, 0x100000ee, 8), (const, 0x3, 8) | inferred |
| 85 | 0x36ff00 | (unique, 0x59b00, 1) = int_or((unique, 0x49f00, 1), (const, 0xc, 1)) | (unique, 0x59b00, 1) | (unique, 0x49f00, 1), (const, 0xc, 1) | inferred |
| 86 | 0x36ff04 | *((register, 0x40a8, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x59b00, 1) | exact |
| 87 | 0x36ff04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x88, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x88, 4) | inferred |
| 88 | 0x36ff08 | branch((ram, 0x36ff10, 1)) |  | (ram, 0x36ff10, 1) | inferred |
| 89 | 0x36ff10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x36ff10 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 91 | 0x36ff10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 92 | 0x36ff18 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 93 | 0x36ff18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8e, 4) | inferred |
| 94 | 0x36ff18 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xb8, 8) | inferred |
| 95 | 0x36ff1c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 96 | 0x36ff1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 97 | 0x36ff1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 98 | 0x36ff20 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 99 | 0x36ff20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x92, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x92, 4) | inferred |
| 100 | 0x36ff20 | (unique, 0x10000116, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x36ff20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 102 | 0x36ff24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x36ff24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 104 | 0x36ff28 | (ram, 0x36f85c, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x36f85c, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 105 | 0x36ff28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 106 | 0x36ff2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x36ff2c | (unique, 0x1000012e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x36ff2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012e, 8), (const, 0x3, 8) | inferred |
| 109 | 0x36ff30 | (unique, 0x10000025, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000025, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 110 | 0x36ff34 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000025, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000025, 1), (const, 0x0, 1) | inferred |
| 111 | 0x36ff34 | if ((unique, 0x31500, 1)) goto (ram, 0x36ff54, 1) |  | (ram, 0x36ff54, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x36ff38 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 113 | 0x36ff38 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 114 | 0x36ff38 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 115 | 0x36ff38 | (unique, 0x10000146, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 116 | 0x36ff38 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000014e, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 117 | 0x36ff38 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000014e, 8), (const, 0x8, 8) | inferred |
| 118 | 0x36ff3c | *((unique, 0x1000015e, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015e, 8), (unique, 0x48400, 8) | exact |
| 119 | 0x36ff3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa5, 4) | inferred |
| 120 | 0x36ff3c | (unique, 0x1000015e, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 121 | 0x36ff40 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 122 | 0x36ff40 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 123 | 0x36ff40 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 124 | 0x36ff40 | (unique, 0x1000016e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 125 | 0x36ff40 | (unique, 0x10000176, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 126 | 0x36ff40 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000176, 8), (const, 0x8, 8) | inferred |
| 127 | 0x36ff44 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 128 | 0x36ff44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 129 | 0x36ff44 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 130 | 0x36ff48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x36ff48 | (unique, 0x10000186, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 132 | 0x36ff48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000186, 8), (const, 0x3, 8) | inferred |
| 133 | 0x36ff4c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 134 | 0x36ff50 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 135 | 0x36ff50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 136 | 0x36ff50 | (unique, 0x10000196, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 137 | 0x36ff50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000196, 8), (const, 0x3, 8) | inferred |
| 138 | 0x36ff54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x36ff54 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 140 | 0x36ff54 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 141 | 0x36ff54 | (unique, 0x100002a7, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100002a7, 8) | (ram, 0x99a358, 8) | inferred |
| 142 | 0x36ff58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x36ff58 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 144 | 0x36ff58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ae, 8), (const, 0x3, 8) | inferred |
| 145 | 0x36ff5c | (unique, 0x10000026, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000026, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 146 | 0x36ff60 | (unique, 0x31300, 1) = int_equal((unique, 0x10000026, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000026, 1), (const, 0x0, 1) | inferred |
| 147 | 0x36ff60 | if ((unique, 0x31300, 1)) goto (ram, 0x36ffa4, 1) |  | (ram, 0x36ffa4, 1), (unique, 0x31300, 1) | inferred |
| 148 | 0x36ff70 | (unique, 0x1000030f, 8) = (unique, 0x10000307, 8) + (const, 0x168, 8) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x168, 8) | exact |
| 149 | 0x36ff70 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x36ff70 | (unique, 0x10000307, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000307, 8) | (ram, 0x99a358, 8) | inferred |
| 151 | 0x36ff70 | (unique, 0xc200, 8) = cast((unique, 0x1000030f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030f, 8) | inferred |
| 152 | 0x36ff74 | *((unique, 0x100001c6, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c6, 8), (register, 0x4058, 8) | exact |
| 153 | 0x36ff74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 154 | 0x36ff74 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 155 | 0x36ff74 | (unique, 0x100001c6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 156 | 0x36ff78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x36ff78 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 158 | 0x36ff7c | (unique, 0x1000031f, 8) = (unique, 0x10000317, 8) + (const, 0x168, 8) | (unique, 0x1000031f, 8) | (unique, 0x10000317, 8), (const, 0x168, 8) | exact |
| 159 | 0x36ff7c | (unique, 0x10000317, 8) = cast((unique, 0x100002a7, 8)) | (unique, 0x10000317, 8) | (unique, 0x100002a7, 8) | inferred |
| 160 | 0x36ff7c | (unique, 0x23700, 8) = cast((unique, 0x1000031f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031f, 8) | inferred |
| 161 | 0x36ff80 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 162 | 0x36ff80 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd2, 4) | inferred |
| 163 | 0x36ff80 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100001d6, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 164 | 0x36ff80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 165 | 0x36ff84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x36ff84 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 167 | 0x36ff88 | (unique, 0x1000032f, 8) = (unique, 0x10000327, 8) + (const, 0x168, 8) | (unique, 0x1000032f, 8) | (unique, 0x10000327, 8), (const, 0x168, 8) | exact |
| 168 | 0x36ff88 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x36ff88 | (unique, 0x10000327, 8) = cast((unique, 0x100002a7, 8)) | (unique, 0x10000327, 8) | (unique, 0x100002a7, 8) | inferred |
| 170 | 0x36ff88 | (unique, 0xc200, 8) = cast((unique, 0x1000032f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032f, 8) | inferred |
| 171 | 0x36ff8c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 172 | 0x36ff90 | (unique, 0x10000337, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10000337, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 173 | 0x36ff90 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 174 | 0x36ff90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xdf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xdf, 4) | inferred |
| 175 | 0x36ff90 | (unique, 0xc200, 8) = cast((unique, 0x10000337, 8)) | (unique, 0xc200, 8) | (unique, 0x10000337, 8) | inferred |
| 176 | 0x36ff94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x36ff94 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 178 | 0x36ff98 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 179 | 0x36ff9c | (unique, 0x10000347, 8) = (unique, 0x1000033f, 8) + (const, 0x168, 8) | (unique, 0x10000347, 8) | (unique, 0x1000033f, 8), (const, 0x168, 8) | exact |
| 180 | 0x36ff9c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 181 | 0x36ff9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xea, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xea, 4) | inferred |
| 182 | 0x36ff9c | (unique, 0x1000033f, 8) = cast((unique, 0x100002a7, 8)) | (unique, 0x1000033f, 8) | (unique, 0x100002a7, 8) | inferred |
| 183 | 0x36ff9c | (unique, 0xc200, 8) = cast((unique, 0x10000347, 8)) | (unique, 0xc200, 8) | (unique, 0x10000347, 8) | inferred |
| 184 | 0x36ffa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x36ffa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 186 | 0x36ffa4 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 187 | 0x36ffa4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 188 | 0x36ffa4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 189 | 0x36ffa8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 190 | 0x36ffa8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf1, 4) | inferred |
| 191 | 0x36ffa8 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 192 | 0x36ffa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020e, 8), (const, 0x3, 8) | inferred |
| 193 | 0x36ffac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x36ffb0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x36ffb4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0xc, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 196 | 0x36ffb8 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 197 | 0x36ffb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfa, 4) | inferred |
| 198 | 0x36ffc8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 199 | 0x36ffc8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x36fe48\n0x36fe64"]
    BB1["Block 1\n0x36fe68\n0x36fe70"]
    BB2["Block 2\n0x36fe70\n0x36fe70"]
    BB3["Block 3\n0x36fe74\n0x36fe80"]
    BB4["Block 4\n0x36fe84\n0x36feac"]
    BB5["Block 5\n0x36feb0\n0x36feec"]
    BB6["Block 6\n0x36fef0\n0x36ff08"]
    BB7["Block 7\n0x36ff10\n0x36ff34"]
    BB8["Block 8\n0x36ff38\n0x36ff50"]
    BB9["Block 9\n0x36ff54\n0x36ff60"]
    BB10["Block 10\n0x36ff64\n0x36ffa0"]
    BB11["Block 11\n0x36ffa4\n0x36ffc8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36fe48 | 0x36fe64 | 0 | 2 |
| 1 | 0x36fe68 | 0x36fe70 | 1 | 1 |
| 2 | 0x36fe70 | 0x36fe70 | 2 | 2 |
| 3 | 0x36fe74 | 0x36fe80 | 1 | 1 |
| 4 | 0x36fe84 | 0x36feac | 1 | 2 |
| 5 | 0x36feb0 | 0x36feec | 1 | 1 |
| 6 | 0x36fef0 | 0x36ff08 | 2 | 1 |
| 7 | 0x36ff10 | 0x36ff34 | 2 | 2 |
| 8 | 0x36ff38 | 0x36ff50 | 1 | 1 |
| 9 | 0x36ff54 | 0x36ff60 | 2 | 2 |
| 10 | 0x36ff64 | 0x36ffa0 | 1 | 1 |
| 11 | 0x36ffa4 | 0x36ffc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x36fe48\n0x36fe67"]
    BB1["Block 1\n0x36fe68\n0x36fe73"]
    BB2["Block 2\n0x36fe74\n0x36fe83"]
    BB3["Block 3\n0x36fe84\n0x36feaf"]
    BB4["Block 4\n0x36feb0\n0x36feef"]
    BB5["Block 5\n0x36fef0\n0x36ff0b"]
    BB6["Block 6\n0x36ff0c\n0x36ff0f"]
    BB7["Block 7\n0x36ff10\n0x36ff37"]
    BB8["Block 8\n0x36ff38\n0x36ff53"]
    BB9["Block 9\n0x36ff54\n0x36ff63"]
    BB10["Block 10\n0x36ff64\n0x36ffa3"]
    BB11["Block 11\n0x36ffa4\n0x36ffcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36fe48 | 0x36fe67 | 8 |
| 1 | 0x36fe68 | 0x36fe73 | 3 |
| 2 | 0x36fe74 | 0x36fe83 | 4 |
| 3 | 0x36fe84 | 0x36feaf | 11 |
| 4 | 0x36feb0 | 0x36feef | 16 |
| 5 | 0x36fef0 | 0x36ff0b | 7 |
| 6 | 0x36ff0c | 0x36ff0f | 1 |
| 7 | 0x36ff10 | 0x36ff37 | 10 |
| 8 | 0x36ff38 | 0x36ff53 | 7 |
| 9 | 0x36ff54 | 0x36ff63 | 4 |
| 10 | 0x36ff64 | 0x36ffa3 | 16 |
| 11 | 0x36ffa4 | 0x36ffcb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | parent | RwFrame * |
| parameter | child | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x36f85c, 8) |
| global_write | addr: (unique, 0x10000096, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x36f85c, 8) |
| global_write | addr: (unique, 0x1000015e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001c6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameAddChild["RwFrameAddChild"]
    RwFrameAddChild_caller["RwFrameAddChild"]
    RwFrameAddChild_caller --> RwFrameAddChild
    rwSetHierarchyRoot_callee["rwSetHierarchyRoot"]
    RwFrameAddChild -->|"call"| rwSetHierarchyRoot_callee
    rwSetHierarchyRoot_callee["rwSetHierarchyRoot"]
    RwFrameAddChild -->|"call"| rwSetHierarchyRoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameAddChild` | `—` | `0x32f970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rwSetHierarchyRoot` | `—` | `0x36f85c` | `0x36fe9c` | No | No |  |
| `rwSetHierarchyRoot` | `—` | `0x36f85c` | `0x36ff28` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d68` | — | — | DATA | No | Yes |
| `0x32f97c` | RwFrameAddChild | — | COMPUTED_CALL | Yes | Yes |
| `0x868a60` | — | — | INDIRECTION | No | Yes |
| `0x88f3b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwFrameAddChild | — | WRITE | Yes | Yes |
