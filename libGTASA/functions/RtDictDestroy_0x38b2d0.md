# Function: `RtDictDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b2d0` |
| **Signature** | `RwBool RtDictDestroy(RtDict * dict)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x38b2d0` .. `0x38b3d3` |

## Function Metadata

**Comment:**

rtdict.cpp:584
DWARF DIE: 167d14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b2d0
 * Signature: RwBool RtDictDestroy(RtDict * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetBegin @ 0x32c490 | (global)
 * CALLEE: _rwSListGetEnd @ 0x323400 | (global)
 * CALLEE: _rwSListGetNumEntries @ 0x32e710 | (global)
 * CALLEE: _rwSListGetEntry @ 0x319e30 | (global)
 * CALLEE: _rwSListDestroyEndEntries @ 0x3222e0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwSListDestroy @ 0x324970 | (global)
 * TYPE: RtDict * | RtDict
 * TYPE: undefined8 * | undefined8
 * TYPE: RwSList * | RwSList
 * TYPE: RtDictSchema * | RtDictSchema
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rtdict.cpp:584
   DWARF DIE: 167d14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtDictDestroy(RtDict *dict)

{
  RwInt32 RVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  RwSList *sList;
  RtDictSchema *pRVar4;
  
  pRVar4 = dict->schema;
  if (pRVar4->current == dict) {
    pRVar4->current = (RtDict *)0x0;
    pRVar4 = dict->schema;
  }
                    /* Begin: inline RtDictSchema * RtDictSchemaRemoveDict(RtDictSchema * schema,
                       RtDict * dict)
                       Begin: lexical_block_0_0
                       Unresolved local var: RtDict * * current@[???] */
  puVar2 = _rwSListGetBegin(pRVar4->dictionaries);
  puVar3 = _rwSListGetEnd(pRVar4->dictionaries);
  do {
    if (puVar2 == puVar3) {
LAB_0038b364:
                    /* Begin: inline RwBool _rtDictDestruct(RtDict * dict)
                       Unresolved local var: Iterator.conflict iter@[???] */
      puVar3 = _rwSListGetEnd(dict->entries);
      for (puVar2 = _rwSListGetBegin(dict->entries); puVar2 != puVar3; puVar2 = puVar2 + 1) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: _rwPtrDictEntry ptrDictEntry@[???] */
        (*dict->schema->destroyCB)((RtDictEntryType)*puVar2);
      }
      _rwSListDestroy(dict->entries);
      (**(code **)((long)RwEngineInstance + 0x250))(dict);
      return 1;
    }
    if ((RtDict *)*puVar2 == dict) {
      sList = pRVar4->dictionaries;
      RVar1 = _rwSListGetNumEntries(sList);
      puVar3 = _rwSListGetEntry(sList,RVar1 + -1);
      *puVar2 = *puVar3;
      _rwSListDestroyEndEntries(pRVar4->dictionaries,1);
      goto LAB_0038b364;
    }
    puVar2 = puVar2 + 1;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b2e4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 1 | `0x38b2e4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38b2e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x38b2e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x38b2ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 5 | `0x38b2f0` | **CBRANCH** | `` | `(ram, 0x38b2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38b2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x38b2f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x38b2f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x38b2f8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 10 | `0x38b2f8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x38b2fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x38b2fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x38b2fc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x38b2fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x38b300` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c490, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x38b300` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x38b304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x38b304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x38b310` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323400, 8), (register, 0x4040, 8)` | Direct function call |
| 20 | `0x38b310` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x38b314` | **INT_EQUAL** | `(unique, 0x100000da, 1)` | `(unique, 0x100000db, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 22 | `0x38b318` | **CBRANCH** | `` | `(ram, 0x38b364, 1), (unique, 0x100000da, 1)` | Conditional branch based on boolean condition |
| 23 | `0x38b318` | **MULTIEQUAL** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x38b31c` | **LOAD** | `(unique, 0x1000011c, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 25 | `0x38b31c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 26 | `0x38b320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 27 | `0x38b324` | **CBRANCH** | `` | `(ram, 0x38b338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x38b328` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x38b338` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x38b338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x38b340` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e710, 8), (register, 0x40a8, 8)` | Direct function call |
| 32 | `0x38b340` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x38b344` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 34 | `0x38b34c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319e30, 8), (register, 0x40a8, 8), (unique, 0x78c00, 4)` | Direct function call |
| 35 | `0x38b34c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x38b350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 37 | `0x38b358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4040, 8)` | Store value to memory address |
| 38 | `0x38b358` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x38b35c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x38b35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x38b360` | **CALL** | `` | `(ram, 0x3222e0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 42 | `0x38b360` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x38b364` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x38b364` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x38b364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x38b368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323400, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x38b368` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x38b36c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x38b36c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x38b378` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c490, 8), (register, 0x4040, 8)` | Direct function call |
| 51 | `0x38b378` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x38b380` | **INT_NOTEQUAL** | `(unique, 0x10000091, 1)` | `(unique, 0x10000092, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 53 | `0x38b384` | **CBRANCH** | `` | `(ram, 0x38b3a0, 1), (unique, 0x10000091, 1)` | Conditional branch based on boolean condition |
| 54 | `0x38b384` | **MULTIEQUAL** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x38b384` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x38b388` | **LOAD** | `(unique, 0x10000124, 8)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 57 | `0x38b388` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000092, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x38b388` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 59 | `0x38b38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 60 | `0x38b38c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x38b390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x38b390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x38b394` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x38b394` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x38b3a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x38b3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x38b3a4` | **CALL** | `` | `(ram, 0x324970, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x38b3a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x38b3b8` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x250, 8)` | Integer addition |
| 70 | `0x38b3b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x38b3b8` | **CAST** | `(unique, 0x1000012c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 72 | `0x38b3b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 73 | `0x38b3bc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x38b3bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x38b3d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x38b3d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 77 | `0x38b3d0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dict | (register, 0x4000, 8) | ? | — | 34 | 537 | 503 |
| puVar3 | (register, 0x4000, 8) | ? | — | 55 | 60 | 5 |
| puVar3 | (register, 0x4000, 8) | ? | — | 185 | 187 | 2 |
| puVar3 | (register, 0x4000, 8) | ? | — | 100 | 112 | 12 |
| sList | (register, 0x40a8, 8) | ? | — | 177 | 185 | 8 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 417 | 545 | 128 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 27 | 541 | 514 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 45 | 417 | 372 |
| RVar1 | (register, 0x4000, 4) | ? | — | 180 | 181 | 1 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 532 | 539 | 7 |
| puVar2 | (unique, 0x10000092, 8) | ? | — | 112 | 535 | 423 |
| puVar2 | (unique, 0x100000db, 8) | ? | — | 60 | 539 | 479 |
| puVar2 | (register, 0x4000, 8) | ? | — | 49 | 539 | 490 |
| puVar2 | (register, 0x4000, 8) | ? | — | 106 | 513 | 407 |
| puVar2 | (register, 0x40a8, 8) | ? | — | 513 | 535 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RtDict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x40b0, 8) | 0x38b2fc | PTRSUB@0x38b2fc, PTRSUB@0x38b304, PTRSUB@0x38b338, PTRSUB@0x38b35c |
| puVar2 | (unique, 0x10000092, 8) | 0x38b384 | INT_NOTEQUAL@0x38b380, LOAD@0x38b388, PTRADD@0x38b388 |
| puVar2 | (unique, 0x100000db, 8) | 0x38b318 | INT_EQUAL@0x38b314, LOAD@0x38b31c, STORE@0x38b358, PTRADD@0x38b328 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 48

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b2d0 | — |
| block_1 | BlockNode | B1 | 0x38b2f4 | — |
| block_2 | BlockNode | B2 | 0x38b2fc | — |
| block_3 | BlockNode | B3 | 0x38b318 | — |
| block_4 | BlockNode | B4 | 0x38b31c | — |
| block_5 | BlockNode | B5 | 0x38b338 | — |
| block_6 | BlockNode | B6 | 0x38b328 | — |
| block_7 | BlockNode | B7 | 0x38b364 | — |
| block_8 | BlockNode | B8 | 0x38b384 | — |
| block_9 | BlockNode | B9 | 0x38b388 | — |
| block_10 | BlockNode | B10 | 0x38b3a0 | — |
| stmt_0 | StmtNode | load | 0x38b2e4 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38b2e4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x38b2e8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38b2e8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38b2ec | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x38b2f0 | 5 |
| expr_11 | ExprNode | None (ram, 0x38b2fc, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | store | 0x38b2f4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38b2f4 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38b2f4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x38b2f8 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38b2f8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x38b2fc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38b2fc | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38b2fc | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38b2fc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | call | 0x38b300 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32c490, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x38b300 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | load | 0x38b304 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38b304 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | call | 0x38b310 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x323400, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38b310 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38b314 | 21 |
| expr_43 | ExprNode | (unique, 0x100000da, 1) (unique, 0x100000db, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x38b318 | 22 |
| expr_45 | ExprNode | None (ram, 0x38b364, 1), (unique, 0x100000da, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x38b318 | 23 |
| expr_47 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x38b31c | 24 |
| expr_49 | ExprNode | (unique, 0x1000011c, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38b31c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x38b320 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x38b324 | 27 |
| expr_55 | ExprNode | None (ram, 0x38b338, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x38b328 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x38b338 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x38b338 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | call | 0x38b340 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x32e710, 8), (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38b340 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38b344 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | call | 0x38b34c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x319e30, 8), (register, 0x40a8, 8), (unique, 0x7... | — | — |
| stmt_70 | StmtNode | assignment | 0x38b34c | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb9, 4) | — | — |
| stmt_72 | StmtNode | load | 0x38b350 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | store | 0x38b358 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x38b358 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbe, 4) | — | — |
| stmt_78 | StmtNode | load | 0x38b35c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38b35c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | call | 0x38b360 | 41 |
| expr_83 | ExprNode | None (ram, 0x3222e0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38b360 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc2, 4) | — | — |
| stmt_86 | StmtNode | load | 0x38b364 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38b364 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x38b364 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x38b368 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x323400, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x38b368 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_96 | StmtNode | load | 0x38b36c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x38b36c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x38b378 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32c490, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x38b378 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38b380 | 52 |
| expr_105 | ExprNode | (unique, 0x10000091, 1) (unique, 0x10000092, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x38b384 | 53 |
| expr_107 | ExprNode | None (ram, 0x38b3a0, 1), (unique, 0x10000091, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x38b384 | 54 |
| expr_109 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x38b384 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | load | 0x38b388 | 56 |
| expr_113 | ExprNode | (unique, 0x10000124, 8) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x38b388 | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000092, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x38b388 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x10000124, 8) | — | — |
| stmt_118 | StmtNode | load | 0x38b38c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x38b38c | 60 |
| expr_121 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x38b390 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x38b390 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | call | 0x38b394 | 63 |
| expr_127 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x38b394 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7f, 4) | — | — |
| stmt_130 | StmtNode | load | 0x38b3a0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x38b3a0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x38b3a4 | 67 |
| expr_135 | ExprNode | None (ram, 0x324970, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x38b3a4 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x38b3b8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x250, 8) | — | — |
| stmt_140 | StmtNode | load | 0x38b3b8 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x38b3b8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x38b3b8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8) | — | — |
| stmt_146 | StmtNode | call | 0x38b3bc | 73 |
| expr_147 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x38b3bc | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x99, 4) | — | — |
| stmt_150 | StmtNode | return | 0x38b3d0 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x38b3d0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x38b3d0 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b2e4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 1 | 0x38b2e4 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x38b2e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x38b2e8 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 4 | 0x38b2ec | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x38b2f0 | if ((register, 0x108, 1)) goto (ram, 0x38b2fc, 1) |  | (ram, 0x38b2fc, 1), (register, 0x108, 1) | inferred |
| 6 | 0x38b2f4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x38b2f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 8 | 0x38b2f4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 9 | 0x38b2f8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 10 | 0x38b2f8 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x38b2fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x38b2fc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 13 | 0x38b2fc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 14 | 0x38b2fc | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 15 | 0x38b300 | (register, 0x4000, 8) = (ram, 0x32c490, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32c490, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x38b300 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 17 | 0x38b304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x38b304 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 19 | 0x38b310 | (register, 0x4000, 8) = (ram, 0x323400, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x323400, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x38b310 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 21 | 0x38b314 | (unique, 0x100000da, 1) = int_equal((unique, 0x100000db, 8), (register, 0x4000, 8)) | (unique, 0x100000da, 1) | (unique, 0x100000db, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x38b318 | if ((unique, 0x100000da, 1)) goto (ram, 0x38b364, 1) |  | (ram, 0x38b364, 1), (unique, 0x100000da, 1) | inferred |
| 23 | 0x38b318 | (unique, 0x100000db, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x38b31c | (unique, 0x1000011c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000011c, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 25 | 0x38b31c | (register, 0x4040, 8) = cast((unique, 0x1000011c, 8)) | (register, 0x4040, 8) | (unique, 0x1000011c, 8) | inferred |
| 26 | 0x38b320 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x38b324 | if ((register, 0x108, 1)) goto (ram, 0x38b338, 1) |  | (ram, 0x38b338, 1), (register, 0x108, 1) | inferred |
| 28 | 0x38b328 | (unique, 0x23700, 8) = ptradd((unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x38b338 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x38b338 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 31 | 0x38b340 | (register, 0x4000, 4) = (ram, 0x32e710, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32e710, 8), (register, 0x40a8, 8) | inferred |
| 32 | 0x38b340 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb4, 4) | inferred |
| 33 | 0x38b344 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 34 | 0x38b34c | (register, 0x4000, 8) = (ram, 0x319e30, 8)((register, 0x40a8, 8), (unique, 0x78c00, 4)) | (register, 0x4000, 8) | (ram, 0x319e30, 8), (register, 0x40a8, 8), (unique, 0x78c00, 4) | inferred |
| 35 | 0x38b34c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb9, 4) | inferred |
| 36 | 0x38b350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 37 | 0x38b358 | *((unique, 0x100000db, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4040, 8) | exact |
| 38 | 0x38b358 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbe, 4) | inferred |
| 39 | 0x38b35c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x38b35c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 41 | 0x38b360 | (ram, 0x3222e0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x3222e0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 42 | 0x38b360 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc2, 4) | inferred |
| 43 | 0x38b364 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x38b364 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 45 | 0x38b364 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x38b368 | (register, 0x4000, 8) = (ram, 0x323400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323400, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x38b368 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 48 | 0x38b36c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x38b36c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x38b378 | (register, 0x4000, 8) = (ram, 0x32c490, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32c490, 8), (register, 0x4040, 8) | inferred |
| 51 | 0x38b378 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 52 | 0x38b380 | (unique, 0x10000091, 1) = int_notequal((unique, 0x10000092, 8), (register, 0x4000, 8)) | (unique, 0x10000091, 1) | (unique, 0x10000092, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x38b384 | if ((unique, 0x10000091, 1)) goto (ram, 0x38b3a0, 1) |  | (ram, 0x38b3a0, 1), (unique, 0x10000091, 1) | inferred |
| 54 | 0x38b384 | (unique, 0x10000092, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 55 | 0x38b384 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 56 | 0x38b388 | (unique, 0x10000124, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000124, 8) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 57 | 0x38b388 | (register, 0x40a8, 8) = ptradd((unique, 0x10000092, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000092, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 58 | 0x38b388 | (register, 0x4000, 8) = cast((unique, 0x10000124, 8)) | (register, 0x4000, 8) | (unique, 0x10000124, 8) | inferred |
| 59 | 0x38b38c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 60 | 0x38b38c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x38b390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x38b390 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 63 | 0x38b394 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x38b394 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7f, 4) | inferred |
| 65 | 0x38b3a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x38b3a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 67 | 0x38b3a4 | (ram, 0x324970, 8)((register, 0x4000, 8)) |  | (ram, 0x324970, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x38b3a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8e, 4) | inferred |
| 69 | 0x38b3b8 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (const, 0x250, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x250, 8) | exact |
| 70 | 0x38b3b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x38b3b8 | (unique, 0x1000012c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000012c, 8) | (ram, 0x99a358, 8) | inferred |
| 72 | 0x38b3b8 | (unique, 0xc200, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8) | inferred |
| 73 | 0x38b3bc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x38b3bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x99, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x99, 4) | inferred |
| 75 | 0x38b3d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x38b3d0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 77 | 0x38b3d0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x38b2d0\n0x38b2f0"]
    BB1["Block 1\n0x38b2f4\n0x38b2f8"]
    BB2["Block 2\n0x38b2fc\n0x38b318"]
    BB3["Block 3\n0x38b318\n0x38b318"]
    BB4["Block 4\n0x38b31c\n0x38b324"]
    BB5["Block 5\n0x38b338\n0x38b360"]
    BB6["Block 6\n0x38b328\n0x38b330"]
    BB7["Block 7\n0x38b364\n0x38b384"]
    BB8["Block 8\n0x38b384\n0x38b384"]
    BB9["Block 9\n0x38b388\n0x38b39c"]
    BB10["Block 10\n0x38b3a0\n0x38b3d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b2d0 | 0x38b2f0 | 0 | 2 |
| 1 | 0x38b2f4 | 0x38b2f8 | 1 | 1 |
| 2 | 0x38b2fc | 0x38b318 | 2 | 1 |
| 3 | 0x38b318 | 0x38b318 | 2 | 2 |
| 4 | 0x38b31c | 0x38b324 | 1 | 2 |
| 5 | 0x38b338 | 0x38b360 | 1 | 1 |
| 6 | 0x38b328 | 0x38b330 | 1 | 1 |
| 7 | 0x38b364 | 0x38b384 | 2 | 1 |
| 8 | 0x38b384 | 0x38b384 | 2 | 2 |
| 9 | 0x38b388 | 0x38b39c | 1 | 1 |
| 10 | 0x38b3a0 | 0x38b3d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x38b2d0\n0x38b2f3"]
    BB1["Block 1\n0x38b2f4\n0x38b2fb"]
    BB2["Block 2\n0x38b2fc\n0x38b31b"]
    BB3["Block 3\n0x38b31c\n0x38b327"]
    BB4["Block 4\n0x38b328\n0x38b333"]
    BB5["Block 5\n0x38b334\n0x38b337"]
    BB6["Block 6\n0x38b338\n0x38b363"]
    BB7["Block 7\n0x38b364\n0x38b387"]
    BB8["Block 8\n0x38b388\n0x38b39f"]
    BB9["Block 9\n0x38b3a0\n0x38b3d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b2d0 | 0x38b2f3 | 9 |
| 1 | 0x38b2f4 | 0x38b2fb | 2 |
| 2 | 0x38b2fc | 0x38b31b | 8 |
| 3 | 0x38b31c | 0x38b327 | 3 |
| 4 | 0x38b328 | 0x38b333 | 3 |
| 5 | 0x38b334 | 0x38b337 | 1 |
| 6 | 0x38b338 | 0x38b363 | 11 |
| 7 | 0x38b364 | 0x38b387 | 9 |
| 8 | 0x38b388 | 0x38b39f | 6 |
| 9 | 0x38b3a0 | 0x38b3d3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RtDict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c490, 8) |
| call_arg | callee: (ram, 0x323400, 8) |
| call_arg | callee: (ram, 0x32e710, 8) |
| call_arg | callee: (ram, 0x319e30, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| call_arg | callee: (ram, 0x3222e0, 8) |
| call_arg | callee: (ram, 0x323400, 8) |
| call_arg | callee: (ram, 0x32c490, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324970, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictDestroy["RtDictDestroy"]
    RtDictDestroy_caller["RtDictDestroy"]
    RtDictDestroy_caller --> RtDictDestroy
    RtDictSchemaStreamReadDict_caller["RtDictSchemaStreamReadDict"]
    RtDictSchemaStreamReadDict_caller --> RtDictDestroy
    _rwSListGetBegin_callee["_rwSListGetBegin"]
    RtDictDestroy -->|"call"| _rwSListGetBegin_callee
    _rwSListGetEnd_callee["_rwSListGetEnd"]
    RtDictDestroy -->|"call"| _rwSListGetEnd_callee
    _rwSListGetNumEntries_callee["_rwSListGetNumEntries"]
    RtDictDestroy -->|"call"| _rwSListGetNumEntries_callee
    _rwSListGetEntry_callee["_rwSListGetEntry"]
    RtDictDestroy -->|"call"| _rwSListGetEntry_callee
    _rwSListDestroyEndEntries_callee["_rwSListDestroyEndEntries"]
    RtDictDestroy -->|"call"| _rwSListDestroyEndEntries_callee
    _rwSListGetEnd_callee["_rwSListGetEnd"]
    RtDictDestroy -->|"call"| _rwSListGetEnd_callee
    _rwSListGetBegin_callee["_rwSListGetBegin"]
    RtDictDestroy -->|"call"| _rwSListGetBegin_callee
    None_callee[""]
    RtDictDestroy --->|"indirect"| None_callee
    _rwSListDestroy_callee["_rwSListDestroy"]
    RtDictDestroy -->|"call"| _rwSListDestroy_callee
    None_callee[""]
    RtDictDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtDictDestroy` | `—` | `0x31f580` |
| `RtDictSchemaStreamReadDict` | `—` | `0x38b444` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetBegin` | `—` | `0x32c490` | `0x38b300` | No | Yes | _rwSListGetBegin |
| `_rwSListGetEnd` | `—` | `0x323400` | `0x38b310` | No | Yes | _rwSListGetEnd |
| `_rwSListGetNumEntries` | `—` | `0x32e710` | `0x38b340` | No | Yes | _rwSListGetNumEntries |
| `_rwSListGetEntry` | `—` | `0x319e30` | `0x38b34c` | No | Yes | _rwSListGetEntry |
| `_rwSListDestroyEndEntries` | `—` | `0x3222e0` | `0x38b360` | No | Yes | _rwSListDestroyEndEntries |
| `_rwSListGetEnd` | `—` | `0x323400` | `0x38b368` | No | Yes | _rwSListGetEnd |
| `_rwSListGetBegin` | `—` | `0x32c490` | `0x38b378` | No | Yes | _rwSListGetBegin |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38b394` | Yes | No |  |
| `_rwSListDestroy` | `—` | `0x324970` | `0x38b3a4` | No | Yes | _rwSListDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38b3bc` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b70` | — | — | DATA | No | Yes |
| `0x31f58c` | RtDictDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x869b38` | — | — | INDIRECTION | No | Yes |
| `0x8936c8` | — | — | DATA | No | Yes |
| `0x38b540` | RtDictSchemaStreamReadDict | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RtDictDestroy | — | WRITE | Yes | Yes |
