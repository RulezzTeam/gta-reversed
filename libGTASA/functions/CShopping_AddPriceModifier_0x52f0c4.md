# Function: `AddPriceModifier`

> **Qualified Name:** `CShopping::AddPriceModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f0c4` |
| **Signature** | `void AddPriceModifier(uint32 key, int32 price)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x52f0c4` .. `0x52f197` |

## Function Metadata

**Comment:**

shopping.cpp:554
DWARF DIE: 7488ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52f0c4
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void AddPriceModifier(uint32 key, int32 price)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: uint32 * | uint32
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* shopping.cpp:554
   DWARF DIE: 7488ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShopping::AddPriceModifier(uint32 key,int32 price)

{
  int32 iVar1;
  long lVar2;
  uint32 *puVar3;
  int iVar4;
  long lVar5;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 index@[???] */
  iVar1 = ms_numPriceModifiers;
  lVar2 = (long)ms_numPriceModifiers;
  if (ms_numPriceModifiers < 1) {
    if (ms_numPriceModifiers != 0) goto LAB_0052f124;
  }
  else {
    lVar5 = 0;
    puVar3 = &ms_priceModifiers[0].price;
    do {
      if (((PriceModifier *)(puVar3 + -1))->key == key) {
        *puVar3 = price;
        iVar4 = (int)lVar5;
        goto joined_r0x0052f180;
      }
      lVar5 = lVar5 + 1;
      puVar3 = puVar3 + 2;
    } while (lVar5 < lVar2);
    iVar4 = (int)lVar5;
joined_r0x0052f180:
    if (iVar4 != iVar1) goto LAB_0052f124;
  }
  ms_numPriceModifiers = iVar1 + 1;
  ms_priceModifiers[lVar2].key = key;
  ms_priceModifiers[lVar2].price = price;
LAB_0052f124:
                    /* Begin: inline int32 FindItem(uint32 key)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_numPrices) {
    lVar2 = 0;
    puVar3 = &ms_prices[0].price;
    do {
      if (((ItemPrice *)(puVar3 + -1))->key == key) {
        if ((int)lVar2 == -1) {
          return;
        }
        *puVar3 = price;
        return;
      }
      lVar2 = lVar2 + 1;
      puVar3 = puVar3 + 6;
    } while (lVar2 < ms_numPrices);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f0c4` | **COPY** | `(unique, 0x100000ca, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 1 | `0x52f0cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb022a0, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x52f0d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xb022a0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x52f0d4` | **CBRANCH** | `` | `(ram, 0x52f168, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x52f0e0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x52f0e4` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x52f0e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x52f0e8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 8 | `0x52f0e8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x52f0e8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x52f0e8` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x52f0e8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x52f0e8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 13 | `0x52f0ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 14 | `0x52f0f0` | **CBRANCH** | `` | `(ram, 0x52f178, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x52f0f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x52f0fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x52f100` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 18 | `0x52f100` | **CBRANCH** | `` | `(ram, 0x52f0e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x52f104` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x52f10c` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(unique, 0x100000c1, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x52f114` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000ca, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x52f11c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x52f11c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000037, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x52f120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4000, 4)` | Store value to memory address |
| 25 | `0x52f120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 26 | `0x52f120` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x52f120` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x52f120` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(unique, 0x22f00, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x52f120` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x52f120` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x52f120` | **PTRADD** | `(unique, 0x10000097, 8)` | `(unique, 0x10000047, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x52f120` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000097, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x52f120` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x52f124` | **MULTIEQUAL** | `(ram, 0xb0229c, 4)` | `(unique, 0x100000c1, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x52f124` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(unique, 0x100000c5, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x52f12c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb0229c, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x52f134` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xb0229c, 4)` | Signed integer less-than (<) |
| 38 | `0x52f134` | **CBRANCH** | `` | `(ram, 0x52f194, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x52f140` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x52f144` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xb022a8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x52f144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x52f148` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 43 | `0x52f148` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x52f148` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x52f148` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x52f148` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x52f148` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 48 | `0x52f14c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 49 | `0x52f150` | **CBRANCH** | `` | `(ram, 0x52f188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x52f154` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x52f15c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x52f160` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 53 | `0x52f160` | **CBRANCH** | `` | `(ram, 0x52f148, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x52f16c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb022a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x52f170` | **CBRANCH** | `` | `(ram, 0x52f10c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x52f178` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4008, 4)` | Store value to memory address |
| 57 | `0x52f178` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x52f178` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x52f17c` | **INT_NOTEQUAL** | `(unique, 0x100000c0, 1)` | `(register, 0x4050, 4), (unique, 0x100000ca, 4)` | Integer inequality comparison (!=) |
| 60 | `0x52f17c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x52f180` | **CBRANCH** | `` | `(ram, 0x52f10c, 1), (unique, 0x100000c0, 1)` | Conditional branch based on boolean condition |
| 62 | `0x52f180` | **MULTIEQUAL** | `(unique, 0x100000c1, 4)` | `(ram, 0xb0229c, 4), (ram, 0xb0229c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x52f180` | **MULTIEQUAL** | `(unique, 0x100000c5, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x52f180` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x52f188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 66 | `0x52f188` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x52f18c` | **CBRANCH** | `` | `(ram, 0x52f194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x52f190` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 4)` | Store value to memory address |
| 69 | `0x52f190` | **INDIRECT** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x52f190` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x52f194` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x52f194` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 73 | `0x52f194` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 74 | `0x52f194` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 75 | `0x52f194` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 76 | `0x52f194` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x52f194` | **COPY** | `(ram, 0xb0229c, 4)` | `(ram, 0xb0229c, 4)` | Direct copy/assignment of a value |
| 78 | `0x52f194` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 79 | `0x52f194` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 45 | 358 | 313 |
| lVar5 | (register, 0x4050, 8) | ? | — | 45 | 358 | 313 |
| lVar5 | (register, 0x4050, 8) | ? | — | 21 | 358 | 337 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 367 | 417 | 50 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 367 | 419 | 52 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 341 | 422 | 81 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 341 | 424 | 83 |
| puVar3 | (register, 0x4048, 8) | ? | — | 186 | 424 | 238 |
| puVar3 | (register, 0x4058, 8) | ? | — | 188 | 419 | 231 |
| iVar4 | (register, 0x4050, 4) | ? | — | 193 | 434 | 241 |
| iVar4 | (register, 0x4050, 4) | ? | — | 352 | 434 | 82 |
| iVar4 | (register, 0x4050, 4) | ? | — | 346 | 434 | 88 |
| iVar1 | (unique, 0x100000ca, 4) | ? | — | 84 | 446 | 362 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 149 | 356 | 207 |
| lVar2 | (register, 0x4048, 8) | ? | — | 5 | 425 | 420 |
| lVar2 | (register, 0x4050, 8) | ? | — | 149 | 356 | 207 |
| lVar2 | (register, 0x4050, 8) | ? | — | 125 | 356 | 231 |
| price | (register, 0x4008, 4) | ? | — | 103 | 188 | 85 |
| key | (register, 0x4000, 4) | ? | — | 36 | 140 | 104 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| price | typedef int32 sdword | 1 |
| key | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4050, 8) | 0x52f0e8 | SUBPIECE@0x52f17c, INT_ADD@0x52f0f4 |
| puVar3 | (register, 0x4048, 8) | 0x52f148 | PTRADD@0x52f148, STORE@0x52f190, PTRADD@0x52f15c |
| puVar3 | (register, 0x4058, 8) | 0x52f0e8 | PTRADD@0x52f0e8, STORE@0x52f178, PTRADD@0x52f0fc |
| iVar4 | (register, 0x4050, 4) | 0x52f180 | INT_NOTEQUAL@0x52f17c |
| lVar2 | (register, 0x4050, 8) | 0x52f148 | SUBPIECE@0x52f188, INT_ADD@0x52f154 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 52

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52f0c4 | — |
| block_1 | BlockNode | B1 | 0x52f168 | — |
| block_2 | BlockNode | B2 | 0x52f0d8 | — |
| block_3 | BlockNode | B3 | 0x52f0e8 | — |
| block_4 | BlockNode | B4 | 0x52f178 | — |
| block_5 | BlockNode | B5 | 0x52f0f4 | — |
| block_6 | BlockNode | B6 | 0x52f104 | — |
| block_7 | BlockNode | B7 | 0x52f180 | — |
| block_8 | BlockNode | B8 | 0x52f10c | — |
| block_9 | BlockNode | B9 | 0x52f124 | — |
| block_10 | BlockNode | B10 | 0x52f138 | — |
| block_11 | BlockNode | B11 | 0x52f148 | — |
| block_12 | BlockNode | B12 | 0x52f188 | — |
| block_13 | BlockNode | B13 | 0x52f190 | — |
| block_14 | BlockNode | B14 | 0x52f194 | — |
| block_15 | BlockNode | B15 | 0x52f154 | — |
| block_16 | BlockNode | B16 | 0x52f194 | — |
| stmt_0 | StmtNode | assignment | 0x52f0c4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ca, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52f0cc | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0xb022a0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52f0d4 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (ram, 0xb022a0, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x52f0d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x52f168, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x52f0e0 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52f0e4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52f0e4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003f, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x52f0e8 | 7 |
| expr_15 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52f0e8 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x52f0e8 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x52f0e8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_22 | StmtNode | assignment | 0x52f0e8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a8, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52f0e8 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52f0ec | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x52f0f0 | 14 |
| expr_29 | ExprNode | None (ram, 0x52f178, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52f0f4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52f0fc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52f100 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x52f100 | 18 |
| expr_37 | ExprNode | None (ram, 0x52f0e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x52f104 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x52f10c | 20 |
| expr_41 | ExprNode | (ram, 0xb0229c, 4) (unique, 0x100000c1, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x52f114 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000ca, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52f11c | 22 |
| expr_45 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52f11c | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000037, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_48 | StmtNode | store | 0x52f120 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x52f120 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x52f120 | 26 |
| expr_53 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x65, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x52f120 | 27 |
| expr_55 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0x67, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x52f120 | 28 |
| expr_57 | ExprNode | (ram, 0xb022a0, 4) (unique, 0x22f00, 4), (const, 0x65, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x52f120 | 29 |
| expr_59 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x67, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x52f120 | 30 |
| expr_61 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x52f120 | 31 |
| expr_63 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000047, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x52f120 | 32 |
| expr_65 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000097, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x52f120 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x52f124 | 34 |
| expr_69 | ExprNode | (ram, 0xb0229c, 4) (unique, 0x100000c1, 4), (ram, 0xb0229c, 4), (ram, 0xb0229... | — | — |
| stmt_70 | StmtNode | assignment | 0x52f124 | 35 |
| expr_71 | ExprNode | (ram, 0xb022a0, 4) (unique, 0x100000c5, 4), (ram, 0xb022a0, 4), (ram, 0xb022a... | — | — |
| stmt_72 | StmtNode | assignment | 0x52f12c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (ram, 0xb0229c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x52f134 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x52f134 | 38 |
| expr_77 | ExprNode | None (ram, 0x52f194, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x52f140 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x52f144 | 40 |
| expr_81 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xb022a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x52f144 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002f, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x52f148 | 42 |
| expr_85 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x52f148 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x52f148 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x52f148 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_92 | StmtNode | assignment | 0x52f148 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b8, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x52f148 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x52f14c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x52f150 | 49 |
| expr_99 | ExprNode | None (ram, 0x52f188, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x52f154 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x52f15c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x52f160 | 52 |
| expr_105 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x52f160 | 53 |
| expr_107 | ExprNode | None (ram, 0x52f148, 1), (unique, 0x2400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x52f16c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (ram, 0xb022a0, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x52f170 | 55 |
| expr_111 | ExprNode | None (ram, 0x52f10c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | store | 0x52f178 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x52f178 | 57 |
| expr_115 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0xbc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x52f178 | 58 |
| expr_117 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0xbc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x52f17c | 59 |
| expr_119 | ExprNode | (unique, 0x100000c0, 1) (register, 0x4050, 4), (unique, 0x100000ca, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x52f17c | 60 |
| expr_121 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x52f180 | 61 |
| expr_123 | ExprNode | None (ram, 0x52f10c, 1), (unique, 0x100000c0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x52f180 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c1, 4) (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x52f180 | 63 |
| expr_127 | ExprNode | (unique, 0x100000c5, 4) (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x52f180 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x52f188 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x52f188 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x52f18c | 67 |
| expr_135 | ExprNode | None (ram, 0x52f194, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | store | 0x52f190 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x52f190 | 69 |
| expr_139 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4), (const, 0xba, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x52f190 | 70 |
| expr_141 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0xba, 4) | — | — |
| stmt_142 | StmtNode | return | 0x52f194 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x52f194 | 72 |
| expr_145 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x52f194 | 73 |
| expr_147 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x52f194 | 74 |
| expr_149 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x52f194 | 75 |
| expr_151 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_152 | StmtNode | return | 0x52f194 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x52f194 | 77 |
| expr_155 | ExprNode | (ram, 0xb0229c, 4) (ram, 0xb0229c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x52f194 | 78 |
| expr_157 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_158 | StmtNode | return | 0x52f194 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52f0c4 | (unique, 0x100000ca, 4) = copy((ram, 0xb022a0, 4)) | (unique, 0x100000ca, 4) | (ram, 0xb022a0, 4) | inferred |
| 1 | 0x52f0cc | (register, 0x4048, 8) = int_sext((ram, 0xb022a0, 4)) | (register, 0x4048, 8) | (ram, 0xb022a0, 4) | inferred |
| 2 | 0x52f0d4 | (unique, 0x2400, 1) = int_sless((ram, 0xb022a0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xb022a0, 4), (const, 0x1, 4) | inferred |
| 3 | 0x52f0d4 | if ((unique, 0x2400, 1)) goto (ram, 0x52f168, 1) |  | (ram, 0x52f168, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x52f0e0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x52f0e4 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 6 | 0x52f0e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003f, 8), (const, 0x4, 8) | inferred |
| 7 | 0x52f0e8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 8 | 0x52f0e8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x52f0e8 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x52f0e8 | (unique, 0x100000ce, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100000ce, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 11 | 0x52f0e8 | (unique, 0x100000a8, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x52f0e8 | (unique, 0xcb00, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ce, 8) | inferred |
| 13 | 0x52f0ec | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4000, 4) | inferred |
| 14 | 0x52f0f0 | if ((register, 0x108, 1)) goto (ram, 0x52f178, 1) |  | (ram, 0x52f178, 1), (register, 0x108, 1) | inferred |
| 15 | 0x52f0f4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 16 | 0x52f0fc | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 17 | 0x52f100 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 18 | 0x52f100 | if ((unique, 0x2400, 1)) goto (ram, 0x52f0e8, 1) |  | (ram, 0x52f0e8, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x52f104 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 20 | 0x52f10c | (ram, 0xb0229c, 4) = phi((unique, 0x100000c1, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (unique, 0x100000c1, 4), (ram, 0xb0229c, 4) | inferred |
| 21 | 0x52f114 | (unique, 0x22f00, 4) = (unique, 0x100000ca, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100000ca, 4), (const, 0x1, 4) | exact |
| 22 | 0x52f11c | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 23 | 0x52f11c | (unique, 0x24100, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000037, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 24 | 0x52f120 | *((unique, 0x100000b0, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4000, 4) | exact |
| 25 | 0x52f120 | *((unique, 0x73e00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4008, 4) | exact |
| 26 | 0x52f120 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x65, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x65, 4) | inferred |
| 27 | 0x52f120 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0x67, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0x67, 4) | inferred |
| 28 | 0x52f120 | (ram, 0xb022a0, 4) = indirect((unique, 0x22f00, 4), (const, 0x65, 4)) | (ram, 0xb022a0, 4) | (unique, 0x22f00, 4), (const, 0x65, 4) | inferred |
| 29 | 0x52f120 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x67, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x67, 4) | inferred |
| 30 | 0x52f120 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 31 | 0x52f120 | (unique, 0x10000097, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000047, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 32 | 0x52f120 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000097, 8), (const, 0x4, 8) | inferred |
| 33 | 0x52f120 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 34 | 0x52f124 | (ram, 0xb0229c, 4) = phi((unique, 0x100000c1, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (unique, 0x100000c1, 4), (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 35 | 0x52f124 | (ram, 0xb022a0, 4) = phi((unique, 0x100000c5, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (unique, 0x100000c5, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 36 | 0x52f12c | (register, 0x4040, 8) = int_sext((ram, 0xb0229c, 4)) | (register, 0x4040, 8) | (ram, 0xb0229c, 4) | inferred |
| 37 | 0x52f134 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xb0229c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xb0229c, 4) | inferred |
| 38 | 0x52f134 | if ((unique, 0x2400, 1)) goto (ram, 0x52f194, 1) |  | (ram, 0x52f194, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x52f140 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x52f144 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xb022a8, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xb022a8, 8) | inferred |
| 41 | 0x52f144 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002f, 8), (const, 0x4, 8) | inferred |
| 42 | 0x52f148 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 43 | 0x52f148 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x52f148 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x52f148 | (unique, 0x100000d6, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100000d6, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 46 | 0x52f148 | (unique, 0x100000b8, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x52f148 | (unique, 0xcb00, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000d6, 8) | inferred |
| 48 | 0x52f14c | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4000, 4) | inferred |
| 49 | 0x52f150 | if ((register, 0x108, 1)) goto (ram, 0x52f188, 1) |  | (ram, 0x52f188, 1), (register, 0x108, 1) | inferred |
| 50 | 0x52f154 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 51 | 0x52f15c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 52 | 0x52f160 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 53 | 0x52f160 | if ((unique, 0x2400, 1)) goto (ram, 0x52f148, 1) |  | (ram, 0x52f148, 1), (unique, 0x2400, 1) | inferred |
| 54 | 0x52f16c | (register, 0x108, 1) = int_notequal((ram, 0xb022a0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb022a0, 4), (const, 0x0, 4) | inferred |
| 55 | 0x52f170 | if ((register, 0x108, 1)) goto (ram, 0x52f10c, 1) |  | (ram, 0x52f10c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x52f178 | *((register, 0x4058, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4008, 4) | exact |
| 57 | 0x52f178 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0xbc, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0xbc, 4) | inferred |
| 58 | 0x52f178 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0xbc, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0xbc, 4) | inferred |
| 59 | 0x52f17c | (unique, 0x100000c0, 1) = int_notequal((register, 0x4050, 4), (unique, 0x100000ca, 4)) | (unique, 0x100000c0, 1) | (register, 0x4050, 4), (unique, 0x100000ca, 4) | inferred |
| 60 | 0x52f17c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 61 | 0x52f180 | if ((unique, 0x100000c0, 1)) goto (ram, 0x52f10c, 1) |  | (ram, 0x52f10c, 1), (unique, 0x100000c0, 1) | inferred |
| 62 | 0x52f180 | (unique, 0x100000c1, 4) = phi((ram, 0xb0229c, 4), (ram, 0xb0229c, 4)) | (unique, 0x100000c1, 4) | (ram, 0xb0229c, 4), (ram, 0xb0229c, 4) | inferred |
| 63 | 0x52f180 | (unique, 0x100000c5, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (unique, 0x100000c5, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 64 | 0x52f180 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 65 | 0x52f188 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 66 | 0x52f188 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 67 | 0x52f18c | if ((register, 0x108, 1)) goto (ram, 0x52f194, 1) |  | (ram, 0x52f194, 1), (register, 0x108, 1) | inferred |
| 68 | 0x52f190 | *((register, 0x4048, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 4) | exact |
| 69 | 0x52f190 | (ram, 0xb0229c, 4) = indirect((ram, 0xb0229c, 4), (const, 0xba, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4), (const, 0xba, 4) | inferred |
| 70 | 0x52f190 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0xba, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0xba, 4) | inferred |
| 71 | 0x52f194 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x52f194 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 73 | 0x52f194 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 74 | 0x52f194 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 75 | 0x52f194 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 76 | 0x52f194 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x52f194 | (ram, 0xb0229c, 4) = copy((ram, 0xb0229c, 4)) | (ram, 0xb0229c, 4) | (ram, 0xb0229c, 4) | inferred |
| 78 | 0x52f194 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 79 | 0x52f194 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x52f0c4\n0x52f0d4"]
    BB1["Block 1\n0x52f168\n0x52f170"]
    BB2["Block 2\n0x52f0d8\n0x52f0e4"]
    BB3["Block 3\n0x52f0e8\n0x52f0f0"]
    BB4["Block 4\n0x52f178\n0x52f180"]
    BB5["Block 5\n0x52f0f4\n0x52f100"]
    BB6["Block 6\n0x52f104\n0x52f108"]
    BB7["Block 7\n0x52f180\n0x52f180"]
    BB8["Block 8\n0x52f10c\n0x52f120"]
    BB9["Block 9\n0x52f124\n0x52f134"]
    BB10["Block 10\n0x52f138\n0x52f144"]
    BB11["Block 11\n0x52f148\n0x52f150"]
    BB12["Block 12\n0x52f188\n0x52f18c"]
    BB13["Block 13\n0x52f190\n0x52f194"]
    BB14["Block 14\n0x52f194\n0x52f194"]
    BB15["Block 15\n0x52f154\n0x52f160"]
    BB16["Block 16\n0x52f194\n0x52f194"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB9
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f0c4 | 0x52f0d4 | 0 | 2 |
| 1 | 0x52f168 | 0x52f170 | 1 | 2 |
| 2 | 0x52f0d8 | 0x52f0e4 | 1 | 1 |
| 3 | 0x52f0e8 | 0x52f0f0 | 2 | 2 |
| 4 | 0x52f178 | 0x52f180 | 1 | 1 |
| 5 | 0x52f0f4 | 0x52f100 | 1 | 2 |
| 6 | 0x52f104 | 0x52f108 | 1 | 1 |
| 7 | 0x52f180 | 0x52f180 | 2 | 2 |
| 8 | 0x52f10c | 0x52f120 | 2 | 1 |
| 9 | 0x52f124 | 0x52f134 | 3 | 2 |
| 10 | 0x52f138 | 0x52f144 | 1 | 1 |
| 11 | 0x52f148 | 0x52f150 | 2 | 2 |
| 12 | 0x52f188 | 0x52f18c | 1 | 2 |
| 13 | 0x52f190 | 0x52f194 | 1 | 0 |
| 14 | 0x52f194 | 0x52f194 | 1 | 0 |
| 15 | 0x52f154 | 0x52f160 | 1 | 2 |
| 16 | 0x52f194 | 0x52f194 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x52f0c4\n0x52f0d7"]
    BB1["Block 1\n0x52f0d8\n0x52f0e7"]
    BB2["Block 2\n0x52f0e8\n0x52f0f3"]
    BB3["Block 3\n0x52f0f4\n0x52f103"]
    BB4["Block 4\n0x52f104\n0x52f10b"]
    BB5["Block 5\n0x52f10c\n0x52f123"]
    BB6["Block 6\n0x52f124\n0x52f137"]
    BB7["Block 7\n0x52f138\n0x52f147"]
    BB8["Block 8\n0x52f148\n0x52f153"]
    BB9["Block 9\n0x52f154\n0x52f163"]
    BB10["Block 10\n0x52f164\n0x52f167"]
    BB11["Block 11\n0x52f168\n0x52f173"]
    BB12["Block 12\n0x52f174\n0x52f177"]
    BB13["Block 13\n0x52f178\n0x52f183"]
    BB14["Block 14\n0x52f184\n0x52f187"]
    BB15["Block 15\n0x52f188\n0x52f18f"]
    BB16["Block 16\n0x52f190\n0x52f193"]
    BB17["Block 17\n0x52f194\n0x52f197"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB6
    BB13 -->|"CONDITIONAL JUMP"| BB5
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB6
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52f0c4 | 0x52f0d7 | 5 |
| 1 | 0x52f0d8 | 0x52f0e7 | 4 |
| 2 | 0x52f0e8 | 0x52f0f3 | 3 |
| 3 | 0x52f0f4 | 0x52f103 | 4 |
| 4 | 0x52f104 | 0x52f10b | 2 |
| 5 | 0x52f10c | 0x52f123 | 6 |
| 6 | 0x52f124 | 0x52f137 | 5 |
| 7 | 0x52f138 | 0x52f147 | 4 |
| 8 | 0x52f148 | 0x52f153 | 3 |
| 9 | 0x52f154 | 0x52f163 | 4 |
| 10 | 0x52f164 | 0x52f167 | 1 |
| 11 | 0x52f168 | 0x52f173 | 3 |
| 12 | 0x52f174 | 0x52f177 | 1 |
| 13 | 0x52f178 | 0x52f183 | 3 |
| 14 | 0x52f184 | 0x52f187 | 1 |
| 15 | 0x52f188 | 0x52f18f | 2 |
| 16 | 0x52f190 | 0x52f193 | 1 |
| 17 | 0x52f194 | 0x52f197 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 0 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 15 |
| 9 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | price | typedef int32 sdword |
| parameter | key | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddPriceModifier["AddPriceModifier"]
    AddPriceModifier_caller["AddPriceModifier"]
    AddPriceModifier_caller --> AddPriceModifier
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPriceModifier` | `CShopping` | `0x3291b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945988` | — | — | DATA | No | Yes |
| `0x3291bc` | CShopping::AddPriceModifier | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x873268` | — | — | INDIRECTION | No | Yes |
| `0x8bb0e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CShopping::AddPriceModifier | CShopping | DATA | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

