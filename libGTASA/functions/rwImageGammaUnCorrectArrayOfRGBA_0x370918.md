# Function: `_rwImageGammaUnCorrectArrayOfRGBA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x370918` |
| **Signature** | `void _rwImageGammaUnCorrectArrayOfRGBA(RwRGBA * rgbaOut, RwRGBA * rgbaIn, RwInt32 numEls)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x370918` .. `0x370977` |

## Function Metadata

**Comment:**

baimage.cpp:371
DWARF DIE: e2b09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x370918
 * Signature: void _rwImageGammaUnCorrectArrayOfRGBA(RwRGBA * rgbaOut, RwRGBA * rgbaIn, RwInt32 numEls)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RwRGBA_Base * | RwRGBA_Base
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* baimage.cpp:371
   DWARF DIE: e2b09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void _rwImageGammaUnCorrectArrayOfRGBA(RwRGBA *rgbaOut,RwRGBA *rgbaIn,RwInt32 numEls)

{
  long lVar1;
  RwRGBA_Base *pRVar2;
  void *pvVar3;
  
  pvVar3 = RwEngineInstance;
                    /* Unresolved local var: RwUInt8 * gammaTab@[???] */
  if (numEls != 0) {
    lVar1 = (long)_ZL11imageModule_0 + 0x114;
    do {
      numEls = numEls + -1;
      (rgbaOut->super_RwRGBA_Base).field_0.field_0.red =
           *(RwUInt8 *)
            ((long)pvVar3 + (ulong)(rgbaIn->super_RwRGBA_Base).field_0.field_0.red + lVar1);
      (rgbaOut->super_RwRGBA_Base).field_0.field_0.green =
           *(RwUInt8 *)
            ((long)pvVar3 + (ulong)(rgbaIn->super_RwRGBA_Base).field_0.field_0.green + lVar1);
      (rgbaOut->super_RwRGBA_Base).field_0.field_0.blue =
           *(RwUInt8 *)
            ((long)pvVar3 + (ulong)(rgbaIn->super_RwRGBA_Base).field_0.field_0.blue + lVar1);
      pRVar2 = &rgbaIn->super_RwRGBA_Base;
      rgbaIn = rgbaIn + 1;
      (rgbaOut->super_RwRGBA_Base).field_0.field_0.alpha = (pRVar2->field_0).field_0.alpha;
      rgbaOut = rgbaOut + 1;
    } while (numEls != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x370918` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x370918` | **CBRANCH** | `` | `(ram, 0x370974, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x370918` | **COPY** | `(unique, 0x10000155, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 3 | `0x370928` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a6a0, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x370934` | **INT_ADD** | `(unique, 0x10000005, 8)` | `(register, 0x4048, 8), (const, 0x114, 8)` | Integer addition |
| 5 | `0x370938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 6 | `0x370938` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x370938` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x370938` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x370938` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x370938` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x370938` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x370938` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x370938` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x370938` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x370938` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x37093c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x370940` | **INT_ADD** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (unique, 0x1000000d, 8)` | Integer addition |
| 18 | `0x370940` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x370940` | **INT_ADD** | `(unique, 0x1000000d, 8)` | `(register, 0x4048, 8), (unique, 0x10000005, 8)` | Integer addition |
| 20 | `0x370940` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 21 | `0x370940` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 22 | `0x370944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 23 | `0x370944` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x370944` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x370944` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x370944` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x370944` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x370944` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x370948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x370948` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x370948` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x370948` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x370948` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x370948` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x37094c` | **INT_ADD** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8), (unique, 0x10000015, 8)` | Integer addition |
| 36 | `0x37094c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x37094c` | **INT_ADD** | `(unique, 0x10000015, 8)` | `(register, 0x4048, 8), (unique, 0x10000005, 8)` | Integer addition |
| 38 | `0x37094c` | **CAST** | `(unique, 0x10000185, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 39 | `0x37094c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 40 | `0x370950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 41 | `0x370950` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x370950` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x370950` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x370950` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x370950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000195, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x370950` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x370954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x370954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x370954` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x370954` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x370954` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x370954` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x370958` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (unique, 0x1000001d, 8)` | Integer addition |
| 54 | `0x370958` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x370958` | **INT_ADD** | `(unique, 0x1000001d, 8)` | `(register, 0x4048, 8), (unique, 0x10000005, 8)` | Integer addition |
| 56 | `0x370958` | **CAST** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 57 | `0x370958` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 58 | `0x37095c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 59 | `0x37095c` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x37095c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x37095c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x37095c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x37095c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x37095c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x370960` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x370960` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x370960` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x370960` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x370960` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x370964` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x370968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 72 | `0x370968` | **INDIRECT** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x370968` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x370968` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x370968` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x370968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x370968` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x37096c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x370970` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x370970` | **CBRANCH** | `` | `(ram, 0x370938, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x370974` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x370974` | **COPY** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4)` | Direct copy/assignment of a value |
| 83 | `0x370974` | **MULTIEQUAL** | `(ram, 0x99a6a0, 4)` | `(ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x370974` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 85 | `0x370974` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rgbaOut | (unique, 0x23700, 8) | ? | — | 131 | 197 | 66 |
| rgbaOut | (register, 0x4000, 8) | ? | — | 131 | 197 | 66 |
| rgbaOut | (register, 0x4000, 8) | ? | — | 131 | 131 | 0 |
| pRVar2 | (unique, 0x10000075, 8) | ? | — | 192 | 208 | 16 |
| rgbaIn | (unique, 0x23700, 8) | ? | — | 133 | 194 | 61 |
| rgbaIn | (register, 0x4008, 8) | ? | — | 133 | 194 | 61 |
| rgbaIn | (register, 0x4008, 8) | ? | — | 133 | 133 | 0 |
| lVar1 | (unique, 0x10000005, 8) | ? | — | 178 | 181 | 3 |
| numEls | (unique, 0x78c00, 4) | ? | — | 28 | 148 | 120 |
| numEls | (register, 0x4010, 4) | ? | — | 28 | 148 | 120 |
| numEls | (register, 0x4010, 4) | ? | — | 0 | 148 | 148 |
| pvVar3 | (unique, 0x10000155, 8) | ? | — | 220 | 230 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgbaOut | RwRGBA * | 3 |
| rgbaIn | RwRGBA * | 3 |
| numEls | typedef RwInt32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| rgbaOut | (register, 0x4000, 8) | 0x370938 | PTRSUB@0x370944, PTRSUB@0x370950, PTRSUB@0x37095c, PTRSUB@0x370968, PTRADD@0x37096c |
| rgbaIn | (register, 0x4008, 8) | 0x370938 | PTRSUB@0x370938, PTRSUB@0x370948, PTRSUB@0x370954, PTRSUB@0x370960, PTRADD@0x370964 |
| numEls | (register, 0x4010, 4) | 0x370938 | INT_ADD@0x37093c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 35

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x370918 | — |
| block_1 | BlockNode | B1 | 0x37091c | — |
| block_2 | BlockNode | B2 | 0x370938 | — |
| block_3 | BlockNode | B3 | 0x370974 | — |
| stmt_0 | StmtNode | assignment | 0x370918 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x370918 | 1 |
| expr_3 | ExprNode | None (ram, 0x370974, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x370918 | 2 |
| expr_5 | ExprNode | (unique, 0x10000155, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x370928 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0x99a6a0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x370934 | 4 |
| expr_9 | ExprNode | (unique, 0x10000005, 8) (register, 0x4048, 8), (const, 0x114, 8) | — | — |
| stmt_10 | StmtNode | load | 0x370938 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x370938 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x370938 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x370938 | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x370938 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x78c00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x370938 | 10 |
| expr_21 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x370938 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x370938 | 12 |
| expr_25 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x370938 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x370938 | 14 |
| expr_29 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x370938 | 15 |
| expr_31 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000a5, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37093c | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x370940 | 17 |
| expr_35 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (unique, 0x1000000d, 8) | — | — |
| stmt_36 | StmtNode | load | 0x370940 | 18 |
| expr_37 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x370940 | 19 |
| expr_39 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4048, 8), (unique, 0x10000005, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x370940 | 20 |
| expr_41 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000155, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x370940 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_44 | StmtNode | store | 0x370944 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011d, 8), (unique, 0x4a300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x370944 | 23 |
| expr_47 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x26, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x370944 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x370944 | 25 |
| expr_51 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x370944 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x370944 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x370944 | 28 |
| expr_57 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000ad, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x370948 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x370948 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x370948 | 31 |
| expr_63 | ExprNode | (unique, 0x10000035, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x370948 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x370948 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017d, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x370948 | 34 |
| expr_69 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000b5, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x37094c | 35 |
| expr_71 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000185, 8), (unique, 0x10000015, 8) | — | — |
| stmt_72 | StmtNode | load | 0x37094c | 36 |
| expr_73 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37094c | 37 |
| expr_75 | ExprNode | (unique, 0x10000015, 8) (register, 0x4048, 8), (unique, 0x10000005, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37094c | 38 |
| expr_77 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000155, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37094c | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_80 | StmtNode | store | 0x370950 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x370950 | 41 |
| expr_83 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x32, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x370950 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x32, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x370950 | 43 |
| expr_87 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x370950 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x370950 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000195, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x370950 | 46 |
| expr_93 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000c5, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | load | 0x370954 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x370954 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x370954 | 49 |
| expr_99 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x370954 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x370954 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019d, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x370954 | 52 |
| expr_105 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100000d5, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x370958 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (unique, 0x1000001d, 8) | — | — |
| stmt_108 | StmtNode | load | 0x370958 | 54 |
| expr_109 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x370958 | 55 |
| expr_111 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4048, 8), (unique, 0x10000005, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x370958 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000155, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x370958 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_116 | StmtNode | store | 0x37095c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x37095c | 59 |
| expr_119 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x3e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37095c | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37095c | 61 |
| expr_123 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37095c | 62 |
| expr_125 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37095c | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b5, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37095c | 64 |
| expr_129 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000e5, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x370960 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x370960 | 66 |
| expr_133 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x370960 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x370960 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bd, 8), (const, 0x3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x370960 | 69 |
| expr_139 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000f5, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x370964 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | store | 0x370968 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x370968 | 72 |
| expr_145 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (const, 0x4b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x370968 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x370968 | 74 |
| expr_149 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x370968 | 75 |
| expr_151 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x370968 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c5, 8), (const, 0x3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x370968 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000105, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37096c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x370970 | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x370970 | 80 |
| expr_161 | ExprNode | None (ram, 0x370938, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | return | 0x370974 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x370974 | 82 |
| expr_165 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x370974 | 83 |
| expr_167 | ExprNode | (ram, 0x99a6a0, 4) (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x370974 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x370974 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x370918 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x370918 | if ((unique, 0x31500, 1)) goto (ram, 0x370974, 1) |  | (ram, 0x370974, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x370918 | (unique, 0x10000155, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x10000155, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x370928 | (register, 0x4048, 8) = int_sext((ram, 0x99a6a0, 4)) | (register, 0x4048, 8) | (ram, 0x99a6a0, 4) | inferred |
| 4 | 0x370934 | (unique, 0x10000005, 8) = (register, 0x4048, 8) + (const, 0x114, 8) | (unique, 0x10000005, 8) | (register, 0x4048, 8), (const, 0x114, 8) | exact |
| 5 | 0x370938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 6 | 0x370938 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x370938 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x370938 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x370938 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x78c00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x78c00, 4) | inferred |
| 10 | 0x370938 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 11 | 0x370938 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 12 | 0x370938 | (unique, 0x10000025, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x370938 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 14 | 0x370938 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x370938 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 4)) | (unique, 0x1000015d, 8) | (unique, 0x100000a5, 8), (const, 0x0, 4) | inferred |
| 16 | 0x37093c | (unique, 0x78c00, 4) = (register, 0x4010, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0xffffffff, 4) | exact |
| 17 | 0x370940 | (unique, 0x1000016d, 8) = (unique, 0x10000165, 8) + (unique, 0x1000000d, 8) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (unique, 0x1000000d, 8) | exact |
| 18 | 0x370940 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x370940 | (unique, 0x1000000d, 8) = (register, 0x4048, 8) + (unique, 0x10000005, 8) | (unique, 0x1000000d, 8) | (register, 0x4048, 8), (unique, 0x10000005, 8) | exact |
| 20 | 0x370940 | (unique, 0x10000165, 8) = cast((unique, 0x10000155, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000155, 8) | inferred |
| 21 | 0x370940 | (unique, 0xe300, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016d, 8) | inferred |
| 22 | 0x370944 | *((unique, 0x1000011d, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011d, 8), (unique, 0x4a300, 1) | exact |
| 23 | 0x370944 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x26, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x26, 4) | inferred |
| 24 | 0x370944 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 25 | 0x370944 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x370944 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 27 | 0x370944 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 28 | 0x370944 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 4)) | (unique, 0x10000175, 8) | (unique, 0x100000ad, 8), (const, 0x0, 4) | inferred |
| 29 | 0x370948 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x370948 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x370948 | (unique, 0x10000035, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x370948 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 33 | 0x370948 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017d, 8), (const, 0x1, 8) | inferred |
| 34 | 0x370948 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 4)) | (unique, 0x1000017d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 4) | inferred |
| 35 | 0x37094c | (unique, 0x1000018d, 8) = (unique, 0x10000185, 8) + (unique, 0x10000015, 8) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8), (unique, 0x10000015, 8) | exact |
| 36 | 0x37094c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x37094c | (unique, 0x10000015, 8) = (register, 0x4048, 8) + (unique, 0x10000005, 8) | (unique, 0x10000015, 8) | (register, 0x4048, 8), (unique, 0x10000005, 8) | exact |
| 38 | 0x37094c | (unique, 0x10000185, 8) = cast((unique, 0x10000155, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000155, 8) | inferred |
| 39 | 0x37094c | (unique, 0xe300, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018d, 8) | inferred |
| 40 | 0x370950 | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 41 | 0x370950 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x32, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x32, 4) | inferred |
| 42 | 0x370950 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x32, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x32, 4) | inferred |
| 43 | 0x370950 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x370950 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 45 | 0x370950 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000195, 8), (const, 0x1, 8) | inferred |
| 46 | 0x370950 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 4)) | (unique, 0x10000195, 8) | (unique, 0x100000c5, 8), (const, 0x0, 4) | inferred |
| 47 | 0x370954 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x370954 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x370954 | (unique, 0x10000055, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x370954 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 51 | 0x370954 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019d, 8), (const, 0x2, 8) | inferred |
| 52 | 0x370954 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 4)) | (unique, 0x1000019d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 4) | inferred |
| 53 | 0x370958 | (unique, 0x100001ad, 8) = (unique, 0x100001a5, 8) + (unique, 0x1000001d, 8) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (unique, 0x1000001d, 8) | exact |
| 54 | 0x370958 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x370958 | (unique, 0x1000001d, 8) = (register, 0x4048, 8) + (unique, 0x10000005, 8) | (unique, 0x1000001d, 8) | (register, 0x4048, 8), (unique, 0x10000005, 8) | exact |
| 56 | 0x370958 | (unique, 0x100001a5, 8) = cast((unique, 0x10000155, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000155, 8) | inferred |
| 57 | 0x370958 | (unique, 0xe300, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ad, 8) | inferred |
| 58 | 0x37095c | *((unique, 0xbc00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1) | exact |
| 59 | 0x37095c | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x3e, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x3e, 4) | inferred |
| 60 | 0x37095c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 61 | 0x37095c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x37095c | (unique, 0x100000e5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 63 | 0x37095c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b5, 8), (const, 0x2, 8) | inferred |
| 64 | 0x37095c | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 4)) | (unique, 0x100001b5, 8) | (unique, 0x100000e5, 8), (const, 0x0, 4) | inferred |
| 65 | 0x370960 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x370960 | (unique, 0x10000075, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x370960 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 68 | 0x370960 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bd, 8), (const, 0x3, 8) | inferred |
| 69 | 0x370960 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 4)) | (unique, 0x100001bd, 8) | (unique, 0x100000f5, 8), (const, 0x0, 4) | inferred |
| 70 | 0x370964 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 71 | 0x370968 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 72 | 0x370968 | (ram, 0x99a6a0, 4) = indirect((ram, 0x99a6a0, 4), (const, 0x4b, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (const, 0x4b, 4) | inferred |
| 73 | 0x370968 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 74 | 0x370968 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x370968 | (unique, 0x10000105, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 76 | 0x370968 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c5, 8), (const, 0x3, 8) | inferred |
| 77 | 0x370968 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 4)) | (unique, 0x100001c5, 8) | (unique, 0x10000105, 8), (const, 0x0, 4) | inferred |
| 78 | 0x37096c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 79 | 0x370970 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 80 | 0x370970 | if ((unique, 0x31300, 1)) goto (ram, 0x370938, 1) |  | (ram, 0x370938, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x370974 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x370974 | (ram, 0x99a6a0, 4) = copy((ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4) | inferred |
| 83 | 0x370974 | (ram, 0x99a6a0, 4) = phi((ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4)) | (ram, 0x99a6a0, 4) | (ram, 0x99a6a0, 4), (ram, 0x99a6a0, 4) | inferred |
| 84 | 0x370974 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 85 | 0x370974 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x370918\n0x370918"]
    BB1["Block 1\n0x37091c\n0x370934"]
    BB2["Block 2\n0x370938\n0x370970"]
    BB3["Block 3\n0x370974\n0x370974"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x370918 | 0x370918 | 0 | 2 |
| 1 | 0x37091c | 0x370934 | 1 | 1 |
| 2 | 0x370938 | 0x370970 | 2 | 2 |
| 3 | 0x370974 | 0x370974 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x370918\n0x37091b"]
    BB1["Block 1\n0x37091c\n0x370937"]
    BB2["Block 2\n0x370938\n0x370973"]
    BB3["Block 3\n0x370974\n0x370977"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x370918 | 0x37091b | 1 |
| 1 | 0x37091c | 0x370937 | 7 |
| 2 | 0x370938 | 0x370973 | 15 |
| 3 | 0x370974 | 0x370977 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgbaOut | RwRGBA * |
| parameter | rgbaIn | RwRGBA * |
| parameter | numEls | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000011d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868af8` | — | — | INDIRECTION | No | Yes |
| `0x88f600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x370974` | _rwImageGammaUnCorrectArrayOfRGBA | _rwImageGammaUnCorrectArrayOfRGBA | — | CONDITIONAL_JUMP | No | Yes |
