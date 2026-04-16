# Function: `RwTexDictionaryDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373d10` |
| **Signature** | `RwBool RwTexDictionaryDestroy(RwTexDictionary * dict)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x373d10` .. `0x373dcb` |

## Function Metadata

**Comment:**

batextur.cpp:1692
DWARF DIE: f2202
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373d10
 * Signature: RwBool RwTexDictionaryDestroy(RwTexDictionary * dict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x373e2c | (global)
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* batextur.cpp:1692
   DWARF DIE: f2202
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwTexDictionaryDestroy(RwTexDictionary *dict)

{
  RwBool RVar1;
  RwLLLink *pRVar2;
  RwTexture *texture;
  
  if (*(RwTexDictionary **)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x20) == dict) {
    *(undefined8 *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x20) = 0;
  }
                    /* Begin: inline RwTexDictionary * RwTexDictionaryForAllTextures(RwTexDictionary
                       * dict, RwTextureCallBack fpCallBack, void * pData)
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * next@[???] */
  pRVar2 = (dict->texturesInDict).link.next;
  do {
    if (pRVar2 == &(dict->texturesInDict).link) break;
    texture = (RwTexture *)(pRVar2 + -1);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwTexture * texture@[???] */
    pRVar2 = pRVar2->next;
    RVar1 = RwTextureDestroy(texture);
  } while (RVar1 != 0);
  _rwPluginRegistryDeInitObject(&texDictTKList,dict);
  ((dict->lInInstance).prev)->next = (dict->lInInstance).next;
  ((dict->lInInstance).next)->prev = (dict->lInInstance).prev;
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x18),dict);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373d30` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x373d30` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x373d40` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (unique, 0x10000034, 8)` | Integer addition |
| 3 | `0x373d40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x373d40` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 5 | `0x373d40` | **CAST** | `(unique, 0x100000dc, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x373d40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 7 | `0x373d44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 8 | `0x373d48` | **CBRANCH** | `` | `(ram, 0x373d50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x373d4c` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (unique, 0x1000003c, 8)` | Integer addition |
| 10 | `0x373d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x373d4c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x373d4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x373d4c` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 14 | `0x373d4c` | **CAST** | `(unique, 0x100000ec, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x373d4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 16 | `0x373d50` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x373d50` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x373d54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 19 | `0x373d54` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x373d54` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x373d54` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x373d58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100000fc, 8)` | Integer equality comparison (==) |
| 23 | `0x373d58` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x373d58` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x373d58` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x373d58` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x373d5c` | **CBRANCH** | `` | `(ram, 0x373d78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x373d60` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 29 | `0x373d60` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x373d60` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x373d60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 32 | `0x373d68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x373e2c, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x373d68` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x373d68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x373d74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x373d74` | **CBRANCH** | `` | `(ram, 0x373d58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x373d78` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x373d78` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x373d84` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x1000002c, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x373d84` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x373d84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x373d84` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x95a6c8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x373d88` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 44 | `0x373d88` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 45 | `0x373d88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x373d88` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x373d88` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x373d88` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x373d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 50 | `0x373d90` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x373d90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x373d90` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x373d94` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 54 | `0x373d94` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 55 | `0x373d94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x373d94` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x373d94` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x373d94` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x373d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 60 | `0x373d98` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x373d98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x373d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x373da0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x373da4` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x270, 8)` | Integer addition |
| 65 | `0x373da4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x373da4` | **CAST** | `(unique, 0x1000010c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 67 | `0x373da4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 68 | `0x373dac` | **INT_ADD** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (unique, 0x100000a4, 8)` | Integer addition |
| 69 | `0x373dac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x373dac` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 71 | `0x373dac` | **CAST** | `(unique, 0x1000011c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 72 | `0x373dac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 73 | `0x373db0` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x373db0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x373db0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x373dc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 77 | `0x373dc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 78 | `0x373dc8` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 79 | `0x373dc8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 79 | 328 | 249 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 68 | 322 | 254 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 63 | 215 | 152 |
| pRVar2 | (register, 0x40b8, 8) | ? | — | 76 | 215 | 139 |
| dict | (register, 0x4000, 8) | ? | — | 51 | 314 | 263 |
| RVar1 | (register, 0x4000, 4) | ? | — | 79 | 82 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RwTexDictionary * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x373d58 | INT_EQUAL@0x373d58, PTRADD@0x373d60, PTRSUB@0x373d60 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373d10 | — |
| block_1 | BlockNode | B1 | 0x373d4c | — |
| block_2 | BlockNode | B2 | 0x373d50 | — |
| block_3 | BlockNode | B3 | 0x373d58 | — |
| block_4 | BlockNode | B4 | 0x373d60 | — |
| block_5 | BlockNode | B5 | 0x373d78 | — |
| stmt_0 | StmtNode | assignment | 0x373d30 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x373d30 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x373d40 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (unique, 0x10000034, 8) | — | — |
| stmt_6 | StmtNode | load | 0x373d40 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x373d40 | 4 |
| expr_9 | ExprNode | (unique, 0x10000034, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x373d40 | 5 |
| expr_11 | ExprNode | (unique, 0x100000dc, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x373d40 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x373d44 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x373d48 | 8 |
| expr_17 | ExprNode | None (ram, 0x373d50, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x373d4c | 9 |
| expr_19 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x373d4c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x373d4c | 11 |
| expr_23 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x373d4c | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x373d4c | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x373d4c | 14 |
| expr_29 | ExprNode | (unique, 0x100000ec, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x373d4c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x373d50 | 16 |
| expr_33 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x373d50 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_36 | StmtNode | load | 0x373d54 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x373d54 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x373d54 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x373d54 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x373d58 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x373d58 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x373d58 | 24 |
| expr_49 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x373d58 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x373d58 | 26 |
| expr_53 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x373d5c | 27 |
| expr_55 | ExprNode | None (ram, 0x373d78, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x373d60 | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x373d60 | 29 |
| expr_59 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x373d60 | 30 |
| expr_61 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_62 | StmtNode | assignment | 0x373d60 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x10000104, 8) | — | — |
| stmt_64 | StmtNode | call | 0x373d68 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x373e2c, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x373d68 | 33 |
| expr_67 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x373d68 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x373d74 | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x373d74 | 36 |
| expr_73 | ExprNode | None (ram, 0x373d58, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x373d78 | 37 |
| expr_75 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x373d78 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | call | 0x373d84 | 39 |
| expr_79 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x1000002c, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x373d84 | 40 |
| expr_81 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x373d84 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x373d84 | 42 |
| expr_85 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x95a6c8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x373d88 | 43 |
| expr_87 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_88 | StmtNode | load | 0x373d88 | 44 |
| expr_89 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x373d88 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x373d88 | 46 |
| expr_93 | ExprNode | (unique, 0x10000064, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x373d88 | 47 |
| expr_95 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x373d88 | 48 |
| expr_97 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x373d90 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x48400, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x373d90 | 50 |
| expr_101 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x62, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x373d90 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x373d90 | 52 |
| expr_105 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x373d94 | 53 |
| expr_107 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_108 | StmtNode | load | 0x373d94 | 54 |
| expr_109 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x373d94 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x373d94 | 56 |
| expr_113 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x373d94 | 57 |
| expr_115 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x373d94 | 58 |
| expr_117 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x373d98 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x373d98 | 60 |
| expr_121 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x6a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x373d98 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x373d98 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x373da0 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x373da4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x270, 8) | — | — |
| stmt_130 | StmtNode | load | 0x373da4 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x373da4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000010c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x373da4 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x373dac | 68 |
| expr_137 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x373dac | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x373dac | 70 |
| expr_141 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x373dac | 71 |
| expr_143 | ExprNode | (unique, 0x1000011c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x373dac | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000124, 8) | — | — |
| stmt_146 | StmtNode | call | 0x373db0 | 73 |
| expr_147 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x373db0 | 74 |
| expr_149 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x7d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x373db0 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7d, 4) | — | — |
| stmt_152 | StmtNode | return | 0x373dc8 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x373dc8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x373dc8 | 78 |
| expr_157 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x373dc8 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373d30 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x373d30 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 2 | 0x373d40 | (unique, 0x100000e4, 8) = (unique, 0x100000dc, 8) + (unique, 0x10000034, 8) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (unique, 0x10000034, 8) | exact |
| 3 | 0x373d40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x373d40 | (unique, 0x10000034, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000034, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 5 | 0x373d40 | (unique, 0x100000dc, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000dc, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x373d40 | (unique, 0xc200, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e4, 8) | inferred |
| 7 | 0x373d44 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x373d48 | if ((register, 0x108, 1)) goto (ram, 0x373d50, 1) |  | (ram, 0x373d50, 1), (register, 0x108, 1) | inferred |
| 9 | 0x373d4c | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (unique, 0x1000003c, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (unique, 0x1000003c, 8) | exact |
| 10 | 0x373d4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x373d4c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x3c, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x3c, 4) | inferred |
| 12 | 0x373d4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 13 | 0x373d4c | (unique, 0x1000003c, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x1000003c, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 14 | 0x373d4c | (unique, 0x100000ec, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ec, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x373d4c | (unique, 0xc200, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8) | inferred |
| 16 | 0x373d50 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 17 | 0x373d50 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 18 | 0x373d54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 19 | 0x373d54 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x373d54 | (unique, 0x1000004c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x373d54 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x373d58 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100000fc, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100000fc, 8) | inferred |
| 23 | 0x373d58 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 24 | 0x373d58 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 25 | 0x373d58 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 26 | 0x373d58 | (unique, 0x100000fc, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100000fc, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 27 | 0x373d5c | if ((register, 0x108, 1)) goto (ram, 0x373d78, 1) |  | (ram, 0x373d78, 1), (register, 0x108, 1) | inferred |
| 28 | 0x373d60 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 29 | 0x373d60 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x373d60 | (unique, 0x10000104, 8) = ptradd((register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 31 | 0x373d60 | (register, 0x4000, 8) = cast((unique, 0x10000104, 8)) | (register, 0x4000, 8) | (unique, 0x10000104, 8) | inferred |
| 32 | 0x373d68 | (register, 0x4000, 4) = (ram, 0x373e2c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x373e2c, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x373d68 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x4f, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x4f, 4) | inferred |
| 34 | 0x373d68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 35 | 0x373d74 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31400, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x373d74 | if ((unique, 0x31400, 1)) goto (ram, 0x373d58, 1) |  | (ram, 0x373d58, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x373d78 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 38 | 0x373d78 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 39 | 0x373d84 | (ram, 0x3299a0, 8)((unique, 0x1000002c, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x1000002c, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x373d84 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x59, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x59, 4) | inferred |
| 41 | 0x373d84 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 42 | 0x373d84 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6c8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x95a6c8, 8) | inferred |
| 43 | 0x373d88 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 44 | 0x373d88 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 45 | 0x373d88 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x373d88 | (unique, 0x10000064, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x373d88 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 48 | 0x373d88 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 49 | 0x373d90 | *((unique, 0x1000007c, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x48400, 8) | exact |
| 50 | 0x373d90 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x62, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x62, 4) | inferred |
| 51 | 0x373d90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 52 | 0x373d90 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 53 | 0x373d94 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 54 | 0x373d94 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 55 | 0x373d94 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x373d94 | (unique, 0x1000008c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x373d94 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 58 | 0x373d94 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 59 | 0x373d98 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 60 | 0x373d98 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x6a, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x6a, 4) | inferred |
| 61 | 0x373d98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6a, 4) | inferred |
| 62 | 0x373d98 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 63 | 0x373da0 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 64 | 0x373da4 | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (const, 0x270, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x270, 8) | exact |
| 65 | 0x373da4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x373da4 | (unique, 0x1000010c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000010c, 8) | (ram, 0x99a358, 8) | inferred |
| 67 | 0x373da4 | (unique, 0xc200, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8) | inferred |
| 68 | 0x373dac | (unique, 0x10000124, 8) = (unique, 0x1000011c, 8) + (unique, 0x100000a4, 8) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (unique, 0x100000a4, 8) | exact |
| 69 | 0x373dac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x373dac | (unique, 0x100000a4, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x100000a4, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 71 | 0x373dac | (unique, 0x1000011c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000011c, 8) | (ram, 0x99a358, 8) | inferred |
| 72 | 0x373dac | (unique, 0xc200, 8) = cast((unique, 0x10000124, 8)) | (unique, 0xc200, 8) | (unique, 0x10000124, 8) | inferred |
| 73 | 0x373db0 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x373db0 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x7d, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x7d, 4) | inferred |
| 75 | 0x373db0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7d, 4) | inferred |
| 76 | 0x373dc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 77 | 0x373dc8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 78 | 0x373dc8 | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 79 | 0x373dc8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x373d10\n0x373d48"]
    BB1["Block 1\n0x373d4c\n0x373d4c"]
    BB2["Block 2\n0x373d50\n0x373d54"]
    BB3["Block 3\n0x373d58\n0x373d5c"]
    BB4["Block 4\n0x373d60\n0x373d74"]
    BB5["Block 5\n0x373d78\n0x373dc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373d10 | 0x373d48 | 0 | 2 |
| 1 | 0x373d4c | 0x373d4c | 1 | 1 |
| 2 | 0x373d50 | 0x373d54 | 2 | 1 |
| 3 | 0x373d58 | 0x373d5c | 2 | 2 |
| 4 | 0x373d60 | 0x373d74 | 1 | 2 |
| 5 | 0x373d78 | 0x373dc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x373d10\n0x373d4b"]
    BB1["Block 1\n0x373d4c\n0x373d4f"]
    BB2["Block 2\n0x373d50\n0x373d57"]
    BB3["Block 3\n0x373d58\n0x373d5f"]
    BB4["Block 4\n0x373d60\n0x373d77"]
    BB5["Block 5\n0x373d78\n0x373dcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373d10 | 0x373d4b | 15 |
| 1 | 0x373d4c | 0x373d4f | 1 |
| 2 | 0x373d50 | 0x373d57 | 2 |
| 3 | 0x373d58 | 0x373d5f | 2 |
| 4 | 0x373d60 | 0x373d77 | 6 |
| 5 | 0x373d78 | 0x373dcb | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RwTexDictionary * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x373e2c, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryDestroy["RwTexDictionaryDestroy"]
    RwTexDictionaryDestroy_caller["RwTexDictionaryDestroy"]
    RwTexDictionaryDestroy_caller --> RwTexDictionaryDestroy
    RwTextureDestroy_callee["RwTextureDestroy"]
    RwTexDictionaryDestroy -->|"call"| RwTextureDestroy_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RwTexDictionaryDestroy -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    RwTexDictionaryDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTexDictionaryDestroy` | `—` | `0x329950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x373e2c` | `0x373d68` | No | No |  |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x373d84` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x373db0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d58` | — | — | DATA | No | Yes |
| `0x32995c` | RwTexDictionaryDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x868d90` | — | — | INDIRECTION | No | Yes |
| `0x890080` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RwTexDictionaryDestroy | — | WRITE | Yes | Yes |
