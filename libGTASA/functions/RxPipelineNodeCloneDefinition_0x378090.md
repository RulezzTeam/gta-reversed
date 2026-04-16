# Function: `RxPipelineNodeCloneDefinition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x378090` |
| **Signature** | `RxNodeDefinition * RxPipelineNodeCloneDefinition(RxPipelineNode * node, RxClusterDefinition * cluster2add)` |
| **Return Type** | `RxNodeDefinition *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x378090` .. `0x3780d7` |

## Function Metadata

**Comment:**

p2define.cpp:1064
DWARF DIE: 107f66
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x378090
 * Signature: RxNodeDefinition * RxPipelineNodeCloneDefinition(RxPipelineNode * node, RxClusterDefinition * cluster2add)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _NodeClone @ 0x3780d8 | (global)
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxClusterDefinition * | RxClusterDefinition
 * TYPE: uint | uint
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* p2define.cpp:1064
   DWARF DIE: 107f66
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxNodeDefinition *
RxPipelineNodeCloneDefinition(RxPipelineNode *node,RxClusterDefinition *cluster2add)

{
  uint uVar1;
  RxNodeDefinition *pRVar2;
  uint uVar3;
  
                    /* Unresolved local var: RxNodeDefinition * result@[???] */
  if (node == (RxPipelineNode *)0x0) {
    return (RxNodeDefinition *)0x0;
  }
  if (cluster2add != (RxClusterDefinition *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 clusterindex@[???]
                       Unresolved local var: RwBool clusteralreadypresent@[???] */
                    /* Begin: inline RwUInt32 IoSpecSearchForCluster(RxIoSpec * iospec,
                       RxClusterDefinition * clusterDef)
                       Unresolved local var: RwUInt32 n@[???]
                       Unresolved local var: RwUInt32 result@[???] */
    uVar1 = (node->nodeDef->io).numClustersOfInterest;
    if (uVar1 != 0) {
      uVar3 = 0;
      do {
        if ((node->nodeDef->io).clustersOfInterest[uVar3].clusterDef == cluster2add) {
          return (RxNodeDefinition *)0x0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  pRVar2 = _NodeClone(node,cluster2add);
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x378090` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x378090` | **CBRANCH** | `` | `(ram, 0x3780d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x378094` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x378094` | **CBRANCH** | `` | `(ram, 0x3780cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x378098` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000014, 8)` | Load value from memory address |
| 5 | `0x378098` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37809c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000025, 8)` | Load value from memory address |
| 7 | `0x37809c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37809c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3780a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x3780a0` | **CBRANCH** | `` | `(ram, 0x3780cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3780a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3780a4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3780a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3780a8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x3780ac` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x3780ac` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3780b4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 18 | `0x3780b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3780b4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3780b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 21 | `0x3780bc` | **CBRANCH** | `` | `(ram, 0x3780d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3780c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x3780c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 24 | `0x3780c8` | **CBRANCH** | `` | `(ram, 0x3780ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3780cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3780d8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 26 | `0x3780cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x3780d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x3780d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x3780d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x3780d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| node | (register, 0x4000, 8) | ? | — | 0 | 163 | 163 |
| cluster2add | (register, 0x4008, 8) | ? | — | 2 | 50 | 48 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 7 | 39 | 32 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 50 | 51 | 1 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 35 | 155 | 120 |
| uVar3 | (register, 0x4050, 4) | ? | — | 15 | 155 | 140 |
| uVar3 | (register, 0x4050, 4) | ? | — | 154 | 155 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| cluster2add | RxClusterDefinition * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| node | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar2 | RxNodeDefinition * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4050, 4) | 0x3780ac | INT_ZEXT@0x3780ac, INT_ADD@0x3780c0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x378090 | — |
| block_1 | BlockNode | B1 | 0x378094 | — |
| block_2 | BlockNode | B2 | 0x378098 | — |
| block_3 | BlockNode | B3 | 0x3780a4 | — |
| block_4 | BlockNode | B4 | 0x3780ac | — |
| block_5 | BlockNode | B5 | 0x3780d0 | — |
| block_6 | BlockNode | B6 | 0x3780c0 | — |
| block_7 | BlockNode | B7 | 0x3780cc | — |
| block_8 | BlockNode | B8 | 0x3780d0 | — |
| stmt_0 | StmtNode | assignment | 0x378090 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x378090 | 1 |
| expr_3 | ExprNode | None (ram, 0x3780d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x378094 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x378094 | 3 |
| expr_7 | ExprNode | None (ram, 0x3780cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x378098 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000014, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x378098 | 5 |
| expr_11 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37809c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000025, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37809c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37809c | 8 |
| expr_17 | ExprNode | (unique, 0x10000025, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3780a0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3780a0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3780cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3780a4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3780a4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3780a4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002d, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3780a8 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3780ac | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3780ac | 16 |
| expr_33 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x3780b4 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3780b4 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x3780b4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000045, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3780b8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3780bc | 21 |
| expr_43 | ExprNode | None (ram, 0x3780d0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3780c0 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3780c4 | 23 |
| expr_47 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3780c8 | 24 |
| expr_49 | ExprNode | None (ram, 0x3780ac, 1), (register, 0x105, 1) | — | — |
| stmt_50 | StmtNode | call | 0x3780cc | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x3780d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_52 | StmtNode | return | 0x3780cc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3780d0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3780d0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x3780d4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x3780d4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x378090 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x378090 | if ((unique, 0x31600, 1)) goto (ram, 0x3780d0, 1) |  | (ram, 0x3780d0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x378094 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x378094 | if ((unique, 0x31600, 1)) goto (ram, 0x3780cc, 1) |  | (ram, 0x3780cc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x378098 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000014, 8) | exact |
| 5 | 0x378098 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x37809c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000025, 8) | exact |
| 7 | 0x37809c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 8 | 0x37809c | (unique, 0x10000025, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3780a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3780a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3780cc, 1) |  | (ram, 0x3780cc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x3780a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3780a4 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x1000002d, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 13 | 0x3780a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002d, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3780a8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x3780ac | (register, 0x4058, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 16 | 0x3780ac | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 17 | 0x3780b4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 18 | 0x3780b4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 19 | 0x3780b4 | (unique, 0x10000045, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3780b8 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x3780bc | if ((register, 0x108, 1)) goto (ram, 0x3780d0, 1) |  | (ram, 0x3780d0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3780c0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 23 | 0x3780c4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 24 | 0x3780c8 | if ((register, 0x105, 1)) goto (ram, 0x3780ac, 1) |  | (ram, 0x3780ac, 1), (register, 0x105, 1) | inferred |
| 25 | 0x3780cc | (register, 0x4000, 8) = (ram, 0x3780d8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3780d8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x3780cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x3780d0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x3780d0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x3780d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x3780d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x378090\n0x378090"]
    BB1["Block 1\n0x378094\n0x378094"]
    BB2["Block 2\n0x378098\n0x3780a0"]
    BB3["Block 3\n0x3780a4\n0x3780a8"]
    BB4["Block 4\n0x3780ac\n0x3780bc"]
    BB5["Block 5\n0x3780d0\n0x3780d4"]
    BB6["Block 6\n0x3780c0\n0x3780c8"]
    BB7["Block 7\n0x3780cc\n0x3780cc"]
    BB8["Block 8\n0x3780d0\n0x3780d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x378090 | 0x378090 | 0 | 2 |
| 1 | 0x378094 | 0x378094 | 1 | 2 |
| 2 | 0x378098 | 0x3780a0 | 1 | 2 |
| 3 | 0x3780a4 | 0x3780a8 | 1 | 1 |
| 4 | 0x3780ac | 0x3780bc | 2 | 2 |
| 5 | 0x3780d0 | 0x3780d4 | 1 | 0 |
| 6 | 0x3780c0 | 0x3780c8 | 1 | 2 |
| 7 | 0x3780cc | 0x3780cc | 3 | 0 |
| 8 | 0x3780d0 | 0x3780d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x378090\n0x378093"]
    BB1["Block 1\n0x378094\n0x378097"]
    BB2["Block 2\n0x378098\n0x3780a3"]
    BB3["Block 3\n0x3780a4\n0x3780ab"]
    BB4["Block 4\n0x3780ac\n0x3780bf"]
    BB5["Block 5\n0x3780c0\n0x3780cb"]
    BB6["Block 6\n0x3780cc\n0x3780cf"]
    BB7["Block 7\n0x3780d0\n0x3780d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x378090 | 0x378093 | 1 |
| 1 | 0x378094 | 0x378097 | 1 |
| 2 | 0x378098 | 0x3780a3 | 3 |
| 3 | 0x3780a4 | 0x3780ab | 2 |
| 4 | 0x3780ac | 0x3780bf | 5 |
| 5 | 0x3780c0 | 0x3780cb | 3 |
| 6 | 0x3780cc | 0x3780cf | 1 |
| 7 | 0x3780d0 | 0x3780d7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | cluster2add | RxClusterDefinition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3780d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxPipelineNodeCloneDefinition["RxPipelineNodeCloneDefinition"]
    _NodeClone_callee["_NodeClone"]
    RxPipelineNodeCloneDefinition -->|"call"| _NodeClone_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_NodeClone` | `—` | `0x3780d8` | `0x3780cc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869098` | — | — | INDIRECTION | No | Yes |
| `0x890c38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3780d0` | RxPipelineNodeCloneDefinition | RxPipelineNodeCloneDefinition | — | CONDITIONAL_JUMP | No | Yes |
