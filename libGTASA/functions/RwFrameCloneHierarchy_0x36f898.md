# Function: `RwFrameCloneHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36f898` |
| **Signature** | `RwFrame * RwFrameCloneHierarchy(RwFrame * root)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x36f898` .. `0x36f957` |

## Function Metadata

**Comment:**

baframe.cpp:398
DWARF DIE: dd5ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36f898
 * Signature: RwFrame * RwFrameCloneHierarchy(RwFrame * root)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rwFrameCloneRecurse @ 0x36f698 | (global)
 * CALLEE: rwSetHierarchyRoot @ 0x36f85c | (global)
 * TYPE: byte | byte
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 */

/* baframe.cpp:398
   DWARF DIE: dd5ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * RwFrameCloneHierarchy(RwFrame *root)

{
  byte bVar1;
  RwFrame *pRVar2;
  void *pvVar3;
  RwFrame *pRVar4;
  
                    /* Unresolved local var: RwFrame * newFrame@[???] */
                    /* Begin: inline RwFrame * _rwFrameCloneAndLinkClones(RwFrame * root)
                       Unresolved local var: RwFrame * newFrame@[???] */
  pRVar2 = rwFrameCloneRecurse(root,(RwFrame *)0x0);
  if (pRVar2 != (RwFrame *)0x0) {
                    /* Begin: inline RwFrame * RwFrameUpdateObjects(RwFrame * frame)
                       Unresolved local var: RwUInt32 oldFlags@[???] */
    pRVar4 = pRVar2->root;
    (pRVar2->object).privateFlags = (pRVar2->object).privateFlags & 0xfc;
    pvVar3 = RwEngineInstance;
    bVar1 = (pRVar4->object).privateFlags;
    if ((bVar1 & 3) == 0) {
      (pRVar4->inDirtyListLink).next = *(RwLLLink **)((long)RwEngineInstance + 0x168);
      (pRVar2->root->inDirtyListLink).prev = (RwLLLink *)((long)pvVar3 + 0x168);
      *(RwLLLink **)(*(long *)((long)pvVar3 + 0x168) + 8) = &pRVar2->root->inDirtyListLink;
      *(RwLLLink **)((long)pvVar3 + 0x168) = &pRVar2->root->inDirtyListLink;
      pRVar4 = pRVar2->root;
    }
    (pRVar4->object).privateFlags = bVar1 | 3;
    (pRVar2->object).privateFlags = (pRVar2->object).privateFlags | 0xc;
  }
                    /* Begin: inline RwFrame * _rwFramePurgeClone(RwFrame * root)
                       Unresolved local var: RwFrame * parent@[???] */
  pvVar3 = (root->object).parent;
  pRVar4 = root;
  if (pvVar3 != (void *)0x0) {
    pRVar4 = *(RwFrame **)((long)pvVar3 + 0xc0);
  }
  rwSetHierarchyRoot(root,pRVar4);
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36f8ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36f698, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 1 | `0x36f8ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x36f8b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x36f8b4` | **CBRANCH** | `` | `(ram, 0x36f928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x36f8b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x36f8b8` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36f8b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000017, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36f8bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x36f8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36f8c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 10 | `0x36f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 11 | `0x36f8c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36f8c4` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36f8c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x36f8c4` | **COPY** | `(unique, 0x10000120, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 15 | `0x36f8c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x36f8c8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x36f8c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x36f8cc` | **INT_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 19 | `0x36f8d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000012, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x36f8d0` | **CBRANCH** | `` | `(ram, 0x36f914, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x36f8e0` | **INT_ADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x168, 8)` | Integer addition |
| 22 | `0x36f8e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x36f8e0` | **CAST** | `(unique, 0x10000138, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 24 | `0x36f8e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 25 | `0x36f8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000057, 8), (register, 0x4058, 8)` | Store value to memory address |
| 26 | `0x36f8e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36f8e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x36f8e4` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36f8e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x36f8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36f8ec` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x168, 8)` | Integer addition |
| 32 | `0x36f8ec` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 33 | `0x36f8ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 34 | `0x36f8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 35 | `0x36f8f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x36f8f0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x36f8f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x36f8f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x36f8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x36f8f8` | **INT_ADD** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x168, 8)` | Integer addition |
| 41 | `0x36f8f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x36f8f8` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 43 | `0x36f8f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 44 | `0x36f8fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36f900` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 46 | `0x36f900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 47 | `0x36f900` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x36f900` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 49 | `0x36f904` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x36f904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x36f908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x36f90c` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x168, 8)` | Integer addition |
| 53 | `0x36f90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 54 | `0x36f90c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x36f90c` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 56 | `0x36f90c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 57 | `0x36f910` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x36f910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x36f914` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise OR |
| 60 | `0x36f914` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x36f914` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x36f918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 63 | `0x36f918` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x36f918` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x36f918` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x36f91c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x36f91c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x36f91c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000af, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x36f920` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Bitwise OR |
| 70 | `0x36f924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 71 | `0x36f924` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x36f924` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x36f924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bf, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x36f928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x36f928` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x36f928` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x36f928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x36f92c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x36f92c` | **CBRANCH** | `` | `(ram, 0x36f93c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x36f92c` | **COPY** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 81 | `0x36f930` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0xc0, 8)` | Integer addition |
| 82 | `0x36f930` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x36f930` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 84 | `0x36f930` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 85 | `0x36f938` | **BRANCH** | `` | `(ram, 0x36f944, 1)` | Unconditional jump to target address |
| 86 | `0x36f938` | **COPY** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 87 | `0x36f944` | **CALL** | `` | `(ram, 0x36f85c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 88 | `0x36f944` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000128, 8), (unique, 0x10000130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x36f944` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x36f94c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x36f954` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 92 | `0x36f954` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 37 | 214 | 177 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 22 | 260 | 238 |
| pvVar3 | (unique, 0x10000120, 8) | ? | — | 273 | 283 | 10 |
| pvVar3 | (register, 0x4040, 8) | ? | — | 103 | 285 | 182 |
| pRVar4 | (unique, 0x10000128, 8) | ? | — | 174 | 274 | 100 |
| pRVar4 | (unique, 0x10000130, 8) | ? | — | 174 | 275 | 101 |
| pRVar4 | (register, 0x4008, 8) | ? | — | 111 | 174 | 63 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 187 | 256 | 69 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 30 | 246 | 216 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 88 | 187 | 99 |
| root | (register, 0x4000, 8) | ? | — | 22 | 275 | 253 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| root | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RwFrame * | (register, 0x4000, 8) |
| root | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x4008, 8) | 0x36f944 | CALL@0x36f944 |
| pRVar4 | (register, 0x4048, 8) | 0x36f914 | PTRSUB@0x36f918 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 40

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36f898 | — |
| block_1 | BlockNode | B1 | 0x36f8b8 | — |
| block_2 | BlockNode | B2 | 0x36f8d4 | — |
| block_3 | BlockNode | B3 | 0x36f914 | — |
| block_4 | BlockNode | B4 | 0x36f928 | — |
| block_5 | BlockNode | B5 | 0x36f930 | — |
| block_6 | BlockNode | B6 | 0x36f944 | — |
| stmt_0 | StmtNode | call | 0x36f8ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36f698, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36f8ac | 1 |
| expr_3 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36f8b4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x36f8b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x36f928, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x36f8b8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36f8b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36f8b8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000017, 8), (const, 0x3, 8) | — | — |
| stmt_14 | StmtNode | load | 0x36f8bc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36f8bc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36f8c0 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_20 | StmtNode | store | 0x36f8c4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x36f8c4 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36f8c4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36f8c4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002f, 8), (const, 0x3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36f8c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000120, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | load | 0x36f8c8 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36f8c8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36f8c8 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003f, 8), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36f8cc | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x36f8d0 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000012, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x36f8d0 | 20 |
| expr_41 | ExprNode | None (ram, 0x36f914, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x36f8e0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x168, 8) | — | — |
| stmt_44 | StmtNode | load | 0x36f8e0 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x36f8e0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000138, 8) (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36f8e0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000140, 8) | — | — |
| stmt_50 | StmtNode | store | 0x36f8e4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000057, 8), (register, 0x4058, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36f8e4 | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36f8e4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36f8e4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000057, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x36f8e8 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36f8e8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36f8ec | 31 |
| expr_63 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x168, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36f8ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000120, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36f8ec | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000150, 8) | — | — |
| stmt_68 | StmtNode | store | 0x36f8f0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36f8f0 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36f8f0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000067, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36f8f0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x36f8f4 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36f8f4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36f8f8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x168, 8) | — | — |
| stmt_82 | StmtNode | load | 0x36f8f8 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36f8f8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000120, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36f8f8 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000160, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36f8fc | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36f900 | 45 |
| expr_91 | ExprNode | (unique, 0x10000168, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x36f900 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36f900 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x36f900 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8) | — | — |
| stmt_98 | StmtNode | load | 0x36f904 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36f904 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36f908 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36f90c | 52 |
| expr_105 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x168, 8) | — | — |
| stmt_106 | StmtNode | store | 0x36f90c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36f90c | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36f90c | 55 |
| expr_111 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000120, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36f90c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000178, 8) | — | — |
| stmt_114 | StmtNode | load | 0x36f910 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36f910 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36f914 | 59 |
| expr_119 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x36f914 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x36f914 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | store | 0x36f918 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x36f918 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36f918 | 64 |
| expr_129 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x36f918 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009f, 8), (const, 0x3, 8) | — | — |
| stmt_132 | StmtNode | load | 0x36f91c | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x36f91c | 67 |
| expr_135 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36f91c | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000af, 8), (const, 0x3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x36f920 | 69 |
| expr_139 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_140 | StmtNode | store | 0x36f924 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x36f924 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36f924 | 72 |
| expr_145 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x36f924 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bf, 8), (const, 0x3, 8) | — | — |
| stmt_148 | StmtNode | load | 0x36f928 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36f928 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x36f928 | 76 |
| expr_153 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x36f928 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36f92c | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x36f92c | 79 |
| expr_159 | ExprNode | None (ram, 0x36f93c, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x36f92c | 80 |
| expr_161 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x36f930 | 81 |
| expr_163 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0xc0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x36f930 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x36f930 | 83 |
| expr_167 | ExprNode | (unique, 0x10000180, 8) (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36f930 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x36f938 | 85 |
| expr_171 | ExprNode | None (ram, 0x36f944, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x36f938 | 86 |
| expr_173 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | call | 0x36f944 | 87 |
| expr_175 | ExprNode | None (ram, 0x36f85c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x36f944 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (unique, 0x10000128, 8), (unique, 0x10000130, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x36f944 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36f94c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | return | 0x36f954 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36f954 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36f8ac | (register, 0x4000, 8) = (ram, 0x36f698, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x36f698, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x36f8ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16, 4) | inferred |
| 2 | 0x36f8b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x36f8b4 | if ((unique, 0x31600, 1)) goto (ram, 0x36f928, 1) |  | (ram, 0x36f928, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x36f8b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x36f8b8 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x36f8b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000017, 8), (const, 0x3, 8) | inferred |
| 7 | 0x36f8bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x36f8bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 9 | 0x36f8c0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 10 | 0x36f8c4 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 11 | 0x36f8c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23, 4) | inferred |
| 12 | 0x36f8c4 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x36f8c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002f, 8), (const, 0x3, 8) | inferred |
| 14 | 0x36f8c4 | (unique, 0x10000120, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000120, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x36f8c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x36f8c8 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x36f8c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003f, 8), (const, 0x3, 8) | inferred |
| 18 | 0x36f8cc | (unique, 0x10000012, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000012, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 19 | 0x36f8d0 | (unique, 0x31300, 1) = int_equal((unique, 0x10000012, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000012, 1), (const, 0x0, 1) | inferred |
| 20 | 0x36f8d0 | if ((unique, 0x31300, 1)) goto (ram, 0x36f914, 1) |  | (ram, 0x36f914, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x36f8e0 | (unique, 0x10000140, 8) = (unique, 0x10000138, 8) + (const, 0x168, 8) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x168, 8) | exact |
| 22 | 0x36f8e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x36f8e0 | (unique, 0x10000138, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000138, 8) | (ram, 0x99a358, 8) | inferred |
| 24 | 0x36f8e0 | (unique, 0xc200, 8) = cast((unique, 0x10000140, 8)) | (unique, 0xc200, 8) | (unique, 0x10000140, 8) | inferred |
| 25 | 0x36f8e4 | *((unique, 0x10000057, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000057, 8), (register, 0x4058, 8) | exact |
| 26 | 0x36f8e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 27 | 0x36f8e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 28 | 0x36f8e4 | (unique, 0x10000057, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 29 | 0x36f8e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x36f8e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 31 | 0x36f8ec | (unique, 0x10000150, 8) = (unique, 0x10000148, 8) + (const, 0x168, 8) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x168, 8) | exact |
| 32 | 0x36f8ec | (unique, 0x10000148, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000120, 8) | inferred |
| 33 | 0x36f8ec | (unique, 0x23700, 8) = cast((unique, 0x10000150, 8)) | (unique, 0x23700, 8) | (unique, 0x10000150, 8) | inferred |
| 34 | 0x36f8f0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 35 | 0x36f8f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 36 | 0x36f8f0 | (unique, 0x10000067, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000067, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 37 | 0x36f8f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 38 | 0x36f8f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x36f8f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 40 | 0x36f8f8 | (unique, 0x10000160, 8) = (unique, 0x10000158, 8) + (const, 0x168, 8) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x168, 8) | exact |
| 41 | 0x36f8f8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x36f8f8 | (unique, 0x10000158, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000120, 8) | inferred |
| 43 | 0x36f8f8 | (unique, 0xc200, 8) = cast((unique, 0x10000160, 8)) | (unique, 0xc200, 8) | (unique, 0x10000160, 8) | inferred |
| 44 | 0x36f8fc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 45 | 0x36f900 | (unique, 0x10000168, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10000168, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 46 | 0x36f900 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 47 | 0x36f900 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 48 | 0x36f900 | (unique, 0xc200, 8) = cast((unique, 0x10000168, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8) | inferred |
| 49 | 0x36f904 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x36f904 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 51 | 0x36f908 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 52 | 0x36f90c | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (const, 0x168, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x168, 8) | exact |
| 53 | 0x36f90c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 54 | 0x36f90c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 55 | 0x36f90c | (unique, 0x10000170, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000120, 8) | inferred |
| 56 | 0x36f90c | (unique, 0xc200, 8) = cast((unique, 0x10000178, 8)) | (unique, 0xc200, 8) | (unique, 0x10000178, 8) | inferred |
| 57 | 0x36f910 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x36f910 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 59 | 0x36f914 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 60 | 0x36f914 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 61 | 0x36f914 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 62 | 0x36f918 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 63 | 0x36f918 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d, 4) | inferred |
| 64 | 0x36f918 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x36f918 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009f, 8), (const, 0x3, 8) | inferred |
| 66 | 0x36f91c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x36f91c | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x36f91c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000af, 8), (const, 0x3, 8) | inferred |
| 69 | 0x36f920 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0xc, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 70 | 0x36f924 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 71 | 0x36f924 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 72 | 0x36f924 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x36f924 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bf, 8), (const, 0x3, 8) | inferred |
| 74 | 0x36f928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x36f928 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 76 | 0x36f928 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x36f928 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x8, 8) | inferred |
| 78 | 0x36f92c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x36f92c | if ((unique, 0x31600, 1)) goto (ram, 0x36f93c, 1) |  | (ram, 0x36f93c, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x36f92c | (unique, 0x10000130, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x36f930 | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (const, 0xc0, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0xc0, 8) | exact |
| 82 | 0x36f930 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x36f930 | (unique, 0x10000180, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000180, 8) | (register, 0x4040, 8) | inferred |
| 84 | 0x36f930 | (unique, 0xc200, 8) = cast((unique, 0x10000188, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8) | inferred |
| 85 | 0x36f938 | branch((ram, 0x36f944, 1)) |  | (ram, 0x36f944, 1) | inferred |
| 86 | 0x36f938 | (unique, 0x10000128, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8) | inferred |
| 87 | 0x36f944 | (ram, 0x36f85c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x36f85c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 88 | 0x36f944 | (register, 0x4008, 8) = phi((unique, 0x10000128, 8), (unique, 0x10000130, 8)) | (register, 0x4008, 8) | (unique, 0x10000128, 8), (unique, 0x10000130, 8) | inferred |
| 89 | 0x36f944 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 90 | 0x36f94c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x36f954 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x36f954 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x36f898\n0x36f8b4"]
    BB1["Block 1\n0x36f8b8\n0x36f8d0"]
    BB2["Block 2\n0x36f8d4\n0x36f910"]
    BB3["Block 3\n0x36f914\n0x36f924"]
    BB4["Block 4\n0x36f928\n0x36f92c"]
    BB5["Block 5\n0x36f930\n0x36f938"]
    BB6["Block 6\n0x36f944\n0x36f954"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36f898 | 0x36f8b4 | 0 | 2 |
| 1 | 0x36f8b8 | 0x36f8d0 | 1 | 2 |
| 2 | 0x36f8d4 | 0x36f910 | 1 | 1 |
| 3 | 0x36f914 | 0x36f924 | 2 | 1 |
| 4 | 0x36f928 | 0x36f92c | 2 | 2 |
| 5 | 0x36f930 | 0x36f938 | 1 | 1 |
| 6 | 0x36f944 | 0x36f954 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x36f898\n0x36f8b7"]
    BB1["Block 1\n0x36f8b8\n0x36f8d3"]
    BB2["Block 2\n0x36f8d4\n0x36f913"]
    BB3["Block 3\n0x36f914\n0x36f927"]
    BB4["Block 4\n0x36f928\n0x36f92f"]
    BB5["Block 5\n0x36f930\n0x36f93b"]
    BB6["Block 6\n0x36f93c\n0x36f943"]
    BB7["Block 7\n0x36f944\n0x36f957"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36f898 | 0x36f8b7 | 8 |
| 1 | 0x36f8b8 | 0x36f8d3 | 7 |
| 2 | 0x36f8d4 | 0x36f913 | 16 |
| 3 | 0x36f914 | 0x36f927 | 5 |
| 4 | 0x36f928 | 0x36f92f | 2 |
| 5 | 0x36f930 | 0x36f93b | 3 |
| 6 | 0x36f93c | 0x36f943 | 2 |
| 7 | 0x36f944 | 0x36f957 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | root | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36f698, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000057, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x36f85c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameCloneHierarchy["RwFrameCloneHierarchy"]
    rwFrameCloneRecurse_callee["rwFrameCloneRecurse"]
    RwFrameCloneHierarchy -->|"call"| rwFrameCloneRecurse_callee
    rwSetHierarchyRoot_callee["rwSetHierarchyRoot"]
    RwFrameCloneHierarchy -->|"call"| rwSetHierarchyRoot_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rwFrameCloneRecurse` | `—` | `0x36f698` | `0x36f8ac` | No | No |  |
| `rwSetHierarchyRoot` | `—` | `0x36f85c` | `0x36f944` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8689f8` | — | — | INDIRECTION | No | Yes |
| `0x88f228` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwFrameCloneHierarchy | — | WRITE | Yes | Yes |
