# Function: `RwFrameRemoveChild`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36fc48` |
| **Signature** | `RwFrame * RwFrameRemoveChild(RwFrame * child)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x36fc48` .. `0x36fd07` |

## Function Metadata

**Comment:**

baframe.cpp:1162
DWARF DIE: dd863
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36fc48
 * Signature: RwFrame * RwFrameRemoveChild(RwFrame * child)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rwSetHierarchyRoot @ 0x36f85c | (global)
 * TYPE: void * | void
 * TYPE: RwFrame * * | RwFrame
 * TYPE: byte | byte
 */

/* baframe.cpp:1162
   DWARF DIE: dd863
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * RwFrameRemoveChild(RwFrame *child)

{
  byte bVar1;
  void *pvVar2;
  RwFrame **ppRVar3;
  RwFrame *pRVar4;
  
                    /* Unresolved local var: RwFrame * curFrame@[???] */
  ppRVar3 = (RwFrame **)((long)(child->object).parent + 0xb0);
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
  (child->object).privateFlags = (child->object).privateFlags | 0xc;
  return child;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36fc58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x36fc58` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36fc58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36fc5c` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0xb0, 8)` | Integer addition |
| 4 | `0x36fc5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x36fc5c` | **CAST** | `(unique, 0x1000013f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x36fc5c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 7 | `0x36fc60` | **INT_NOTEQUAL** | `(unique, 0x1000002e, 1)` | `(unique, 0x10000026, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 8 | `0x36fc64` | **CBRANCH** | `` | `(ram, 0x36fc78, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 9 | `0x36fc64` | **MULTIEQUAL** | `(unique, 0x1000001e, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x36fc64` | **MULTIEQUAL** | `(unique, 0x10000026, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x36fc6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 12 | `0x36fc6c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000026, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36fc78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x36fc78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36fc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8), (register, 0x4048, 8)` | Store value to memory address |
| 16 | `0x36fc84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36fc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x36fc88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36fc88` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36fc88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36fc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x36fc8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x36fc8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x36fc90` | **CALL** | `` | `(ram, 0x36f85c, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x36fc90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36fc90` | **COPY** | `(unique, 0x10000137, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 27 | `0x36fc94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x36fc94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x36fc98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x36fc98` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36fc98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x36fc9c` | **INT_AND** | `(unique, 0x10000019, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 33 | `0x36fca0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000019, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x36fca0` | **CBRANCH** | `` | `(ram, 0x36fce4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x36fcb0` | **INT_ADD** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x168, 8)` | Integer addition |
| 36 | `0x36fcb0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x36fcb0` | **CAST** | `(unique, 0x1000014f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 38 | `0x36fcb0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 39 | `0x36fcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (register, 0x4058, 8)` | Store value to memory address |
| 40 | `0x36fcb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36fcb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x36fcb4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x36fcb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x36fcb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36fcbc` | **INT_ADD** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x168, 8)` | Integer addition |
| 46 | `0x36fcbc` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 47 | `0x36fcbc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 48 | `0x36fcc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 49 | `0x36fcc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x36fcc0` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x36fcc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x36fcc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x36fcc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x36fcc8` | **INT_ADD** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (const, 0x168, 8)` | Integer addition |
| 55 | `0x36fcc8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x36fcc8` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 57 | `0x36fcc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 58 | `0x36fccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x36fcd0` | **INT_ADD** | `(unique, 0x1000017f, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 60 | `0x36fcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 61 | `0x36fcd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x36fcd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 63 | `0x36fcd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x36fcd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x36fcd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x36fcdc` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x168, 8)` | Integer addition |
| 67 | `0x36fcdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 68 | `0x36fcdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x36fcdc` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 70 | `0x36fcdc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 71 | `0x36fce0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x36fce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x36fce4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise OR |
| 74 | `0x36fce4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x36fce4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x36fce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 77 | `0x36fce8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x36fce8` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x36fce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cf, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x36fcec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x36fcec` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x36fcec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000df, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x36fcf0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x36fcf4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0xc, 1)` | Bitwise OR |
| 85 | `0x36fcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 86 | `0x36fcf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x36fcf8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x36fcf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ef, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x36fd04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 90 | `0x36fd04` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar2 | (unique, 0x10000137, 8) | ? | — | 266 | 276 | 10 |
| ppRVar3 | (unique, 0x1000001e, 8) | ? | — | 50 | 218 | 168 |
| ppRVar3 | (register, 0x4040, 8) | ? | — | 20 | 268 | 248 |
| ppRVar3 | (register, 0x4040, 8) | ? | — | 33 | 235 | 202 |
| pRVar4 | (unique, 0x10000026, 8) | ? | — | 25 | 235 | 210 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 20 | 219 | 199 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 33 | 219 | 186 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 191 | 253 | 62 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 60 | 243 | 183 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 113 | 191 | 78 |
| child | (register, 0x4000, 8) | ? | — | 25 | 257 | 232 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 62 | 210 | 148 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| child | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| child | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppRVar3 | (unique, 0x1000001e, 8) | 0x36fc64 | STORE@0x36fc84 |
| pRVar4 | (unique, 0x10000026, 8) | 0x36fc64 | INT_NOTEQUAL@0x36fc60, PTRSUB@0x36fc6c |
| pRVar4 | (register, 0x4048, 8) | 0x36fce4 | PTRSUB@0x36fce8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 45

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36fc48 | — |
| block_1 | BlockNode | B1 | 0x36fc64 | — |
| block_2 | BlockNode | B2 | 0x36fc68 | — |
| block_3 | BlockNode | B3 | 0x36fc78 | — |
| block_4 | BlockNode | B4 | 0x36fca4 | — |
| block_5 | BlockNode | B5 | 0x36fce4 | — |
| stmt_0 | StmtNode | load | 0x36fc58 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36fc58 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36fc58 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36fc5c | 3 |
| expr_7 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0xb0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x36fc5c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36fc5c | 5 |
| expr_11 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36fc5c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10000147, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36fc60 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x10000026, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x36fc64 | 8 |
| expr_17 | ExprNode | None (ram, 0x36fc78, 1), (unique, 0x1000002e, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x36fc64 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36fc64 | 10 |
| expr_21 | ExprNode | (unique, 0x10000026, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | load | 0x36fc6c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36fc6c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x10000026, 8), (const, 0xb8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x36fc78 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36fc78 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x36fc84 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001e, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36fc84 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | store | 0x36fc88 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x36fc88 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36fc88 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36fc88 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x36fc8c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36fc8c | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36fc8c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x36fc90 | 24 |
| expr_49 | ExprNode | None (ram, 0x36f85c, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36fc90 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36fc90 | 26 |
| expr_53 | ExprNode | (unique, 0x10000137, 8) (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | load | 0x36fc94 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36fc94 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x36fc98 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36fc98 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36fc98 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8), (const, 0x3, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36fc9c | 32 |
| expr_65 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x36fca0 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000019, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x36fca0 | 34 |
| expr_69 | ExprNode | None (ram, 0x36fce4, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x36fcb0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0x168, 8) | — | — |
| stmt_72 | StmtNode | load | 0x36fcb0 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36fcb0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000014f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36fcb0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000157, 8) | — | — |
| stmt_78 | StmtNode | store | 0x36fcb4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (register, 0x4058, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x36fcb4 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36fcb4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x36fcb4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000087, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x36fcb8 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36fcb8 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x36fcbc | 45 |
| expr_91 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x168, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36fcbc | 46 |
| expr_93 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000137, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36fcbc | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000167, 8) | — | — |
| stmt_96 | StmtNode | store | 0x36fcc0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36fcc0 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x36fcc0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000097, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36fcc0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x36fcc4 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36fcc4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36fcc8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (const, 0x168, 8) | — | — |
| stmt_110 | StmtNode | load | 0x36fcc8 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36fcc8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000137, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x36fcc8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000177, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x36fccc | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36fcd0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x36fcd0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x36fcd0 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36fcd0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_126 | StmtNode | load | 0x36fcd4 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x36fcd4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x36fcd8 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x36fcdc | 66 |
| expr_133 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x168, 8) | — | — |
| stmt_134 | StmtNode | store | 0x36fcdc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36fcdc | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x36fcdc | 69 |
| expr_139 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000137, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x36fcdc | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_142 | StmtNode | load | 0x36fce0 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36fce0 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x36fce4 | 73 |
| expr_147 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x36fce4 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36fce4 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_152 | StmtNode | store | 0x36fce8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x36fce8 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x36fce8 | 78 |
| expr_157 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x36fce8 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cf, 8), (const, 0x3, 8) | — | — |
| stmt_160 | StmtNode | load | 0x36fcec | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x36fcec | 81 |
| expr_163 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x36fcec | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000df, 8), (const, 0x3, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x36fcf0 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36fcf4 | 84 |
| expr_169 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0xc, 1) | — | — |
| stmt_170 | StmtNode | store | 0x36fcf8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x36fcf8 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36fcf8 | 87 |
| expr_175 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x36fcf8 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ef, 8), (const, 0x3, 8) | — | — |
| stmt_178 | StmtNode | return | 0x36fd04 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x36fd04 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36fc58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x36fc58 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x36fc58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x8, 8) | inferred |
| 3 | 0x36fc5c | (unique, 0x10000147, 8) = (unique, 0x1000013f, 8) + (const, 0xb0, 8) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0xb0, 8) | exact |
| 4 | 0x36fc5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x36fc5c | (unique, 0x1000013f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000013f, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x36fc5c | (register, 0x4040, 8) = cast((unique, 0x10000147, 8)) | (register, 0x4040, 8) | (unique, 0x10000147, 8) | inferred |
| 7 | 0x36fc60 | (unique, 0x1000002e, 1) = int_notequal((unique, 0x10000026, 8), (register, 0x4000, 8)) | (unique, 0x1000002e, 1) | (unique, 0x10000026, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x36fc64 | if ((unique, 0x1000002e, 1)) goto (ram, 0x36fc78, 1) |  | (ram, 0x36fc78, 1), (unique, 0x1000002e, 1) | inferred |
| 9 | 0x36fc64 | (unique, 0x1000001e, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000001e, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x36fc64 | (unique, 0x10000026, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000026, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 11 | 0x36fc6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 12 | 0x36fc6c | (register, 0x4040, 8) = ptrsub((unique, 0x10000026, 8), (const, 0xb8, 8)) | (register, 0x4040, 8) | (unique, 0x10000026, 8), (const, 0xb8, 8) | inferred |
| 13 | 0x36fc78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x36fc78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 15 | 0x36fc84 | *((unique, 0x1000001e, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001e, 8), (register, 0x4048, 8) | exact |
| 16 | 0x36fc84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 17 | 0x36fc88 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x36fc88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 19 | 0x36fc88 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x36fc88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 21 | 0x36fc8c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 22 | 0x36fc8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x38, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x38, 4) | inferred |
| 23 | 0x36fc8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 24 | 0x36fc90 | (ram, 0x36f85c, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x36f85c, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x36fc90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 26 | 0x36fc90 | (unique, 0x10000137, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000137, 8) | (ram, 0x99a358, 8) | inferred |
| 27 | 0x36fc94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x36fc94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 29 | 0x36fc98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x36fc98 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 31 | 0x36fc98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8), (const, 0x3, 8) | inferred |
| 32 | 0x36fc9c | (unique, 0x10000019, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000019, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 33 | 0x36fca0 | (unique, 0x31300, 1) = int_equal((unique, 0x10000019, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000019, 1), (const, 0x0, 1) | inferred |
| 34 | 0x36fca0 | if ((unique, 0x31300, 1)) goto (ram, 0x36fce4, 1) |  | (ram, 0x36fce4, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x36fcb0 | (unique, 0x10000157, 8) = (unique, 0x1000014f, 8) + (const, 0x168, 8) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0x168, 8) | exact |
| 36 | 0x36fcb0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x36fcb0 | (unique, 0x1000014f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000014f, 8) | (ram, 0x99a358, 8) | inferred |
| 38 | 0x36fcb0 | (unique, 0xc200, 8) = cast((unique, 0x10000157, 8)) | (unique, 0xc200, 8) | (unique, 0x10000157, 8) | inferred |
| 39 | 0x36fcb4 | *((unique, 0x10000087, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (register, 0x4058, 8) | exact |
| 40 | 0x36fcb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 41 | 0x36fcb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 42 | 0x36fcb4 | (unique, 0x10000087, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 43 | 0x36fcb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x36fcb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 45 | 0x36fcbc | (unique, 0x10000167, 8) = (unique, 0x1000015f, 8) + (const, 0x168, 8) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x168, 8) | exact |
| 46 | 0x36fcbc | (unique, 0x1000015f, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000137, 8) | inferred |
| 47 | 0x36fcbc | (unique, 0x23700, 8) = cast((unique, 0x10000167, 8)) | (unique, 0x23700, 8) | (unique, 0x10000167, 8) | inferred |
| 48 | 0x36fcc0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 49 | 0x36fcc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 50 | 0x36fcc0 | (unique, 0x10000097, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000097, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 51 | 0x36fcc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 52 | 0x36fcc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x36fcc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 54 | 0x36fcc8 | (unique, 0x10000177, 8) = (unique, 0x1000016f, 8) + (const, 0x168, 8) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (const, 0x168, 8) | exact |
| 55 | 0x36fcc8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x36fcc8 | (unique, 0x1000016f, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000137, 8) | inferred |
| 57 | 0x36fcc8 | (unique, 0xc200, 8) = cast((unique, 0x10000177, 8)) | (unique, 0xc200, 8) | (unique, 0x10000177, 8) | inferred |
| 58 | 0x36fccc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 59 | 0x36fcd0 | (unique, 0x1000017f, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x1000017f, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 60 | 0x36fcd0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 61 | 0x36fcd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 62 | 0x36fcd0 | (unique, 0xc200, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8) | inferred |
| 63 | 0x36fcd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x36fcd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 65 | 0x36fcd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 66 | 0x36fcdc | (unique, 0x1000018f, 8) = (unique, 0x10000187, 8) + (const, 0x168, 8) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x168, 8) | exact |
| 67 | 0x36fcdc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 68 | 0x36fcdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 69 | 0x36fcdc | (unique, 0x10000187, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000137, 8) | inferred |
| 70 | 0x36fcdc | (unique, 0xc200, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8) | inferred |
| 71 | 0x36fce0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x36fce0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 73 | 0x36fce4 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 74 | 0x36fce4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 75 | 0x36fce4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 76 | 0x36fce8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 77 | 0x36fce8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 78 | 0x36fce8 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 79 | 0x36fce8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cf, 8), (const, 0x3, 8) | inferred |
| 80 | 0x36fcec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x36fcec | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x36fcec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000df, 8), (const, 0x3, 8) | inferred |
| 83 | 0x36fcf0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x36fcf4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0xc, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0xc, 1) | inferred |
| 85 | 0x36fcf8 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 86 | 0x36fcf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7f, 4) | inferred |
| 87 | 0x36fcf8 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x36fcf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ef, 8), (const, 0x3, 8) | inferred |
| 89 | 0x36fd04 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x36fd04 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x36fc48\n0x36fc64"]
    BB1["Block 1\n0x36fc64\n0x36fc64"]
    BB2["Block 2\n0x36fc68\n0x36fc74"]
    BB3["Block 3\n0x36fc78\n0x36fca0"]
    BB4["Block 4\n0x36fca4\n0x36fce0"]
    BB5["Block 5\n0x36fce4\n0x36fd04"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36fc48 | 0x36fc64 | 0 | 1 |
| 1 | 0x36fc64 | 0x36fc64 | 2 | 2 |
| 2 | 0x36fc68 | 0x36fc74 | 1 | 1 |
| 3 | 0x36fc78 | 0x36fca0 | 1 | 2 |
| 4 | 0x36fca4 | 0x36fce0 | 1 | 1 |
| 5 | 0x36fce4 | 0x36fd04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x36fc48\n0x36fc67"]
    BB1["Block 1\n0x36fc68\n0x36fc77"]
    BB2["Block 2\n0x36fc78\n0x36fca3"]
    BB3["Block 3\n0x36fca4\n0x36fce3"]
    BB4["Block 4\n0x36fce4\n0x36fd07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36fc48 | 0x36fc67 | 8 |
| 1 | 0x36fc68 | 0x36fc77 | 4 |
| 2 | 0x36fc78 | 0x36fca3 | 11 |
| 3 | 0x36fca4 | 0x36fce3 | 16 |
| 4 | 0x36fce4 | 0x36fd07 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | child | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x36f85c, 8) |
| global_write | addr: (unique, 0x10000087, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameRemoveChild["RwFrameRemoveChild"]
    RwFrameRemoveChild_caller["RwFrameRemoveChild"]
    RwFrameRemoveChild_caller --> RwFrameRemoveChild
    rwSetHierarchyRoot_callee["rwSetHierarchyRoot"]
    RwFrameRemoveChild -->|"call"| rwSetHierarchyRoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwFrameRemoveChild` | `—` | `0x32cb30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rwSetHierarchyRoot` | `—` | `0x36f85c` | `0x36fc90` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947648` | — | — | DATA | No | Yes |
| `0x32cb3c` | RwFrameRemoveChild | — | COMPUTED_CALL | Yes | Yes |
| `0x868a28` | — | — | INDIRECTION | No | Yes |
| `0x88f2d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwFrameRemoveChild | — | WRITE | Yes | Yes |
