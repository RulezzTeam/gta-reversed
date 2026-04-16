# Function: `RemovePriceModifier`

> **Qualified Name:** `CShopping::RemovePriceModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f1e0` |
| **Signature** | `void RemovePriceModifier(char * pName, char * pSection)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x52f1e0` .. `0x52f2cf` |

## Function Metadata

**Comment:**

shopping.cpp:584
DWARF DIE: 748960
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52f1e0
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void RemovePriceModifier(char * pName, char * pSection)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPriceSectionFromName @ 0x52dee8 | CShopping
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: FindWeaponType @ 0x321af0 | CWeaponInfo
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * TYPE: PriceModifier * | PriceModifier
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: eWeaponType | eWeaponType
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* shopping.cpp:584
   DWARF DIE: 748960
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShopping::RemovePriceModifier(char *pName,char *pSection)

{
  bool bVar1;
  int32 iVar2;
  int iVar3;
  long lVar4;
  PriceModifier *pPVar5;
  eWeaponType local_14;
  
                    /* Unresolved local var: int32 section@[???]
                       Unresolved local var: int32 key@[???] */
  iVar2 = GetPriceSectionFromName(pSection);
                    /* Begin: inline uint32 GetKey(char * pTag, int32 section)
                       Unresolved local var: uint32 key@[???] */
  if (iVar2 - 4U < 3) {
    local_14 = CKeyGen::GetUppercaseKey(pName);
  }
  else if (iVar2 == 2) {
    local_14 = WEAPONTYPE_GOLFCLUB;
  }
  else if (iVar2 == 9) {
    local_14 = CWeaponInfo::FindWeaponType(pName);
  }
  else {
    local_14 = ~WEAPONTYPE_UNARMED;
    CModelInfo::GetModelInfo(pName,(int32 *)&local_14);
  }
                    /* Begin: inline void RemovePriceModifier(uint32 key)
                       Unresolved local var: int32 i@[???] */
  if (ms_numPriceModifiers < 1) {
    iVar3 = 0;
    if (ms_numPriceModifiers == 0) {
      return;
    }
  }
  else {
    pPVar5 = ms_priceModifiers;
    lVar4 = 0;
    do {
      if (pPVar5->key == local_14) break;
      lVar4 = lVar4 + 1;
      pPVar5 = pPVar5 + 1;
    } while (lVar4 < ms_numPriceModifiers);
    iVar3 = (int)lVar4;
    if (iVar3 == ms_numPriceModifiers) {
      return;
    }
  }
  lVar4 = (long)ms_numPriceModifiers + -1;
  iVar2 = (int32)lVar4;
  bVar1 = 1 < ms_numPriceModifiers;
  ms_numPriceModifiers = iVar2;
  if (bVar1) {
    ms_priceModifiers[iVar3] = ms_priceModifiers[lVar4];
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f1f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x52dee8, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x52f1f4` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x52f1f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer subtraction |
| 3 | `0x52f1fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 4 | `0x52f200` | **CBRANCH** | `` | `(ram, 0x52f214, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x52f208` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x52f208` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x52f210` | **BRANCH** | `` | `(ram, 0x52f250, 1)` | Unconditional jump to target address |
| 8 | `0x52f214` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x52f218` | **CBRANCH** | `` | `(ram, 0x52f234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x52f21c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 11 | `0x52f220` | **CBRANCH** | `` | `(ram, 0x52f238, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x52f228` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321af0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x52f228` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x52f230` | **BRANCH** | `` | `(ram, 0x52f250, 1)` | Unconditional jump to target address |
| 15 | `0x52f234` | **BRANCH** | `` | `(ram, 0x52f250, 1)` | Unconditional jump to target address |
| 16 | `0x52f234` | **COPY** | `(unique, 0x1000005e, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 17 | `0x52f23c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x52f244` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 19 | `0x52f248` | **CALL** | `` | `(ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8)` | Direct function call |
| 20 | `0x52f248` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x52f248` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x52f248` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x52f250` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x52f250` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x52f258` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb022a0, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x52f260` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xb022a0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 27 | `0x52f260` | **CBRANCH** | `` | `(ram, 0x52f298, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x52f268` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x52f26c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x52f270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 31 | `0x52f270` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x52f270` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x52f270` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x52f274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 35 | `0x52f278` | **CBRANCH** | `` | `(ram, 0x52f28c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x52f27c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x52f284` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x52f288` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 39 | `0x52f288` | **CBRANCH** | `` | `(ram, 0x52f270, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x52f28c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (ram, 0xb022a0, 4)` | Integer equality comparison (==) |
| 41 | `0x52f28c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x52f28c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x52f290` | **CBRANCH** | `` | `(ram, 0x52f2a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x52f29c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb022a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x52f29c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x52f2a0` | **CBRANCH** | `` | `(ram, 0x52f2c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x52f2a4` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 48 | `0x52f2a4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x52f2ac` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x52f2b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0xb022a0, 4)` | Signed integer less-than (<) |
| 51 | `0x52f2b0` | **CBRANCH** | `` | `(ram, 0x52f2c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x52f2b0` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 53 | `0x52f2bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x52f2bc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x52f2bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000062, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x52f2c0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x52f2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 58 | `0x52f2c0` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(unique, 0x100000a6, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x52f2c0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x52f2c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006a, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x52f2c4` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(unique, 0x100000a6, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x52f2cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x52f2cc` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 64 | `0x52f2cc` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 65 | `0x52f2cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x52f2cc` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 67 | `0x52f2cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPVar5 | (unique, 0x23700, 8) | ? | — | 418 | 494 | 76 |
| pPVar5 | (register, 0x4058, 8) | ? | — | 418 | 494 | 76 |
| pPVar5 | (register, 0x4058, 8) | ? | — | 60 | 418 | 358 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 78 | 409 | 331 |
| lVar4 | (register, 0x4050, 8) | ? | — | 399 | 409 | 10 |
| lVar4 | (register, 0x4050, 8) | ? | — | 78 | 409 | 331 |
| lVar4 | (register, 0x4050, 8) | ? | — | 61 | 408 | 347 |
| lVar4 | (register, 0x4058, 8) | ? | — | 123 | 491 | 368 |
| pName | (register, 0x4000, 8) | ? | — | 35 | 201 | 166 |
| local_14 | (unique, 0x1000005e, 4) | ? | — | 437 | 478 | 41 |
| local_14 | (register, 0x4000, 4) | ? | — | 69 | 437 | 368 |
| local_14 | (register, 0x4000, 4) | ? | — | 35 | 437 | 402 |
| local_14 | (register, 0x4000, 4) | ? | — | 189 | 437 | 248 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 199 | 462 | 263 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 437 | 462 | 25 |
| pSection | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 136 | 137 | 1 |
| iVar3 | (register, 0x4050, 4) | ? | — | 147 | 455 | 308 |
| iVar3 | (register, 0x4050, 4) | ? | — | 104 | 455 | 351 |
| iVar3 | (register, 0x4050, 4) | ? | — | 403 | 455 | 52 |
| iVar2 | (register, 0x4000, 4) | ? | — | 19 | 180 | 161 |
| iVar2 | (register, 0x4058, 4) | ? | — | 413 | 502 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| pSection | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPVar5 | (register, 0x4058, 8) | 0x52f270 | PTRSUB@0x52f270, PTRADD@0x52f284 |
| lVar4 | (register, 0x4050, 8) | 0x52f28c | SUBPIECE@0x52f28c |
| lVar4 | (register, 0x4050, 8) | 0x52f270 | INT_ADD@0x52f27c, MULTIEQUAL@0x52f28c |
| local_14 | (register, 0x4000, 4) | 0x52f250 | INT_EQUAL@0x52f274 |
| iVar3 | (register, 0x4050, 4) | 0x52f2a4 | INT_SEXT@0x52f2c0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 52

## Decompiler AST

Nodes: 155 | Edges: 154

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52f1e0 | — |
| block_1 | BlockNode | B1 | 0x52f214 | — |
| block_2 | BlockNode | B2 | 0x52f234 | — |
| block_3 | BlockNode | B3 | 0x52f21c | — |
| block_4 | BlockNode | B4 | 0x52f238 | — |
| block_5 | BlockNode | B5 | 0x52f224 | — |
| block_6 | BlockNode | B6 | 0x52f204 | — |
| block_7 | BlockNode | B7 | 0x52f250 | — |
| block_8 | BlockNode | B8 | 0x52f298 | — |
| block_9 | BlockNode | B9 | 0x52f2c4 | — |
| block_10 | BlockNode | B10 | 0x52f264 | — |
| block_11 | BlockNode | B11 | 0x52f270 | — |
| block_12 | BlockNode | B12 | 0x52f27c | — |
| block_13 | BlockNode | B13 | 0x52f28c | — |
| block_14 | BlockNode | B14 | 0x52f2c4 | — |
| block_15 | BlockNode | B15 | 0x52f2a4 | — |
| block_16 | BlockNode | B16 | 0x52f2b4 | — |
| block_17 | BlockNode | B17 | 0x52f2c4 | — |
| stmt_0 | StmtNode | call | 0x52f1f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x52dee8, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52f1f4 | 1 |
| expr_3 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52f1f8 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52f1fc | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x52f200 | 4 |
| expr_9 | ExprNode | None (ram, 0x52f214, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | call | 0x52f208 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52f208 | 6 |
| expr_13 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x52f210 | 7 |
| expr_15 | ExprNode | None (ram, 0x52f250, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x52f214 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x52f218 | 9 |
| expr_19 | ExprNode | None (ram, 0x52f234, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x52f21c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x52f220 | 11 |
| expr_23 | ExprNode | None (ram, 0x52f238, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x52f228 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x321af0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x52f228 | 13 |
| expr_27 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0xbd, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x52f230 | 14 |
| expr_29 | ExprNode | None (ram, 0x52f250, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x52f234 | 15 |
| expr_31 | ExprNode | None (ram, 0x52f250, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x52f234 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005e, 4) (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x52f23c | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x52f244 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | call | 0x52f248 | 19 |
| expr_39 | ExprNode | None (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x52f248 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0xc9, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x52f248 | 21 |
| expr_43 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0xc9, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52f248 | 22 |
| expr_45 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x52f250 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (stack, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x52f250 | 24 |
| expr_49 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)... | — | — |
| stmt_50 | StmtNode | assignment | 0x52f258 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (ram, 0xb022a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x52f260 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (ram, 0xb022a0, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x52f260 | 27 |
| expr_55 | ExprNode | None (ram, 0x52f298, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x52f268 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x52f26c | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x52f270 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x52f270 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x52f270 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x52f270 | 33 |
| expr_67 | ExprNode | (unique, 0x10000092, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x52f274 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x52f278 | 35 |
| expr_71 | ExprNode | None (ram, 0x52f28c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x52f27c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x52f284 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x52f288 | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x52f288 | 39 |
| expr_79 | ExprNode | None (ram, 0x52f270, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x52f28c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x52f28c | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x52f28c | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x52f290 | 43 |
| expr_87 | ExprNode | None (ram, 0x52f2a4, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x52f29c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (ram, 0xb022a0, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x52f29c | 45 |
| expr_91 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x52f2a0 | 46 |
| expr_93 | ExprNode | None (ram, 0x52f2c4, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x52f2a4 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x52f2a4 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x52f2ac | 49 |
| expr_99 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x52f2b0 | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x52f2b0 | 51 |
| expr_103 | ExprNode | None (ram, 0x52f2c4, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x52f2b0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a6, 4) (register, 0x4058, 4) | — | — |
| stmt_106 | StmtNode | load | 0x52f2bc | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x52f2bc | 54 |
| expr_109 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x52f2bc | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000062, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x52f2c0 | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_114 | StmtNode | store | 0x52f2c0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x52f2c0 | 58 |
| expr_117 | ExprNode | (ram, 0xb022a0, 4) (unique, 0x100000a6, 4), (const, 0x97, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x52f2c0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x52f2c0 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006a, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_122 | StmtNode | assignment | 0x52f2c4 | 61 |
| expr_123 | ExprNode | (ram, 0xb022a0, 4) (unique, 0x100000a6, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_124 | StmtNode | return | 0x52f2cc | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x52f2cc | 63 |
| expr_127 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x52f2cc | 64 |
| expr_129 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_130 | StmtNode | return | 0x52f2cc | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x52f2cc | 66 |
| expr_133 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_134 | StmtNode | return | 0x52f2cc | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52f1f4 | (register, 0x4000, 4) = (ram, 0x52dee8, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x52dee8, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x52f1f4 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x13, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x13, 4) | inferred |
| 2 | 0x52f1f8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | exact |
| 3 | 0x52f1fc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x52f200 | if ((register, 0x105, 1)) goto (ram, 0x52f214, 1) |  | (ram, 0x52f214, 1), (register, 0x105, 1) | inferred |
| 5 | 0x52f208 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x52f208 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x23, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x23, 4) | inferred |
| 7 | 0x52f210 | branch((ram, 0x52f250, 1)) |  | (ram, 0x52f250, 1) | inferred |
| 8 | 0x52f214 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 9 | 0x52f218 | if ((register, 0x108, 1)) goto (ram, 0x52f234, 1) |  | (ram, 0x52f234, 1), (register, 0x108, 1) | inferred |
| 10 | 0x52f21c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 11 | 0x52f220 | if ((register, 0x108, 1)) goto (ram, 0x52f238, 1) |  | (ram, 0x52f238, 1), (register, 0x108, 1) | inferred |
| 12 | 0x52f228 | (register, 0x4000, 4) = (ram, 0x321af0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321af0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x52f228 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0xbd, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0xbd, 4) | inferred |
| 14 | 0x52f230 | branch((ram, 0x52f250, 1)) |  | (ram, 0x52f250, 1) | inferred |
| 15 | 0x52f234 | branch((ram, 0x52f250, 1)) |  | (ram, 0x52f250, 1) | inferred |
| 16 | 0x52f234 | (unique, 0x1000005e, 4) = copy((const, 0x2, 4)) | (unique, 0x1000005e, 4) | (const, 0x2, 4) | inferred |
| 17 | 0x52f23c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 18 | 0x52f244 | (stack, 0xffffffffffffffec, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0xffffffff, 4) | inferred |
| 19 | 0x52f248 | (ram, 0x321610, 8)((register, 0x4000, 8), (unique, 0x100000aa, 8)) |  | (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8) | inferred |
| 20 | 0x52f248 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0xc9, 4) | inferred |
| 21 | 0x52f248 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0xc9, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0xc9, 4) | inferred |
| 22 | 0x52f248 | (unique, 0x100000aa, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8) | inferred |
| 23 | 0x52f250 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (stack, 0xffffffffffffffec, 4), (unique, 0x1000005e, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (stack, 0xfffffffffff... | inferred |
| 24 | 0x52f250 | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0xb022a0, 4), (ram, 0... | inferred |
| 25 | 0x52f258 | (register, 0x4048, 8) = int_sext((ram, 0xb022a0, 4)) | (register, 0x4048, 8) | (ram, 0xb022a0, 4) | inferred |
| 26 | 0x52f260 | (unique, 0x2400, 1) = int_sless((ram, 0xb022a0, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xb022a0, 4), (const, 0x1, 4) | inferred |
| 27 | 0x52f260 | if ((unique, 0x2400, 1)) goto (ram, 0x52f298, 1) |  | (ram, 0x52f298, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x52f268 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 29 | 0x52f26c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x52f270 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 31 | 0x52f270 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x52f270 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x52f270 | (unique, 0x10000092, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 34 | 0x52f274 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 35 | 0x52f278 | if ((register, 0x108, 1)) goto (ram, 0x52f28c, 1) |  | (ram, 0x52f28c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x52f27c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 37 | 0x52f284 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 38 | 0x52f288 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 39 | 0x52f288 | if ((unique, 0x2400, 1)) goto (ram, 0x52f270, 1) |  | (ram, 0x52f270, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x52f28c | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (ram, 0xb022a0, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (ram, 0xb022a0, 4) | inferred |
| 41 | 0x52f28c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 42 | 0x52f28c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x52f290 | if ((register, 0x108, 1)) goto (ram, 0x52f2a4, 1) |  | (ram, 0x52f2a4, 1), (register, 0x108, 1) | inferred |
| 44 | 0x52f29c | (register, 0x108, 1) = int_equal((ram, 0xb022a0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xb022a0, 4), (const, 0x0, 4) | inferred |
| 45 | 0x52f29c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x52f2a0 | if ((register, 0x108, 1)) goto (ram, 0x52f2c4, 1) |  | (ram, 0x52f2c4, 1), (register, 0x108, 1) | inferred |
| 47 | 0x52f2a4 | (register, 0x4058, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 48 | 0x52f2a4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 49 | 0x52f2ac | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 50 | 0x52f2b0 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0xb022a0, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0xb022a0, 4) | inferred |
| 51 | 0x52f2b0 | if ((unique, 0x2400, 1)) goto (ram, 0x52f2c4, 1) |  | (ram, 0x52f2c4, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x52f2b0 | (unique, 0x100000a6, 4) = copy((register, 0x4058, 4)) | (unique, 0x100000a6, 4) | (register, 0x4058, 4) | inferred |
| 53 | 0x52f2bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x52f2bc | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 55 | 0x52f2bc | (unique, 0xe300, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000062, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 56 | 0x52f2c0 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 57 | 0x52f2c0 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 58 | 0x52f2c0 | (ram, 0xb022a0, 4) = indirect((unique, 0x100000a6, 4), (const, 0x97, 4)) | (ram, 0xb022a0, 4) | (unique, 0x100000a6, 4), (const, 0x97, 4) | inferred |
| 59 | 0x52f2c0 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 60 | 0x52f2c0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006a, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006a, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 61 | 0x52f2c4 | (ram, 0xb022a0, 4) = phi((unique, 0x100000a6, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (unique, 0x100000a6, 4), (ram, 0xb022a0, 4) | inferred |
| 62 | 0x52f2cc | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x52f2cc | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 64 | 0x52f2cc | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 65 | 0x52f2cc | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x52f2cc | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 67 | 0x52f2cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x52f1e0\n0x52f200"]
    BB1["Block 1\n0x52f214\n0x52f218"]
    BB2["Block 2\n0x52f234\n0x52f234"]
    BB3["Block 3\n0x52f21c\n0x52f220"]
    BB4["Block 4\n0x52f238\n0x52f24c"]
    BB5["Block 5\n0x52f224\n0x52f230"]
    BB6["Block 6\n0x52f204\n0x52f210"]
    BB7["Block 7\n0x52f250\n0x52f260"]
    BB8["Block 8\n0x52f298\n0x52f2a0"]
    BB9["Block 9\n0x52f2c4\n0x52f2cc"]
    BB10["Block 10\n0x52f264\n0x52f26c"]
    BB11["Block 11\n0x52f270\n0x52f278"]
    BB12["Block 12\n0x52f27c\n0x52f288"]
    BB13["Block 13\n0x52f28c\n0x52f290"]
    BB14["Block 14\n0x52f2c4\n0x52f2cc"]
    BB15["Block 15\n0x52f2a4\n0x52f2b0"]
    BB16["Block 16\n0x52f2b4\n0x52f2c0"]
    BB17["Block 17\n0x52f2c4\n0x52f2cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB17
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f1e0 | 0x52f200 | 0 | 2 |
| 1 | 0x52f214 | 0x52f218 | 1 | 2 |
| 2 | 0x52f234 | 0x52f234 | 1 | 1 |
| 3 | 0x52f21c | 0x52f220 | 1 | 2 |
| 4 | 0x52f238 | 0x52f24c | 1 | 1 |
| 5 | 0x52f224 | 0x52f230 | 1 | 1 |
| 6 | 0x52f204 | 0x52f210 | 1 | 1 |
| 7 | 0x52f250 | 0x52f260 | 4 | 2 |
| 8 | 0x52f298 | 0x52f2a0 | 1 | 2 |
| 9 | 0x52f2c4 | 0x52f2cc | 1 | 0 |
| 10 | 0x52f264 | 0x52f26c | 1 | 1 |
| 11 | 0x52f270 | 0x52f278 | 2 | 2 |
| 12 | 0x52f27c | 0x52f288 | 1 | 2 |
| 13 | 0x52f28c | 0x52f290 | 2 | 2 |
| 14 | 0x52f2c4 | 0x52f2cc | 1 | 0 |
| 15 | 0x52f2a4 | 0x52f2b0 | 2 | 2 |
| 16 | 0x52f2b4 | 0x52f2c0 | 1 | 1 |
| 17 | 0x52f2c4 | 0x52f2cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x52f1e0\n0x52f203"]
    BB1["Block 1\n0x52f204\n0x52f213"]
    BB2["Block 2\n0x52f214\n0x52f21b"]
    BB3["Block 3\n0x52f21c\n0x52f223"]
    BB4["Block 4\n0x52f224\n0x52f233"]
    BB5["Block 5\n0x52f234\n0x52f237"]
    BB6["Block 6\n0x52f238\n0x52f24f"]
    BB7["Block 7\n0x52f250\n0x52f263"]
    BB8["Block 8\n0x52f264\n0x52f26f"]
    BB9["Block 9\n0x52f270\n0x52f27b"]
    BB10["Block 10\n0x52f27c\n0x52f28b"]
    BB11["Block 11\n0x52f28c\n0x52f293"]
    BB12["Block 12\n0x52f294\n0x52f297"]
    BB13["Block 13\n0x52f298\n0x52f2a3"]
    BB14["Block 14\n0x52f2a4\n0x52f2b3"]
    BB15["Block 15\n0x52f2b4\n0x52f2c3"]
    BB16["Block 16\n0x52f2c4\n0x52f2cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52f1e0 | 0x52f203 | 9 |
| 1 | 0x52f204 | 0x52f213 | 4 |
| 2 | 0x52f214 | 0x52f21b | 2 |
| 3 | 0x52f21c | 0x52f223 | 2 |
| 4 | 0x52f224 | 0x52f233 | 4 |
| 5 | 0x52f234 | 0x52f237 | 1 |
| 6 | 0x52f238 | 0x52f24f | 6 |
| 7 | 0x52f250 | 0x52f263 | 5 |
| 8 | 0x52f264 | 0x52f26f | 3 |
| 9 | 0x52f270 | 0x52f27b | 3 |
| 10 | 0x52f27c | 0x52f28b | 4 |
| 11 | 0x52f28c | 0x52f293 | 2 |
| 12 | 0x52f294 | 0x52f297 | 1 |
| 13 | 0x52f298 | 0x52f2a3 | 3 |
| 14 | 0x52f2a4 | 0x52f2b3 | 4 |
| 15 | 0x52f2b4 | 0x52f2c3 | 4 |
| 16 | 0x52f2c4 | 0x52f2cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 7 | 15 |
| 15 | 16 |
| 7 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | pSection | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52dee8, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x321af0, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePriceModifier["RemovePriceModifier"]
    GetPriceSectionFromName_callee["GetPriceSectionFromName"]
    RemovePriceModifier -->|"call"| GetPriceSectionFromName_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    RemovePriceModifier -->|"call"| GetUppercaseKey_callee
    FindWeaponType_callee["FindWeaponType"]
    RemovePriceModifier -->|"call"| FindWeaponType_callee
    GetModelInfo_callee["GetModelInfo"]
    RemovePriceModifier -->|"call"| GetModelInfo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPriceSectionFromName` | `CShopping` | `0x52dee8` | `0x52f1f4` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x52f208` | No | Yes | GetUppercaseKey |
| `FindWeaponType` | `CWeaponInfo` | `0x321af0` | `0x52f228` | No | Yes | FindWeaponType |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x52f248` | No | Yes | GetModelInfo |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873278` | — | — | INDIRECTION | No | Yes |
| `0x8bb118` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CShopping::RemovePriceModifier | CShopping | WRITE | Yes | Yes |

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

