# Function: `WorldSectorDeinstanceAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c63a8` |
| **Signature** | `void WorldSectorDeinstanceAll(RpSector * sector)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x3c63a8` .. `0x3c6483` |

## Function Metadata

**Comment:**

baworld.cpp:430
DWARF DIE: 1cbdbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c63a8
 * Signature: void WorldSectorDeinstanceAll(RpSector * sector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WorldSectorDeinstanceAll @ 0x3c63a8 | (global)
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * CALLEE: _rpTieDestroy @ 0x31d370 | (global)
 * CALLEE: _rpLightTieDestroy @ 0x32ffc0 | (global)
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * TYPE: RpTie * | RpTie
 * TYPE: RpLightTie * | RpLightTie
 * TYPE: RpSector * | RpSector
 */

/* baworld.cpp:430
   DWARF DIE: 1cbdbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WorldSectorDeinstanceAll(RpSector *sector)

{
  RpTie *pRVar1;
  RpLightTie *tie;
  RpTie *pRVar2;
  RpLightTie *pRVar3;
  
  while( true ) {
    if (sector->type == -2) {
      return;
    }
    if (sector->type == -1) break;
                    /* Begin: lexical_block_0
                       Unresolved local var: RpPlaneSector * planeSector@[???] */
    WorldSectorDeinstanceAll(*(RpSector **)(sector + 2));
    sector = *(RpSector **)(sector + 4);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpTie * tie@[???]
                       Unresolved local var: RpLightTie * lightTie@[???]
                       Unresolved local var: RpWorldSector * worldSector@[???] */
  if (*(RwResEntry **)(sector + 0x1a) != (RwResEntry *)0x0) {
    RwResourcesFreeResEntry(*(RwResEntry **)(sector + 0x1a));
  }
  pRVar1 = (RpTie *)(((RpTie *)(sector + 0x1c))->lAtomicInWorldSector).next;
  while (pRVar1 != (RpTie *)(sector + 0x1c)) {
    pRVar2 = (RpTie *)(pRVar1->lAtomicInWorldSector).next;
    _rpTieDestroy(pRVar1);
    pRVar1 = pRVar2;
  }
  pRVar1 = (RpTie *)(((RpTie *)(sector + 0x20))->lAtomicInWorldSector).next;
  while (pRVar1 != (RpTie *)(sector + 0x20)) {
    pRVar2 = (RpTie *)(pRVar1->lAtomicInWorldSector).next;
    _rpTieDestroy(pRVar1);
    pRVar1 = pRVar2;
  }
  tie = (RpLightTie *)(((RpLightTie *)(sector + 0x24))->lightInWorldSector).next;
  while (tie != (RpLightTie *)(sector + 0x24)) {
    pRVar3 = (RpLightTie *)(tie->lightInWorldSector).next;
    _rpLightTieDestroy(tie);
    tie = pRVar3;
  }
  _rwPluginRegistryDeInitObject(&sectorTKList,sector);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c63bc` | **BRANCH** | `` | `(ram, 0x3c63cc, 1)` | Unconditional jump to target address |
| 1 | `0x3c63c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8)` | Load value from memory address |
| 2 | `0x3c63c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x3c63c0` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x3c63c4` | **CALL** | `` | `(ram, 0x3c63a8, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x3c63c8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 6 | `0x3c63c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3c63c8` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8 | `0x3c63cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 9 | `0x3c63cc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3c63cc` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3c63d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 12 | `0x3c63d4` | **CBRANCH** | `` | `(ram, 0x3c6474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3c63d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 14 | `0x3c63dc` | **CBRANCH** | `` | `(ram, 0x3c63c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3c63e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 16 | `0x3c63e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3c63e0` | **CAST** | `(unique, 0x10000156, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 18 | `0x3c63e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x3c63e4` | **CBRANCH** | `` | `(ram, 0x3c63ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3c63e8` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x3c63f0` | **LOAD** | `(unique, 0x10000166, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 22 | `0x3c63f0` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3c63f0` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c63f0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c63f0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 26 | `0x3c63f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 27 | `0x3c63f4` | **INT_NOTEQUAL** | `(unique, 0x10000073, 1)` | `(unique, 0x1000006b, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3c63f8` | **CBRANCH** | `` | `(ram, 0x3c6410, 1), (unique, 0x10000073, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3c63f8` | **MULTIEQUAL** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000126, 8), (unique, 0x1000012e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3c63f8` | **COPY** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x3c63fc` | **LOAD** | `(unique, 0x1000016e, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 32 | `0x3c63fc` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3c63fc` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c63fc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 35 | `0x3c6400` | **CALL** | `` | `(ram, 0x31d370, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 36 | `0x3c640c` | **COPY** | `(unique, 0x1000012e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 37 | `0x3c6414` | **LOAD** | `(unique, 0x1000017e, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 38 | `0x3c6414` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4098, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3c6414` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3c6414` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c6414` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 42 | `0x3c6414` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 43 | `0x3c6418` | **INT_NOTEQUAL** | `(unique, 0x1000007c, 1)` | `(unique, 0x10000074, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x3c641c` | **CBRANCH** | `` | `(ram, 0x3c6434, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3c641c` | **MULTIEQUAL** | `(unique, 0x10000074, 8)` | `(unique, 0x10000136, 8), (unique, 0x1000013e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3c641c` | **COPY** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 47 | `0x3c6420` | **LOAD** | `(unique, 0x10000186, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 48 | `0x3c6420` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3c6420` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3c6420` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 51 | `0x3c6424` | **CALL** | `` | `(ram, 0x31d370, 8), (unique, 0x10000074, 8)` | Direct function call |
| 52 | `0x3c6430` | **COPY** | `(unique, 0x1000013e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 53 | `0x3c6438` | **LOAD** | `(unique, 0x10000196, 8)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 54 | `0x3c6438` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4098, 8), (const, 0x24, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3c6438` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3c6438` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3c6438` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 58 | `0x3c6438` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000196, 8)` | Type cast without changing bit representation |
| 59 | `0x3c643c` | **INT_NOTEQUAL** | `(unique, 0x10000085, 1)` | `(unique, 0x1000007d, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x3c6440` | **CBRANCH** | `` | `(ram, 0x3c6458, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3c6440` | **MULTIEQUAL** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000146, 8), (unique, 0x1000014e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3c6440` | **COPY** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x3c6444` | **LOAD** | `(unique, 0x1000019e, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 64 | `0x3c6444` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3c6444` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3c6444` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 67 | `0x3c6448` | **CALL** | `` | `(ram, 0x32ffc0, 8), (unique, 0x1000007d, 8)` | Direct function call |
| 68 | `0x3c6454` | **COPY** | `(unique, 0x1000014e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 69 | `0x3c6470` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000086, 8), (register, 0x4098, 8)` | Direct function call |
| 70 | `0x3c6470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x3c6470` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0x95bf70, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3c6480` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 536 | 544 | 8 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 538 | 547 | 9 |
| tie | (unique, 0x1000007d, 8) | ? | — | 121 | 528 | 407 |
| tie | (unique, 0x10000146, 8) | ? | — | 513 | 539 | 26 |
| tie | (unique, 0x1000014e, 8) | ? | — | 513 | 540 | 27 |
| pRVar1 | (unique, 0x1000006b, 8) | ? | — | 63 | 522 | 459 |
| pRVar1 | (unique, 0x10000074, 8) | ? | — | 92 | 525 | 433 |
| pRVar1 | (unique, 0x10000126, 8) | ? | — | 509 | 535 | 26 |
| pRVar1 | (unique, 0x1000012e, 8) | ? | — | 509 | 536 | 27 |
| pRVar1 | (unique, 0x10000136, 8) | ? | — | 511 | 537 | 26 |
| pRVar1 | (unique, 0x1000013e, 8) | ? | — | 511 | 538 | 27 |
| sector | (register, 0x4000, 8) | ? | — | 412 | 412 | 0 |
| sector | (register, 0x4098, 8) | ? | — | 162 | 526 | 364 |
| sector | (register, 0x4098, 8) | ? | — | 169 | 412 | 243 |
| pRVar3 | (register, 0x40a8, 8) | ? | — | 540 | 550 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpSector * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| tie | (unique, 0x1000007d, 8) | 0x3c6440 | INT_NOTEQUAL@0x3c643c, PTRSUB@0x3c6444, CALL@0x3c6448 |
| pRVar1 | (unique, 0x1000006b, 8) | 0x3c63f8 | INT_NOTEQUAL@0x3c63f4, PTRSUB@0x3c63fc, CALL@0x3c6400 |
| pRVar1 | (unique, 0x10000074, 8) | 0x3c641c | INT_NOTEQUAL@0x3c6418, PTRSUB@0x3c6420, CALL@0x3c6424 |
| sector | (register, 0x4098, 8) | 0x3c63cc | PTRSUB@0x3c63cc, PTRADD@0x3c63e0, PTRADD@0x3c63f0, PTRADD@0x3c6414, PTRADD@0x3c6438, CA... |

### SSA Def-Use Graph

Nodes: 15 | Edges: 42

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c63a8 | — |
| block_1 | BlockNode | B1 | 0x3c63cc | — |
| block_2 | BlockNode | B2 | 0x3c6474 | — |
| block_3 | BlockNode | B3 | 0x3c63d8 | — |
| block_4 | BlockNode | B4 | 0x3c63e0 | — |
| block_5 | BlockNode | B5 | 0x3c63e8 | — |
| block_6 | BlockNode | B6 | 0x3c63ec | — |
| block_7 | BlockNode | B7 | 0x3c63f8 | — |
| block_8 | BlockNode | B8 | 0x3c63fc | — |
| block_9 | BlockNode | B9 | 0x3c6410 | — |
| block_10 | BlockNode | B10 | 0x3c641c | — |
| block_11 | BlockNode | B11 | 0x3c6420 | — |
| block_12 | BlockNode | B12 | 0x3c6434 | — |
| block_13 | BlockNode | B13 | 0x3c6440 | — |
| block_14 | BlockNode | B14 | 0x3c6444 | — |
| block_15 | BlockNode | B15 | 0x3c6458 | — |
| block_16 | BlockNode | B16 | 0x3c63c0 | — |
| stmt_0 | StmtNode | branch | 0x3c63bc | 0 |
| expr_1 | ExprNode | None (ram, 0x3c63cc, 1) | — | — |
| stmt_2 | StmtNode | load | 0x3c63c0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001a6, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c63c0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c63c0 | 3 |
| expr_7 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3c63c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3c63a8, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c63c8 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c63c8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c63c8 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3c63cc | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c63cc | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c63cc | 10 |
| expr_21 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c63d0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3c63d4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3c6474, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c63d8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3c63dc | 14 |
| expr_29 | ExprNode | None (ram, 0x3c63c0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3c63e0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c63e0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x1a, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c63e0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000156, 8) (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c63e4 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3c63e4 | 19 |
| expr_39 | ExprNode | None (ram, 0x3c63ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x3c63e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3c63f0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000166, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c63f0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4098, 8), (const, 0x1c, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c63f0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c63f0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c63f0 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c63f0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x10000166, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c63f4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000073, 1) (unique, 0x1000006b, 8), (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3c63f8 | 28 |
| expr_57 | ExprNode | None (ram, 0x3c6410, 1), (unique, 0x10000073, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c63f8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000126, 8), (unique, 0x1000012e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c63f8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3c63fc | 31 |
| expr_63 | ExprNode | (unique, 0x1000016e, 8) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c63fc | 32 |
| expr_65 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c63fc | 33 |
| expr_67 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c63fc | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3c6400 | 35 |
| expr_71 | ExprNode | None (ram, 0x31d370, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c640c | 36 |
| expr_73 | ExprNode | (unique, 0x1000012e, 8) (register, 0x40a8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3c6414 | 37 |
| expr_75 | ExprNode | (unique, 0x1000017e, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c6414 | 38 |
| expr_77 | ExprNode | (unique, 0x10000176, 8) (register, 0x4098, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c6414 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ce, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c6414 | 40 |
| expr_81 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c6414 | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000176, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c6414 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c6418 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x10000074, 8), (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3c641c | 44 |
| expr_89 | ExprNode | None (ram, 0x3c6434, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c641c | 45 |
| expr_91 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000136, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c641c | 46 |
| expr_93 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3c6420 | 47 |
| expr_95 | ExprNode | (unique, 0x10000186, 8) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c6420 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c6420 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c6420 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000186, 8) | — | — |
| stmt_102 | StmtNode | call | 0x3c6424 | 51 |
| expr_103 | ExprNode | None (ram, 0x31d370, 8), (unique, 0x10000074, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c6430 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013e, 8) (register, 0x40a8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3c6438 | 53 |
| expr_107 | ExprNode | (unique, 0x10000196, 8) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c6438 | 54 |
| expr_109 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4098, 8), (const, 0x24, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c6438 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c6438 | 56 |
| expr_113 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c6438 | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c6438 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x10000196, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c643c | 59 |
| expr_119 | ExprNode | (unique, 0x10000085, 1) (unique, 0x1000007d, 8), (register, 0x40a0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3c6440 | 60 |
| expr_121 | ExprNode | None (ram, 0x3c6458, 1), (unique, 0x10000085, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c6440 | 61 |
| expr_123 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c6440 | 62 |
| expr_125 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3c6444 | 63 |
| expr_127 | ExprNode | (unique, 0x1000019e, 8) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c6444 | 64 |
| expr_129 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c6444 | 65 |
| expr_131 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c6444 | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_134 | StmtNode | call | 0x3c6448 | 67 |
| expr_135 | ExprNode | None (ram, 0x32ffc0, 8), (unique, 0x1000007d, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c6454 | 68 |
| expr_137 | ExprNode | (unique, 0x1000014e, 8) (register, 0x40a8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3c6470 | 69 |
| expr_139 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x10000086, 8), (register, 0x4098, 8) | — | — |
| stmt_140 | StmtNode | return | 0x3c6470 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c6470 | 71 |
| expr_143 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0x95bf70, 8) | — | — |
| stmt_144 | StmtNode | return | 0x3c6480 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c63bc | branch((ram, 0x3c63cc, 1)) |  | (ram, 0x3c63cc, 1) | inferred |
| 1 | 0x3c63c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001a6, 8) | exact |
| 2 | 0x3c63c0 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 3 | 0x3c63c0 | (unique, 0x100001a6, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001a6, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x3c63c4 | (ram, 0x3c63a8, 8)((register, 0x4000, 8)) |  | (ram, 0x3c63a8, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3c63c8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 6 | 0x3c63c8 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 7 | 0x3c63c8 | (unique, 0x100001ae, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001ae, 8) | (unique, 0xc200, 8) | inferred |
| 8 | 0x3c63cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 9 | 0x3c63cc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 10 | 0x3c63cc | (unique, 0x1000009e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3c63d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 12 | 0x3c63d4 | if ((register, 0x108, 1)) goto (ram, 0x3c6474, 1) |  | (ram, 0x3c6474, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3c63d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 14 | 0x3c63dc | if ((register, 0x108, 1)) goto (ram, 0x3c63c0, 1) |  | (ram, 0x3c63c0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3c63e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 16 | 0x3c63e0 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 17 | 0x3c63e0 | (unique, 0x10000156, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000156, 8) | (unique, 0xc200, 8) | inferred |
| 18 | 0x3c63e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3c63e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c63ec, 1) |  | (ram, 0x3c63ec, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3c63e8 | (ram, 0x31a6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x3c63f0 | (unique, 0x10000166, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000166, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 22 | 0x3c63f0 | (unique, 0x1000015e, 8) = ptradd((register, 0x4098, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0x1000015e, 8) | (register, 0x4098, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 23 | 0x3c63f0 | (unique, 0x100000b6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3c63f0 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c63f0 | (register, 0x40a0, 8) = cast((unique, 0x1000015e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000015e, 8) | inferred |
| 26 | 0x3c63f0 | (register, 0x4000, 8) = cast((unique, 0x10000166, 8)) | (register, 0x4000, 8) | (unique, 0x10000166, 8) | inferred |
| 27 | 0x3c63f4 | (unique, 0x10000073, 1) = int_notequal((unique, 0x1000006b, 8), (register, 0x40a0, 8)) | (unique, 0x10000073, 1) | (unique, 0x1000006b, 8), (register, 0x40a0, 8) | inferred |
| 28 | 0x3c63f8 | if ((unique, 0x10000073, 1)) goto (ram, 0x3c6410, 1) |  | (ram, 0x3c6410, 1), (unique, 0x10000073, 1) | inferred |
| 29 | 0x3c63f8 | (unique, 0x1000006b, 8) = phi((unique, 0x10000126, 8), (unique, 0x1000012e, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000126, 8), (unique, 0x1000012e, 8) | inferred |
| 30 | 0x3c63f8 | (unique, 0x10000126, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x3c63fc | (unique, 0x1000016e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000016e, 8) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 32 | 0x3c63fc | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3c63fc | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3c63fc | (register, 0x40a8, 8) = cast((unique, 0x1000016e, 8)) | (register, 0x40a8, 8) | (unique, 0x1000016e, 8) | inferred |
| 35 | 0x3c6400 | (ram, 0x31d370, 8)((unique, 0x1000006b, 8)) |  | (ram, 0x31d370, 8), (unique, 0x1000006b, 8) | inferred |
| 36 | 0x3c640c | (unique, 0x1000012e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000012e, 8) | (register, 0x40a8, 8) | inferred |
| 37 | 0x3c6414 | (unique, 0x1000017e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000017e, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 38 | 0x3c6414 | (unique, 0x10000176, 8) = ptradd((register, 0x4098, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0x10000176, 8) | (register, 0x4098, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 39 | 0x3c6414 | (unique, 0x100000ce, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3c6414 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3c6414 | (register, 0x40a0, 8) = cast((unique, 0x10000176, 8)) | (register, 0x40a0, 8) | (unique, 0x10000176, 8) | inferred |
| 42 | 0x3c6414 | (register, 0x4000, 8) = cast((unique, 0x1000017e, 8)) | (register, 0x4000, 8) | (unique, 0x1000017e, 8) | inferred |
| 43 | 0x3c6418 | (unique, 0x1000007c, 1) = int_notequal((unique, 0x10000074, 8), (register, 0x40a0, 8)) | (unique, 0x1000007c, 1) | (unique, 0x10000074, 8), (register, 0x40a0, 8) | inferred |
| 44 | 0x3c641c | if ((unique, 0x1000007c, 1)) goto (ram, 0x3c6434, 1) |  | (ram, 0x3c6434, 1), (unique, 0x1000007c, 1) | inferred |
| 45 | 0x3c641c | (unique, 0x10000074, 8) = phi((unique, 0x10000136, 8), (unique, 0x1000013e, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000136, 8), (unique, 0x1000013e, 8) | inferred |
| 46 | 0x3c641c | (unique, 0x10000136, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x3c6420 | (unique, 0x10000186, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000186, 8) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 48 | 0x3c6420 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3c6420 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3c6420 | (register, 0x40a8, 8) = cast((unique, 0x10000186, 8)) | (register, 0x40a8, 8) | (unique, 0x10000186, 8) | inferred |
| 51 | 0x3c6424 | (ram, 0x31d370, 8)((unique, 0x10000074, 8)) |  | (ram, 0x31d370, 8), (unique, 0x10000074, 8) | inferred |
| 52 | 0x3c6430 | (unique, 0x1000013e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000013e, 8) | (register, 0x40a8, 8) | inferred |
| 53 | 0x3c6438 | (unique, 0x10000196, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000196, 8) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 54 | 0x3c6438 | (unique, 0x1000018e, 8) = ptradd((register, 0x4098, 8), (const, 0x24, 8), (const, 0x4, 8)) | (unique, 0x1000018e, 8) | (register, 0x4098, 8), (const, 0x24, 8), (const, 0x4, 8) | inferred |
| 55 | 0x3c6438 | (unique, 0x100000e6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3c6438 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3c6438 | (register, 0x40a0, 8) = cast((unique, 0x1000018e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000018e, 8) | inferred |
| 58 | 0x3c6438 | (register, 0x4000, 8) = cast((unique, 0x10000196, 8)) | (register, 0x4000, 8) | (unique, 0x10000196, 8) | inferred |
| 59 | 0x3c643c | (unique, 0x10000085, 1) = int_notequal((unique, 0x1000007d, 8), (register, 0x40a0, 8)) | (unique, 0x10000085, 1) | (unique, 0x1000007d, 8), (register, 0x40a0, 8) | inferred |
| 60 | 0x3c6440 | if ((unique, 0x10000085, 1)) goto (ram, 0x3c6458, 1) |  | (ram, 0x3c6458, 1), (unique, 0x10000085, 1) | inferred |
| 61 | 0x3c6440 | (unique, 0x1000007d, 8) = phi((unique, 0x10000146, 8), (unique, 0x1000014e, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000146, 8), (unique, 0x1000014e, 8) | inferred |
| 62 | 0x3c6440 | (unique, 0x10000146, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x3c6444 | (unique, 0x1000019e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000019e, 8) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 64 | 0x3c6444 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3c6444 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 66 | 0x3c6444 | (register, 0x40a8, 8) = cast((unique, 0x1000019e, 8)) | (register, 0x40a8, 8) | (unique, 0x1000019e, 8) | inferred |
| 67 | 0x3c6448 | (ram, 0x32ffc0, 8)((unique, 0x1000007d, 8)) |  | (ram, 0x32ffc0, 8), (unique, 0x1000007d, 8) | inferred |
| 68 | 0x3c6454 | (unique, 0x1000014e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000014e, 8) | (register, 0x40a8, 8) | inferred |
| 69 | 0x3c6470 | (ram, 0x3299a0, 8)((unique, 0x10000086, 8), (register, 0x4098, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000086, 8), (register, 0x4098, 8) | inferred |
| 70 | 0x3c6470 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x3c6470 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf70, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0x95bf70, 8) | inferred |
| 72 | 0x3c6480 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3c63a8\n0x3c63bc"]
    BB1["Block 1\n0x3c63cc\n0x3c63d4"]
    BB2["Block 2\n0x3c6474\n0x3c6480"]
    BB3["Block 3\n0x3c63d8\n0x3c63dc"]
    BB4["Block 4\n0x3c63e0\n0x3c63e4"]
    BB5["Block 5\n0x3c63e8\n0x3c63e8"]
    BB6["Block 6\n0x3c63ec\n0x3c63f8"]
    BB7["Block 7\n0x3c63f8\n0x3c63f8"]
    BB8["Block 8\n0x3c63fc\n0x3c640c"]
    BB9["Block 9\n0x3c6410\n0x3c641c"]
    BB10["Block 10\n0x3c641c\n0x3c641c"]
    BB11["Block 11\n0x3c6420\n0x3c6430"]
    BB12["Block 12\n0x3c6434\n0x3c6440"]
    BB13["Block 13\n0x3c6440\n0x3c6440"]
    BB14["Block 14\n0x3c6444\n0x3c6454"]
    BB15["Block 15\n0x3c6458\n0x3c6470"]
    BB16["Block 16\n0x3c63c0\n0x3c63c8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB16 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c63a8 | 0x3c63bc | 0 | 1 |
| 1 | 0x3c63cc | 0x3c63d4 | 2 | 2 |
| 2 | 0x3c6474 | 0x3c6480 | 1 | 0 |
| 3 | 0x3c63d8 | 0x3c63dc | 1 | 2 |
| 4 | 0x3c63e0 | 0x3c63e4 | 1 | 2 |
| 5 | 0x3c63e8 | 0x3c63e8 | 1 | 1 |
| 6 | 0x3c63ec | 0x3c63f8 | 2 | 1 |
| 7 | 0x3c63f8 | 0x3c63f8 | 2 | 2 |
| 8 | 0x3c63fc | 0x3c640c | 1 | 1 |
| 9 | 0x3c6410 | 0x3c641c | 1 | 1 |
| 10 | 0x3c641c | 0x3c641c | 2 | 2 |
| 11 | 0x3c6420 | 0x3c6430 | 1 | 1 |
| 12 | 0x3c6434 | 0x3c6440 | 1 | 1 |
| 13 | 0x3c6440 | 0x3c6440 | 2 | 2 |
| 14 | 0x3c6444 | 0x3c6454 | 1 | 1 |
| 15 | 0x3c6458 | 0x3c6470 | 1 | 0 |
| 16 | 0x3c63c0 | 0x3c63c8 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3c63a8\n0x3c63bf"]
    BB1["Block 1\n0x3c63c0\n0x3c63cb"]
    BB2["Block 2\n0x3c63cc\n0x3c63d7"]
    BB3["Block 3\n0x3c63d8\n0x3c63df"]
    BB4["Block 4\n0x3c63e0\n0x3c63e7"]
    BB5["Block 5\n0x3c63e8\n0x3c63eb"]
    BB6["Block 6\n0x3c63ec\n0x3c63fb"]
    BB7["Block 7\n0x3c63fc\n0x3c640f"]
    BB8["Block 8\n0x3c6410\n0x3c641f"]
    BB9["Block 9\n0x3c6420\n0x3c6433"]
    BB10["Block 10\n0x3c6434\n0x3c6443"]
    BB11["Block 11\n0x3c6444\n0x3c6457"]
    BB12["Block 12\n0x3c6458\n0x3c6473"]
    BB13["Block 13\n0x3c6474\n0x3c6483"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"UNCONDITIONAL CALL"| BB0
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c63a8 | 0x3c63bf | 6 |
| 1 | 0x3c63c0 | 0x3c63cb | 3 |
| 2 | 0x3c63cc | 0x3c63d7 | 3 |
| 3 | 0x3c63d8 | 0x3c63df | 2 |
| 4 | 0x3c63e0 | 0x3c63e7 | 2 |
| 5 | 0x3c63e8 | 0x3c63eb | 1 |
| 6 | 0x3c63ec | 0x3c63fb | 4 |
| 7 | 0x3c63fc | 0x3c640f | 5 |
| 8 | 0x3c6410 | 0x3c641f | 4 |
| 9 | 0x3c6420 | 0x3c6433 | 5 |
| 10 | 0x3c6434 | 0x3c6443 | 4 |
| 11 | 0x3c6444 | 0x3c6457 | 5 |
| 12 | 0x3c6458 | 0x3c6473 | 7 |
| 13 | 0x3c6474 | 0x3c6483 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 3 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c63a8, 8) |
| call_arg | callee: (ram, 0x31a6e0, 8) |
| call_arg | callee: (ram, 0x31d370, 8) |
| call_arg | callee: (ram, 0x31d370, 8) |
| call_arg | callee: (ram, 0x32ffc0, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WorldSectorDeinstanceAll["WorldSectorDeinstanceAll"]
    RpWorldDestroy_caller["RpWorldDestroy"]
    RpWorldDestroy_caller --> WorldSectorDeinstanceAll
    WorldSectorDeinstanceAll_caller["WorldSectorDeinstanceAll"]
    WorldSectorDeinstanceAll_caller --> WorldSectorDeinstanceAll
    WorldSectorDeinstanceAll_callee["WorldSectorDeinstanceAll"]
    WorldSectorDeinstanceAll -->|"call"| WorldSectorDeinstanceAll_callee
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    WorldSectorDeinstanceAll -->|"call"| RwResourcesFreeResEntry_callee
    _rpTieDestroy_callee["_rpTieDestroy"]
    WorldSectorDeinstanceAll -->|"call"| _rpTieDestroy_callee
    _rpTieDestroy_callee["_rpTieDestroy"]
    WorldSectorDeinstanceAll -->|"call"| _rpTieDestroy_callee
    _rpLightTieDestroy_callee["_rpLightTieDestroy"]
    WorldSectorDeinstanceAll -->|"call"| _rpLightTieDestroy_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    WorldSectorDeinstanceAll -->|"call"| _rwPluginRegistryDeInitObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldDestroy` | `—` | `0x3c6288` |
| `WorldSectorDeinstanceAll` | `—` | `0x3c63a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WorldSectorDeinstanceAll` | `—` | `0x3c63a8` | `0x3c63c4` | No | No |  |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3c63e8` | No | Yes | RwResourcesFreeResEntry |
| `_rpTieDestroy` | `—` | `0x31d370` | `0x3c6400` | No | Yes | _rpTieDestroy |
| `_rpTieDestroy` | `—` | `0x31d370` | `0x3c6424` | No | Yes | _rpTieDestroy |
| `_rpLightTieDestroy` | `—` | `0x32ffc0` | `0x3c6448` | No | Yes | _rpLightTieDestroy |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3c6470` | No | Yes | _rwPluginRegistryDeInitObject |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b378` | — | — | INDIRECTION | No | Yes |
| `0x899868` | — | — | DATA | No | Yes |
| `0x3c6368` | RpWorldDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c63c4` | WorldSectorDeinstanceAll | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WorldSectorDeinstanceAll | — | WRITE | Yes | Yes |
