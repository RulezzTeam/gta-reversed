# Function: `MOB_ConfigValueStr_KeyStr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415914` |
| **Signature** | `int MOB_ConfigValueStr_KeyStr(char * blockName, char * keyName, char * * ret)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x415914` .. `0x4159db` |

## Function Metadata

**Comment:**

alConfigMob.c:84
DWARF DIE: 2254e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x415914
 * Signature: int MOB_ConfigValueStr_KeyStr(char * blockName, char * keyName, char * * ret)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: MOB_ConfigKey | MOB_ConfigKey
 * TYPE: /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValu | /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValue *   8   keyValues   ""
}
Length: 8 Alignment: 8
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: bool | bool
 */

/* alConfigMob.c:84
   DWARF DIE: 2254e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int MOB_ConfigValueStr_KeyStr(char *blockName,char *keyName,char **ret)

{
  bool bVar1;
  char *__s2;
  MOB_ConfigKey MVar2;
  MOB_ConfigGlobals MVar3;
  int iVar4;
  long lVar5;
  char **ppcVar6;
  
                    /* Unresolved local var: int configEnum@[???] */
                    /* Begin: inline int MOB_ConfigGetEnumByName(char * blockName, char * keyName)
                       Unresolved local var: int arrayLength@[???]
                       Unresolved local var: char * blockSearchName@[???]
                       Unresolved local var: int i@[???] */
  __s2 = "root";
  if (blockName != (char *)0x0) {
    __s2 = blockName;
  }
  ppcVar6 = &g_ex_configPairs[0].key;
  lVar5 = 0;
  while ((iVar4 = strcmp(((MOB_BlockKeyPair *)(ppcVar6 + -1))->block,__s2), iVar4 != 0 ||
         (iVar4 = strcmp(*ppcVar6,keyName), iVar4 != 0))) {
    ppcVar6 = ppcVar6 + 2;
    bVar1 = 0x1c < lVar5;
    lVar5 = lVar5 + 1;
    if (bVar1) {
      return 0;
    }
  }
  if ((int)(MOB_ConfigKey)lVar5 < 0) {
    return 0;
  }
                    /* Begin: inline int MOB_Local_ConfigValueStr(MOB_ConfigKey key, char * * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
  if (g_mob_configGlobals.keyValues == (MOB_ConfigKeyValue *)0x0) {
    return 0;
  }
  MVar2 = (g_mob_configGlobals.keyValues)->key;
  MVar3 = g_mob_configGlobals;
  while( true ) {
    if (MVar2 == MOB_ConfigKey_NULL) {
      return 0;
    }
    if (MVar2 == (MOB_ConfigKey)lVar5) break;
    MVar2 = MVar3.keyValues[1].key;
    MVar3.keyValues = MVar3.keyValues + 1;
  }
  *ret = (char *)(MVar3.keyValues)->value;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415934` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x834247, 8)` | Direct copy/assignment of a value |
| 1 | `0x415938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x415944` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x415948` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x415948` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000008c, 8), (unique, 0x10000094, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x415948` | **COPY** | `(unique, 0x1000008c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6 | `0x415948` | **COPY** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x41594c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x924810, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x41594c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x41594c` | **COPY** | `(unique, 0x1000009c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 10 | `0x415950` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 11 | `0x415950` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000009c, 8), (unique, 0x100000a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x415950` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x415950` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x415950` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x415950` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x415950` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 17 | `0x415958` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | Direct function call |
| 18 | `0x415958` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41595c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x41595c` | **CBRANCH** | `` | `(ram, 0x415970, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x415960` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 22 | `0x415968` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x415968` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41596c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x41596c` | **CBRANCH** | `` | `(ram, 0x415998, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x415970` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x415974` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x415978` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x41597c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1c, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 30 | `0x41597c` | **CBRANCH** | `` | `(ram, 0x415950, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x41597c` | **COPY** | `(unique, 0x100000a4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x415984` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 33 | `0x415994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x415994` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x415994` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 36 | `0x415994` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x415994` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 38 | `0x415994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x415994` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x415994` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 41 | `0x415994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x415994` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x415994` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 44 | `0x415994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x415994` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x415994` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 47 | `0x415994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x415998` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 49 | `0x415998` | **CBRANCH** | `` | `(ram, 0x415980, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x415998` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x415998` | **CAST** | `(unique, 0x100000c4, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 52 | `0x4159a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 53 | `0x4159a8` | **CBRANCH** | `` | `(ram, 0x415980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4159ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 55 | `0x4159ac` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4159b0` | **INT_EQUAL** | `(unique, 0x10000073, 1)` | `(unique, 0x1000006f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x4159b0` | **CBRANCH** | `` | `(ram, 0x415980, 1), (unique, 0x10000073, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4159b0` | **MULTIEQUAL** | `(unique, 0x1000006f, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4159b0` | **MULTIEQUAL** | `(unique, 0x10000074, 8)` | `(unique, 0x100000ac, 8), (unique, 0x100000b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4159b0` | **COPY** | `(unique, 0x100000ac, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 61 | `0x4159b4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000074, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4159b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000006f, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 63 | `0x4159bc` | **CBRANCH** | `` | `(ram, 0x4159cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4159c0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 65 | `0x4159c0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4159c4` | **COPY** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 67 | `0x4159cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 68 | `0x4159cc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4159d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100000c8, 8)` | Store value to memory address |
| 70 | `0x4159d4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4159d4` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s2 | (unique, 0x3b500, 8) | ? | — | 67 | 229 | 162 |
| __s2 | (unique, 0x1000008c, 8) | ? | — | 229 | 469 | 240 |
| __s2 | (unique, 0x10000094, 8) | ? | — | 229 | 470 | 241 |
| MVar2 | (unique, 0x48f00, 4) | ? | — | 141 | 437 | 296 |
| MVar2 | (unique, 0x49300, 4) | ? | — | 164 | 437 | 273 |
| MVar2 | (unique, 0x1000006f, 4) | ? | — | 143 | 437 | 294 |
| MVar3 | (unique, 0x10000074, 8) | ? | — | 434 | 439 | 5 |
| MVar3 | (unique, 0x100000ac, 8) | ? | — | 439 | 473 | 34 |
| MVar3 | (unique, 0x100000b4, 8) | ? | — | 439 | 474 | 35 |
| iVar4 | (register, 0x4000, 4) | ? | — | 67 | 68 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 74 | 75 | 1 |
| lVar5 | (unique, 0x1000009c, 8) | ? | — | 349 | 471 | 122 |
| lVar5 | (unique, 0x100000a4, 8) | ? | — | 349 | 472 | 123 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 90 | 349 | 259 |
| ppcVar6 | (unique, 0x23700, 8) | ? | — | 352 | 430 | 78 |
| ppcVar6 | (unique, 0x23700, 8) | ? | — | 352 | 432 | 80 |
| ppcVar6 | (register, 0x40b8, 8) | ? | — | 71 | 432 | 361 |
| blockName | (register, 0x4000, 8) | ? | — | 44 | 470 | 426 |
| keyName | (register, 0x4008, 8) | ? | — | 74 | 74 | 0 |
| ret | (register, 0x4010, 8) | ? | — | 173 | 173 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 101 | 102 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockName | char * | 1 |
| keyName | char * | 1 |
| ret | char * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s2 | (unique, 0x3b500, 8) | 0x415948 | CALL@0x415958 |
| MVar2 | (unique, 0x1000006f, 4) | 0x4159b0 | INT_EQUAL@0x4159b0, INT_EQUAL@0x4159b8 |
| MVar3 | (unique, 0x10000074, 8) | 0x4159b0 | PTRADD@0x4159b4, PTRSUB@0x4159cc |
| lVar5 | (register, 0x40b0, 8) | 0x415950 | INT_ADD@0x415974, INT_SLESS@0x41597c, SUBPIECE@0x415998 |
| ppcVar6 | (register, 0x40b8, 8) | 0x415950 | PTRADD@0x415950, LOAD@0x415960, PTRADD@0x415978 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 46

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x415914 | — |
| block_1 | BlockNode | B1 | 0x415948 | — |
| block_2 | BlockNode | B2 | 0x415948 | — |
| block_3 | BlockNode | B3 | 0x415950 | — |
| block_4 | BlockNode | B4 | 0x415960 | — |
| block_5 | BlockNode | B5 | 0x415970 | — |
| block_6 | BlockNode | B6 | 0x415980 | — |
| block_7 | BlockNode | B7 | 0x415998 | — |
| block_8 | BlockNode | B8 | 0x41599c | — |
| block_9 | BlockNode | B9 | 0x4159ac | — |
| block_10 | BlockNode | B10 | 0x4159b0 | — |
| block_11 | BlockNode | B11 | 0x4159b8 | — |
| block_12 | BlockNode | B12 | 0x415984 | — |
| block_13 | BlockNode | B13 | 0x4159c0 | — |
| block_14 | BlockNode | B14 | 0x415980 | — |
| block_15 | BlockNode | B15 | 0x415980 | — |
| block_16 | BlockNode | B16 | 0x415980 | — |
| stmt_0 | StmtNode | assignment | 0x415934 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x834247, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x415938 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x415944 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x415948 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x415948 | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x415948 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x415948 | 6 |
| expr_13 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41594c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x924810, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41594c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002f, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41594c | 9 |
| expr_19 | ExprNode | (unique, 0x1000009c, 8) (register, 0x40b0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x415950 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x415950 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009c, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x415950 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x415950 | 13 |
| expr_27 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x415950 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bc, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_30 | StmtNode | assignment | 0x415950 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x415950 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_34 | StmtNode | call | 0x415958 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_36 | StmtNode | assignment | 0x415958 | 18 |
| expr_37 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41595c | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x41595c | 20 |
| expr_41 | ExprNode | None (ram, 0x415970, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | load | 0x415960 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x415968 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x415968 | 23 |
| expr_47 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41596c | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x41596c | 25 |
| expr_51 | ExprNode | None (ram, 0x415998, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x415970 | 26 |
| expr_53 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x415974 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x415978 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41597c | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x1c, 8), (register, 0x40b0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x41597c | 30 |
| expr_61 | ExprNode | None (ram, 0x415950, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x41597c | 31 |
| expr_63 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x415984 | 32 |
| expr_65 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_66 | StmtNode | return | 0x415994 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x415994 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x415994 | 35 |
| expr_71 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x415994 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x415994 | 37 |
| expr_75 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_76 | StmtNode | return | 0x415994 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x415994 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x415994 | 40 |
| expr_81 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_82 | StmtNode | return | 0x415994 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x415994 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x415994 | 43 |
| expr_87 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_88 | StmtNode | return | 0x415994 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x415994 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x415994 | 46 |
| expr_93 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_94 | StmtNode | return | 0x415994 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x415998 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c4, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x415998 | 49 |
| expr_99 | ExprNode | None (ram, 0x415980, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x415998 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x415998 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c4, 4) (register, 0x40b0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4159a8 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de50, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4159a8 | 53 |
| expr_107 | ExprNode | None (ram, 0x415980, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x4159ac | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4159ac | 55 |
| expr_111 | ExprNode | (unique, 0x1000004f, 8) (ram, 0xe3de50, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4159b0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000073, 1) (unique, 0x1000006f, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4159b0 | 57 |
| expr_115 | ExprNode | None (ram, 0x415980, 1), (unique, 0x10000073, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4159b0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4159b0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000074, 8) (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4159b0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ac, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4159b4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x10000074, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4159b8 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x1000006f, 4), (register, 0x40b0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4159bc | 63 |
| expr_127 | ExprNode | None (ram, 0x4159cc, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x4159c0 | 64 |
| expr_129 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4159c0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4159c4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4159cc | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4159cc | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x4159d4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4159d4 | 70 |
| expr_141 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xad, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4159d4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x415934 | (unique, 0x23700, 8) = copy((const, 0x834247, 8)) | (unique, 0x23700, 8) | (const, 0x834247, 8) | inferred |
| 1 | 0x415938 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x415944 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x415948 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x415948 | (unique, 0x3b500, 8) = phi((unique, 0x1000008c, 8), (unique, 0x10000094, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | inferred |
| 5 | 0x415948 | (unique, 0x1000008c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000008c, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x415948 | (unique, 0x10000094, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x41594c | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x924810, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x924810, 8) | inferred |
| 8 | 0x41594c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002f, 8), (const, 0x8, 8) | inferred |
| 9 | 0x41594c | (unique, 0x1000009c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000009c, 8) | (register, 0x40b0, 8) | inferred |
| 10 | 0x415950 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 11 | 0x415950 | (register, 0x40b0, 8) = phi((unique, 0x1000009c, 8), (unique, 0x100000a4, 8)) | (register, 0x40b0, 8) | (unique, 0x1000009c, 8), (unique, 0x100000a4, 8) | inferred |
| 12 | 0x415950 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x415950 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 14 | 0x415950 | (unique, 0x100000bc, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x100000bc, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 15 | 0x415950 | (unique, 0x1000007c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x415950 | (unique, 0xcb00, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000bc, 8) | inferred |
| 17 | 0x415958 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 18 | 0x415958 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x43, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x43, 4) | inferred |
| 19 | 0x41595c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x41595c | if ((unique, 0x31300, 1)) goto (ram, 0x415970, 1) |  | (ram, 0x415970, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x415960 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 22 | 0x415968 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x415968 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x4a, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x4a, 4) | inferred |
| 24 | 0x41596c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x41596c | if ((unique, 0x31500, 1)) goto (ram, 0x415998, 1) |  | (ram, 0x415998, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x415970 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 27 | 0x415974 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 28 | 0x415978 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 29 | 0x41597c | (unique, 0x2400, 1) = int_sless((const, 0x1c, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (const, 0x1c, 8), (register, 0x40b0, 8) | inferred |
| 30 | 0x41597c | if ((unique, 0x2400, 1)) goto (ram, 0x415950, 1) |  | (ram, 0x415950, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x41597c | (unique, 0x100000a4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000a4, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x415984 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |
| 33 | 0x415994 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x415994 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x415994 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |
| 36 | 0x415994 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 37 | 0x415994 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |
| 38 | 0x415994 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x415994 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x415994 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |
| 41 | 0x415994 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x415994 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x415994 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |
| 44 | 0x415994 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x415994 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x415994 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |
| 47 | 0x415994 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x415998 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000c4, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000c4, 4), (const, 0x0, 4) | inferred |
| 49 | 0x415998 | if ((unique, 0x30c00, 1)) goto (ram, 0x415980, 1) |  | (ram, 0x415980, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x415998 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 51 | 0x415998 | (unique, 0x100000c4, 4) = cast((register, 0x40b0, 4)) | (unique, 0x100000c4, 4) | (register, 0x40b0, 4) | inferred |
| 52 | 0x4159a8 | (unique, 0x31600, 1) = int_equal((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4159a8 | if ((unique, 0x31600, 1)) goto (ram, 0x415980, 1) |  | (ram, 0x415980, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x4159ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 55 | 0x4159ac | (unique, 0x1000004f, 8) = ptrsub((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4159b0 | (unique, 0x10000073, 1) = int_equal((unique, 0x1000006f, 4), (const, 0x0, 4)) | (unique, 0x10000073, 1) | (unique, 0x1000006f, 4), (const, 0x0, 4) | inferred |
| 57 | 0x4159b0 | if ((unique, 0x10000073, 1)) goto (ram, 0x415980, 1) |  | (ram, 0x415980, 1), (unique, 0x10000073, 1) | inferred |
| 58 | 0x4159b0 | (unique, 0x1000006f, 4) = phi((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (unique, 0x1000006f, 4) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 59 | 0x4159b0 | (unique, 0x10000074, 8) = phi((unique, 0x100000ac, 8), (unique, 0x100000b4, 8)) | (unique, 0x10000074, 8) | (unique, 0x100000ac, 8), (unique, 0x100000b4, 8) | inferred |
| 60 | 0x4159b0 | (unique, 0x100000ac, 8) = copy((ram, 0xe3de50, 8)) | (unique, 0x100000ac, 8) | (ram, 0xe3de50, 8) | inferred |
| 61 | 0x4159b4 | (register, 0x4040, 8) = ptradd((unique, 0x10000074, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000074, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 62 | 0x4159b8 | (register, 0x108, 1) = int_equal((unique, 0x1000006f, 4), (register, 0x40b0, 4)) | (register, 0x108, 1) | (unique, 0x1000006f, 4), (register, 0x40b0, 4) | inferred |
| 63 | 0x4159bc | if ((register, 0x108, 1)) goto (ram, 0x4159cc, 1) |  | (ram, 0x4159cc, 1), (register, 0x108, 1) | inferred |
| 64 | 0x4159c0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 65 | 0x4159c0 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4159c4 | (unique, 0x100000b4, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8) | inferred |
| 67 | 0x4159cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 68 | 0x4159cc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 69 | 0x4159d4 | *((register, 0x4010, 8)) = (unique, 0x100000c8, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100000c8, 8) | exact |
| 70 | 0x4159d4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xad, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xad, 4) | inferred |
| 71 | 0x4159d4 | (unique, 0x100000c8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000c8, 8) | (register, 0x4040, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x415914\n0x415948"]
    BB1["Block 1\n0x415948\n0x415948"]
    BB2["Block 2\n0x415948\n0x41594c"]
    BB3["Block 3\n0x415950\n0x41595c"]
    BB4["Block 4\n0x415960\n0x41596c"]
    BB5["Block 5\n0x415970\n0x41597c"]
    BB6["Block 6\n0x415980\n0x415994"]
    BB7["Block 7\n0x415998\n0x415998"]
    BB8["Block 8\n0x41599c\n0x4159a8"]
    BB9["Block 9\n0x4159ac\n0x4159b0"]
    BB10["Block 10\n0x4159b0\n0x4159b0"]
    BB11["Block 11\n0x4159b8\n0x4159bc"]
    BB12["Block 12\n0x415984\n0x4159d8"]
    BB13["Block 13\n0x4159c0\n0x4159c4"]
    BB14["Block 14\n0x415980\n0x415994"]
    BB15["Block 15\n0x415980\n0x415994"]
    BB16["Block 16\n0x415980\n0x415994"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415914 | 0x415948 | 0 | 2 |
| 1 | 0x415948 | 0x415948 | 1 | 1 |
| 2 | 0x415948 | 0x41594c | 2 | 1 |
| 3 | 0x415950 | 0x41595c | 2 | 2 |
| 4 | 0x415960 | 0x41596c | 1 | 2 |
| 5 | 0x415970 | 0x41597c | 2 | 2 |
| 6 | 0x415980 | 0x415994 | 1 | 0 |
| 7 | 0x415998 | 0x415998 | 1 | 2 |
| 8 | 0x41599c | 0x4159a8 | 1 | 2 |
| 9 | 0x4159ac | 0x4159b0 | 1 | 1 |
| 10 | 0x4159b0 | 0x4159b0 | 2 | 2 |
| 11 | 0x4159b8 | 0x4159bc | 1 | 2 |
| 12 | 0x415984 | 0x4159d8 | 1 | 0 |
| 13 | 0x4159c0 | 0x4159c4 | 1 | 1 |
| 14 | 0x415980 | 0x415994 | 1 | 0 |
| 15 | 0x415980 | 0x415994 | 1 | 0 |
| 16 | 0x415980 | 0x415994 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x415914\n0x41594f"]
    BB1["Block 1\n0x415950\n0x41595f"]
    BB2["Block 2\n0x415960\n0x41596f"]
    BB3["Block 3\n0x415970\n0x41597f"]
    BB4["Block 4\n0x415980\n0x415983"]
    BB5["Block 5\n0x415984\n0x415997"]
    BB6["Block 6\n0x415998\n0x41599b"]
    BB7["Block 7\n0x41599c\n0x4159ab"]
    BB8["Block 8\n0x4159ac\n0x4159b3"]
    BB9["Block 9\n0x4159b4\n0x4159b7"]
    BB10["Block 10\n0x4159b8\n0x4159bf"]
    BB11["Block 11\n0x4159c0\n0x4159c7"]
    BB12["Block 12\n0x4159c8\n0x4159cb"]
    BB13["Block 13\n0x4159cc\n0x4159db"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB4
    BB13 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x415914 | 0x41594f | 15 |
| 1 | 0x415950 | 0x41595f | 4 |
| 2 | 0x415960 | 0x41596f | 4 |
| 3 | 0x415970 | 0x41597f | 4 |
| 4 | 0x415980 | 0x415983 | 1 |
| 5 | 0x415984 | 0x415997 | 5 |
| 6 | 0x415998 | 0x41599b | 1 |
| 7 | 0x41599c | 0x4159ab | 4 |
| 8 | 0x4159ac | 0x4159b3 | 2 |
| 9 | 0x4159b4 | 0x4159b7 | 1 |
| 10 | 0x4159b8 | 0x4159bf | 2 |
| 11 | 0x4159c0 | 0x4159c7 | 2 |
| 12 | 0x4159c8 | 0x4159cb | 1 |
| 13 | 0x4159cc | 0x4159db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 3 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blockName | char * |
| parameter | keyName | char * |
| parameter | ret | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4010, 8) |

## Call Graph

```mermaid
flowchart LR
    MOB_ConfigValueStr_KeyStr["MOB_ConfigValueStr_KeyStr"]
    strcmp_callee["strcmp"]
    MOB_ConfigValueStr_KeyStr -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    MOB_ConfigValueStr_KeyStr -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x415958` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x415968` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cae0` | — | — | INDIRECTION | No | Yes |
| `0x89fb68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MOB_ConfigValueStr_KeyStr | — | WRITE | Yes | Yes |
