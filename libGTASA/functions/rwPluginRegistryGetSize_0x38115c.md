# Function: `_rwPluginRegistryGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38115c` |
| **Signature** | `RwInt32 _rwPluginRegistryGetSize(RwPluginRegistry * reg, void * object)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x38115c` .. `0x3811bb` |

## Function Metadata

**Comment:**

batkbin.cpp:351
DWARF DIE: 13b09f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38115c
 * Signature: RwInt32 _rwPluginRegistryGetSize(RwPluginRegistry * reg, void * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RwPluginRegEntry * | RwPluginRegEntry
 */

/* batkbin.cpp:351
   DWARF DIE: 13b09f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 _rwPluginRegistryGetSize(RwPluginRegistry *reg,void *object)

{
  RwInt32 RVar1;
  int iVar2;
  RwPluginRegEntry *pRVar3;
  
  iVar2 = 0;
                    /* Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: RwPluginRegEntry * entry@[???] */
  for (pRVar3 = reg->firstRegEntry; pRVar3 != (RwPluginRegEntry *)0x0; pRVar3 = pRVar3->nextRegEntry
      ) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 thisSize@[???] */
    if ((pRVar3->getSizeCB != (RwPluginDataChunkGetSizeCallBack)0x0) &&
       (RVar1 = (*pRVar3->getSizeCB)(object,pRVar3->offset,pRVar3->size), 0 < RVar1)) {
      iVar2 = iVar2 + RVar1 + 0xc;
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38116c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38116c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x381174` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x381178` | **INT_NOTEQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x381178` | **CBRANCH** | `` | `(ram, 0x3811a8, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 5 | `0x381178` | **MULTIEQUAL** | `(unique, 0x10000010, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x381178` | **MULTIEQUAL** | `(unique, 0x10000019, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x38117c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x38117c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x381180` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x381180` | **CBRANCH** | `` | `(ram, 0x3811a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x381184` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 12 | `0x381184` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 13 | `0x381184` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x381184` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x38118c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x47c00, 4), (...` | Indirect (virtual/computed) function call |
| 16 | `0x381194` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 17 | `0x381194` | **CBRANCH** | `` | `(ram, 0x3811a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x381198` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000019, 4), (register, 0x4000, 4)` | Integer addition |
| 19 | `0x38119c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 20 | `0x3811a0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3811a0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000019, 4), (unique, 0x10000019, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3811a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000010, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3811b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x3811b8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reg | (register, 0x4000, 8) | ? | — | 248 | 248 | 0 |
| object | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 44 | 60 | 16 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 67 | 215 | 148 |
| iVar2 | (unique, 0x10000019, 4) | ? | — | 60 | 247 | 187 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 215 | 247 | 32 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 212 | 247 | 35 |
| pRVar3 | (unique, 0x10000010, 8) | ? | — | 27 | 252 | 225 |
| pRVar3 | (register, 0x40a8, 8) | ? | — | 23 | 245 | 222 |
| pRVar3 | (register, 0x40a8, 8) | ? | — | 72 | 245 | 173 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| object | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x10000019, 4) | 0x381178 | INT_ADD@0x381198, MULTIEQUAL@0x3811a0, MULTIEQUAL@0x3811a0, COPY@0x3811b8 |
| iVar2 | (register, 0x40a0, 4) | 0x3811a0 | MULTIEQUAL@0x381178 |
| pRVar3 | (unique, 0x10000010, 8) | 0x381178 | INT_NOTEQUAL@0x381178, PTRSUB@0x38117c, PTRSUB@0x381184, PTRSUB@0x381184, PTRSUB@0x3811a0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38115c | — |
| block_1 | BlockNode | B1 | 0x381178 | — |
| block_2 | BlockNode | B2 | 0x38117c | — |
| block_3 | BlockNode | B3 | 0x381184 | — |
| block_4 | BlockNode | B4 | 0x381198 | — |
| block_5 | BlockNode | B5 | 0x3811a0 | — |
| block_6 | BlockNode | B6 | 0x3811a8 | — |
| stmt_0 | StmtNode | load | 0x38116c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38116c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x381174 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x381178 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 1) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x381178 | 4 |
| expr_9 | ExprNode | None (ram, 0x3811a8, 1), (unique, 0x10000018, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x381178 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x381178 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x38117c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38117c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000010, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x381180 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x381180 | 10 |
| expr_21 | ExprNode | None (ram, 0x3811a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x381184 | 11 |
| expr_23 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_24 | StmtNode | load | 0x381184 | 12 |
| expr_25 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x381184 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x381184 | 14 |
| expr_29 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000010, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | call | 0x38118c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_32 | StmtNode | assignment | 0x381194 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x381194 | 17 |
| expr_35 | ExprNode | None (ram, 0x3811a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x381198 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000019, 4), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38119c | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_40 | StmtNode | load | 0x3811a0 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3811a0 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000019, 4), (unique, 0x10000019, 4), (uniq... | — | — |
| stmt_44 | StmtNode | assignment | 0x3811a0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000010, 8), (const, 0x58, 8) | — | — |
| stmt_46 | StmtNode | return | 0x3811b8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3811b8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (unique, 0x10000019, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38116c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38116c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x381174 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x381178 | (unique, 0x10000018, 1) = int_notequal((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 1) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x381178 | if ((unique, 0x10000018, 1)) goto (ram, 0x3811a8, 1) |  | (ram, 0x3811a8, 1), (unique, 0x10000018, 1) | inferred |
| 5 | 0x381178 | (unique, 0x10000010, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000010, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 6 | 0x381178 | (unique, 0x10000019, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (unique, 0x10000019, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 7 | 0x38117c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x38117c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000010, 8), (const, 0x20, 8) | inferred |
| 9 | 0x381180 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x381180 | if ((unique, 0x31600, 1)) goto (ram, 0x3811a0, 1) |  | (ram, 0x3811a0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x381184 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 12 | 0x381184 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 13 | 0x381184 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x381184 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000010, 8), (const, 0x4, 8) | inferred |
| 15 | 0x38118c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (unique, 0x47c00, 4),... | inferred |
| 16 | 0x381194 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x381194 | if ((unique, 0x2400, 1)) goto (ram, 0x3811a0, 1) |  | (ram, 0x3811a0, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x381198 | (unique, 0x23d00, 4) = (unique, 0x10000019, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x10000019, 4), (register, 0x4000, 4) | exact |
| 19 | 0x38119c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 20 | 0x3811a0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3811a0 | (register, 0x40a0, 4) = phi((unique, 0x10000019, 4), (unique, 0x10000019, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (unique, 0x10000019, 4), (unique, 0x10000019, 4), (unique, 0x22f00, 4) | inferred |
| 22 | 0x3811a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000010, 8), (const, 0x58, 8) | inferred |
| 23 | 0x3811b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x3811b8 | (register, 0x4000, 4) = copy((unique, 0x10000019, 4)) | (register, 0x4000, 4) | (unique, 0x10000019, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x38115c\n0x381178"]
    BB1["Block 1\n0x381178\n0x381178"]
    BB2["Block 2\n0x38117c\n0x381180"]
    BB3["Block 3\n0x381184\n0x381194"]
    BB4["Block 4\n0x381198\n0x38119c"]
    BB5["Block 5\n0x3811a0\n0x3811a4"]
    BB6["Block 6\n0x3811a8\n0x3811b8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38115c | 0x381178 | 0 | 1 |
| 1 | 0x381178 | 0x381178 | 2 | 2 |
| 2 | 0x38117c | 0x381180 | 1 | 2 |
| 3 | 0x381184 | 0x381194 | 1 | 2 |
| 4 | 0x381198 | 0x38119c | 1 | 1 |
| 5 | 0x3811a0 | 0x3811a4 | 3 | 1 |
| 6 | 0x3811a8 | 0x3811b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x38115c\n0x38117b"]
    BB1["Block 1\n0x38117c\n0x381183"]
    BB2["Block 2\n0x381184\n0x381197"]
    BB3["Block 3\n0x381198\n0x38119f"]
    BB4["Block 4\n0x3811a0\n0x3811a7"]
    BB5["Block 5\n0x3811a8\n0x3811bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38115c | 0x38117b | 8 |
| 1 | 0x38117c | 0x381183 | 2 |
| 2 | 0x381184 | 0x381197 | 5 |
| 3 | 0x381198 | 0x38119f | 2 |
| 4 | 0x3811a0 | 0x3811a7 | 2 |
| 5 | 0x3811a8 | 0x3811bb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryGetSize["_rwPluginRegistryGetSize"]
    _rwPluginRegistryGetSize_caller["_rwPluginRegistryGetSize"]
    _rwPluginRegistryGetSize_caller --> _rwPluginRegistryGetSize
    None_callee[""]
    _rwPluginRegistryGetSize --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38118c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e290` | — | — | DATA | No | Yes |
| `0x31a3cc` | _rwPluginRegistryGetSize | — | COMPUTED_CALL | Yes | Yes |
| `0x8695f0` | — | — | INDIRECTION | No | Yes |
| `0x892100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwPluginRegistryGetSize | — | WRITE | Yes | Yes |
