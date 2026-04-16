# Function: `GxtStringCompare`

> **Qualified Name:** `CMessages::GxtStringCompare`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b1d4` |
| **Signature** | `Bool8 GxtStringCompare(GxtChar * pGxtString1, GxtChar * pGxtString2, UInt16 NumOfCharsToCompare)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x76b1d4` .. `0x76b293` |

## Function Metadata

**Comment:**

messages.cpp:125
DWARF DIE: 10ada0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76b1d4
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: Bool8 GxtStringCompare(GxtChar * pGxtString1, GxtChar * pGxtString2, UInt16 NumOfCharsToCompare)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: uint | uint
 * TYPE: GxtChar * | GxtChar
 * TYPE: ushort | ushort
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* messages.cpp:125
   DWARF DIE: 10ada0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CMessages::GxtStringCompare
                (GxtChar *pGxtString1,GxtChar *pGxtString2,UInt16 NumOfCharsToCompare)

{
  uint uVar1;
  GxtChar GVar2;
  GxtChar GVar3;
  Bool8 BVar4;
  ushort uVar5;
  uint uVar6;
  GxtChar *pGVar7;
  ushort uVar8;
  
                    /* Unresolved local var: UInt16 loop@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: UInt16 FirstLength@[???]
                       Unresolved local var: UInt16 SecondLength@[???]
                       Begin: inline UInt16 GetGxtStringLength(GxtChar * pGxtString)
                       Unresolved local var: GxtChar * pCurrChar@[DW_OP_reg0(x0)]
                       Unresolved local var: UInt16 StringLength@[???] */
  GVar2 = *pGxtString1;
  if (GVar2 == 0) {
    uVar5 = 0;
    GVar3 = *pGxtString2;
  }
  else {
    uVar5 = 0;
    pGVar7 = pGxtString1;
    do {
      pGVar7 = pGVar7 + 1;
      uVar5 = uVar5 + 1;
    } while (*pGVar7 != 0);
                    /* Begin: inline UInt16 GetGxtStringLength(GxtChar * pGxtString)
                       Unresolved local var: UInt16 StringLength@[???]
                       Unresolved local var: GxtChar * pCurrChar@[???] */
    GVar3 = *pGxtString2;
  }
  if (GVar3 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    pGVar7 = pGxtString2;
    do {
      pGVar7 = pGVar7 + 1;
      uVar8 = uVar8 + 1;
    } while (*pGVar7 != 0);
  }
  if ((((uVar5 == uVar8) ||
       ((BVar4 = '\0', NumOfCharsToCompare <= uVar5 && (NumOfCharsToCompare <= uVar8)))) &&
      (BVar4 = '\x01', NumOfCharsToCompare != 0)) && (GVar2 != 0)) {
    if (GVar2 == GVar3) {
      uVar6 = 1;
      do {
        uVar1 = uVar6 & 0xffff;
        if (NumOfCharsToCompare <= uVar1) {
          return '\x01';
        }
        if (pGxtString1[uVar1] == 0) {
          return '\x01';
        }
        uVar6 = uVar1 + 1;
      } while (pGxtString1[uVar1] == pGxtString2[uVar1]);
    }
    BVar4 = '\0';
  }
  return BVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b1d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x76b1d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2 | `0x76b1d8` | **CBRANCH** | `` | `(ram, 0x76b210, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x76b1dc` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x76b1e0` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000000c, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x76b1e0` | **COPY** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x76b1e4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 7 | `0x76b1e4` | **MULTIEQUAL** | `(unique, 0x1000000c, 8)` | `(unique, 0x10000049, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x76b1e4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x76b1e8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 10 | `0x76b1ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x76b1ec` | **CBRANCH** | `` | `(ram, 0x76b1e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x76b1f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 13 | `0x76b1f8` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x76b1fc` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x10000014, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x76b1fc` | **COPY** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 16 | `0x76b200` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 17 | `0x76b200` | **MULTIEQUAL** | `(unique, 0x10000014, 8)` | `(unique, 0x10000051, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x76b200` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x76b204` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4058, 2), (const, 0x1, 2)` | Integer addition |
| 20 | `0x76b208` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 21 | `0x76b208` | **CBRANCH** | `` | `(ram, 0x76b200, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x76b210` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 23 | `0x76b214` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 24 | `0x76b218` | **INT_EQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 25 | `0x76b218` | **CBRANCH** | `` | `(ram, 0x76b1f8, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 26 | `0x76b218` | **MULTIEQUAL** | `(unique, 0x10000027, 2)` | `(register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x76b218` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x76b21c` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 29 | `0x76b220` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x76b224` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000027, 2), (register, 0x4058, 2)` | Integer equality comparison (==) |
| 31 | `0x76b228` | **CBRANCH** | `` | `(ram, 0x76b244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x76b22c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 2), (unique, 0x10000027, 2)` | Unsigned integer less-than-or-equal (<=) |
| 33 | `0x76b230` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x76b234` | **CBRANCH** | `` | `(ram, 0x76b28c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x76b23c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 2), (register, 0x4058, 2)` | Unsigned integer less-than-or-equal (<=) |
| 36 | `0x76b240` | **CBRANCH** | `` | `(ram, 0x76b28c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x76b248` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x76b24c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 39 | `0x76b24c` | **CBRANCH** | `` | `(ram, 0x76b28c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x76b250` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 41 | `0x76b250` | **CBRANCH** | `` | `(ram, 0x76b28c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x76b254` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 43 | `0x76b258` | **CBRANCH** | `` | `(ram, 0x76b288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x76b25c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 45 | `0x76b260` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 46 | `0x76b260` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x76b260` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x76b264` | **INT_ZEXT** | `(unique, 0x9700, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x76b264` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x9700, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 50 | `0x76b26c` | **CBRANCH** | `` | `(ram, 0x76b28c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 51 | `0x76b270` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x76b270` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x76b270` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x76b274` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 55 | `0x76b274` | **CBRANCH** | `` | `(ram, 0x76b28c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x76b278` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x76b278` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x76b27c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2)` | Integer equality comparison (==) |
| 59 | `0x76b280` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x76b284` | **CBRANCH** | `` | `(ram, 0x76b260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x76b288` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x76b28c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x76b290` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x76b290` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 65 | `0x76b290` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x76b290` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x76b290` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x76b290` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar4 | (register, 0x4040, 1) | ? | — | 341 | 496 | 155 |
| BVar4 | (register, 0x4040, 1) | ? | — | 492 | 496 | 4 |
| BVar4 | (register, 0x4040, 1) | ? | — | 493 | 496 | 3 |
| BVar4 | (register, 0x4040, 1) | ? | — | 495 | 496 | 1 |
| GVar3 | (unique, 0x4a500, 2) | ? | — | 116 | 507 | 391 |
| GVar3 | (unique, 0x4a500, 2) | ? | — | 182 | 507 | 325 |
| GVar3 | (unique, 0x4a500, 2) | ? | — | 28 | 507 | 479 |
| GVar2 | (unique, 0x4a500, 2) | ? | — | 1 | 116 | 115 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 124 | 167 | 43 |
| pGxtString1 | (register, 0x4000, 8) | ? | — | 1 | 518 | 517 |
| uVar8 | (unique, 0x22f00, 2) | ? | — | 472 | 477 | 5 |
| uVar8 | (register, 0x4058, 2) | ? | — | 476 | 477 | 1 |
| uVar8 | (register, 0x4058, 2) | ? | — | 477 | 478 | 1 |
| uVar8 | (register, 0x4058, 2) | ? | — | 65 | 472 | 407 |
| uVar8 | (register, 0x4058, 2) | ? | — | 472 | 475 | 3 |
| pGVar7 | (unique, 0x1000000c, 8) | ? | — | 459 | 508 | 49 |
| pGVar7 | (unique, 0x10000014, 8) | ? | — | 465 | 509 | 44 |
| pGVar7 | (unique, 0x10000049, 8) | ? | — | 459 | 518 | 59 |
| pGVar7 | (unique, 0x10000051, 8) | ? | — | 465 | 519 | 54 |
| pGVar7 | (register, 0x4050, 8) | ? | — | 16 | 508 | 492 |
| pGVar7 | (register, 0x4060, 8) | ? | — | 43 | 509 | 466 |
| NumOfCharsToCompare | (register, 0x4010, 2) | ? | — | 75 | 127 | 52 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 167 | 455 | 288 |
| uVar6 | (register, 0x4040, 4) | ? | — | 124 | 455 | 331 |
| uVar6 | (register, 0x4040, 4) | ? | — | 455 | 457 | 2 |
| pGxtString2 | (register, 0x4008, 8) | ? | — | 28 | 519 | 491 |
| uVar5 | (unique, 0x22f00, 2) | ? | — | 481 | 499 | 18 |
| uVar5 | (unique, 0x10000027, 2) | ? | — | 65 | 499 | 434 |
| uVar5 | (register, 0x4040, 2) | ? | — | 480 | 499 | 19 |
| uVar5 | (register, 0x4040, 2) | ? | — | 481 | 482 | 1 |
| uVar5 | (register, 0x4040, 2) | ? | — | 482 | 483 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGxtString1 | GxtChar * | 1 |
| NumOfCharsToCompare | typedef UInt16 word | 1 |
| pGxtString2 | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar4 | (register, 0x4040, 1) | 0x76b28c | COPY@0x76b290 |
| GVar3 | (unique, 0x4a500, 2) | 0x76b218 | INT_EQUAL@0x76b218, INT_EQUAL@0x76b254 |
| uVar8 | (register, 0x4058, 2) | 0x76b200 | INT_ADD@0x76b204 |
| uVar8 | (register, 0x4058, 2) | 0x76b220 | INT_EQUAL@0x76b224, INT_LESSEQUAL@0x76b23c |
| pGVar7 | (unique, 0x1000000c, 8) | 0x76b1e4 | PTRADD@0x76b1e0 |
| pGVar7 | (unique, 0x10000014, 8) | 0x76b200 | PTRADD@0x76b1fc |
| uVar6 | (register, 0x4040, 4) | 0x76b260 | INT_AND@0x76b260 |
| uVar5 | (unique, 0x10000027, 2) | 0x76b218 | INT_EQUAL@0x76b224, INT_LESSEQUAL@0x76b22c |
| uVar5 | (register, 0x4040, 2) | 0x76b1e4 | INT_ADD@0x76b1e8 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 81

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76b1d4 | — |
| block_1 | BlockNode | B1 | 0x76b210 | — |
| block_2 | BlockNode | B2 | 0x76b1dc | — |
| block_3 | BlockNode | B3 | 0x76b1e4 | — |
| block_4 | BlockNode | B4 | 0x76b1f0 | — |
| block_5 | BlockNode | B5 | 0x76b218 | — |
| block_6 | BlockNode | B6 | 0x76b21c | — |
| block_7 | BlockNode | B7 | 0x76b1f8 | — |
| block_8 | BlockNode | B8 | 0x76b200 | — |
| block_9 | BlockNode | B9 | 0x76b220 | — |
| block_10 | BlockNode | B10 | 0x76b22c | — |
| block_11 | BlockNode | B11 | 0x76b238 | — |
| block_12 | BlockNode | B12 | 0x76b244 | — |
| block_13 | BlockNode | B13 | 0x76b250 | — |
| block_14 | BlockNode | B14 | 0x76b254 | — |
| block_15 | BlockNode | B15 | 0x76b25c | — |
| block_16 | BlockNode | B16 | 0x76b260 | — |
| block_17 | BlockNode | B17 | 0x76b28c | — |
| block_18 | BlockNode | B18 | 0x76b270 | — |
| block_19 | BlockNode | B19 | 0x76b28c | — |
| block_20 | BlockNode | B20 | 0x76b278 | — |
| block_21 | BlockNode | B21 | 0x76b288 | — |
| block_22 | BlockNode | B22 | 0x76b28c | — |
| stmt_0 | StmtNode | load | 0x76b1d4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76b1d8 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x76b1d8 | 2 |
| expr_5 | ExprNode | None (ram, 0x76b210, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x76b1dc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x76b1e0 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (unique, 0x1000000c, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76b1e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x76b1e4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76b1e4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000c, 8) (unique, 0x10000049, 8), (register, 0x4050, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76b1e4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x22f00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x76b1e8 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x76b1ec | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a700, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x76b1ec | 11 |
| expr_23 | ExprNode | None (ram, 0x76b1e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x76b1f0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76b1f8 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x76b1fc | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (unique, 0x10000014, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76b1fc | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | load | 0x76b200 | 16 |
| expr_33 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76b200 | 17 |
| expr_35 | ExprNode | (unique, 0x10000014, 8) (unique, 0x10000051, 8), (register, 0x4060, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76b200 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 2) (register, 0x4058, 2), (unique, 0x22f00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x76b204 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 2) (register, 0x4058, 2), (const, 0x1, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x76b208 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a700, 2), (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x76b208 | 21 |
| expr_43 | ExprNode | None (ram, 0x76b200, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x76b210 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | load | 0x76b214 | 23 |
| expr_47 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76b218 | 24 |
| expr_49 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x76b218 | 25 |
| expr_51 | ExprNode | None (ram, 0x76b1f8, 1), (unique, 0x10000022, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x76b218 | 26 |
| expr_53 | ExprNode | (unique, 0x10000027, 2) (register, 0x4040, 2), (unique, 0x22f00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x76b218 | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x76b21c | 28 |
| expr_57 | ExprNode | (register, 0x4058, 2) (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x76b220 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 2) (register, 0x4058, 2), (unique, 0x22f00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x76b224 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x10000027, 2), (register, 0x4058, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x76b228 | 31 |
| expr_63 | ExprNode | None (ram, 0x76b244, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x76b22c | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (register, 0x4010, 2), (unique, 0x10000027, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x76b230 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x76b234 | 34 |
| expr_69 | ExprNode | None (ram, 0x76b28c, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x76b23c | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (register, 0x4010, 2), (register, 0x4058, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x76b240 | 36 |
| expr_73 | ExprNode | None (ram, 0x76b28c, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x76b248 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x76b24c | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x76b24c | 39 |
| expr_79 | ExprNode | None (ram, 0x76b28c, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x76b250 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x76b250 | 41 |
| expr_83 | ExprNode | None (ram, 0x76b28c, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x76b254 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x76b258 | 43 |
| expr_87 | ExprNode | None (ram, 0x76b288, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x76b25c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x76b260 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x76b260 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x76b260 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x76b264 | 48 |
| expr_97 | ExprNode | (unique, 0x9700, 4) (register, 0x4010, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x76b264 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (unique, 0x9700, 4), (unique, 0x24300, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x76b26c | 50 |
| expr_101 | ExprNode | None (ram, 0x76b28c, 1), (register, 0x105, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x76b270 | 51 |
| expr_103 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_104 | StmtNode | load | 0x76b270 | 52 |
| expr_105 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76b270 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x76b274 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x76b274 | 55 |
| expr_111 | ExprNode | None (ram, 0x76b28c, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | load | 0x76b278 | 56 |
| expr_113 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x76b278 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_116 | StmtNode | assignment | 0x76b27c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a900, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x76b280 | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x76b284 | 60 |
| expr_121 | ExprNode | None (ram, 0x76b260, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x76b288 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x76b28c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_126 | StmtNode | return | 0x76b290 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x76b290 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x76b290 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | return | 0x76b290 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x76b290 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | return | 0x76b290 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76b1d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x76b1d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 2 | 0x76b1d8 | if ((unique, 0x31500, 1)) goto (ram, 0x76b210, 1) |  | (ram, 0x76b210, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x76b1dc | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x76b1e0 | (register, 0x4050, 8) = ptradd((unique, 0x1000000c, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x1000000c, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 5 | 0x76b1e0 | (unique, 0x10000049, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x76b1e4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 7 | 0x76b1e4 | (unique, 0x1000000c, 8) = phi((unique, 0x10000049, 8), (register, 0x4050, 8)) | (unique, 0x1000000c, 8) | (unique, 0x10000049, 8), (register, 0x4050, 8) | inferred |
| 8 | 0x76b1e4 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x22f00, 2) | inferred |
| 9 | 0x76b1e8 | (unique, 0x22f00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 10 | 0x76b1ec | (unique, 0x31300, 1) = int_notequal((unique, 0x4a700, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a700, 2), (const, 0x0, 2) | inferred |
| 11 | 0x76b1ec | if ((unique, 0x31300, 1)) goto (ram, 0x76b1e4, 1) |  | (ram, 0x76b1e4, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x76b1f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 13 | 0x76b1f8 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x76b1fc | (register, 0x4060, 8) = ptradd((unique, 0x10000014, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4060, 8) | (unique, 0x10000014, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 15 | 0x76b1fc | (unique, 0x10000051, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x76b200 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 17 | 0x76b200 | (unique, 0x10000014, 8) = phi((unique, 0x10000051, 8), (register, 0x4060, 8)) | (unique, 0x10000014, 8) | (unique, 0x10000051, 8), (register, 0x4060, 8) | inferred |
| 18 | 0x76b200 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x22f00, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x22f00, 2) | inferred |
| 19 | 0x76b204 | (unique, 0x22f00, 2) = (register, 0x4058, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4058, 2), (const, 0x1, 2) | exact |
| 20 | 0x76b208 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a700, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a700, 2), (const, 0x0, 2) | inferred |
| 21 | 0x76b208 | if ((unique, 0x31300, 1)) goto (ram, 0x76b200, 1) |  | (ram, 0x76b200, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x76b210 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 23 | 0x76b214 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 24 | 0x76b218 | (unique, 0x10000022, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x10000022, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 25 | 0x76b218 | if ((unique, 0x10000022, 1)) goto (ram, 0x76b1f8, 1) |  | (ram, 0x76b1f8, 1), (unique, 0x10000022, 1) | inferred |
| 26 | 0x76b218 | (unique, 0x10000027, 2) = phi((register, 0x4040, 2), (unique, 0x22f00, 2)) | (unique, 0x10000027, 2) | (register, 0x4040, 2), (unique, 0x22f00, 2) | inferred |
| 27 | 0x76b218 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 28 | 0x76b21c | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 29 | 0x76b220 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x22f00, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x22f00, 2) | inferred |
| 30 | 0x76b224 | (register, 0x108, 1) = int_equal((unique, 0x10000027, 2), (register, 0x4058, 2)) | (register, 0x108, 1) | (unique, 0x10000027, 2), (register, 0x4058, 2) | inferred |
| 31 | 0x76b228 | if ((register, 0x108, 1)) goto (ram, 0x76b244, 1) |  | (ram, 0x76b244, 1), (register, 0x108, 1) | inferred |
| 32 | 0x76b22c | (register, 0x105, 1) = int_lessequal((register, 0x4010, 2), (unique, 0x10000027, 2)) | (register, 0x105, 1) | (register, 0x4010, 2), (unique, 0x10000027, 2) | inferred |
| 33 | 0x76b230 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x76b234 | if ((register, 0x105, 1)) goto (ram, 0x76b28c, 1) |  | (ram, 0x76b28c, 1), (register, 0x105, 1) | inferred |
| 35 | 0x76b23c | (register, 0x105, 1) = int_lessequal((register, 0x4010, 2), (register, 0x4058, 2)) | (register, 0x105, 1) | (register, 0x4010, 2), (register, 0x4058, 2) | inferred |
| 36 | 0x76b240 | if ((register, 0x105, 1)) goto (ram, 0x76b28c, 1) |  | (ram, 0x76b28c, 1), (register, 0x105, 1) | inferred |
| 37 | 0x76b248 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x76b24c | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0x0, 2) | inferred |
| 39 | 0x76b24c | if ((unique, 0x31500, 1)) goto (ram, 0x76b28c, 1) |  | (ram, 0x76b28c, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x76b250 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 41 | 0x76b250 | if ((unique, 0x31500, 1)) goto (ram, 0x76b28c, 1) |  | (ram, 0x76b28c, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x76b254 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 43 | 0x76b258 | if ((register, 0x108, 1)) goto (ram, 0x76b288, 1) |  | (ram, 0x76b288, 1), (register, 0x108, 1) | inferred |
| 44 | 0x76b25c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 45 | 0x76b260 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 46 | 0x76b260 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 47 | 0x76b260 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 48 | 0x76b264 | (unique, 0x9700, 4) = int_zext((register, 0x4010, 2)) | (unique, 0x9700, 4) | (register, 0x4010, 2) | inferred |
| 49 | 0x76b264 | (register, 0x105, 1) = int_lessequal((unique, 0x9700, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (unique, 0x9700, 4), (unique, 0x24300, 4) | inferred |
| 50 | 0x76b26c | if ((register, 0x105, 1)) goto (ram, 0x76b28c, 1) |  | (ram, 0x76b28c, 1), (register, 0x105, 1) | inferred |
| 51 | 0x76b270 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 52 | 0x76b270 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x76b270 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 54 | 0x76b274 | (unique, 0x31500, 1) = int_equal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 55 | 0x76b274 | if ((unique, 0x31500, 1)) goto (ram, 0x76b28c, 1) |  | (ram, 0x76b28c, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x76b278 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x76b278 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 58 | 0x76b27c | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 59 | 0x76b280 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 60 | 0x76b284 | if ((register, 0x108, 1)) goto (ram, 0x76b260, 1) |  | (ram, 0x76b260, 1), (register, 0x108, 1) | inferred |
| 61 | 0x76b288 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x76b28c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 63 | 0x76b290 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x76b290 | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |
| 65 | 0x76b290 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 66 | 0x76b290 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x76b290 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x76b290 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x76b1d4\n0x76b1d8"]
    BB1["Block 1\n0x76b210\n0x76b218"]
    BB2["Block 2\n0x76b1dc\n0x76b1e0"]
    BB3["Block 3\n0x76b1e4\n0x76b1ec"]
    BB4["Block 4\n0x76b1f0\n0x76b1f4"]
    BB5["Block 5\n0x76b218\n0x76b218"]
    BB6["Block 6\n0x76b21c\n0x76b21c"]
    BB7["Block 7\n0x76b1f8\n0x76b1fc"]
    BB8["Block 8\n0x76b200\n0x76b208"]
    BB9["Block 9\n0x76b220\n0x76b228"]
    BB10["Block 10\n0x76b22c\n0x76b234"]
    BB11["Block 11\n0x76b238\n0x76b240"]
    BB12["Block 12\n0x76b244\n0x76b24c"]
    BB13["Block 13\n0x76b250\n0x76b250"]
    BB14["Block 14\n0x76b254\n0x76b258"]
    BB15["Block 15\n0x76b25c\n0x76b25c"]
    BB16["Block 16\n0x76b260\n0x76b26c"]
    BB17["Block 17\n0x76b28c\n0x76b290"]
    BB18["Block 18\n0x76b270\n0x76b274"]
    BB19["Block 19\n0x76b28c\n0x76b290"]
    BB20["Block 20\n0x76b278\n0x76b284"]
    BB21["Block 21\n0x76b288\n0x76b288"]
    BB22["Block 22\n0x76b28c\n0x76b290"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB16
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b1d4 | 0x76b1d8 | 0 | 2 |
| 1 | 0x76b210 | 0x76b218 | 1 | 1 |
| 2 | 0x76b1dc | 0x76b1e0 | 1 | 1 |
| 3 | 0x76b1e4 | 0x76b1ec | 2 | 2 |
| 4 | 0x76b1f0 | 0x76b1f4 | 1 | 1 |
| 5 | 0x76b218 | 0x76b218 | 2 | 2 |
| 6 | 0x76b21c | 0x76b21c | 1 | 1 |
| 7 | 0x76b1f8 | 0x76b1fc | 1 | 1 |
| 8 | 0x76b200 | 0x76b208 | 2 | 2 |
| 9 | 0x76b220 | 0x76b228 | 2 | 2 |
| 10 | 0x76b22c | 0x76b234 | 1 | 2 |
| 11 | 0x76b238 | 0x76b240 | 1 | 2 |
| 12 | 0x76b244 | 0x76b24c | 2 | 2 |
| 13 | 0x76b250 | 0x76b250 | 1 | 2 |
| 14 | 0x76b254 | 0x76b258 | 1 | 2 |
| 15 | 0x76b25c | 0x76b25c | 1 | 1 |
| 16 | 0x76b260 | 0x76b26c | 2 | 2 |
| 17 | 0x76b28c | 0x76b290 | 1 | 0 |
| 18 | 0x76b270 | 0x76b274 | 1 | 2 |
| 19 | 0x76b28c | 0x76b290 | 1 | 0 |
| 20 | 0x76b278 | 0x76b284 | 1 | 2 |
| 21 | 0x76b288 | 0x76b288 | 2 | 1 |
| 22 | 0x76b28c | 0x76b290 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x76b1d4\n0x76b1db"]
    BB1["Block 1\n0x76b1dc\n0x76b1e3"]
    BB2["Block 2\n0x76b1e4\n0x76b1ef"]
    BB3["Block 3\n0x76b1f0\n0x76b1f7"]
    BB4["Block 4\n0x76b1f8\n0x76b1ff"]
    BB5["Block 5\n0x76b200\n0x76b20b"]
    BB6["Block 6\n0x76b20c\n0x76b20f"]
    BB7["Block 7\n0x76b210\n0x76b21b"]
    BB8["Block 8\n0x76b21c\n0x76b21f"]
    BB9["Block 9\n0x76b220\n0x76b22b"]
    BB10["Block 10\n0x76b22c\n0x76b237"]
    BB11["Block 11\n0x76b238\n0x76b243"]
    BB12["Block 12\n0x76b244\n0x76b24f"]
    BB13["Block 13\n0x76b250\n0x76b253"]
    BB14["Block 14\n0x76b254\n0x76b25b"]
    BB15["Block 15\n0x76b25c\n0x76b25f"]
    BB16["Block 16\n0x76b260\n0x76b26f"]
    BB17["Block 17\n0x76b270\n0x76b277"]
    BB18["Block 18\n0x76b278\n0x76b287"]
    BB19["Block 19\n0x76b288\n0x76b28b"]
    BB20["Block 20\n0x76b28c\n0x76b293"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76b1d4 | 0x76b1db | 2 |
| 1 | 0x76b1dc | 0x76b1e3 | 2 |
| 2 | 0x76b1e4 | 0x76b1ef | 3 |
| 3 | 0x76b1f0 | 0x76b1f7 | 2 |
| 4 | 0x76b1f8 | 0x76b1ff | 2 |
| 5 | 0x76b200 | 0x76b20b | 3 |
| 6 | 0x76b20c | 0x76b20f | 1 |
| 7 | 0x76b210 | 0x76b21b | 3 |
| 8 | 0x76b21c | 0x76b21f | 1 |
| 9 | 0x76b220 | 0x76b22b | 3 |
| 10 | 0x76b22c | 0x76b237 | 3 |
| 11 | 0x76b238 | 0x76b243 | 3 |
| 12 | 0x76b244 | 0x76b24f | 3 |
| 13 | 0x76b250 | 0x76b253 | 1 |
| 14 | 0x76b254 | 0x76b25b | 2 |
| 15 | 0x76b25c | 0x76b25f | 1 |
| 16 | 0x76b260 | 0x76b26f | 4 |
| 17 | 0x76b270 | 0x76b277 | 2 |
| 18 | 0x76b278 | 0x76b287 | 4 |
| 19 | 0x76b288 | 0x76b28b | 1 |
| 20 | 0x76b28c | 0x76b293 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 18 |
| 18 | 20 |
| 14 | 21 |
| 9 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGxtString1 | GxtChar * |
| parameter | NumOfCharsToCompare | typedef UInt16 word |
| parameter | pGxtString2 | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GxtStringCompare["GxtStringCompare"]
    GxtStringCompare_caller["GxtStringCompare"]
    GxtStringCompare_caller --> GxtStringCompare
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GxtStringCompare` | `CMessages` | `0x324e60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9437e0` | — | — | DATA | No | Yes |
| `0x324e6c` | CMessages::GxtStringCompare | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x8846f8` | — | — | INDIRECTION | No | Yes |
| `0x901f20` | — | — | DATA | No | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

