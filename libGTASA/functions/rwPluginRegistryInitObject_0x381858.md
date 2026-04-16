# Function: `_rwPluginRegistryInitObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x381858` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistryInitObject(RwPluginRegistry * reg, void * object)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x381858` .. `0x3818cb` |

## Function Metadata

**Comment:**

batkreg.cpp:628
DWARF DIE: 13e107
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x381858
 * Signature: RwPluginRegistry * _rwPluginRegistryInitObject(RwPluginRegistry * reg, void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: void * | void
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 */

/* batkreg.cpp:628
   DWARF DIE: 13e107
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwPluginRegistry * _rwPluginRegistryInitObject(RwPluginRegistry *reg,void *object)

{
  void *pvVar1;
  RwPluginRegEntry *pRVar2;
  
                    /* Unresolved local var: RwPluginRegEntry * entry@[???] */
  pRVar2 = reg->firstRegEntry;
  while( true ) {
    if (pRVar2 == (RwPluginRegEntry *)0x0) {
      return reg;
    }
    pvVar1 = (*pRVar2->constructCB)(object,pRVar2->offset,pRVar2->size);
    if (pvVar1 == (void *)0x0) break;
    pRVar2 = pRVar2->nextRegEntry;
  }
  for (pRVar2 = pRVar2->prevRegEntry; pRVar2 != (RwPluginRegEntry *)0x0;
      pRVar2 = pRVar2->prevRegEntry) {
    (*pRVar2->destructCB)(object,pRVar2->offset,pRVar2->size);
  }
  return (RwPluginRegistry *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38186c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38186c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x381874` | **INT_EQUAL** | `(unique, 0x1000007d, 1)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x381874` | **CBRANCH** | `` | `(ram, 0x3818b8, 1), (unique, 0x1000007d, 1)` | Conditional branch based on boolean condition |
| 4 | `0x381874` | **MULTIEQUAL** | `(unique, 0x10000075, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x381878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x381878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x38187c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 8 | `0x38187c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x38187c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x38187c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000075, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x381884` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x47c00, 4), (...` | Indirect (virtual/computed) function call |
| 12 | `0x381888` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x381888` | **CBRANCH** | `` | `(ram, 0x381898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x38188c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x38188c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x381898` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x381898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x38189c` | **INT_NOTEQUAL** | `(unique, 0x1000001c, 1)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x38189c` | **CBRANCH** | `` | `(ram, 0x3818b8, 1), (unique, 0x1000001c, 1)` | Conditional branch based on boolean condition |
| 20 | `0x38189c` | **MULTIEQUAL** | `(unique, 0x10000014, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3818a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x3818a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000014, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3818a4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8)` | Load value from memory address |
| 24 | `0x3818a4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 25 | `0x3818a4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3818a4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000014, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3818ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x47c00, 4), (...` | Indirect (virtual/computed) function call |
| 28 | `0x3818b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3818b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000014, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3818b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x3818b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 32 | `0x3818c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x3818c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reg | (register, 0x4000, 8) | ? | — | 205 | 219 | 14 |
| object | (register, 0x4008, 8) | ? | — | 41 | 84 | 43 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 41 | 42 | 1 |
| pRVar2 | (unique, 0x10000014, 8) | ? | — | 69 | 214 | 145 |
| pRVar2 | (unique, 0x10000075, 8) | ? | — | 26 | 215 | 189 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 68 | 202 | 134 |
| pRVar2 | (register, 0x40a0, 8) | ? | — | 86 | 202 | 116 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 24 | 215 | 191 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 45 | 215 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| reg | RwPluginRegistry * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x10000014, 8) | 0x38189c | INT_NOTEQUAL@0x38189c, PTRSUB@0x3818a0, PTRSUB@0x3818a4, PTRSUB@0x3818a4, PTRSUB@0x3818b0 |
| pRVar2 | (unique, 0x10000075, 8) | 0x381874 | INT_EQUAL@0x381874, PTRSUB@0x381878, PTRSUB@0x38187c, PTRSUB@0x38187c, PTRSUB@0x381898,... |

### SSA Def-Use Graph

Nodes: 9 | Edges: 27

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x381858 | — |
| block_1 | BlockNode | B1 | 0x381874 | — |
| block_2 | BlockNode | B2 | 0x3818b8 | — |
| block_3 | BlockNode | B3 | 0x381878 | — |
| block_4 | BlockNode | B4 | 0x381898 | — |
| block_5 | BlockNode | B5 | 0x38189c | — |
| block_6 | BlockNode | B6 | 0x3818a0 | — |
| block_7 | BlockNode | B7 | 0x3818b8 | — |
| block_8 | BlockNode | B8 | 0x38188c | — |
| stmt_0 | StmtNode | load | 0x38186c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38186c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x381874 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x381874 | 3 |
| expr_7 | ExprNode | None (ram, 0x3818b8, 1), (unique, 0x1000007d, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x381874 | 4 |
| expr_9 | ExprNode | (unique, 0x10000075, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x381878 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x381878 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | load | 0x38187c | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_16 | StmtNode | load | 0x38187c | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38187c | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38187c | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000075, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | call | 0x381884 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_24 | StmtNode | assignment | 0x381888 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x381888 | 13 |
| expr_27 | ExprNode | None (ram, 0x381898, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x38188c | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38188c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0x58, 8) | — | — |
| stmt_32 | StmtNode | load | 0x381898 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x381898 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38189c | 18 |
| expr_37 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x38189c | 19 |
| expr_39 | ExprNode | None (ram, 0x3818b8, 1), (unique, 0x1000001c, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x38189c | 20 |
| expr_41 | ExprNode | (unique, 0x10000014, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3818a0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3818a0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000014, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3818a4 | 23 |
| expr_47 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000005d, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3818a4 | 24 |
| expr_49 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3818a4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3818a4 | 26 |
| expr_53 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000014, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | call | 0x3818ac | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x47c00, 4), (uni... | — | — |
| stmt_56 | StmtNode | load | 0x3818b0 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3818b0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000014, 8), (const, 0x60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3818b8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3818b8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x3818c8 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | return | 0x3818c8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38186c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38186c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x381874 | (unique, 0x1000007d, 1) = int_equal((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 1) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 3 | 0x381874 | if ((unique, 0x1000007d, 1)) goto (ram, 0x3818b8, 1) |  | (ram, 0x3818b8, 1), (unique, 0x1000007d, 1) | inferred |
| 4 | 0x381874 | (unique, 0x10000075, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000075, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 5 | 0x381878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x381878 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0x38, 8) | inferred |
| 7 | 0x38187c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 8 | 0x38187c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x38187c | (unique, 0x10000035, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 10 | 0x38187c | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000075, 8), (const, 0x4, 8) | inferred |
| 11 | 0x381884 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4008, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x47c00, 4),... | inferred |
| 12 | 0x381888 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x381888 | if ((unique, 0x31600, 1)) goto (ram, 0x381898, 1) |  | (ram, 0x381898, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x38188c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x38188c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0x58, 8) | inferred |
| 16 | 0x381898 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x381898 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0x60, 8) | inferred |
| 18 | 0x38189c | (unique, 0x1000001c, 1) = int_notequal((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 1) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 19 | 0x38189c | if ((unique, 0x1000001c, 1)) goto (ram, 0x3818b8, 1) |  | (ram, 0x3818b8, 1), (unique, 0x1000001c, 1) | inferred |
| 20 | 0x38189c | (unique, 0x10000014, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000014, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 21 | 0x3818a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x3818a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000014, 8), (const, 0x40, 8) | inferred |
| 23 | 0x3818a4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000005d, 8) | exact |
| 24 | 0x3818a4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 25 | 0x3818a4 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3818a4 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000014, 8), (const, 0x4, 8) | inferred |
| 27 | 0x3818ac | (register, 0x4040, 8)((register, 0x4008, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x47c00, 4),... | inferred |
| 28 | 0x3818b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3818b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000014, 8), (const, 0x60, 8) | inferred |
| 30 | 0x3818b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x3818b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x3818c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x3818c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x381858\n0x381874"]
    BB1["Block 1\n0x381874\n0x381874"]
    BB2["Block 2\n0x3818b8\n0x3818c8"]
    BB3["Block 3\n0x381878\n0x381888"]
    BB4["Block 4\n0x381898\n0x38189c"]
    BB5["Block 5\n0x38189c\n0x38189c"]
    BB6["Block 6\n0x3818a0\n0x3818b4"]
    BB7["Block 7\n0x3818b8\n0x3818c8"]
    BB8["Block 8\n0x38188c\n0x381890"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x381858 | 0x381874 | 0 | 1 |
| 1 | 0x381874 | 0x381874 | 2 | 2 |
| 2 | 0x3818b8 | 0x3818c8 | 1 | 0 |
| 3 | 0x381878 | 0x381888 | 1 | 2 |
| 4 | 0x381898 | 0x38189c | 1 | 1 |
| 5 | 0x38189c | 0x38189c | 2 | 2 |
| 6 | 0x3818a0 | 0x3818b4 | 1 | 1 |
| 7 | 0x3818b8 | 0x3818c8 | 1 | 0 |
| 8 | 0x38188c | 0x381890 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x381858\n0x381877"]
    BB1["Block 1\n0x381878\n0x38188b"]
    BB2["Block 2\n0x38188c\n0x381893"]
    BB3["Block 3\n0x381894\n0x381897"]
    BB4["Block 4\n0x381898\n0x38189f"]
    BB5["Block 5\n0x3818a0\n0x3818b7"]
    BB6["Block 6\n0x3818b8\n0x3818cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x381858 | 0x381877 | 8 |
| 1 | 0x381878 | 0x38188b | 5 |
| 2 | 0x38188c | 0x381893 | 2 |
| 3 | 0x381894 | 0x381897 | 1 |
| 4 | 0x381898 | 0x38189f | 2 |
| 5 | 0x3818a0 | 0x3818b7 | 6 |
| 6 | 0x3818b8 | 0x3818cb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryInitObject["_rwPluginRegistryInitObject"]
    _rwPluginRegistryInitObject_caller["_rwPluginRegistryInitObject"]
    _rwPluginRegistryInitObject_caller --> _rwPluginRegistryInitObject
    None_callee[""]
    _rwPluginRegistryInitObject --->|"indirect"| None_callee
    None_callee[""]
    _rwPluginRegistryInitObject --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x381884` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3818ac` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948720` | — | — | DATA | No | Yes |
| `0x32ecec` | _rwPluginRegistryInitObject | — | COMPUTED_CALL | Yes | Yes |
| `0x869658` | — | — | INDIRECTION | No | Yes |
| `0x892288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwPluginRegistryInitObject | — | WRITE | Yes | Yes |
