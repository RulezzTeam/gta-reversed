# Function: `RwTexDictionaryGtaStreamRead2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8450` |
| **Signature** | `RwTexDictionary * RwTexDictionaryGtaStreamRead2(RwStream * pStream, RwTexDictionary * texDict)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7f8450` .. `0x7f84e3` |

## Function Metadata

**Comment:**

TxdLoad.cpp:336
DWARF DIE: 12e0126
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f8450
 * Signature: RwTexDictionary * RwTexDictionaryGtaStreamRead2(RwStream * pStream, RwTexDictionary * texDict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwTexDictionaryAddTexture @ 0x32bee0 | (global)
 * CALLEE: RwTextureGtaStreamRead @ 0x7f8180 | (global)
 * CALLEE: RwTexDictionaryForAllTextures @ 0x32dce0 | (global)
 * CALLEE: RwTexDictionaryDestroy @ 0x329950 | (global)
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: RwStream * | RwStream
 * TYPE: RwTexture * | RwTexture
 */

/* TxdLoad.cpp:336
   DWARF DIE: 12e0126
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexDictionary * RwTexDictionaryGtaStreamRead2(RwStream *pStream,RwTexDictionary *texDict)

{
  RwTexture *texture;
  
  RwStreamSkip(pStream,streamPosition - (pStream->Type).memory.position);
  while( true ) {
    if (numberTextures == 0) {
      numberTextures = numberTextures + -1;
      return texDict;
    }
    numberTextures = numberTextures + -1;
    texture = RwTextureGtaStreamRead(pStream);
    if (texture == (RwTexture *)0x0) break;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwTexture * pTexture@[???] */
    RwTexDictionaryAddTexture(texDict,texture);
  }
  RwTexDictionaryForAllTextures(texDict,destroyTexture,(void *)0x0);
  RwTexDictionaryDestroy(texDict);
  return (RwTexDictionary *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f846c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 1 | `0x7f846c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f846c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f846c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f8474` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xe28560, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 5 | `0x7f8478` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x79a00, 4)` | Direct function call |
| 6 | `0x7f8478` | **INDIRECT** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f8478` | **INDIRECT** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f8480` | **BRANCH** | `` | `(ram, 0x7f8490, 1)` | Unconditional jump to target address |
| 9 | `0x7f848c` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x7f848c` | **INDIRECT** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f848c` | **INDIRECT** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f8490` | **MULTIEQUAL** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (ram, 0x98f620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7f8490` | **MULTIEQUAL** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (ram, 0xe28560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7f8494` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0x98f620, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x7f849c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x98f620, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x7f849c` | **CBRANCH** | `` | `(ram, 0x7f84d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f84a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f8180, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x7f84a4` | **INDIRECT** | `(ram, 0x98f620, 4)` | `(unique, 0x1000004e, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f84a4` | **INDIRECT** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f84a4` | **COPY** | `(unique, 0x1000004e, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 21 | `0x7f84ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x7f84ac` | **CBRANCH** | `` | `(ram, 0x7f8484, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7f84c0` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4008, 8), (unique, 0x10000036, 8), (...` | Direct function call |
| 24 | `0x7f84c0` | **INDIRECT** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7f84c0` | **INDIRECT** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7f84c0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x7f8168, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f84c8` | **CALL** | `` | `(ram, 0x329950, 8), (register, 0x4008, 8)` | Direct function call |
| 28 | `0x7f84c8` | **INDIRECT** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f84c8` | **INDIRECT** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f84d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 31 | `0x7f84d0` | **COPY** | `(ram, 0x98f620, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 32 | `0x7f84d0` | **COPY** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4)` | Direct copy/assignment of a value |
| 33 | `0x7f84d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x7f84e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x7f84e0` | **COPY** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4)` | Direct copy/assignment of a value |
| 36 | `0x7f84e0` | **COPY** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4)` | Direct copy/assignment of a value |
| 37 | `0x7f84e0` | **COPY** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4)` | Direct copy/assignment of a value |
| 38 | `0x7f84e0` | **COPY** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4)` | Direct copy/assignment of a value |
| 39 | `0x7f84e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texDict | (register, 0x4008, 8) | ? | — | 58 | 84 | 26 |
| pStream | (register, 0x4000, 8) | ? | — | 34 | 248 | 214 |
| texture | (register, 0x4000, 8) | ? | — | 48 | 84 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texDict | RwTexDictionary * | 1 |
| pStream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pStream | RwStream * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f8450 | — |
| block_1 | BlockNode | B1 | 0x7f8490 | — |
| block_2 | BlockNode | B2 | 0x7f84d0 | — |
| block_3 | BlockNode | B3 | 0x7f84a0 | — |
| block_4 | BlockNode | B4 | 0x7f84b0 | — |
| block_5 | BlockNode | B5 | 0x7f8484 | — |
| stmt_0 | StmtNode | load | 0x7f846c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f846c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f846c | 2 |
| expr_5 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f846c | 3 |
| expr_7 | ExprNode | (unique, 0x10000052, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8474 | 4 |
| expr_9 | ExprNode | (unique, 0x79a00, 4) (ram, 0xe28560, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | call | 0x7f8478 | 5 |
| expr_11 | ExprNode | None (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f8478 | 6 |
| expr_13 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f8478 | 7 |
| expr_15 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7f8480 | 8 |
| expr_17 | ExprNode | None (ram, 0x7f8490, 1) | — | — |
| stmt_18 | StmtNode | call | 0x7f848c | 9 |
| expr_19 | ExprNode | None (ram, 0x32bee0, 8), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f848c | 10 |
| expr_21 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (const, 0x54, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f848c | 11 |
| expr_23 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (const, 0x54, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f8490 | 12 |
| expr_25 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (ram, 0x98f620, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f8490 | 13 |
| expr_27 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (ram, 0xe28560, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f8494 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (ram, 0x98f620, 4), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f849c | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (ram, 0x98f620, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7f849c | 16 |
| expr_33 | ExprNode | None (ram, 0x7f84d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x7f84a4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x7f8180, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f84a4 | 18 |
| expr_37 | ExprNode | (ram, 0x98f620, 4) (unique, 0x1000004e, 4), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f84a4 | 19 |
| expr_39 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f84a4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004e, 4) (unique, 0x78c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f84ac | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7f84ac | 22 |
| expr_45 | ExprNode | None (ram, 0x7f8484, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | call | 0x7f84c0 | 23 |
| expr_47 | ExprNode | None (ram, 0x32dce0, 8), (register, 0x4008, 8), (unique, 0x10000036, 8), (con... | — | — |
| stmt_48 | StmtNode | assignment | 0x7f84c0 | 24 |
| expr_49 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f84c0 | 25 |
| expr_51 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f84c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x7f8168, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7f84c8 | 27 |
| expr_55 | ExprNode | None (ram, 0x329950, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f84c8 | 28 |
| expr_57 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f84c8 | 29 |
| expr_59 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f84d0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f84d0 | 31 |
| expr_63 | ExprNode | (ram, 0x98f620, 4) (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f84d0 | 32 |
| expr_65 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f84d0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x7f84e0 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f84e0 | 35 |
| expr_71 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f84e0 | 36 |
| expr_73 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f84e0 | 37 |
| expr_75 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f84e0 | 38 |
| expr_77 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4) | — | — |
| stmt_78 | StmtNode | return | 0x7f84e0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f846c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 1 | 0x7f846c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x7f846c | (unique, 0x10000046, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f846c | (unique, 0x10000052, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000052, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x7f8474 | (unique, 0x79a00, 4) = (ram, 0xe28560, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xe28560, 4), (unique, 0x48f00, 4) | exact |
| 5 | 0x7f8478 | (ram, 0x325310, 8)((register, 0x4000, 8), (unique, 0x79a00, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x79a00, 4) | inferred |
| 6 | 0x7f8478 | (ram, 0x98f620, 4) = indirect((ram, 0x98f620, 4), (const, 0x22, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (const, 0x22, 4) | inferred |
| 7 | 0x7f8478 | (ram, 0xe28560, 4) = indirect((ram, 0xe28560, 4), (const, 0x22, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (const, 0x22, 4) | inferred |
| 8 | 0x7f8480 | branch((ram, 0x7f8490, 1)) |  | (ram, 0x7f8490, 1) | inferred |
| 9 | 0x7f848c | (ram, 0x32bee0, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x32bee0, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x7f848c | (ram, 0x98f620, 4) = indirect((ram, 0x98f620, 4), (const, 0x54, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (const, 0x54, 4) | inferred |
| 11 | 0x7f848c | (ram, 0xe28560, 4) = indirect((ram, 0xe28560, 4), (const, 0x54, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (const, 0x54, 4) | inferred |
| 12 | 0x7f8490 | (ram, 0x98f620, 4) = phi((ram, 0x98f620, 4), (ram, 0x98f620, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (ram, 0x98f620, 4) | inferred |
| 13 | 0x7f8490 | (ram, 0xe28560, 4) = phi((ram, 0xe28560, 4), (ram, 0xe28560, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (ram, 0xe28560, 4) | inferred |
| 14 | 0x7f8494 | (unique, 0x78c00, 4) = (ram, 0x98f620, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0x98f620, 4), (const, 0xffffffff, 4) | exact |
| 15 | 0x7f849c | (unique, 0x31500, 1) = int_equal((ram, 0x98f620, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x98f620, 4), (const, 0x0, 4) | inferred |
| 16 | 0x7f849c | if ((unique, 0x31500, 1)) goto (ram, 0x7f84d0, 1) |  | (ram, 0x7f84d0, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x7f84a4 | (register, 0x4000, 8) = (ram, 0x7f8180, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f8180, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7f84a4 | (ram, 0x98f620, 4) = indirect((unique, 0x1000004e, 4), (const, 0x30, 4)) | (ram, 0x98f620, 4) | (unique, 0x1000004e, 4), (const, 0x30, 4) | inferred |
| 19 | 0x7f84a4 | (ram, 0xe28560, 4) = indirect((ram, 0xe28560, 4), (const, 0x30, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (const, 0x30, 4) | inferred |
| 20 | 0x7f84a4 | (unique, 0x1000004e, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000004e, 4) | (unique, 0x78c00, 4) | inferred |
| 21 | 0x7f84ac | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7f84ac | if ((unique, 0x31400, 1)) goto (ram, 0x7f8484, 1) |  | (ram, 0x7f8484, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x7f84c0 | (ram, 0x32dce0, 8)((register, 0x4008, 8), (unique, 0x10000036, 8), (const, 0x0, 8)) |  | (ram, 0x32dce0, 8), (register, 0x4008, 8), (unique, 0x10000036, 8),... | inferred |
| 24 | 0x7f84c0 | (ram, 0x98f620, 4) = indirect((ram, 0x98f620, 4), (const, 0x3a, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (const, 0x3a, 4) | inferred |
| 25 | 0x7f84c0 | (ram, 0xe28560, 4) = indirect((ram, 0xe28560, 4), (const, 0x3a, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (const, 0x3a, 4) | inferred |
| 26 | 0x7f84c0 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x7f8168, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x7f8168, 8) | inferred |
| 27 | 0x7f84c8 | (ram, 0x329950, 8)((register, 0x4008, 8)) |  | (ram, 0x329950, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x7f84c8 | (ram, 0x98f620, 4) = indirect((ram, 0x98f620, 4), (const, 0x3d, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (const, 0x3d, 4) | inferred |
| 29 | 0x7f84c8 | (ram, 0xe28560, 4) = indirect((ram, 0xe28560, 4), (const, 0x3d, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (const, 0x3d, 4) | inferred |
| 30 | 0x7f84d0 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x7f84d0 | (ram, 0x98f620, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x98f620, 4) | (unique, 0x78c00, 4) | inferred |
| 32 | 0x7f84d0 | (ram, 0xe28560, 4) = copy((ram, 0xe28560, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4) | inferred |
| 33 | 0x7f84d0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x7f84e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x7f84e0 | (ram, 0x98f620, 4) = copy((ram, 0x98f620, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4) | inferred |
| 36 | 0x7f84e0 | (ram, 0xe28560, 4) = copy((ram, 0xe28560, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4) | inferred |
| 37 | 0x7f84e0 | (ram, 0x98f620, 4) = copy((ram, 0x98f620, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4) | inferred |
| 38 | 0x7f84e0 | (ram, 0xe28560, 4) = copy((ram, 0xe28560, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4) | inferred |
| 39 | 0x7f84e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8450\n0x7f8480"]
    BB1["Block 1\n0x7f8490\n0x7f849c"]
    BB2["Block 2\n0x7f84d0\n0x7f84e0"]
    BB3["Block 3\n0x7f84a0\n0x7f84ac"]
    BB4["Block 4\n0x7f84b0\n0x7f84e0"]
    BB5["Block 5\n0x7f8484\n0x7f848c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8450 | 0x7f8480 | 0 | 1 |
| 1 | 0x7f8490 | 0x7f849c | 2 | 2 |
| 2 | 0x7f84d0 | 0x7f84e0 | 1 | 0 |
| 3 | 0x7f84a0 | 0x7f84ac | 1 | 2 |
| 4 | 0x7f84b0 | 0x7f84e0 | 1 | 0 |
| 5 | 0x7f8484 | 0x7f848c | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7f8450\n0x7f8483"]
    BB1["Block 1\n0x7f8484\n0x7f848f"]
    BB2["Block 2\n0x7f8490\n0x7f849f"]
    BB3["Block 3\n0x7f84a0\n0x7f84af"]
    BB4["Block 4\n0x7f84b0\n0x7f84cf"]
    BB5["Block 5\n0x7f84d0\n0x7f84e3"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f8450 | 0x7f8483 | 13 |
| 1 | 0x7f8484 | 0x7f848f | 3 |
| 2 | 0x7f8490 | 0x7f849f | 4 |
| 3 | 0x7f84a0 | 0x7f84af | 4 |
| 4 | 0x7f84b0 | 0x7f84cf | 8 |
| 5 | 0x7f84d0 | 0x7f84e3 | 5 |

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
| parameter | texDict | RwTexDictionary * |
| parameter | pStream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x32bee0, 8) |
| call_arg | callee: (ram, 0x7f8180, 8) |
| call_arg | callee: (ram, 0x32dce0, 8) |
| call_arg | callee: (ram, 0x329950, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryGtaStreamRead2["RwTexDictionaryGtaStreamRead2"]
    RwStreamSkip_callee["RwStreamSkip"]
    RwTexDictionaryGtaStreamRead2 -->|"call"| RwStreamSkip_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    RwTexDictionaryGtaStreamRead2 -->|"call"| RwTexDictionaryAddTexture_callee
    RwTextureGtaStreamRead_callee["RwTextureGtaStreamRead"]
    RwTexDictionaryGtaStreamRead2 -->|"call"| RwTextureGtaStreamRead_callee
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    RwTexDictionaryGtaStreamRead2 -->|"call"| RwTexDictionaryForAllTextures_callee
    RwTexDictionaryDestroy_callee["RwTexDictionaryDestroy"]
    RwTexDictionaryGtaStreamRead2 -->|"call"| RwTexDictionaryDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamSkip` | `—` | `0x325310` | `0x7f8478` | No | Yes | RwStreamSkip |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x7f848c` | No | Yes | RwTexDictionaryAddTexture |
| `RwTextureGtaStreamRead` | `—` | `0x7f8180` | `0x7f84a4` | No | No |  |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x7f84c0` | No | Yes | RwTexDictionaryForAllTextures |
| `RwTexDictionaryDestroy` | `—` | `0x329950` | `0x7f84c8` | No | Yes | RwTexDictionaryDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887590` | — | — | INDIRECTION | No | Yes |
| `0x90eb30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwTexDictionaryGtaStreamRead2 | — | WRITE | Yes | Yes |
