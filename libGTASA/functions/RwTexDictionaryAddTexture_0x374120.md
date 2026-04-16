# Function: `RwTexDictionaryAddTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x374120` |
| **Signature** | `RwTexture * RwTexDictionaryAddTexture(RwTexDictionary * dict, RwTexture * texture)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x374120` .. `0x37415b` |

## Function Metadata

**Comment:**

batextur.cpp:2219
DWARF DIE: f24c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x374120
 * Signature: RwTexture * RwTexDictionaryAddTexture(RwTexDictionary * dict, RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: RwLinkList * | RwLinkList
 * TYPE: RwTexture * | RwTexture
 */

/* batextur.cpp:2219
   DWARF DIE: f24c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwTexture * RwTexDictionaryAddTexture(RwTexDictionary *dict,RwTexture *texture)

{
  RwLinkList *pRVar1;
  
  if (texture->dict != (RwTexDictionary *)0x0) {
    ((texture->lInDictionary).prev)->next = (texture->lInDictionary).next;
    ((texture->lInDictionary).next)->prev = (texture->lInDictionary).prev;
  }
  texture->dict = dict;
  pRVar1 = &dict->texturesInDict;
  (texture->lInDictionary).next = (pRVar1->link).next;
  (texture->lInDictionary).prev = &pRVar1->link;
  ((pRVar1->link).next)->prev = &texture->lInDictionary;
  (pRVar1->link).next = &texture->lInDictionary;
  return texture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x374120` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x374120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x374124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x374128` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x374128` | **CBRANCH** | `` | `(ram, 0x37413c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x37412c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 6 | `0x37412c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x37412c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37412c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x37412c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37412c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x374130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 12 | `0x374130` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x374134` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 14 | `0x374134` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 15 | `0x374134` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x374134` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x374134` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x374134` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x374138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 20 | `0x374138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37413c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 22 | `0x37413c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x374140` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 24 | `0x374140` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x374140` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x374140` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x374144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x4048, 8)` | Store value to memory address |
| 28 | `0x374144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e1, 8)` | Store value to memory address |
| 29 | `0x374144` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x374144` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x374144` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x374144` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x374144` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x374148` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 35 | `0x374148` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x374148` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37414c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 38 | `0x37414c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x374150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 40 | `0x374150` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x374150` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x374154` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 43 | `0x374158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dict | (register, 0x4000, 8) | ? | — | 28 | 67 | 39 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 67 | 83 | 16 |
| texture | (register, 0x4008, 8) | ? | — | 43 | 71 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RwTexDictionary * | 1 |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dict | RwTexDictionary * | (register, 0x4000, 8) |
| pRVar1 | RwLinkList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 17

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x374120 | — |
| block_1 | BlockNode | B1 | 0x37412c | — |
| block_2 | BlockNode | B2 | 0x37413c | — |
| stmt_0 | StmtNode | load | 0x374120 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x374120 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x374124 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x374128 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x374128 | 4 |
| expr_9 | ExprNode | None (ram, 0x37413c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x37412c | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37412c | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37412c | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37412c | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37412c | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37412c | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x374130 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x48400, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x374130 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x374134 | 13 |
| expr_27 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_28 | StmtNode | load | 0x374134 | 14 |
| expr_29 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x374134 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x374134 | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x374134 | 17 |
| expr_35 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x374134 | 18 |
| expr_37 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x374138 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x374138 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x37413c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37413c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x374140 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x374140 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x374140 | 25 |
| expr_51 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x374140 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x374144 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | store | 0x374144 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x374144 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x374144 | 30 |
| expr_61 | ExprNode | (unique, 0x10000079, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x374144 | 31 |
| expr_63 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x374144 | 32 |
| expr_65 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x374144 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x374148 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x374148 | 35 |
| expr_71 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x374148 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x37414c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37414c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x374150 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x374150 | 40 |
| expr_81 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x374150 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x374154 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | return | 0x374158 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x374120 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x374120 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 2 | 0x374124 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 3 | 0x374128 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 4 | 0x374128 | if ((unique, 0x31600, 1)) goto (ram, 0x37413c, 1) |  | (ram, 0x37413c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x37412c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 6 | 0x37412c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x37412c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 8 | 0x37412c | (unique, 0x10000019, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x37412c | (unique, 0x10000021, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 10 | 0x37412c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 11 | 0x374130 | *((unique, 0x10000031, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x48400, 8) | exact |
| 12 | 0x374130 | (unique, 0x10000031, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 13 | 0x374134 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 14 | 0x374134 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 15 | 0x374134 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 16 | 0x374134 | (unique, 0x10000041, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x374134 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 18 | 0x374134 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 19 | 0x374138 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 20 | 0x374138 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 21 | 0x37413c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 22 | 0x37413c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 23 | 0x374140 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 24 | 0x374140 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x374140 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x374140 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 27 | 0x374144 | *((unique, 0x10000079, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x4048, 8) | exact |
| 28 | 0x374144 | *((unique, 0x74100, 8)) = (unique, 0x100000e1, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e1, 8) | exact |
| 29 | 0x374144 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 30 | 0x374144 | (unique, 0x10000079, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x374144 | (unique, 0x10000081, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 32 | 0x374144 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 33 | 0x374144 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x374148 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 35 | 0x374148 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x374148 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 37 | 0x37414c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 38 | 0x37414c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 39 | 0x374150 | *((unique, 0x100000d1, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x23700, 8) | exact |
| 40 | 0x374150 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x374150 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 42 | 0x374154 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 43 | 0x374158 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x374120\n0x374128"]
    BB1["Block 1\n0x37412c\n0x374138"]
    BB2["Block 2\n0x37413c\n0x374158"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x374120 | 0x374128 | 0 | 2 |
| 1 | 0x37412c | 0x374138 | 1 | 1 |
| 2 | 0x37413c | 0x374158 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x374120\n0x37412b"]
    BB1["Block 1\n0x37412c\n0x37413b"]
    BB2["Block 2\n0x37413c\n0x37415b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x374120 | 0x37412b | 3 |
| 1 | 0x37412c | 0x37413b | 4 |
| 2 | 0x37413c | 0x37415b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RwTexDictionary * |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryAddTexture["RwTexDictionaryAddTexture"]
    RwTexDictionaryAddTexture_caller["RwTexDictionaryAddTexture"]
    RwTexDictionaryAddTexture_caller --> RwTexDictionaryAddTexture
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947020` | — | — | DATA | No | Yes |
| `0x32beec` | RwTexDictionaryAddTexture | — | COMPUTED_CALL | Yes | Yes |
| `0x868dc8` | — | — | INDIRECTION | No | Yes |
| `0x890178` | — | — | DATA | No | Yes |
