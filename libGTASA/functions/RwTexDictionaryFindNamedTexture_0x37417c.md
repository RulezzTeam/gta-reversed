# Function: `RwTexDictionaryFindNamedTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37417c` |
| **Signature** | `RwTexture * RwTexDictionaryFindNamedTexture(RwTexDictionary * dict, RwChar * name)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x37417c` .. `0x3741ff` |

## Function Metadata

**Comment:**

batextur.cpp:2294
DWARF DIE: f255b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37417c
 * Signature: RwTexture * RwTexDictionaryFindNamedTexture(RwTexDictionary * dict, RwChar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: RwChar * | RwChar
 */

/* batextur.cpp:2294
   DWARF DIE: f255b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwTexture * RwTexDictionaryFindNamedTexture(RwTexDictionary *dict,RwChar *name)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  RwLinkList *pRVar5;
  RwLLLink *pRVar6;
  RwLLLink *pRVar7;
  byte *pbVar8;
  uint uVar9;
  
  pRVar5 = &dict->texturesInDict;
                    /* Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwTexture * result@[???] */
  pRVar6 = (pRVar5->link).next;
  if (pRVar6 == &pRVar5->link) {
    return (RwTexture *)0x0;
  }
  do {
    pRVar7 = pRVar6 + 1;
    pbVar8 = name;
    do {
                    /* Begin: inline RwBool StringCompare(RwChar * cpA, RwChar * cpB) */
      bVar3 = *(byte *)&pRVar7->next;
      bVar4 = *pbVar8;
      if (bVar3 == 0) {
        if (bVar4 == 0) {
          return (RwTexture *)(pRVar6 + -1);
        }
        break;
      }
      if (bVar4 == 0) break;
      uVar9 = (uint)bVar4;
      uVar1 = bVar3 + 0xe0;
      if (0x19 < bVar3 - 0x61) {
        uVar1 = (uint)bVar3;
      }
      uVar2 = uVar9 + 0xe0;
      if (0x19 < uVar9 - 0x61) {
        uVar2 = uVar9;
      }
      pRVar7 = (RwLLLink *)((long)&pRVar7->next + 1);
      pbVar8 = pbVar8 + 1;
    } while ((uVar1 & 0xff) == (uVar2 & 0xff));
    pRVar6 = pRVar6->next;
    if (pRVar6 == &pRVar5->link) {
      return (RwTexture *)0x0;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37417c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 1 | `0x37417c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37417c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37417c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x374180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000097, 8)` | Integer equality comparison (==) |
| 5 | `0x374180` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x374184` | **CBRANCH** | `` | `(ram, 0x3741f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x374188` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x374188` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x37418c` | **COPY** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 10 | `0x374190` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 11 | `0x374190` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x374190` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000008f, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x374190` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x374190` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000057, 8)` | Type cast without changing bit representation |
| 15 | `0x374194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 16 | `0x374198` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x374198` | **CBRANCH** | `` | `(ram, 0x3741d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x374198` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x37419c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x37419c` | **CBRANCH** | `` | `(ram, 0x3741dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3741a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x61, 4)` | Integer subtraction |
| 22 | `0x3741a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0xe0, 4)` | Integer addition |
| 23 | `0x3741a4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x3741a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x61, 4)` | Integer subtraction |
| 25 | `0x3741a8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3741ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 27 | `0x3741b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0xe0, 4)` | Integer addition |
| 28 | `0x3741b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3741b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000008b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3741b4` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 31 | `0x3741b4` | **COPY** | `(unique, 0x1000008b, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 32 | `0x3741b8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 33 | `0x3741bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 34 | `0x3741c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3741c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3741c0` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 37 | `0x3741c0` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 38 | `0x3741c4` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3741c4` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x1, 8)` | Integer addition |
| 40 | `0x3741c4` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 41 | `0x3741c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 42 | `0x3741c8` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 43 | `0x3741c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 44 | `0x3741cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3741d0` | **CBRANCH** | `` | `(ram, 0x374190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3741d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x3741d8` | **CBRANCH** | `` | `(ram, 0x3741f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3741dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 49 | `0x3741dc` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3741e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100000bf, 8)` | Integer equality comparison (==) |
| 51 | `0x3741e0` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x3741e4` | **CBRANCH** | `` | `(ram, 0x374188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3741e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x3741ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 55 | `0x3741f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3741f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x3741f8` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3741f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 59 | `0x3741fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 73 | 181 | 108 |
| uVar1 | (unique, 0x10000087, 4) | ? | — | 181 | 294 | 113 |
| uVar1 | (unique, 0x1000008b, 4) | ? | — | 181 | 295 | 114 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 88 | 178 | 90 |
| uVar2 | (unique, 0x1000007f, 4) | ? | — | 178 | 292 | 114 |
| uVar2 | (unique, 0x10000083, 4) | ? | — | 178 | 293 | 115 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 21 | 234 | 213 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 24 | 220 | 196 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 281 | 302 | 21 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 212 | 291 | 79 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 1 | 212 | 211 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 110 | 212 | 102 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 213 | 286 | 73 |
| pRVar7 | (unique, 0x23700, 8) | ? | — | 213 | 301 | 88 |
| pRVar7 | (register, 0x4048, 8) | ? | — | 213 | 288 | 75 |
| pbVar8 | (unique, 0x23700, 8) | ? | — | 103 | 216 | 113 |
| pbVar8 | (unique, 0x1000008f, 8) | ? | — | 216 | 296 | 80 |
| pbVar8 | (register, 0x4050, 8) | ? | — | 24 | 216 | 192 |
| uVar9 | (register, 0x4058, 4) | ? | — | 39 | 293 | 254 |
| dict | (register, 0x4000, 8) | ? | — | 281 | 281 | 0 |
| name | (register, 0x4008, 8) | ? | — | 296 | 296 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RwTexDictionary * | 1 |
| name | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar5 | RwLinkList * | (register, 0x4000, 8) |
| dict | RwTexDictionary * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x3741b4 | INT_AND@0x3741bc |
| uVar2 | (unique, 0x3b200, 4) | 0x3741c0 | INT_AND@0x3741c8 |
| pRVar6 | (register, 0x4040, 8) | 0x374188 | PTRADD@0x374188, PTRADD@0x3741f8, PTRSUB@0x3741dc |
| pRVar7 | (register, 0x4048, 8) | 0x374190 | PTRSUB@0x374190, PTRSUB@0x3741c4 |
| pbVar8 | (register, 0x4050, 8) | 0x374190 | LOAD@0x374194, PTRADD@0x3741cc |

### SSA Def-Use Graph

Nodes: 21 | Edges: 53

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37417c | — |
| block_1 | BlockNode | B1 | 0x3741f0 | — |
| block_2 | BlockNode | B2 | 0x374188 | — |
| block_3 | BlockNode | B3 | 0x374190 | — |
| block_4 | BlockNode | B4 | 0x3741d8 | — |
| block_5 | BlockNode | B5 | 0x3741f8 | — |
| block_6 | BlockNode | B6 | 0x37419c | — |
| block_7 | BlockNode | B7 | 0x3741a0 | — |
| block_8 | BlockNode | B8 | 0x3741b4 | — |
| block_9 | BlockNode | B9 | 0x3741b4 | — |
| block_10 | BlockNode | B10 | 0x3741c0 | — |
| block_11 | BlockNode | B11 | 0x3741c0 | — |
| block_12 | BlockNode | B12 | 0x3741dc | — |
| block_13 | BlockNode | B13 | 0x3741e8 | — |
| stmt_0 | StmtNode | load | 0x37417c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37417c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37417c | 2 |
| expr_5 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37417c | 3 |
| expr_7 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x374180 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000097, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x374180 | 5 |
| expr_11 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x374184 | 6 |
| expr_13 | ExprNode | None (ram, 0x3741f0, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x374188 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x374188 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37418c | 9 |
| expr_19 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | load | 0x374190 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x374190 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x374190 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x1000008f, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x374190 | 13 |
| expr_27 | ExprNode | (unique, 0x10000057, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x374190 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000057, 8) | — | — |
| stmt_30 | StmtNode | load | 0x374194 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x374198 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x374198 | 17 |
| expr_35 | ExprNode | None (ram, 0x3741d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x374198 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x37419c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x37419c | 20 |
| expr_41 | ExprNode | None (ram, 0x3741dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3741a0 | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (register, 0x4060, 4), (const, 0x61, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3741a4 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0xe0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3741a4 | 23 |
| expr_47 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3741a8 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x61, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3741a8 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3741ac | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3741b0 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0xe0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3741b4 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3741b4 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000087, 4), (unique, 0x1000008b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3741b4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000087, 4) (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3741b4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008b, 4) (register, 0x4060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3741b8 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3741bc | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3741c0 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3741c0 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000007f, 4), (unique, 0x10000083, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3741c0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3741c0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000083, 4) (register, 0x4058, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3741c4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3741c4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3741c4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000af, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3741c4 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3741c8 | 42 |
| expr_85 | ExprNode | (unique, 0x9400, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3741c8 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (unique, 0x9400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3741cc | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3741d0 | 45 |
| expr_91 | ExprNode | None (ram, 0x374190, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3741d8 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x3741d8 | 47 |
| expr_95 | ExprNode | None (ram, 0x3741f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x3741dc | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3741dc | 49 |
| expr_99 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3741e0 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3741e0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3741e4 | 52 |
| expr_105 | ExprNode | None (ram, 0x374188, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3741e8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | return | 0x3741ec | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3741f0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | return | 0x3741f4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3741f8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_116 | StmtNode | assignment | 0x3741f8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_118 | StmtNode | return | 0x3741fc | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37417c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 1 | 0x37417c | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x37417c | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x37417c | (unique, 0x10000047, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x374180 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x10000097, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000097, 8) | inferred |
| 5 | 0x374180 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x374184 | if ((register, 0x108, 1)) goto (ram, 0x3741f0, 1) |  | (ram, 0x3741f0, 1), (register, 0x108, 1) | inferred |
| 7 | 0x374188 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x374188 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x37418c | (unique, 0x1000008f, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x374190 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 11 | 0x374190 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x374190 | (register, 0x4050, 8) = phi((unique, 0x1000008f, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x1000008f, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x374190 | (unique, 0x10000057, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x374190 | (unique, 0x1000009f, 8) = cast((unique, 0x10000057, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000057, 8) | inferred |
| 15 | 0x374194 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 16 | 0x374198 | (unique, 0x31500, 1) = int_equal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 17 | 0x374198 | if ((unique, 0x31500, 1)) goto (ram, 0x3741d8, 1) |  | (ram, 0x3741d8, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x374198 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x37419c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x37419c | if ((unique, 0x31500, 1)) goto (ram, 0x3741dc, 1) |  | (ram, 0x3741dc, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x3741a0 | (unique, 0x78c00, 4) = (register, 0x4060, 4) - (const, 0x61, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0x61, 4) | exact |
| 22 | 0x3741a4 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0xe0, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0xe0, 4) | exact |
| 23 | 0x3741a4 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x3741a8 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x61, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x61, 4) | exact |
| 25 | 0x3741a8 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x3741ac | (register, 0x105, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 27 | 0x3741b0 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0xe0, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0xe0, 4) | exact |
| 28 | 0x3741b4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 29 | 0x3741b4 | (unique, 0x3b200, 4) = phi((unique, 0x10000087, 4), (unique, 0x1000008b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000087, 4), (unique, 0x1000008b, 4) | inferred |
| 30 | 0x3741b4 | (unique, 0x10000087, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000087, 4) | (unique, 0x22f00, 4) | inferred |
| 31 | 0x3741b4 | (unique, 0x1000008b, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000008b, 4) | (register, 0x4060, 4) | inferred |
| 32 | 0x3741b8 | (register, 0x105, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 33 | 0x3741bc | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 34 | 0x3741c0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 35 | 0x3741c0 | (unique, 0x3b200, 4) = phi((unique, 0x1000007f, 4), (unique, 0x10000083, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000007f, 4), (unique, 0x10000083, 4) | inferred |
| 36 | 0x3741c0 | (unique, 0x1000007f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000007f, 4) | (unique, 0x22f00, 4) | inferred |
| 37 | 0x3741c0 | (unique, 0x10000083, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000083, 4) | (register, 0x4058, 4) | inferred |
| 38 | 0x3741c4 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3741c4 | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (const, 0x1, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x1, 8) | exact |
| 40 | 0x3741c4 | (unique, 0x100000af, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x100000af, 8) | (unique, 0x1000005f, 8) | inferred |
| 41 | 0x3741c4 | (unique, 0x23700, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b7, 8) | inferred |
| 42 | 0x3741c8 | (unique, 0x9400, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 43 | 0x3741c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x9400, 4) | inferred |
| 44 | 0x3741cc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3741d0 | if ((register, 0x108, 1)) goto (ram, 0x374190, 1) |  | (ram, 0x374190, 1), (register, 0x108, 1) | inferred |
| 46 | 0x3741d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x3741d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3741f8, 1) |  | (ram, 0x3741f8, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x3741dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 49 | 0x3741dc | (unique, 0x1000006f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3741e0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100000bf, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100000bf, 8) | inferred |
| 51 | 0x3741e0 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x3741e4 | if ((register, 0x108, 1)) goto (ram, 0x374188, 1) |  | (ram, 0x374188, 1), (register, 0x108, 1) | inferred |
| 53 | 0x3741e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x3741ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x3741f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3741f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x3741f8 | (unique, 0x100000a7, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x100000a7, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 58 | 0x3741f8 | (register, 0x4000, 8) = cast((unique, 0x100000a7, 8)) | (register, 0x4000, 8) | (unique, 0x100000a7, 8) | inferred |
| 59 | 0x3741fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x37417c\n0x374184"]
    BB1["Block 1\n0x3741f0\n0x3741f4"]
    BB2["Block 2\n0x374188\n0x37418c"]
    BB3["Block 3\n0x374190\n0x374198"]
    BB4["Block 4\n0x3741d8\n0x3741d8"]
    BB5["Block 5\n0x3741f8\n0x3741fc"]
    BB6["Block 6\n0x37419c\n0x37419c"]
    BB7["Block 7\n0x3741a0\n0x3741b4"]
    BB8["Block 8\n0x3741b4\n0x3741b4"]
    BB9["Block 9\n0x3741b4\n0x3741c0"]
    BB10["Block 10\n0x3741c0\n0x3741c0"]
    BB11["Block 11\n0x3741c0\n0x3741d0"]
    BB12["Block 12\n0x3741dc\n0x3741e4"]
    BB13["Block 13\n0x3741e8\n0x3741ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch false"| BB2
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37417c | 0x374184 | 0 | 2 |
| 1 | 0x3741f0 | 0x3741f4 | 1 | 0 |
| 2 | 0x374188 | 0x37418c | 2 | 1 |
| 3 | 0x374190 | 0x374198 | 2 | 2 |
| 4 | 0x3741d8 | 0x3741d8 | 1 | 2 |
| 5 | 0x3741f8 | 0x3741fc | 1 | 0 |
| 6 | 0x37419c | 0x37419c | 1 | 2 |
| 7 | 0x3741a0 | 0x3741b4 | 1 | 2 |
| 8 | 0x3741b4 | 0x3741b4 | 1 | 1 |
| 9 | 0x3741b4 | 0x3741c0 | 2 | 2 |
| 10 | 0x3741c0 | 0x3741c0 | 1 | 1 |
| 11 | 0x3741c0 | 0x3741d0 | 2 | 2 |
| 12 | 0x3741dc | 0x3741e4 | 3 | 2 |
| 13 | 0x3741e8 | 0x3741ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x37417c\n0x374187"]
    BB1["Block 1\n0x374188\n0x37418f"]
    BB2["Block 2\n0x374190\n0x37419b"]
    BB3["Block 3\n0x37419c\n0x37419f"]
    BB4["Block 4\n0x3741a0\n0x3741d3"]
    BB5["Block 5\n0x3741d4\n0x3741d7"]
    BB6["Block 6\n0x3741d8\n0x3741db"]
    BB7["Block 7\n0x3741dc\n0x3741e7"]
    BB8["Block 8\n0x3741e8\n0x3741ef"]
    BB9["Block 9\n0x3741f0\n0x3741f7"]
    BB10["Block 10\n0x3741f8\n0x3741ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37417c | 0x374187 | 3 |
| 1 | 0x374188 | 0x37418f | 2 |
| 2 | 0x374190 | 0x37419b | 3 |
| 3 | 0x37419c | 0x37419f | 1 |
| 4 | 0x3741a0 | 0x3741d3 | 13 |
| 5 | 0x3741d4 | 0x3741d7 | 1 |
| 6 | 0x3741d8 | 0x3741db | 1 |
| 7 | 0x3741dc | 0x3741e7 | 3 |
| 8 | 0x3741e8 | 0x3741ef | 2 |
| 9 | 0x3741f0 | 0x3741f7 | 2 |
| 10 | 0x3741f8 | 0x3741ff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RwTexDictionary * |
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryFindNamedTexture["RwTexDictionaryFindNamedTexture"]
    RwTexDictionaryFindNamedTexture_caller["RwTexDictionaryFindNamedTexture"]
    RwTexDictionaryFindNamedTexture_caller --> RwTexDictionaryFindNamedTexture
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTexDictionaryFindNamedTexture` | `—` | `0x31ba90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93edf8` | — | — | DATA | No | Yes |
| `0x31ba9c` | RwTexDictionaryFindNamedTexture | — | COMPUTED_CALL | Yes | Yes |
| `0x868dd8` | — | — | INDIRECTION | No | Yes |
| `0x8901a8` | — | — | DATA | No | Yes |
