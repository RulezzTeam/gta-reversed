# Function: `UVAnimOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e9b8` |
| **Signature** | `void * UVAnimOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x35e9b8` .. `0x35ea3f` |

## Function Metadata

**Comment:**

rpuvanim.cpp:214
DWARF DIE: 9b556
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e9b8
 * Signature: void * UVAnimOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreateAndPreallocateSpace @ 0x322520 | (global)
 * CALLEE: RtDictSchemaInit @ 0x3275b0 | (global)
 * CALLEE: RtAnimRegisterInterpolationScheme @ 0x31d140 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rpuvanim.cpp:214
   DWARF DIE: 9b556
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * UVAnimOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  void *pvVar1;
  
  _rpUVAnimCustomDataFreeList =
       RwFreeListCreateAndPreallocateSpace
                 (0x44,_rpUVAnimCustomDataFreeListBlockSize,4,
                  _rpUVAnimCustomDataFreeListPreallocBlocks,_rpUVAnimCustomDataFreeList);
  pvVar1 = (void *)0x0;
  if (_rpUVAnimCustomDataFreeList != (RwFreeList *)0x0) {
    pvVar1 = instance;
  }
  RtDictSchemaInit(&_rpUVAnimDictSchema);
  RtAnimRegisterInterpolationScheme(&_rpUVAnimLinearInterpolatorInfo);
  RtAnimRegisterInterpolationScheme(&_rpUVAnimParamInterpolatorInfo);
  rpUVAnimModule.numInstances = rpUVAnimModule.numInstances + 1;
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e9e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322520, 8), (const, 0x44, 4), (ram, 0x952300, 4), (const, 0x4...` | Direct function call |
| 1 | `0x35e9e8` | **INDIRECT** | `(ram, 0x952300, 4)` | `(ram, 0x952300, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x35e9e8` | **INDIRECT** | `(ram, 0x952304, 4)` | `(ram, 0x952304, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x35e9e8` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x35e9e8` | **INDIRECT** | `(ram, 0x99604c, 4)` | `(ram, 0x99604c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x35e9f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x35e9fc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x35e9fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x35e9fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000045, 8), (unique, 0x1000004d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x35e9fc` | **COPY** | `(unique, 0x10000045, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10 | `0x35e9fc` | **COPY** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x35ea00` | **CALL** | `` | `(ram, 0x3275b0, 8), (unique, 0x1000002d, 8)` | Direct function call |
| 12 | `0x35ea00` | **INDIRECT** | `(ram, 0x952300, 4)` | `(ram, 0x952300, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35ea00` | **INDIRECT** | `(ram, 0x952304, 4)` | `(ram, 0x952304, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35ea00` | **INDIRECT** | `(ram, 0x996058, 8)` | `(register, 0x4000, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x35ea00` | **INDIRECT** | `(ram, 0x99604c, 4)` | `(ram, 0x99604c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x35ea00` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x9521f0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x35ea0c` | **CALL** | `` | `(ram, 0x31d140, 8), (unique, 0x10000035, 8)` | Direct function call |
| 18 | `0x35ea0c` | **INDIRECT** | `(ram, 0x952300, 4)` | `(ram, 0x952300, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x35ea0c` | **INDIRECT** | `(ram, 0x952304, 4)` | `(ram, 0x952304, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x35ea0c` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x35ea0c` | **INDIRECT** | `(ram, 0x99604c, 4)` | `(ram, 0x99604c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x35ea0c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x952250, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x35ea18` | **CALL** | `` | `(ram, 0x31d140, 8), (unique, 0x1000003d, 8)` | Direct function call |
| 24 | `0x35ea18` | **INDIRECT** | `(ram, 0x952300, 4)` | `(ram, 0x952300, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x35ea18` | **INDIRECT** | `(ram, 0x952304, 4)` | `(ram, 0x952304, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35ea18` | **INDIRECT** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35ea18` | **INDIRECT** | `(ram, 0x99604c, 4)` | `(ram, 0x99604c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35ea18` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x9522a8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x35ea28` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 30 | `0x35ea30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99604c, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x35ea34` | **COPY** | `(ram, 0x99604c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 32 | `0x35ea3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x35ea3c` | **COPY** | `(ram, 0x952300, 4)` | `(ram, 0x952300, 4)` | Direct copy/assignment of a value |
| 34 | `0x35ea3c` | **COPY** | `(ram, 0x952304, 4)` | `(ram, 0x952304, 4)` | Direct copy/assignment of a value |
| 35 | `0x35ea3c` | **COPY** | `(ram, 0x996058, 8)` | `(ram, 0x996058, 8)` | Direct copy/assignment of a value |
| 36 | `0x35ea3c` | **COPY** | `(ram, 0x99604c, 4)` | `(ram, 0x99604c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 238 | 238 | 0 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| pvVar1 | (unique, 0x3b500, 8) | ? | — | 76 | 110 | 34 |
| pvVar1 | (unique, 0x10000045, 8) | ? | — | 110 | 237 | 127 |
| pvVar1 | (unique, 0x1000004d, 8) | ? | — | 110 | 238 | 128 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar1 | (unique, 0x3b500, 8) | 0x35e9fc | COPY@0x35ea28 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e9b8 | — |
| block_1 | BlockNode | B1 | 0x35e9fc | — |
| block_2 | BlockNode | B2 | 0x35e9fc | — |
| stmt_0 | StmtNode | call | 0x35e9e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322520, 8), (const, 0x44, 4), (ram, 0x952300, 4... | — | — |
| stmt_2 | StmtNode | assignment | 0x35e9e8 | 1 |
| expr_3 | ExprNode | (ram, 0x952300, 4) (ram, 0x952300, 4), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e9e8 | 2 |
| expr_5 | ExprNode | (ram, 0x952304, 4) (ram, 0x952304, 4), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35e9e8 | 3 |
| expr_7 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e9e8 | 4 |
| expr_9 | ExprNode | (ram, 0x99604c, 4) (ram, 0x99604c, 4), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35e9f0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e9fc | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x35e9fc | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x35e9fc | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35e9fc | 9 |
| expr_19 | ExprNode | (unique, 0x10000045, 8) (unique, 0x3b500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e9fc | 10 |
| expr_21 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x35ea00 | 11 |
| expr_23 | ExprNode | None (ram, 0x3275b0, 8), (unique, 0x1000002d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35ea00 | 12 |
| expr_25 | ExprNode | (ram, 0x952300, 4) (ram, 0x952300, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35ea00 | 13 |
| expr_27 | ExprNode | (ram, 0x952304, 4) (ram, 0x952304, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35ea00 | 14 |
| expr_29 | ExprNode | (ram, 0x996058, 8) (register, 0x4000, 8), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35ea00 | 15 |
| expr_31 | ExprNode | (ram, 0x99604c, 4) (ram, 0x99604c, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35ea00 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x9521f0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x35ea0c | 17 |
| expr_35 | ExprNode | None (ram, 0x31d140, 8), (unique, 0x10000035, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35ea0c | 18 |
| expr_37 | ExprNode | (ram, 0x952300, 4) (ram, 0x952300, 4), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35ea0c | 19 |
| expr_39 | ExprNode | (ram, 0x952304, 4) (ram, 0x952304, 4), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x35ea0c | 20 |
| expr_41 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35ea0c | 21 |
| expr_43 | ExprNode | (ram, 0x99604c, 4) (ram, 0x99604c, 4), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x35ea0c | 22 |
| expr_45 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x952250, 8) | — | — |
| stmt_46 | StmtNode | call | 0x35ea18 | 23 |
| expr_47 | ExprNode | None (ram, 0x31d140, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35ea18 | 24 |
| expr_49 | ExprNode | (ram, 0x952300, 4) (ram, 0x952300, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x35ea18 | 25 |
| expr_51 | ExprNode | (ram, 0x952304, 4) (ram, 0x952304, 4), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35ea18 | 26 |
| expr_53 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35ea18 | 27 |
| expr_55 | ExprNode | (ram, 0x99604c, 4) (ram, 0x99604c, 4), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35ea18 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x9522a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35ea28 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35ea30 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99604c, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35ea34 | 31 |
| expr_63 | ExprNode | (ram, 0x99604c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | return | 0x35ea3c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35ea3c | 33 |
| expr_67 | ExprNode | (ram, 0x952300, 4) (ram, 0x952300, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35ea3c | 34 |
| expr_69 | ExprNode | (ram, 0x952304, 4) (ram, 0x952304, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35ea3c | 35 |
| expr_71 | ExprNode | (ram, 0x996058, 8) (ram, 0x996058, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35ea3c | 36 |
| expr_73 | ExprNode | (ram, 0x99604c, 4) (ram, 0x99604c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e9e8 | (register, 0x4000, 8) = (ram, 0x322520, 8)((const, 0x44, 4), (ram, 0x952300, 4), (const, 0x4, 4), (ram, 0x952304, 4), (ram, 0x996058, 8)) | (register, 0x4000, 8) | (ram, 0x322520, 8), (const, 0x44, 4), (ram, 0x952300, 4), (const, 0... | inferred |
| 1 | 0x35e9e8 | (ram, 0x952300, 4) = indirect((ram, 0x952300, 4), (const, 0x22, 4)) | (ram, 0x952300, 4) | (ram, 0x952300, 4), (const, 0x22, 4) | inferred |
| 2 | 0x35e9e8 | (ram, 0x952304, 4) = indirect((ram, 0x952304, 4), (const, 0x22, 4)) | (ram, 0x952304, 4) | (ram, 0x952304, 4), (const, 0x22, 4) | inferred |
| 3 | 0x35e9e8 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x22, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x22, 4) | inferred |
| 4 | 0x35e9e8 | (ram, 0x99604c, 4) = indirect((ram, 0x99604c, 4), (const, 0x22, 4)) | (ram, 0x99604c, 4) | (ram, 0x99604c, 4), (const, 0x22, 4) | inferred |
| 5 | 0x35e9f0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35e9fc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x35e9fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x35e9fc | (unique, 0x3b500, 8) = phi((unique, 0x10000045, 8), (unique, 0x1000004d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000045, 8), (unique, 0x1000004d, 8) | inferred |
| 9 | 0x35e9fc | (unique, 0x10000045, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000045, 8) | (unique, 0x3b500, 8) | inferred |
| 10 | 0x35e9fc | (unique, 0x1000004d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x35ea00 | (ram, 0x3275b0, 8)((unique, 0x1000002d, 8)) |  | (ram, 0x3275b0, 8), (unique, 0x1000002d, 8) | inferred |
| 12 | 0x35ea00 | (ram, 0x952300, 4) = indirect((ram, 0x952300, 4), (const, 0x38, 4)) | (ram, 0x952300, 4) | (ram, 0x952300, 4), (const, 0x38, 4) | inferred |
| 13 | 0x35ea00 | (ram, 0x952304, 4) = indirect((ram, 0x952304, 4), (const, 0x38, 4)) | (ram, 0x952304, 4) | (ram, 0x952304, 4), (const, 0x38, 4) | inferred |
| 14 | 0x35ea00 | (ram, 0x996058, 8) = indirect((register, 0x4000, 8), (const, 0x38, 4)) | (ram, 0x996058, 8) | (register, 0x4000, 8), (const, 0x38, 4) | inferred |
| 15 | 0x35ea00 | (ram, 0x99604c, 4) = indirect((ram, 0x99604c, 4), (const, 0x38, 4)) | (ram, 0x99604c, 4) | (ram, 0x99604c, 4), (const, 0x38, 4) | inferred |
| 16 | 0x35ea00 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x9521f0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x9521f0, 8) | inferred |
| 17 | 0x35ea0c | (ram, 0x31d140, 8)((unique, 0x10000035, 8)) |  | (ram, 0x31d140, 8), (unique, 0x10000035, 8) | inferred |
| 18 | 0x35ea0c | (ram, 0x952300, 4) = indirect((ram, 0x952300, 4), (const, 0x3d, 4)) | (ram, 0x952300, 4) | (ram, 0x952300, 4), (const, 0x3d, 4) | inferred |
| 19 | 0x35ea0c | (ram, 0x952304, 4) = indirect((ram, 0x952304, 4), (const, 0x3d, 4)) | (ram, 0x952304, 4) | (ram, 0x952304, 4), (const, 0x3d, 4) | inferred |
| 20 | 0x35ea0c | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x3d, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x3d, 4) | inferred |
| 21 | 0x35ea0c | (ram, 0x99604c, 4) = indirect((ram, 0x99604c, 4), (const, 0x3d, 4)) | (ram, 0x99604c, 4) | (ram, 0x99604c, 4), (const, 0x3d, 4) | inferred |
| 22 | 0x35ea0c | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x952250, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x952250, 8) | inferred |
| 23 | 0x35ea18 | (ram, 0x31d140, 8)((unique, 0x1000003d, 8)) |  | (ram, 0x31d140, 8), (unique, 0x1000003d, 8) | inferred |
| 24 | 0x35ea18 | (ram, 0x952300, 4) = indirect((ram, 0x952300, 4), (const, 0x42, 4)) | (ram, 0x952300, 4) | (ram, 0x952300, 4), (const, 0x42, 4) | inferred |
| 25 | 0x35ea18 | (ram, 0x952304, 4) = indirect((ram, 0x952304, 4), (const, 0x42, 4)) | (ram, 0x952304, 4) | (ram, 0x952304, 4), (const, 0x42, 4) | inferred |
| 26 | 0x35ea18 | (ram, 0x996058, 8) = indirect((ram, 0x996058, 8), (const, 0x42, 4)) | (ram, 0x996058, 8) | (ram, 0x996058, 8), (const, 0x42, 4) | inferred |
| 27 | 0x35ea18 | (ram, 0x99604c, 4) = indirect((ram, 0x99604c, 4), (const, 0x42, 4)) | (ram, 0x99604c, 4) | (ram, 0x99604c, 4), (const, 0x42, 4) | inferred |
| 28 | 0x35ea18 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x9522a8, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x9522a8, 8) | inferred |
| 29 | 0x35ea28 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 30 | 0x35ea30 | (unique, 0x22f00, 4) = (ram, 0x99604c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99604c, 4), (const, 0x1, 4) | exact |
| 31 | 0x35ea34 | (ram, 0x99604c, 4) = copy((unique, 0x22f00, 4)) | (ram, 0x99604c, 4) | (unique, 0x22f00, 4) | inferred |
| 32 | 0x35ea3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x35ea3c | (ram, 0x952300, 4) = copy((ram, 0x952300, 4)) | (ram, 0x952300, 4) | (ram, 0x952300, 4) | inferred |
| 34 | 0x35ea3c | (ram, 0x952304, 4) = copy((ram, 0x952304, 4)) | (ram, 0x952304, 4) | (ram, 0x952304, 4) | inferred |
| 35 | 0x35ea3c | (ram, 0x996058, 8) = copy((ram, 0x996058, 8)) | (ram, 0x996058, 8) | (ram, 0x996058, 8) | inferred |
| 36 | 0x35ea3c | (ram, 0x99604c, 4) = copy((ram, 0x99604c, 4)) | (ram, 0x99604c, 4) | (ram, 0x99604c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x35e9b8\n0x35e9fc"]
    BB1["Block 1\n0x35e9fc\n0x35e9fc"]
    BB2["Block 2\n0x35e9fc\n0x35ea3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e9b8 | 0x35e9fc | 0 | 2 |
| 1 | 0x35e9fc | 0x35e9fc | 1 | 1 |
| 2 | 0x35e9fc | 0x35ea3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e9b8\n0x35ea3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e9b8 | 0x35ea3f | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322520, 8) |
| call_arg | callee: (ram, 0x3275b0, 8) |
| call_arg | callee: (ram, 0x31d140, 8) |
| call_arg | callee: (ram, 0x31d140, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UVAnimOpen["UVAnimOpen"]
    RwFreeListCreateAndPreallocateSpace_callee["RwFreeListCreateAndPreallocateSpace"]
    UVAnimOpen -->|"call"| RwFreeListCreateAndPreallocateSpace_callee
    RtDictSchemaInit_callee["RtDictSchemaInit"]
    UVAnimOpen -->|"call"| RtDictSchemaInit_callee
    RtAnimRegisterInterpolationScheme_callee["RtAnimRegisterInterpolationScheme"]
    UVAnimOpen -->|"call"| RtAnimRegisterInterpolationScheme_callee
    RtAnimRegisterInterpolationScheme_callee["RtAnimRegisterInterpolationScheme"]
    UVAnimOpen -->|"call"| RtAnimRegisterInterpolationScheme_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreateAndPreallocateSpace` | `—` | `0x322520` | `0x35e9e8` | No | Yes | RwFreeListCreateAndPreallocateSpace |
| `RtDictSchemaInit` | `—` | `0x3275b0` | `0x35ea00` | No | Yes | RtDictSchemaInit |
| `RtAnimRegisterInterpolationScheme` | `—` | `0x31d140` | `0x35ea0c` | No | Yes | RtAnimRegisterInterpolationScheme |
| `RtAnimRegisterInterpolationScheme` | `—` | `0x31d140` | `0x35ea18` | No | Yes | RtAnimRegisterInterpolationScheme |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868138` | — | — | INDIRECTION | No | Yes |
| `0x88cf50` | — | — | DATA | No | Yes |
| `0x35e92c` | RpUVAnimPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | UVAnimOpen | — | WRITE | Yes | Yes |
