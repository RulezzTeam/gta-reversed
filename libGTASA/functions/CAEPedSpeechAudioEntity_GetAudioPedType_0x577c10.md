# Function: `GetAudioPedType`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetAudioPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x577c10` |
| **Signature** | `Int16 GetAudioPedType(char * pString)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x577c10` .. `0x577cb7` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1159
DWARF DIE: 8c3f68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x577c10
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 GetAudioPedType(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int | int
 */

/* AEPedSpeechAudioEntity.cpp:1159
   DWARF DIE: 8c3f68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int16 CAEPedSpeechAudioEntity::GetAudioPedType(char *pString)

{
  Int16 IVar1;
  int iVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  iVar2 = strcmp(pString,aAudioPedTypeNames[0]);
  IVar1 = 0;
  if (iVar2 != 0) {
    iVar2 = strcmp(pString,aAudioPedTypeNames[1]);
    if (iVar2 == 0) {
      IVar1 = 1;
    }
    else {
      iVar2 = strcmp(pString,aAudioPedTypeNames[2]);
      if (iVar2 == 0) {
        IVar1 = 2;
      }
      else {
        iVar2 = strcmp(pString,aAudioPedTypeNames[3]);
        if (iVar2 == 0) {
          IVar1 = 3;
        }
        else {
          iVar2 = strcmp(pString,aAudioPedTypeNames[4]);
          if (iVar2 == 0) {
            IVar1 = 4;
          }
          else {
            iVar2 = strcmp(pString,aAudioPedTypeNames[5]);
            IVar1 = 5;
            if (iVar2 != 0) {
              IVar1 = -1;
            }
          }
        }
      }
    }
  }
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x577c2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x982318, 8)` | Direct function call |
| 1 | `0x577c2c` | **INDIRECT** | `(ram, 0x982318, 8)` | `(ram, 0x982318, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x577c2c` | **INDIRECT** | `(ram, 0x982320, 8)` | `(ram, 0x982320, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x577c2c` | **INDIRECT** | `(ram, 0x982328, 8)` | `(ram, 0x982328, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x577c2c` | **INDIRECT** | `(ram, 0x982330, 8)` | `(ram, 0x982330, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x577c2c` | **INDIRECT** | `(ram, 0x982338, 8)` | `(ram, 0x982338, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x577c2c` | **INDIRECT** | `(ram, 0x982340, 8)` | `(ram, 0x982340, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x577c30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x577c30` | **CBRANCH** | `` | `(ram, 0x577cac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x577c30` | **COPY** | `(unique, 0x1000003c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 10 | `0x577c3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x982320, 8)` | Direct function call |
| 11 | `0x577c3c` | **INDIRECT** | `(ram, 0x982318, 8)` | `(ram, 0x982318, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x577c3c` | **INDIRECT** | `(ram, 0x982320, 8)` | `(ram, 0x982320, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x577c3c` | **INDIRECT** | `(ram, 0x982328, 8)` | `(ram, 0x982328, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x577c3c` | **INDIRECT** | `(ram, 0x982330, 8)` | `(ram, 0x982330, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x577c3c` | **INDIRECT** | `(ram, 0x982338, 8)` | `(ram, 0x982338, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x577c3c` | **INDIRECT** | `(ram, 0x982340, 8)` | `(ram, 0x982340, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x577c40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x577c40` | **CBRANCH** | `` | `(ram, 0x577c90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x577c4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x982328, 8)` | Direct function call |
| 20 | `0x577c4c` | **INDIRECT** | `(ram, 0x982318, 8)` | `(ram, 0x982318, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x577c4c` | **INDIRECT** | `(ram, 0x982320, 8)` | `(ram, 0x982320, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x577c4c` | **INDIRECT** | `(ram, 0x982328, 8)` | `(ram, 0x982328, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x577c4c` | **INDIRECT** | `(ram, 0x982330, 8)` | `(ram, 0x982330, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x577c4c` | **INDIRECT** | `(ram, 0x982338, 8)` | `(ram, 0x982338, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x577c4c` | **INDIRECT** | `(ram, 0x982340, 8)` | `(ram, 0x982340, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x577c50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x577c50` | **CBRANCH** | `` | `(ram, 0x577c98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x577c5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x982330, 8)` | Direct function call |
| 29 | `0x577c5c` | **INDIRECT** | `(ram, 0x982318, 8)` | `(ram, 0x982318, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x577c5c` | **INDIRECT** | `(ram, 0x982320, 8)` | `(ram, 0x982320, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x577c5c` | **INDIRECT** | `(ram, 0x982328, 8)` | `(ram, 0x982328, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x577c5c` | **INDIRECT** | `(ram, 0x982330, 8)` | `(ram, 0x982330, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x577c5c` | **INDIRECT** | `(ram, 0x982338, 8)` | `(ram, 0x982338, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x577c5c` | **INDIRECT** | `(ram, 0x982340, 8)` | `(ram, 0x982340, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x577c60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x577c60` | **CBRANCH** | `` | `(ram, 0x577ca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x577c6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x982338, 8)` | Direct function call |
| 38 | `0x577c6c` | **INDIRECT** | `(ram, 0x982318, 8)` | `(ram, 0x982318, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x577c6c` | **INDIRECT** | `(ram, 0x982320, 8)` | `(ram, 0x982320, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x577c6c` | **INDIRECT** | `(ram, 0x982328, 8)` | `(ram, 0x982328, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x577c6c` | **INDIRECT** | `(ram, 0x982330, 8)` | `(ram, 0x982330, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x577c6c` | **INDIRECT** | `(ram, 0x982338, 8)` | `(ram, 0x982338, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x577c6c` | **INDIRECT** | `(ram, 0x982340, 8)` | `(ram, 0x982340, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x577c70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x577c70` | **CBRANCH** | `` | `(ram, 0x577ca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x577c7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x982340, 8)` | Direct function call |
| 47 | `0x577c7c` | **INDIRECT** | `(ram, 0x982318, 8)` | `(ram, 0x982318, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x577c7c` | **INDIRECT** | `(ram, 0x982320, 8)` | `(ram, 0x982320, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x577c7c` | **INDIRECT** | `(ram, 0x982328, 8)` | `(ram, 0x982328, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x577c7c` | **INDIRECT** | `(ram, 0x982330, 8)` | `(ram, 0x982330, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x577c7c` | **INDIRECT** | `(ram, 0x982338, 8)` | `(ram, 0x982338, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x577c7c` | **INDIRECT** | `(ram, 0x982340, 8)` | `(ram, 0x982340, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x577c80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x577c88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x577c88` | **COPY** | `(unique, 0x3cc00, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 56 | `0x577c88` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 57 | `0x577c90` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 58 | `0x577c94` | **BRANCH** | `` | `(ram, 0x577cac, 1)` | Unconditional jump to target address |
| 59 | `0x577c98` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 60 | `0x577c9c` | **BRANCH** | `` | `(ram, 0x577cac, 1)` | Unconditional jump to target address |
| 61 | `0x577ca0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 62 | `0x577ca4` | **BRANCH** | `` | `(ram, 0x577cac, 1)` | Unconditional jump to target address |
| 63 | `0x577ca8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 64 | `0x577cac` | **MULTIEQUAL** | `(ram, 0x982318, 8)` | `(ram, 0x982318, 8), (ram, 0x982318, 8), (ram, 0x982318, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x577cac` | **MULTIEQUAL** | `(ram, 0x982320, 8)` | `(ram, 0x982320, 8), (ram, 0x982320, 8), (ram, 0x982320, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x577cac` | **MULTIEQUAL** | `(ram, 0x982328, 8)` | `(ram, 0x982328, 8), (ram, 0x982328, 8), (ram, 0x982328, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x577cac` | **MULTIEQUAL** | `(ram, 0x982330, 8)` | `(ram, 0x982330, 8), (ram, 0x982330, 8), (ram, 0x982330, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x577cac` | **MULTIEQUAL** | `(ram, 0x982338, 8)` | `(ram, 0x982338, 8), (ram, 0x982338, 8), (ram, 0x982338, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x577cac` | **MULTIEQUAL** | `(ram, 0x982340, 8)` | `(ram, 0x982340, 8), (ram, 0x982340, 8), (ram, 0x982340, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x577cac` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(unique, 0x1000003c, 2), (register, 0x4000, 2), (register, 0x4000, 2)...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x577cb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 72 | `0x577cb4` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 73 | `0x577cb4` | **COPY** | `(ram, 0x982318, 8)` | `(ram, 0x982318, 8)` | Direct copy/assignment of a value |
| 74 | `0x577cb4` | **COPY** | `(ram, 0x982320, 8)` | `(ram, 0x982320, 8)` | Direct copy/assignment of a value |
| 75 | `0x577cb4` | **COPY** | `(ram, 0x982328, 8)` | `(ram, 0x982328, 8)` | Direct copy/assignment of a value |
| 76 | `0x577cb4` | **COPY** | `(ram, 0x982330, 8)` | `(ram, 0x982330, 8)` | Direct copy/assignment of a value |
| 77 | `0x577cb4` | **COPY** | `(ram, 0x982338, 8)` | `(ram, 0x982338, 8)` | Direct copy/assignment of a value |
| 78 | `0x577cb4` | **COPY** | `(ram, 0x982340, 8)` | `(ram, 0x982340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pString | (register, 0x4000, 8) | ? | — | 26 | 61 | 35 |
| IVar1 | (unique, 0x3cc00, 2) | ? | — | 347 | 355 | 8 |
| IVar1 | (unique, 0x1000003c, 2) | ? | — | 341 | 347 | 6 |
| IVar1 | (register, 0x4000, 2) | ? | — | 193 | 347 | 154 |
| IVar1 | (register, 0x4000, 2) | ? | — | 343 | 347 | 4 |
| IVar1 | (register, 0x4000, 2) | ? | — | 344 | 347 | 3 |
| IVar1 | (register, 0x4000, 2) | ? | — | 345 | 347 | 2 |
| IVar1 | (register, 0x4000, 2) | ? | — | 346 | 347 | 1 |
| IVar1 | (register, 0x4040, 2) | ? | — | 347 | 356 | 9 |
| iVar2 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 40 | 41 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 54 | 55 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 61 | 67 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | 0x577cac | COPY@0x577cb4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 34

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x577c10 | — |
| block_1 | BlockNode | B1 | 0x577c34 | — |
| block_2 | BlockNode | B2 | 0x577c90 | — |
| block_3 | BlockNode | B3 | 0x577c44 | — |
| block_4 | BlockNode | B4 | 0x577c98 | — |
| block_5 | BlockNode | B5 | 0x577c54 | — |
| block_6 | BlockNode | B6 | 0x577ca0 | — |
| block_7 | BlockNode | B7 | 0x577c64 | — |
| block_8 | BlockNode | B8 | 0x577ca8 | — |
| block_9 | BlockNode | B9 | 0x577c74 | — |
| block_10 | BlockNode | B10 | 0x577c88 | — |
| block_11 | BlockNode | B11 | 0x577cac | — |
| stmt_0 | StmtNode | call | 0x577c2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x9823... | — | — |
| stmt_2 | StmtNode | assignment | 0x577c2c | 1 |
| expr_3 | ExprNode | (ram, 0x982318, 8) (ram, 0x982318, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x577c2c | 2 |
| expr_5 | ExprNode | (ram, 0x982320, 8) (ram, 0x982320, 8), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x577c2c | 3 |
| expr_7 | ExprNode | (ram, 0x982328, 8) (ram, 0x982328, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x577c2c | 4 |
| expr_9 | ExprNode | (ram, 0x982330, 8) (ram, 0x982330, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x577c2c | 5 |
| expr_11 | ExprNode | (ram, 0x982338, 8) (ram, 0x982338, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x577c2c | 6 |
| expr_13 | ExprNode | (ram, 0x982340, 8) (ram, 0x982340, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x577c30 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x577c30 | 8 |
| expr_17 | ExprNode | None (ram, 0x577cac, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x577c30 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 2) (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | call | 0x577c3c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x9823... | — | — |
| stmt_22 | StmtNode | assignment | 0x577c3c | 11 |
| expr_23 | ExprNode | (ram, 0x982318, 8) (ram, 0x982318, 8), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x577c3c | 12 |
| expr_25 | ExprNode | (ram, 0x982320, 8) (ram, 0x982320, 8), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x577c3c | 13 |
| expr_27 | ExprNode | (ram, 0x982328, 8) (ram, 0x982328, 8), (const, 0x21, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x577c3c | 14 |
| expr_29 | ExprNode | (ram, 0x982330, 8) (ram, 0x982330, 8), (const, 0x21, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x577c3c | 15 |
| expr_31 | ExprNode | (ram, 0x982338, 8) (ram, 0x982338, 8), (const, 0x21, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x577c3c | 16 |
| expr_33 | ExprNode | (ram, 0x982340, 8) (ram, 0x982340, 8), (const, 0x21, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x577c40 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x577c40 | 18 |
| expr_37 | ExprNode | None (ram, 0x577c90, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | call | 0x577c4c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x9823... | — | — |
| stmt_40 | StmtNode | assignment | 0x577c4c | 20 |
| expr_41 | ExprNode | (ram, 0x982318, 8) (ram, 0x982318, 8), (const, 0x28, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x577c4c | 21 |
| expr_43 | ExprNode | (ram, 0x982320, 8) (ram, 0x982320, 8), (const, 0x28, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x577c4c | 22 |
| expr_45 | ExprNode | (ram, 0x982328, 8) (ram, 0x982328, 8), (const, 0x28, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x577c4c | 23 |
| expr_47 | ExprNode | (ram, 0x982330, 8) (ram, 0x982330, 8), (const, 0x28, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x577c4c | 24 |
| expr_49 | ExprNode | (ram, 0x982338, 8) (ram, 0x982338, 8), (const, 0x28, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x577c4c | 25 |
| expr_51 | ExprNode | (ram, 0x982340, 8) (ram, 0x982340, 8), (const, 0x28, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x577c50 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x577c50 | 27 |
| expr_55 | ExprNode | None (ram, 0x577c98, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x577c5c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x9823... | — | — |
| stmt_58 | StmtNode | assignment | 0x577c5c | 29 |
| expr_59 | ExprNode | (ram, 0x982318, 8) (ram, 0x982318, 8), (const, 0x2f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x577c5c | 30 |
| expr_61 | ExprNode | (ram, 0x982320, 8) (ram, 0x982320, 8), (const, 0x2f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x577c5c | 31 |
| expr_63 | ExprNode | (ram, 0x982328, 8) (ram, 0x982328, 8), (const, 0x2f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x577c5c | 32 |
| expr_65 | ExprNode | (ram, 0x982330, 8) (ram, 0x982330, 8), (const, 0x2f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x577c5c | 33 |
| expr_67 | ExprNode | (ram, 0x982338, 8) (ram, 0x982338, 8), (const, 0x2f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x577c5c | 34 |
| expr_69 | ExprNode | (ram, 0x982340, 8) (ram, 0x982340, 8), (const, 0x2f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x577c60 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x577c60 | 36 |
| expr_73 | ExprNode | None (ram, 0x577ca0, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | call | 0x577c6c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x9823... | — | — |
| stmt_76 | StmtNode | assignment | 0x577c6c | 38 |
| expr_77 | ExprNode | (ram, 0x982318, 8) (ram, 0x982318, 8), (const, 0x36, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x577c6c | 39 |
| expr_79 | ExprNode | (ram, 0x982320, 8) (ram, 0x982320, 8), (const, 0x36, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x577c6c | 40 |
| expr_81 | ExprNode | (ram, 0x982328, 8) (ram, 0x982328, 8), (const, 0x36, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x577c6c | 41 |
| expr_83 | ExprNode | (ram, 0x982330, 8) (ram, 0x982330, 8), (const, 0x36, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x577c6c | 42 |
| expr_85 | ExprNode | (ram, 0x982338, 8) (ram, 0x982338, 8), (const, 0x36, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x577c6c | 43 |
| expr_87 | ExprNode | (ram, 0x982340, 8) (ram, 0x982340, 8), (const, 0x36, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x577c70 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x577c70 | 45 |
| expr_91 | ExprNode | None (ram, 0x577ca8, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | call | 0x577c7c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x9823... | — | — |
| stmt_94 | StmtNode | assignment | 0x577c7c | 47 |
| expr_95 | ExprNode | (ram, 0x982318, 8) (ram, 0x982318, 8), (const, 0x3d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x577c7c | 48 |
| expr_97 | ExprNode | (ram, 0x982320, 8) (ram, 0x982320, 8), (const, 0x3d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x577c7c | 49 |
| expr_99 | ExprNode | (ram, 0x982328, 8) (ram, 0x982328, 8), (const, 0x3d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x577c7c | 50 |
| expr_101 | ExprNode | (ram, 0x982330, 8) (ram, 0x982330, 8), (const, 0x3d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x577c7c | 51 |
| expr_103 | ExprNode | (ram, 0x982338, 8) (ram, 0x982338, 8), (const, 0x3d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x577c7c | 52 |
| expr_105 | ExprNode | (ram, 0x982340, 8) (ram, 0x982340, 8), (const, 0x3d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x577c80 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x577c88 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x577c88 | 55 |
| expr_111 | ExprNode | (unique, 0x3cc00, 2) (const, 0xffff, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x577c88 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 2) (const, 0x5, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x577c90 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 2) (const, 0x1, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x577c94 | 58 |
| expr_117 | ExprNode | None (ram, 0x577cac, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x577c98 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 2) (const, 0x2, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x577c9c | 60 |
| expr_121 | ExprNode | None (ram, 0x577cac, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x577ca0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 2) (const, 0x3, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x577ca4 | 62 |
| expr_125 | ExprNode | None (ram, 0x577cac, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x577ca8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 2) (const, 0x4, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x577cac | 64 |
| expr_129 | ExprNode | (ram, 0x982318, 8) (ram, 0x982318, 8), (ram, 0x982318, 8), (ram, 0x982318, 8)... | — | — |
| stmt_130 | StmtNode | assignment | 0x577cac | 65 |
| expr_131 | ExprNode | (ram, 0x982320, 8) (ram, 0x982320, 8), (ram, 0x982320, 8), (ram, 0x982320, 8)... | — | — |
| stmt_132 | StmtNode | assignment | 0x577cac | 66 |
| expr_133 | ExprNode | (ram, 0x982328, 8) (ram, 0x982328, 8), (ram, 0x982328, 8), (ram, 0x982328, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x577cac | 67 |
| expr_135 | ExprNode | (ram, 0x982330, 8) (ram, 0x982330, 8), (ram, 0x982330, 8), (ram, 0x982330, 8)... | — | — |
| stmt_136 | StmtNode | assignment | 0x577cac | 68 |
| expr_137 | ExprNode | (ram, 0x982338, 8) (ram, 0x982338, 8), (ram, 0x982338, 8), (ram, 0x982338, 8)... | — | — |
| stmt_138 | StmtNode | assignment | 0x577cac | 69 |
| expr_139 | ExprNode | (ram, 0x982340, 8) (ram, 0x982340, 8), (ram, 0x982340, 8), (ram, 0x982340, 8)... | — | — |
| stmt_140 | StmtNode | assignment | 0x577cac | 70 |
| expr_141 | ExprNode | (register, 0x4000, 2) (unique, 0x1000003c, 2), (register, 0x4000, 2), (regist... | — | — |
| stmt_142 | StmtNode | return | 0x577cb4 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x577cb4 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x577cb4 | 73 |
| expr_147 | ExprNode | (ram, 0x982318, 8) (ram, 0x982318, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x577cb4 | 74 |
| expr_149 | ExprNode | (ram, 0x982320, 8) (ram, 0x982320, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x577cb4 | 75 |
| expr_151 | ExprNode | (ram, 0x982328, 8) (ram, 0x982328, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x577cb4 | 76 |
| expr_153 | ExprNode | (ram, 0x982330, 8) (ram, 0x982330, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x577cb4 | 77 |
| expr_155 | ExprNode | (ram, 0x982338, 8) (ram, 0x982338, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x577cb4 | 78 |
| expr_157 | ExprNode | (ram, 0x982340, 8) (ram, 0x982340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x577c2c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (ram, 0x982318, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x982318, 8) | inferred |
| 1 | 0x577c2c | (ram, 0x982318, 8) = indirect((ram, 0x982318, 8), (const, 0x1a, 4)) | (ram, 0x982318, 8) | (ram, 0x982318, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x577c2c | (ram, 0x982320, 8) = indirect((ram, 0x982320, 8), (const, 0x1a, 4)) | (ram, 0x982320, 8) | (ram, 0x982320, 8), (const, 0x1a, 4) | inferred |
| 3 | 0x577c2c | (ram, 0x982328, 8) = indirect((ram, 0x982328, 8), (const, 0x1a, 4)) | (ram, 0x982328, 8) | (ram, 0x982328, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x577c2c | (ram, 0x982330, 8) = indirect((ram, 0x982330, 8), (const, 0x1a, 4)) | (ram, 0x982330, 8) | (ram, 0x982330, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x577c2c | (ram, 0x982338, 8) = indirect((ram, 0x982338, 8), (const, 0x1a, 4)) | (ram, 0x982338, 8) | (ram, 0x982338, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x577c2c | (ram, 0x982340, 8) = indirect((ram, 0x982340, 8), (const, 0x1a, 4)) | (ram, 0x982340, 8) | (ram, 0x982340, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x577c30 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x577c30 | if ((unique, 0x31500, 1)) goto (ram, 0x577cac, 1) |  | (ram, 0x577cac, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x577c30 | (unique, 0x1000003c, 2) = copy((const, 0x0, 2)) | (unique, 0x1000003c, 2) | (const, 0x0, 2) | inferred |
| 10 | 0x577c3c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (ram, 0x982320, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x982320, 8) | inferred |
| 11 | 0x577c3c | (ram, 0x982318, 8) = indirect((ram, 0x982318, 8), (const, 0x21, 4)) | (ram, 0x982318, 8) | (ram, 0x982318, 8), (const, 0x21, 4) | inferred |
| 12 | 0x577c3c | (ram, 0x982320, 8) = indirect((ram, 0x982320, 8), (const, 0x21, 4)) | (ram, 0x982320, 8) | (ram, 0x982320, 8), (const, 0x21, 4) | inferred |
| 13 | 0x577c3c | (ram, 0x982328, 8) = indirect((ram, 0x982328, 8), (const, 0x21, 4)) | (ram, 0x982328, 8) | (ram, 0x982328, 8), (const, 0x21, 4) | inferred |
| 14 | 0x577c3c | (ram, 0x982330, 8) = indirect((ram, 0x982330, 8), (const, 0x21, 4)) | (ram, 0x982330, 8) | (ram, 0x982330, 8), (const, 0x21, 4) | inferred |
| 15 | 0x577c3c | (ram, 0x982338, 8) = indirect((ram, 0x982338, 8), (const, 0x21, 4)) | (ram, 0x982338, 8) | (ram, 0x982338, 8), (const, 0x21, 4) | inferred |
| 16 | 0x577c3c | (ram, 0x982340, 8) = indirect((ram, 0x982340, 8), (const, 0x21, 4)) | (ram, 0x982340, 8) | (ram, 0x982340, 8), (const, 0x21, 4) | inferred |
| 17 | 0x577c40 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x577c40 | if ((unique, 0x31500, 1)) goto (ram, 0x577c90, 1) |  | (ram, 0x577c90, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x577c4c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (ram, 0x982328, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x982328, 8) | inferred |
| 20 | 0x577c4c | (ram, 0x982318, 8) = indirect((ram, 0x982318, 8), (const, 0x28, 4)) | (ram, 0x982318, 8) | (ram, 0x982318, 8), (const, 0x28, 4) | inferred |
| 21 | 0x577c4c | (ram, 0x982320, 8) = indirect((ram, 0x982320, 8), (const, 0x28, 4)) | (ram, 0x982320, 8) | (ram, 0x982320, 8), (const, 0x28, 4) | inferred |
| 22 | 0x577c4c | (ram, 0x982328, 8) = indirect((ram, 0x982328, 8), (const, 0x28, 4)) | (ram, 0x982328, 8) | (ram, 0x982328, 8), (const, 0x28, 4) | inferred |
| 23 | 0x577c4c | (ram, 0x982330, 8) = indirect((ram, 0x982330, 8), (const, 0x28, 4)) | (ram, 0x982330, 8) | (ram, 0x982330, 8), (const, 0x28, 4) | inferred |
| 24 | 0x577c4c | (ram, 0x982338, 8) = indirect((ram, 0x982338, 8), (const, 0x28, 4)) | (ram, 0x982338, 8) | (ram, 0x982338, 8), (const, 0x28, 4) | inferred |
| 25 | 0x577c4c | (ram, 0x982340, 8) = indirect((ram, 0x982340, 8), (const, 0x28, 4)) | (ram, 0x982340, 8) | (ram, 0x982340, 8), (const, 0x28, 4) | inferred |
| 26 | 0x577c50 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x577c50 | if ((unique, 0x31500, 1)) goto (ram, 0x577c98, 1) |  | (ram, 0x577c98, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x577c5c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (ram, 0x982330, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x982330, 8) | inferred |
| 29 | 0x577c5c | (ram, 0x982318, 8) = indirect((ram, 0x982318, 8), (const, 0x2f, 4)) | (ram, 0x982318, 8) | (ram, 0x982318, 8), (const, 0x2f, 4) | inferred |
| 30 | 0x577c5c | (ram, 0x982320, 8) = indirect((ram, 0x982320, 8), (const, 0x2f, 4)) | (ram, 0x982320, 8) | (ram, 0x982320, 8), (const, 0x2f, 4) | inferred |
| 31 | 0x577c5c | (ram, 0x982328, 8) = indirect((ram, 0x982328, 8), (const, 0x2f, 4)) | (ram, 0x982328, 8) | (ram, 0x982328, 8), (const, 0x2f, 4) | inferred |
| 32 | 0x577c5c | (ram, 0x982330, 8) = indirect((ram, 0x982330, 8), (const, 0x2f, 4)) | (ram, 0x982330, 8) | (ram, 0x982330, 8), (const, 0x2f, 4) | inferred |
| 33 | 0x577c5c | (ram, 0x982338, 8) = indirect((ram, 0x982338, 8), (const, 0x2f, 4)) | (ram, 0x982338, 8) | (ram, 0x982338, 8), (const, 0x2f, 4) | inferred |
| 34 | 0x577c5c | (ram, 0x982340, 8) = indirect((ram, 0x982340, 8), (const, 0x2f, 4)) | (ram, 0x982340, 8) | (ram, 0x982340, 8), (const, 0x2f, 4) | inferred |
| 35 | 0x577c60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x577c60 | if ((unique, 0x31500, 1)) goto (ram, 0x577ca0, 1) |  | (ram, 0x577ca0, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x577c6c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (ram, 0x982338, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x982338, 8) | inferred |
| 38 | 0x577c6c | (ram, 0x982318, 8) = indirect((ram, 0x982318, 8), (const, 0x36, 4)) | (ram, 0x982318, 8) | (ram, 0x982318, 8), (const, 0x36, 4) | inferred |
| 39 | 0x577c6c | (ram, 0x982320, 8) = indirect((ram, 0x982320, 8), (const, 0x36, 4)) | (ram, 0x982320, 8) | (ram, 0x982320, 8), (const, 0x36, 4) | inferred |
| 40 | 0x577c6c | (ram, 0x982328, 8) = indirect((ram, 0x982328, 8), (const, 0x36, 4)) | (ram, 0x982328, 8) | (ram, 0x982328, 8), (const, 0x36, 4) | inferred |
| 41 | 0x577c6c | (ram, 0x982330, 8) = indirect((ram, 0x982330, 8), (const, 0x36, 4)) | (ram, 0x982330, 8) | (ram, 0x982330, 8), (const, 0x36, 4) | inferred |
| 42 | 0x577c6c | (ram, 0x982338, 8) = indirect((ram, 0x982338, 8), (const, 0x36, 4)) | (ram, 0x982338, 8) | (ram, 0x982338, 8), (const, 0x36, 4) | inferred |
| 43 | 0x577c6c | (ram, 0x982340, 8) = indirect((ram, 0x982340, 8), (const, 0x36, 4)) | (ram, 0x982340, 8) | (ram, 0x982340, 8), (const, 0x36, 4) | inferred |
| 44 | 0x577c70 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 45 | 0x577c70 | if ((unique, 0x31500, 1)) goto (ram, 0x577ca8, 1) |  | (ram, 0x577ca8, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x577c7c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (ram, 0x982340, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (ram, 0x982340, 8) | inferred |
| 47 | 0x577c7c | (ram, 0x982318, 8) = indirect((ram, 0x982318, 8), (const, 0x3d, 4)) | (ram, 0x982318, 8) | (ram, 0x982318, 8), (const, 0x3d, 4) | inferred |
| 48 | 0x577c7c | (ram, 0x982320, 8) = indirect((ram, 0x982320, 8), (const, 0x3d, 4)) | (ram, 0x982320, 8) | (ram, 0x982320, 8), (const, 0x3d, 4) | inferred |
| 49 | 0x577c7c | (ram, 0x982328, 8) = indirect((ram, 0x982328, 8), (const, 0x3d, 4)) | (ram, 0x982328, 8) | (ram, 0x982328, 8), (const, 0x3d, 4) | inferred |
| 50 | 0x577c7c | (ram, 0x982330, 8) = indirect((ram, 0x982330, 8), (const, 0x3d, 4)) | (ram, 0x982330, 8) | (ram, 0x982330, 8), (const, 0x3d, 4) | inferred |
| 51 | 0x577c7c | (ram, 0x982338, 8) = indirect((ram, 0x982338, 8), (const, 0x3d, 4)) | (ram, 0x982338, 8) | (ram, 0x982338, 8), (const, 0x3d, 4) | inferred |
| 52 | 0x577c7c | (ram, 0x982340, 8) = indirect((ram, 0x982340, 8), (const, 0x3d, 4)) | (ram, 0x982340, 8) | (ram, 0x982340, 8), (const, 0x3d, 4) | inferred |
| 53 | 0x577c80 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x577c88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x577c88 | (unique, 0x3cc00, 2) = copy((const, 0xffff, 2)) | (unique, 0x3cc00, 2) | (const, 0xffff, 2) | inferred |
| 56 | 0x577c88 | (register, 0x4040, 2) = copy((const, 0x5, 2)) | (register, 0x4040, 2) | (const, 0x5, 2) | inferred |
| 57 | 0x577c90 | (register, 0x4000, 2) = copy((const, 0x1, 2)) | (register, 0x4000, 2) | (const, 0x1, 2) | inferred |
| 58 | 0x577c94 | branch((ram, 0x577cac, 1)) |  | (ram, 0x577cac, 1) | inferred |
| 59 | 0x577c98 | (register, 0x4000, 2) = copy((const, 0x2, 2)) | (register, 0x4000, 2) | (const, 0x2, 2) | inferred |
| 60 | 0x577c9c | branch((ram, 0x577cac, 1)) |  | (ram, 0x577cac, 1) | inferred |
| 61 | 0x577ca0 | (register, 0x4000, 2) = copy((const, 0x3, 2)) | (register, 0x4000, 2) | (const, 0x3, 2) | inferred |
| 62 | 0x577ca4 | branch((ram, 0x577cac, 1)) |  | (ram, 0x577cac, 1) | inferred |
| 63 | 0x577ca8 | (register, 0x4000, 2) = copy((const, 0x4, 2)) | (register, 0x4000, 2) | (const, 0x4, 2) | inferred |
| 64 | 0x577cac | (ram, 0x982318, 8) = phi((ram, 0x982318, 8), (ram, 0x982318, 8), (ram, 0x982318, 8), (ram, 0x982318, 8), (ram, 0x982318, 8), (ram, 0x982318, 8), (ram, 0x982318, 8)) | (ram, 0x982318, 8) | (ram, 0x982318, 8), (ram, 0x982318, 8), (ram, 0x982318, 8), (ram, 0... | inferred |
| 65 | 0x577cac | (ram, 0x982320, 8) = phi((ram, 0x982320, 8), (ram, 0x982320, 8), (ram, 0x982320, 8), (ram, 0x982320, 8), (ram, 0x982320, 8), (ram, 0x982320, 8), (ram, 0x982320, 8)) | (ram, 0x982320, 8) | (ram, 0x982320, 8), (ram, 0x982320, 8), (ram, 0x982320, 8), (ram, 0... | inferred |
| 66 | 0x577cac | (ram, 0x982328, 8) = phi((ram, 0x982328, 8), (ram, 0x982328, 8), (ram, 0x982328, 8), (ram, 0x982328, 8), (ram, 0x982328, 8), (ram, 0x982328, 8), (ram, 0x982328, 8)) | (ram, 0x982328, 8) | (ram, 0x982328, 8), (ram, 0x982328, 8), (ram, 0x982328, 8), (ram, 0... | inferred |
| 67 | 0x577cac | (ram, 0x982330, 8) = phi((ram, 0x982330, 8), (ram, 0x982330, 8), (ram, 0x982330, 8), (ram, 0x982330, 8), (ram, 0x982330, 8), (ram, 0x982330, 8), (ram, 0x982330, 8)) | (ram, 0x982330, 8) | (ram, 0x982330, 8), (ram, 0x982330, 8), (ram, 0x982330, 8), (ram, 0... | inferred |
| 68 | 0x577cac | (ram, 0x982338, 8) = phi((ram, 0x982338, 8), (ram, 0x982338, 8), (ram, 0x982338, 8), (ram, 0x982338, 8), (ram, 0x982338, 8), (ram, 0x982338, 8), (ram, 0x982338, 8)) | (ram, 0x982338, 8) | (ram, 0x982338, 8), (ram, 0x982338, 8), (ram, 0x982338, 8), (ram, 0... | inferred |
| 69 | 0x577cac | (ram, 0x982340, 8) = phi((ram, 0x982340, 8), (ram, 0x982340, 8), (ram, 0x982340, 8), (ram, 0x982340, 8), (ram, 0x982340, 8), (ram, 0x982340, 8), (ram, 0x982340, 8)) | (ram, 0x982340, 8) | (ram, 0x982340, 8), (ram, 0x982340, 8), (ram, 0x982340, 8), (ram, 0... | inferred |
| 70 | 0x577cac | (register, 0x4000, 2) = phi((unique, 0x1000003c, 2), (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4040, 2), (unique, 0x3cc00, 2)) | (register, 0x4000, 2) | (unique, 0x1000003c, 2), (register, 0x4000, 2), (register, 0x4000, ... | inferred |
| 71 | 0x577cb4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 72 | 0x577cb4 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 73 | 0x577cb4 | (ram, 0x982318, 8) = copy((ram, 0x982318, 8)) | (ram, 0x982318, 8) | (ram, 0x982318, 8) | inferred |
| 74 | 0x577cb4 | (ram, 0x982320, 8) = copy((ram, 0x982320, 8)) | (ram, 0x982320, 8) | (ram, 0x982320, 8) | inferred |
| 75 | 0x577cb4 | (ram, 0x982328, 8) = copy((ram, 0x982328, 8)) | (ram, 0x982328, 8) | (ram, 0x982328, 8) | inferred |
| 76 | 0x577cb4 | (ram, 0x982330, 8) = copy((ram, 0x982330, 8)) | (ram, 0x982330, 8) | (ram, 0x982330, 8) | inferred |
| 77 | 0x577cb4 | (ram, 0x982338, 8) = copy((ram, 0x982338, 8)) | (ram, 0x982338, 8) | (ram, 0x982338, 8) | inferred |
| 78 | 0x577cb4 | (ram, 0x982340, 8) = copy((ram, 0x982340, 8)) | (ram, 0x982340, 8) | (ram, 0x982340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x577c10\n0x577c30"]
    BB1["Block 1\n0x577c34\n0x577c40"]
    BB2["Block 2\n0x577c90\n0x577c94"]
    BB3["Block 3\n0x577c44\n0x577c50"]
    BB4["Block 4\n0x577c98\n0x577c9c"]
    BB5["Block 5\n0x577c54\n0x577c60"]
    BB6["Block 6\n0x577ca0\n0x577ca4"]
    BB7["Block 7\n0x577c64\n0x577c70"]
    BB8["Block 8\n0x577ca8\n0x577ca8"]
    BB9["Block 9\n0x577c74\n0x577c88"]
    BB10["Block 10\n0x577c88\n0x577c88"]
    BB11["Block 11\n0x577cac\n0x577cb4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x577c10 | 0x577c30 | 0 | 2 |
| 1 | 0x577c34 | 0x577c40 | 1 | 2 |
| 2 | 0x577c90 | 0x577c94 | 1 | 1 |
| 3 | 0x577c44 | 0x577c50 | 1 | 2 |
| 4 | 0x577c98 | 0x577c9c | 1 | 1 |
| 5 | 0x577c54 | 0x577c60 | 1 | 2 |
| 6 | 0x577ca0 | 0x577ca4 | 1 | 1 |
| 7 | 0x577c64 | 0x577c70 | 1 | 2 |
| 8 | 0x577ca8 | 0x577ca8 | 1 | 1 |
| 9 | 0x577c74 | 0x577c88 | 1 | 2 |
| 10 | 0x577c88 | 0x577c88 | 1 | 1 |
| 11 | 0x577cac | 0x577cb4 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x577c10\n0x577c33"]
    BB1["Block 1\n0x577c34\n0x577c43"]
    BB2["Block 2\n0x577c44\n0x577c53"]
    BB3["Block 3\n0x577c54\n0x577c63"]
    BB4["Block 4\n0x577c64\n0x577c73"]
    BB5["Block 5\n0x577c74\n0x577c8f"]
    BB6["Block 6\n0x577c90\n0x577c97"]
    BB7["Block 7\n0x577c98\n0x577c9f"]
    BB8["Block 8\n0x577ca0\n0x577ca7"]
    BB9["Block 9\n0x577ca8\n0x577cab"]
    BB10["Block 10\n0x577cac\n0x577cb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x577c10 | 0x577c33 | 9 |
| 1 | 0x577c34 | 0x577c43 | 4 |
| 2 | 0x577c44 | 0x577c53 | 4 |
| 3 | 0x577c54 | 0x577c63 | 4 |
| 4 | 0x577c64 | 0x577c73 | 4 |
| 5 | 0x577c74 | 0x577c8f | 7 |
| 6 | 0x577c90 | 0x577c97 | 2 |
| 7 | 0x577c98 | 0x577c9f | 2 |
| 8 | 0x577ca0 | 0x577ca7 | 2 |
| 9 | 0x577ca8 | 0x577cab | 1 |
| 10 | 0x577cac | 0x577cb7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAudioPedType["GetAudioPedType"]
    GetAudioPedType_caller["GetAudioPedType"]
    GetAudioPedType_caller --> GetAudioPedType
    strcmp_callee["strcmp"]
    GetAudioPedType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetAudioPedType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetAudioPedType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetAudioPedType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetAudioPedType -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetAudioPedType -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAudioPedType` | `CAEPedSpeechAudioEntity` | `0x31a4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577c2c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577c3c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577c4c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577c5c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577c6c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x577c7c` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e308` | — | — | DATA | No | Yes |
| `0x31a4bc` | CAEPedSpeechAudioEntity::GetAudioPedType | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876840` | — | — | INDIRECTION | No | Yes |
| `0x8c7e10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedSpeechAudioEntity::GetAudioPedType | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
